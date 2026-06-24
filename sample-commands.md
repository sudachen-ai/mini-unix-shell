# Sample Commands

This file shows example commands that can be tested in the mini Unix shell.

## Compile

Command: `gcc shell.c -o shell`

## Run

Command: `./shell`

## Built-in Commands

### help

Input:

`help`

Expected behavior:

The shell displays a list of supported built-in commands.

### history

Input:

`history`

Expected behavior:

The shell prints previously entered commands.

### cd

Input:

`cd ..`

Expected behavior:

The shell changes the current working directory.

### exit

Input:

`exit`

Expected behavior:

The shell terminates.

## External Commands

### ls

Input:

`ls`

Expected behavior:

The shell creates a child process and executes the `ls` command.

### pwd

Input:

`pwd`

Expected behavior:

The shell executes the external `pwd` command and prints the current working directory.

## Invalid Command

Input:

`fakecommand`

Expected behavior:

The shell prints an error message because the command cannot be found.
