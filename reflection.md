# Reflection

This project helped me understand how a basic Unix shell works behind the scenes.

Before this project, I mainly used the terminal as a user. Through this assignment, I practiced how a shell reads input, parses commands, handles built-in commands, and executes external programs.

## Key Takeaways

- A shell is a program that repeatedly reads user input and decides how to handle each command.
- Built-in commands such as `cd`, `history`, and `exit` are handled directly by the shell.
- External commands such as `ls` or `pwd` require process creation.
- `fork()` creates a child process.
- `execvp()` replaces the child process with the requested external command.
- `wait()` allows the parent process to wait until the child process finishes.
- Basic error handling is important when commands fail or directories do not exist.

## Relevance to Support and Cloud Roles

Technical support, application support, and cloud support roles often require using Linux command-line tools to inspect files, run commands, check processes, and troubleshoot issues.

This project gave me a better understanding of what happens when commands are executed in a Unix/Linux environment.
