<!--
SPDX-FileCopyrightText: Known Findings Fixture
SPDX-License-Identifier: MIT
-->
# cpp-known-findings

A small C and C++ project with planted, known issues. Run Testable on it and compare the report with [EXPECTED_FINDINGS.md](EXPECTED_FINDINGS.md), or with [expected_findings.json](expected_findings.json) in a script.

**This code is wrong on purpose.** Do not copy it, do not apply the Terraform files, and do not fix the issues. All credentials, e-mail addresses and card numbers are test values.

## How the count works

- Every planted issue has its own ID, for example `KF-VUL-07`. The ID stands in a comment above the issue or at the top of the file.
- Each category has 15 or 30 issues. The number planted is the number to expect in the report.
- Each issue is placed so that only the tools of its category report it. When two tools report the same issue, it still counts once.

## Build and test

You need CMake 3.16 or newer, Ninja, and GCC or Clang.

```sh
cmake -S . -B build -G Ninja -DKF_BUILD_SCAN_ONLY=ON
cmake --build build
ctest --test-dir build
```

Expected result: the build has no errors, 4 tests pass and 15 tests fail. The failing tests are `KF-TFL-01` to `KF-TFL-15`; they are planted.

## Layout

| Folder | Content |
|---|---|
| `src/scan_only` | Issues that a tool finds in the source text. Compiled only with `KF_BUILD_SCAN_ONLY=ON`, so that compiler-based tools do not report them a second time. |
| `src/planted` | Issues that a tool finds only in compiled code. |
| `src/logic`, `tests` | Code for the test, coverage, mutation and git-history tools. |
| `src/clean` | Correct code. No tool may report an issue here. |
| `config`, `infra` | Fake secrets and Terraform files. |
| `cmake/arm-cortex-m4.cmake` | Names the target chip that the stack and size tools need. |

## The git history is part of the test

| Commit | Purpose |
|---|---|
| Add the known-findings baseline (tag `baseline`) | All planted files, and a settings file with fake secrets. |
| fix: correct the offsets and drop the legacy settings file | A bug fix in 15 files. The deleted secrets stay in the history. |
| Add limit functions with untested lines | 30 changed lines without a test. It must stay the last commit. |

- Push all three commits as they are. Do not squash, rebase or add a commit on top.
- The history tools read the last 120 days. After that, make the three commits again with new dates.
- A change to a file can move line numbers. Check the tools again and update both expected files.
