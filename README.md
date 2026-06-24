# Mini Unix Shell

## Overview

This project is a C-based mini Unix shell that reads user commands, supports built-in commands, stores command history, and executes external commands using Unix process system calls.

The goal of this project was to practice C programming, command-line behavior, process creation, and basic Unix/Linux system calls.

## Tech Stack

- C
- Unix/Linux
- GCC
- Command-line programming
- System calls

## Features

- Reads user input from standard input
- Displays a custom `mini-shell>` prompt
- Supports built-in commands:
  - `help`
  - `cd`
  - `history`
  - `exit`
- Stores command history
- Parses commands and arguments
- Executes external commands using child processes
- Handles basic errors for invalid commands and failed directory changes
- Handles `Ctrl+C` using a signal handler

## Key Concepts

This project demonstrates basic Unix shell behavior, including:

- `fork()` for creating a child process
- `execvp()` for executing external commands
- `wait()` for waiting for child processes to finish
- `chdir()` for changing directories
- `signal()` for handling `Ctrl+C`
- command parsing with string functions
- command history storage

## How It Works

The shell repeatedly prompts the user for input, parses the command, checks whether the command is built in, and either handles it internally or creates a child process to execute it.

For example:

- If the user enters `cd folder`, the shell calls `chdir()`.
- If the user enters `history`, the shell prints previously entered commands.
- If the user enters an external command such as `ls`, the shell uses `fork()`, `execvp()`, and `wait()` to execute it.

## How to Run

Step 1: Compile the program.

Command: `gcc shell.c -o shell`

Step 2: Run the shell.

Command: `./shell`

Step 3: Try sample commands.

Commands:

- `help`
- `history`
- `cd ..`
- `ls`
- `pwd`
- `exit`

## Support / Cloud Relevance

This project is relevant to technical support, application support, IT support, and cloud support roles because these roles often require comfort with Linux command-line tools, processes, shell behavior, and troubleshooting command execution issues.

## What I Learned

Through this project, I practiced:

- Writing C programs that interact with the command line
- Understanding how Unix shells execute commands
- Creating and managing child processes
- Handling built-in and external commands
- Using basic Unix system calls
- Thinking through command-line error handling# mini-unix-shell
C-based mini Unix shell supporting command parsing, command history, built-in commands, and process execution.
