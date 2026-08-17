# Intro to C++ Programming Portfolio

Foundational C++ repository covering console applications, control flow, loops, functions, arrays, strings, and beginner game logic.

## Product Summary

This repo is organized as a set of small command-line products. Each folder isolates a focused program with its own `main.cpp`, making it easy to review the progression from syntax fundamentals to interactive games.

## Standout Projects

- `TicTacToe/` - two-player board game with win-state logic.
- `SnakesAndLadders/` - turn-based game simulation.
- `slotMachine/` - randomized console game using control flow and repeated play.
- `HigherOrLowerProject/` - input-driven number guessing game.
- `fishCatchProject/` and `ticketSalesProject/` - practical calculation workflows.

## Architecture

```mermaid
flowchart TD
    A["Console input"] --> B["Validation and branching"]
    B --> C["Game or calculator state"]
    C --> D["Loop until complete"]
    D --> E["Console output"]
```

## How To Run

Compile an individual project with a C++ compiler:

```powershell
cd TicTacToe
g++ main.cpp -o TicTacToe
./TicTacToe
```

Repeat the same pattern for any folder containing `main.cpp`.

## Repository Map

- Games: `TicTacToe/`, `SnakesAndLadders/`, `slotMachine/`, `8-Ball-Project/`, `HigherOrLowerProject/`
- Calculators/simulations: `ticketSalesProject/`, `fishCatchProject/`, `bacteria_growth_example/`, `hourlyWage/`
- Language fundamentals: `helloWorld/`, `evenOrOdd/`, `charString/`, `password/`, `quizGrade/`

## Results

- Built many small, runnable C++ programs from scratch.
- Practiced input validation, loops, branching, randomization, and simple state machines.
- Established the programming fundamentals later used in data structures, embedded systems, and AI coursework.

## Screenshots And Demo

Best portfolio demo: record one terminal walkthrough covering `TicTacToe`, `slotMachine`, and `HigherOrLowerProject`. Keep it under two minutes and show compile/run commands.

## What Employers Should Notice

- The repo shows the baseline coding reps behind later systems work.
- Projects are intentionally small but runnable, readable, and easy to inspect.
