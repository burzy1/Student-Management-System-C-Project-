# Student Management System (C++)

C++ student record demonstration using vectors, linear search, record deletion and bubble sort.

![Language](https://img.shields.io/badge/Project-C%2B%2B-2563eb) ![Scope](https://img.shields.io/badge/Scope-Academic%20project-64748b)

## Features

- Add records.
- display records.
- linear search by ID.
- deletion by ID.
- bubble sort by ID..

## Architecture

```mermaid
flowchart TD
    Main[Fixed example] --> Vector[Student vector] --> Sort[Bubble sort] --> Search[Search by ID] --> Delete[Delete by ID]
```

`8.cpp` defines Student and vector-based helper functions. main runs a fixed example with three students, then sorts, searches and deletes.

## Getting started

Clone the repository and open its root in a terminal. Windows commands below assume Python, Node.js or a GCC C++ compiler is available as appropriate.

```powershell
git clone https://github.com/burzy1/Student-Management-System-C-Project-.git
cd Student-Management-System-C-Project-
g++ -std=c++17 8.cpp -o students.exe
.\students.exe
```


## Verification

**Source snapshot result:** Compiled with GCC in C++17 mode.

To reproduce the relevant check (run from the appropriate source directory):

```text
g++ -std=c++17 8.cpp -o students.exe
```

## Limitations and future improvements

Not an interactive CRUD menu; no disk persistence. The bubble sort assumes a nonempty vector (review unsigned size subtraction).

## Author

[Burhan Ahmad](https://github.com/burzy1) — Software Engineering student.

## License

No new license is granted by this documentation. Check the repository for existing licensing terms before redistribution.

<!-- verified-visuals -->
## Application preview

![Application preview](docs/execution.png)

Actual execution output rendered as a terminal-style image. See [raw output](docs/run-output.txt) for the full transcript.

<!-- project-insights:begin -->
## Project Insights

![Repository analytics: language distribution and weekly commits](docs/project-insights/dashboard.svg)

Statistics are refreshed weekly using GitHub repository data and default-branch commit history. Language percentages are based on GitHub-reported bytes; activity includes documentation changes and excludes automated analytics refresh commits. These are activity metrics, not code coverage or production-readiness scores.

[View repository activity](https://github.com/burzy1/Student-Management-System-C-Project-/graphs/commit-activity) | [Refresh workflow](https://github.com/burzy1/Student-Management-System-C-Project-/actions/workflows/project-insights.yml)
<!-- project-insights:end -->

<!-- engineering-quality:begin -->
## Engineering Quality

[![Engineering Quality](https://github.com/burzy1/Student-Management-System-C-Project-/actions/workflows/engineering-quality.yml/badge.svg?branch=main)](https://github.com/burzy1/Student-Management-System-C-Project-/actions/workflows/engineering-quality.yml)

GCC C++17 compilation with compiler warnings. Warnings are not treated as errors. Runtime behavior and memory safety are not certified. See [quality checks and limitations](docs/QUALITY.md). A green badge indicates the required CI checks passed, not production readiness.
<!-- engineering-quality:end -->
