# C++ Module 01

<p>
  <img src="https://img.shields.io/badge/language-C%2B%2B98-00599C?style=flat-square&logo=cplusplus&logoColor=white" alt="C++98">
</p>

*This project has been created as part of the 42 curriculum by lmouta-g (dop42).*

---

## Description

Object lifetimes, pointers, references and file streams in C++98.

| Exercise | Executable | What it demonstrates |
| --- | --- | --- |
| [ex00](ex00) | `zombie` | Create zombies on the stack and heap and observe when each destructor runs. |
| [ex01](ex01) | `horde` | Allocate an array of zombies and release it with a single delete[]. |
| [ex02](ex02) | `brain` | Print the address and value of a string through a pointer and a reference. |
| [ex03](ex03) | `violence` | Share a weapon using a reference in HumanA and an optional pointer in HumanB. |
| [ex04](ex04) | `replace` | Replace occurrences of a string in a file and write the result to a .replace file. |
| [ex05](ex05) | `harl` | Dispatch four complaint levels through pointers to member functions. |

## Instructions

Each exercise has its own Makefile. From the repository root, build and run the first example with a C++98 compiler and Make.

```sh
make -C ex00
./ex00/zombie
make -C ex00 fclean
```

To try the file replacement exercise, run the following from the repository root.

```sh
make -C ex04
printf 'hello world\n' > /tmp/replace-example.txt
./ex04/replace /tmp/replace-example.txt world 42
cat /tmp/replace-example.txt.replace
```
