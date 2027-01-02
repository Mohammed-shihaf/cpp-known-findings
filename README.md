<!--
SPDX-FileCopyrightText: Known Findings Fixture
SPDX-License-Identifier: MIT
-->
# cpp-known-findings

A small C and C++ project with planted, known issues. Run Testable on it and compare the report with [EXPECTED_FINDINGS.md](EXPECTED_FINDINGS.md), or with [expected_findings.json](expected_findings.json) in a script.

**This code is wrong on purpose.** Do not copy it, do not apply the Terraform files, and do not fix the issues. All credentials, e-mail addresses and card numbers are test values.

## How the count works

- Every planted issue has its own ID, for example `KF-VUL-07`. The ID stands in a comment above the issue or at the top of the file. `conan.lock` cannot hold comments, so [EXPECTED_FINDINGS.md](EXPECTED_FINDINGS.md) lists the lines of KF-HID.
- Each category has 15, 16 or 30 issues. For the first 23 categories the number planted is the number to expect in the report. The next 12 change a percentage or a score. The 38 categories of version 4 have no expected metric value yet, because no C/C++ run of Testable has given their metrics a value so far.
- Each issue is placed so that only the tools of its category report it. When two tools report the same issue, it still counts once.

## Build and test

You need CMake 3.16 or newer, Ninja, and GCC or Clang.

```sh
cmake -S . -B build -G Ninja -DKF_BUILD_SCAN_ONLY=ON
cmake --build build
ctest --test-dir build
```

Add `-DKF_BUILD_MORE=ON` to the first command to compile `src/more/scan`, `src/more/rules` and `src/more/build` as well.

Expected result: the build has no errors, 8 tests pass and 15 tests fail. The failing tests are `KF-TFL-01` to `KF-TFL-15`; they are planted.

## Layout

| Folder | Content |
|---|---|
| `src/scan_only` | Issues that a tool finds in the source text. Compiled only with `KF_BUILD_SCAN_ONLY=ON`, so that compiler-based tools do not report them a second time. |
| `src/planted` | Issues that a tool finds only in compiled code. |
| `src/logic`, `tests` | Code for the test, coverage, mutation and git-history tools. |
| `src/more/logic`, `src/more/lint`, `tests/more` | Evidence for coverage, path, data-flow and lint metrics. Part of the normal build (`KF_BUILD_MORE_TESTS`, on by default). |
| `src/more/scan`, `src/more/rules`, `src/more/build` | Other evidence of version 4. Compiled only with `KF_BUILD_MORE=ON`, so that the older issue counts stay the same. |
| `.clang-tidy`, `.github/workflows`, `.pre-commit-config.yaml` | Lint settings that are not valid, lint jobs that run no linter, and checks that never block. The workflow starts by hand only. |
| `conan.lock`, `third_party` | Old, stopped and hidden packages. Nothing here is downloaded. |
| `src/clean` | Correct code. No tool may report an issue here. |
| `config`, `infra` | Fake secrets and Terraform files. |
| `cmake/arm-cortex-m4.cmake` | Names the target chip that the stack and size tools need. |

## The git history is part of the test

| Commit | Purpose |
|---|---|
| Add the known-findings baseline (tag `baseline`) | All planted files, and a settings file with fake secrets. |
| fix: correct the offsets and drop the legacy settings file | A bug fix in 15 files. The deleted secrets stay in the history. |
| fix: correct the step in one copy only | The same bug stays in the other copy (KF-MPF). |
| fix: correct the step in both copies | Both copies are corrected together (KF-SYN). |
| Adjust the ... load (45 commits) | The risky files change often (KF-RSK). |
| Tune the ... rate (30 commits) | A file changes with its partner but without its test (KF-SID, KF-VSU). |
| Add C and C++ evidence for the metrics without evidence | The 38 categories of version 4. |
| Move the evidence of 29 metrics to where the tools read it | Version 5. See "Changed in version 5" in EXPECTED_FINDINGS.md. |
| Add limit functions with untested lines and hard reviews | 30 changed lines without a test and 15 functions that are hard to review (KF-RFF). It must stay the last commit. |

- This is the branch `v5-evidence-fixes`. The branch `v4-all-136` holds the version that run 8aa65528 used. The branch `v2-all-metrics` holds 781 issues. The branch `main` holds the first version with 570 issues.
- Keep all commits as they are. Do not squash, rebase or add a commit on top.
- Reviewer Fatigue Factor compares two runs of the same branch. Run Testable once on the last commit but one, then once on the last commit.
- The history tools read the last 120 days. After that, make the commits again with new dates.
- A change to a file can move line numbers. Check the tools again and update both expected files.
