# Donjon C++

A terminal game for learning C++, in French. Eleven rooms, one language
feature each: variables and types, conditionals, loops, static arrays, C
strings, C++ strings, `new`/`delete`, `delete[]`, structs, sorting, and
recursion with its stopping condition.

Each room shows worked examples, then asks multiple-choice questions about
them. Right answers earn knowledge points and levels; wrong ones cost health,
and the correct answer is given rather than withheld.

![Donjon C++](docs/screenshot.png)

## Build and play

```bash
g++ -o game game.cpp
./game
```

No dependencies beyond a C++ compiler and a terminal.

## Rooms

| # | Topic | # | Topic |
|---|---|---|---|
| 1 | Variables et types | 7 | Mémoire dynamique (`new`/`delete`) |
| 2 | Conditionnels | 8 | Tableaux dynamiques (`delete[]`) |
| 3 | Boucles | 9 | Structures |
| 4 | Tableaux statiques | 10 | Tris |
| 5 | Chaînes C | 11 | Récursivité |
| 6 | Chaînes C++ | 0 | Quitter |

Input is validated: a non-numeric choice is rejected and re-asked rather than
silently skipped, and the buffer is cleared so one bad entry does not cascade.
