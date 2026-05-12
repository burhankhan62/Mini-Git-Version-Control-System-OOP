"# Mini-Git-Version-Control-System-OOP" 

## Overview

MiniGit is a lightweight Git-inspired Version Control System built in **C++** using **Object-Oriented Programming (OOP)** concepts. The project demonstrates how core version control operations work internally, including repository initialization, staging files, creating commits, and checking repository status.

This project is designed for educational purposes and helps understand the internal working principles of systems like Git.

---

# Features

- Initialize a repository
- Stage files for commit
- Create commits with messages
- View staged file status
- Simple command-line interface (CLI)
- Modular OOP-based architecture
- File storage using custom repository structure

---

# Technologies Used

- **Language:** C++
- **Paradigm:** Object-Oriented Programming (OOP)
- **Compiler:** g++ / MinGW
- **Libraries Used:**
  - `<filesystem>`
  - `<fstream>`
  - `<sstream>`
  - `<vector>`
  - `<iostream>`

---

# Project Structure

```bash
MiniGit/
│
├── CLI/                   # Command line interface handling
│   ├── cli.cpp
│   ├── cli.h
│   ├── ArgumentParser.cpp
│   ├── ArgumentParser.h
│   ├── commandParser.cpp
│   └── commandParser.h
│
├── Commands/              # Individual command implementations
│   ├── AddCommand.cpp
│   ├── AddCommand.h
│   ├── CommitCommand.cpp
│   ├── CommitCommand.h
│   ├── InitCommand.cpp
│   ├── InitCommand.h
│   ├── LogCommand.cpp
│   ├── LogCommand.h
│   ├── StatusCommand.cpp
│   ├── StatusCommand.h
│   └── command.h
│
├── core/                  # Core repository logic
│   ├── Repository.cpp
│   ├── Repository.h
│   ├── Commit.cpp
│   ├── Commit.h
│   ├── Index.cpp
│   └── Index.h
│
├── storage/               # File system operations
│   ├── FileSystem.cpp
│   └── FileSystem.h
│
├── Utils/                 # Helper utilities
│   ├── Constants.h
│   ├── Helpers.cpp
│   ├── Helpers.h
│   ├── Logger.cpp
│   ├── Logger.h
│   ├── ErrorHandler.cpp
│   └── ErrorHandler.h
│
├── Data/
│   └── .minigit/          # Internal repository storage
│       ├── HEAD
│       ├── index
│       └── objects/
│
├── main.cpp               # Program entry point
├── README.md
└── minigit.exe