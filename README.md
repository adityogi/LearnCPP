# Learning C++ and Object-Oriented Programming

This is my collection of C++ examples, lab programs, and problem-solving exercises. The 143 numbered examples start with printing a greeting and work up to inheritance, runtime polymorphism, templates, and the standard library.

**New to C++?** Start with [Hello World](LearnCPP/Examples/001%20Hello%20World.cpp). **Already comfortable with functions and arrays?** Jump to [public and private access](LearnCPP/Examples/068%20Classes%20Public%20And%20Private%20Access.cpp).

## Run your first example

You'll need Git and a C++17 compiler. On macOS or Linux, open a terminal and run the following commands. If you use GCC, replace `clang++` with `g++`.

```bash
git clone https://github.com/adityogi/learn-cpp-oops.git
cd learn-cpp-oops
clang++ -std=c++17 -Wall -Wextra "LearnCPP/Examples/001 Hello World.cpp" -o hello
./hello
```

You should see `Hello world!`. Compile one example at a time because each numbered program has its own `main()`. Keep the quotes around filenames with spaces.

## Find a topic

| Goal | Where to start |
| --- | --- |
| Follow the examples in order | [Topic guide](LearnCPP/README.md) · [All 143 examples](LearnCPP/Examples/) |
| Practise loops and arrays | [Nested loops](LearnCPP/Examples/027%20For%20Loops%20And%20Nested%20Grids.cpp) · [Transpose a matrix](Striver%20CPP/Arrays/2D/transpose_matrix.cpp) |
| Understand how objects are created and destroyed | [Copy constructors](LearnCPP/Examples/089%20Copy%20Constructor.cpp) · [Destructors](LearnCPP/Examples/090%20Destructors%20And%20Object%20Lifetime.cpp) |
| See how a base pointer chooses which method to call | [Without virtual functions](LearnCPP/Examples/111%20Base%20Pointers%20Without%20Virtual.cpp) · [With virtual functions](LearnCPP/Examples/112%20Virtual%20Functions%20Runtime%20Polymorphism.cpp) |
| Prepare for a lab or exam | [OOP notes](LearnCPP/OOPs%20in%20CPP.md) · [Revision exercises](LearnCPP/Revision/) · [Eight lab programs](LabPrograms/) |
| Solve more problems | [Striver C++ practice](Striver%20CPP/) · [Recursion](Striver%20CPP/Recursion/) · [Other exercises](Other/) |

## Try it yourself — student marks

[Example 074](LearnCPP/Examples/074%20Student%20Marks%20Class%20Practice.cpp) stores a student's details in a class and calculates the average of their best two marks. Before running it, predict which mark the program will discard.

From the repository root, run the following commands.

```bash
clang++ -std=c++17 -Wall -Wextra "LearnCPP/Examples/074 Student Marks Class Practice.cpp" -o student
./student
```

Enter the roll number, full name, and three marks when prompted.

```text
101
Ada Lovelace
88 94 79
```

The program drops 79 and averages 88 and 94. The final line should read

```text
101 - Ada Lovelace: best-two average = 91
```

Try changing 79 to 89. Can you explain why the average rises by only half a mark?

Next, compare this example with [Lab 2](LabPrograms/prog2.cpp). The lab handles multiple students and assigns roll numbers automatically. Look for `static` and trace how the counter changes as each student is created.
