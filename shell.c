#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/wait.h>
#include <signal.h>

#define MAX_INPUT 80          // Maximum input buffer size
#define MAX_HISTORY 100       // Maximum number of saved history entries

// Command history array
char history_list[MAX_HISTORY][MAX_INPUT];
int history_count = 0;

// Signal handler for Ctrl+C (SIGINT)
void sigint_handler(int sig) {
    printf("\nmini-shell terminated\n");
    exit(1);
}

// Built-in command: help
void help() {
    printf("Built-in commands:\n");
    printf("  help       Show this message\n");
    printf("  cd <dir>   Change directory\n");
    printf("  history    Show command history\n");
    printf("  exit       Exit the shell\n");
}

// Built-in command: history
void history() {
    for (int i = 0; i < history_count; i++) {
        printf("%d: %s\n", i + 1, history_list[i]);
    }
}

int main() {
    char* myargv[16];              // Argument array for execvp
    char input[MAX_INPUT];         // Input buffer
    char* command;
    char* argument;

    // Register signal handler for Ctrl+C
    signal(SIGINT, sigint_handler);

    while (1) {
        printf("mini-shell> ");
        fflush(stdout);

        // Read one line of input
        if (fgets(input, MAX_INPUT, stdin) == NULL) {
            break;  // Exit on Ctrl+D
        }

        // Remove trailing newline
        input[strcspn(input, "\n")] = '\0';

        // Save input to history if it's not empty
        if (strlen(input) > 0 && history_count < MAX_HISTORY) {
            strcpy(history_list[history_count++], input);
        }

        // Parse command and argument
        command = strtok(input, " ");
        argument = strtok(NULL, "");

        if (command == NULL) continue;

        // Handle built-in commands
        if (strcmp(command, "exit") == 0) {
            break;
        } else if (strcmp(command, "help") == 0) {
            help();
            continue;
        } else if (strcmp(command, "history") == 0) {
            history();
            continue;
        } else if (strcmp(command, "cd") == 0) {
            if (argument == NULL) {
                printf("cd: missing argument\n");
            } else if (chdir(argument) != 0) {
                perror("cd failed");
            }
            continue;
        }

        // Build argv[] for execvp
        myargv[0] = command;
        int i = 1;
        char* token = strtok(argument, " ");
        while (token != NULL && i < 15) {
            myargv[i++] = token;
            token = strtok(NULL, " ");
        }
        myargv[i] = NULL;

        // Fork and execute external command
        pid_t pid = fork();
        if (pid == 0) {
            execvp(myargv[0], myargv);
            perror("Command not found -- Did you mean something else?");
            exit(1);
        } else {
            wait(NULL);
        }
    }

    printf("mini-shell terminated\n");
    return 0;
}
