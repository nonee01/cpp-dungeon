# Donjon C++

A terminal game for learning C++, in French. Eleven rooms, one language
feature each: variables and types, conditionals, loops, static arrays, C
strings, C++ strings, `new`/`delete`, `delete[]`, structs, sorting, and
recursion with its stopping condition.

Each room shows worked examples, then asks multiple-choice questions about
them. Right answers earn knowledge points and levels; wrong ones cost health,
and the correct answer is given rather than withheld.

![Room 1, played through](docs/plate.gif)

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

## Une partie

![Une partie, du début à la récursivité](docs/playthrough.gif)

Une partie complète : l'entrée dans le donjon, les questions d'une salle, les
points gagnés et la santé perdue, jusqu'à la dernière salle.

![Salle 1](docs/salle-1.png)

Chaque salle montre d'abord des exemples travaillés, puis pose des questions
dessus. Une bonne réponse rapporte des points de connaissance, une mauvaise
coûte de la santé et la bonne réponse est donnée plutôt que retenue.

![Salle 11](docs/salle-11.png)

La dernière salle porte sur la récursivité, et la question qui compte y est la
condition d'arrêt.

Input is validated: a non-numeric choice is rejected and re-asked rather than
silently skipped, and the buffer is cleared so one bad entry does not cascade.
