## How C Compiles
There are different compilers for different systems and this can cause a lot of confusion. `cc` is the generic name it comes from the original c compiler. `cc` is usually a convinience name for whatever the default compiler is, even on macOS `gcc` calls `clang` under the hood.

There are two major compilers. Both are open-source software projects.
GCC = GNU C Compiler
Clang = LLVM project with Apple as a massive corporate sponsor.
1. `gcc` - Installable on Windows and Linux. MacOS calls `clang` when `gcc` is used.
2. `clang` - Installed with Xcode Command Line Tools, this is the LLVM compiler

These are the two primary compilers and are responsible for me seeing different ways to build C/C++ all my life. Both are fine, Apple only runs clang anyway. These are interchangeable. I don't think I gain an advantage using one over the other so clang is fine on macOS and gcc is fine on Windows (must be installed via MSYS2 or MinGW). I can use either on a Linux system.

Some of the difference I've seen in compilation is there is also the MSVC, Microsoft's compiler that is different from Unix. This clears up confusion but I do think the important stuff is Unix. I think Windows being different has become a disadvantage long-term.

 Compiled from .c files to .o files to a binary:
 ```
   main.c  →(compile)→  main.o  ─┐
                                   ├→(link)→  myprogram   ← this is "the binary"
   util.c  →(compile)→  util.o  ─┘
 ```

#### Compiler Flags
For the most part gcc and clang use interchangable flags. The command shape is: 

[program] [flags] [files] [flags]

The flags positions are optional, though usually `-o name` goes at the end, where name is the program name.

#### Make Files and CMake Files
Massive breakthrough! With proper setup I can literally just call 'make' from the project with the Makefile in the same way I can call 'cargo run' for my Rust projects. This is fantastic! My job then, is to correctly setup Makefiles.
The difference? cargo run does a build *and* run step, but make only compiles the program. If I add files to my C programs I need to update the Makefile, but in rust cargo handles this. A fundamental difference.
In a terminal I can call make, wait, then call ./myprogram in order to run it. I could, hypothetically, write a script called build.sh which runs make and the resulting binary.

**For hand-built Unix programs on my machine, Make is the tool. CMake is knowledge for when I encounter or need it.**

There are two programs `make` and `cmake`.
`make` came with Xcode Command Line Tools and something must have installed `cmake` for me, likely Zed.

- `make` **reads** a `Makefile`
- `cmake` **reads** a `CMakeLists.txt`

`make` is a program which reads the `Makefile`, the Makefile contains a list of shell commands which compile and link files, `make` calls these commands. The file contains compiler commands from either cc, gcc or clang.

**Why make and not hand-typed?** The make program only rebuilds stale files, it uses a timestamp system for this. It is also useful for storing the build commands for later instead of memorizing them or putting them in a different file. For small programs make might not be necessary but as things scale it comes in handy, then when things scale up again CMake becomes valuable.

CMake is for multi-machine work, library linking and a scalable build ecosystem for large projects with many machines (CI/CD piplines). It's good to know about it but I don't think I'll be using it when writing Unix programs.
CMake is for a procedure that allows my C programs to compile across multiple machines, assuming the dependencies are installed. It does not install anything for me.
CMake is a description of what to build, make is what builds it.


## Debugging C in Zed

---

I want to write down what all the compilers are, what all the flags means and what the options are.

Then I want to write the difference between a make and cmake, what they all are and even specify the difference between a makefile and make (I think make it the program?)

Then I want to write a section on setting up the debugger and talk about what is links in the binaries.
