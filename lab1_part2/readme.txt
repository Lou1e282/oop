Louie Shen 3880455884

Part1

Write a command sequence to make a directory called “backup” underneath the current directory, then copy all the files in the current directory to “backup”

$ makdir backup
$ cp * backup/ 

How could you move all the files that end with an extension *.h in your home directory to the current directory without knowing the full path to the current directory [Hint: use a shortcut for the home directory and current directory.] 

$ mv ~/ *.h . 

How could you remove a directory named “temp” (need to delete all the underneath files and sub-directories)

$ rm -r temp
$ rm -rf temp

If a program becomes unresponsive, what two Linux commands could you use to identify the faulty program number and terminate it?

$ ps aux
$ kill PID

By using command line, how could you check the version of

the OS: $ lsb_release -a
gcc, g++: $ gcc --version
python: $ python3 --version

Part2

Compiled with cmd: "gcc -std=c11 -O2 -Wall -Wextra part2_main.c -o part2" on windows locally.

Part3
Added fix to subprocess print to eliminate extra printings. 