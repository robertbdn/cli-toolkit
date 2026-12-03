\# CLI Toolkit



A command-line toolkit written in modern C++ (C++20): a calculator, a number guessing game and a unit converter behind one menu. It's my first C++ project, built step by step while learning the language.



!\[CLI Toolkit running](docs/screenshot.png)



\## Features

\- \*\*Calculator:\*\* `+ - \* /` on decimal numbers, typed as one line (e.g. `7 / 2`), with clear errors for unknown operators and division by zero

\- \*\*Number guessing game:\*\* random number from 1 to 100, higher/lower hints, attempt counter and a best score kept between rounds

\- \*\*Unit converter:\*\* 8 conversions (km/miles, °C/°F, kg/lb, m/ft) in both directions, shown with 2 decimals

\- \*\*Input that never breaks:\*\* letters, empty lines, trailing junk and out-of-range numbers are rejected with a friendly message at every prompt



\## Download

Get `cli-toolkit.exe` from the \[latest release](../../releases/latest). Windows, no installation needed.



\## Building from source

Requires Visual Studio 2022 or newer with the "Desktop development with C++" workload.

1\. Clone the repository and open `cli-toolkit.slnx`.

2\. Choose \*\*Release\*\* and \*\*x64\*\*, then build with Ctrl+Shift+B.



\## Project structure

| File | Responsibility |

|---|---|

| `main.cpp` | Main menu only |

| `input.h/.cpp` | All user input: line-based reading with validation |

| `calculator.h/.cpp` | Calculator |

| `guessing\_game.h/.cpp` | Number guessing game |

| `unit\_converter.h/.cpp` | Unit converter |



Each tool exposes a single `run...` function in its header; helpers are private to their `.cpp` file (anonymous namespace). Everything lives in `namespace toolkit`.

## What I learned
- **GitHub: repositories, pull requests, reviewing your own changes, merging, the GitHub CLI (gh)**
- **Git: init, status, diff, add, commit -m, push, pull, .gitignore, the pager (q)**
- **Branches: git switch -c, working on feature branches, keeping main up to date**
- **C++ fundamentals: functions and parameters, references, enum class, constants, random numbers, namespaces, output formatting, headers and source files**
- **Debugging: Using breakpoints & VS Debugger while not losing my mind when a whole feature breaks due to a little bug (see readDouble bug fix commit)**
- **Professional habits: Commit small working steps with clear messages, review own changes before merging**
## What I'd do next
- **Add modulo (%) to the calculator, save history of all tools in dedicated files**



