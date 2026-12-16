# Important Questions for Cracking Industry Interviews in C

A structured, chapter-wise **C programming interview preparation course** for students, freshers and entry-level software/embedded candidates.

This repository turns the original collection of coding questions into a guided learning resource: concepts first, then solved programs, interview questions, practice tasks and mini-projects.

## How to use this repository
1. Read the chapter notes in order.
2. Type every program yourself; do not just copy and paste.
3. Compile with warnings enabled: `gcc -std=c11 -Wall -Wextra -Wpedantic file.c -o app`.
4. Explain the approach, edge cases and time/space complexity aloud.
5. Attempt the practice questions before checking a solution.

## Course roadmap

| Chapter | Topic |
|---|---|
| 01 | C foundations, compilation and program structure |
| 02 | Data types, variables, operators and type conversion |
| 03 | Input/output, conditions and switch |
| 04 | Loops and number-based problems |
| 05 | Functions, scope, recursion and storage classes |
| 06 | Arrays and searching |
| 07 | Strings and character arrays |
| 08 | Pointers and dynamic memory |
| 09 | Structures, unions, enums and typedef |
| 10 | Preprocessor, headers, files and command-line arguments |
| 11 | Bitwise operations and embedded-C essentials |
| 12 | Common coding-round patterns and complexity |
| 13 | C interview questions: rapid revision |
| 14 | Practice sets and mini-projects |

## Repository layout
- `chapters/` — theory, examples, interview Q&A and exercises.
- `examples/` — small compilable C programs.
- `practice/` — coding-round problem statements.
- `projects/` — project briefs for portfolio practice.
- `ImptQuestionspt2.cpp` — original C++ practice file retained from the repository's earlier version.

## Important note: C vs C++
The original `.cpp` file uses C++ features such as `iostream`, `string` and `stringstream`. The main course here teaches **C** using `.c` files and the C standard library. C and C++ are related but different languages; do not compile a C source file as C++ unless you intentionally want to practise C++.

## Recommended compiler
- GCC / Clang: `gcc -std=c11 -Wall -Wextra -Wpedantic program.c -o program`
- Run on Linux/macOS: `./program`
- Windows MinGW: `program.exe`

## Interview preparation checklist
- [ ] Explain pointers, arrays and strings without notes.
- [ ] Trace loops and recursive functions by hand.
- [ ] Know stack vs heap and safe dynamic allocation.
- [ ] Implement searching, sorting and common string problems.
- [ ] Discuss time and space complexity.
- [ ] Handle empty input, boundaries and invalid input.
- [ ] Practise explaining code clearly.

## Contribution
Add well-tested C examples, clear explanations and original interview questions. Follow [CONTRIBUTING.md](CONTRIBUTING.md).

---
*Learning resource for practice and interview preparation. Always verify behaviour with your compiler and target platform.*
