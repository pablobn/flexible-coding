# Flexible Coding Patterns

## Code practices

Seven small C exercises: `CompleteTheCode_01-03` and `FixTheErrors_01-04`.

```bash
cd FixTheErrors_01
clang -Wall -Wextra *.c -o prog && ./prog
```

I used AI (Claude) to help me check my fixes in the Fix the errors exercises.

## Course assignment

A C program with a menu that runs two programs I first made in Python
(Machine Learning Methods course):

1. **Linear regression:** predicts a car's price from its year.
2. **KNN:** decides which group a new point belongs to, using its 3 nearest points.

```bash
cd CourseAssignment
make && ./app
```

- `includes/`: header files (structs and prototypes)
- `src/`: source files
- `src/library/`: functions from my own libft (42 school)

The library is my own work from 42 and the Makefile follows my 42 Makefiles.
I used AI (Claude) to help me write the regression and KNN code and adapt the Makefile.
