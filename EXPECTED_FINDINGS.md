<!--
SPDX-FileCopyrightText: Known Findings Fixture
SPDX-License-Identifier: MIT
-->
# Expected findings

This repository holds **1366 planted issues** in 74 categories: the 781 of version 3 and 585 new ones in 39 categories (see "New in version 4"). Every issue is counted once. The same data is in [expected_findings.json](expected_findings.json).

Checked on 2026-12-29 against Testable origin/dev of 2026-12-28. The platform's own runner and parser for each tool. The tool ran as a local process instead of a Kubernetes job, on Debian 13 (x86-64).

## Categories

| Category | Issue IDs | Planted = expected | Counted from | Same issues also reported by | Metric |
|---|---|---|---|---|---|
| Security vulnerabilities | KF-VUL-01 to 30 | 30 | flawfinder | - | CWE-weighted SAST density |
| Secrets in the current files | KF-SEC-01 to 30 | 30 | gitleaks | detect-secrets | Secrets exposed count; detect-secrets findings |
| Secrets only in the git history | KF-HIS-01 to 15 | 15 | trufflehog | gitleaks | Historical secret count |
| Personal data in the source code | KF-PII-01 to 30 | 30 | presidio | - | PII in codebase count |
| Personal data written to logs | KF-LOG-01 to 30 | 30 | semgrep-pii | - | PII Log Statement Count |
| Memory and logic bugs | KF-BUG-01 to 30 | 30 | cppcheck | - | Violation Density per KLOC |
| Static-analysis warnings | KF-SAW-01 to 30 | 30 | clang-tidy | - | Violation Density per KLOC |
| MISRA C:2012 violations | KF-MIS-01 to 30 | 30 | cppcheck | - | MISRA Compliance |
| Duplicated code | KF-DUP-01 to 30 | 30 | jscpd-c_cpp | cpd | Regression Focus Mapping; Structural Cleanliness Score |
| Functions that are too complex | KF-CPX-01 to 30 | 30 | lizard | - | Human Cognitive Load; Technical Debt Impact |
| Stored values that nothing reads | KF-DED-01 to 30 | 30 | def-use | - | Dead Data Identification |
| Unused included headers | KF-INC-01 to 30 | 30 | iwyu | clang-tidy | Resource Waste Identification |
| Files that break the code format | KF-FMT-01 to 30 | 30 | clang-format | - | none |
| Files without a licence | KF-LIC-01 to 30 | 30 | reuse | - | Legal Risk Validation |
| Dependencies to list | KF-DEP-01 to 15 | 15 | cdxgen | - | none |
| Failing unit tests | KF-TFL-01 to 15 | 15 | host-tests | - | none |
| Limits that no test checks | KF-TST-01 to 30 | 30 | mull | - | Mutation Kill Rate % |
| Changed lines without a test | KF-COV-01 to 30 | 30 | diff-cover | gcovr | Fresh Logic Proofing; Statement Coverage % |
| Large stack frames | KF-STK-01 to 15 | 15 | stack-usage | - | Stack Usage |
| Files changed by a bug fix | KF-CHG-01 to 15 | 15 | git_churn | pydriller | Fault Probability Modeling |
| Firewall ports open to the internet | KF-NET-01 to 15 | 15 | checkov | tfsec, kics | Open Firewall Rule Count (IaC) |
| Storage without encryption | KF-ENC-01 to 15 | 15 | checkov | tfsec, kics | Unencrypted Storage Count (IaC) |
| Storage open to the public | KF-PUB-01 to 15 | 15 | checkov | kics | Public Storage Bucket Count (IaC) |
| **Total** | | **570** | | | |

## New in version 3

Checked on 2026-12-30. Testable's own history, clone-history and compliance code ran on this repository. GCC 15 gcov, clang-tidy 22 and jscpd 4.0.8 checked the code. cppcheck, mull, lizard 1.26 and reuse did not run again.

| Category | Issue IDs | Planted | Tool | Metric | Expected on Testable |
|---|---|---|---|---|---|
| Bug fix made in one copy only | KF-MPF-01 to 15 | 15 | jscpd-c_cpp | Multi-Point Failure Probability; Regression Focus Mapping | 15 of 30 fixed places: 50% |
| Bug fix made in both copies | KF-SYN-01 to 15 | 15 | jscpd-c_cpp | Synchronization Verification | 15 of 30 fixed places: 50% |
| Copied tests | KF-TDU-01 to 15 | 15 | jscpd-c_cpp | Test Suite Streamlining | more than 0% |
| Conditions tested one way only | KF-CON-01 to 30 | 30 | gcovr | Logical Sub-expression Validation; MC/DC Coverage | 30 more condition outcomes not covered |
| Stored values whose use no test reaches | KF-DEF-01 to 30 | 30 | def-use | All-Defs Coverage %; Data Processing Validation | 30 more definitions and uses not covered |
| Values read before they are set | KF-GHO-01 to 15 | 15 | cppcheck | Ghost Use Identification | no value: Testable has no C/C++ rule for this metric |
| Files changed twice without their test | KF-VSU-01 to 15 | 15 | git_churn | Validation Suite Updates | 2 of 32 changes include the test: 6.25% |
| Pairs of files that always change together | KF-SID-01 to 15 | 15 | git_churn | Side Effect Mapping | 30 of 46 linked changes found: 65.2% |
| Complex files that change often | KF-RSK-01 to 15 | 15 | git_churn, lizard | Defect Probability | the 15 files stand at places 2 to 16 of the risk list |
| Performance-critical files changed in the last 30 days | KF-HOT-01 to 15 | 15 | git_churn | Churn Score (Performance Modules) | 15 files, 100% changed: score 0 |
| Changed functions that are hard to review | KF-RFF-01 to 15 | 15 | lizard | Reviewer Fatigue Factor | 15 functions with complexity 150, plus 30 from fresh.cpp: 180. Needs a second run on this branch |
| Compliance practices with evidence | KF-REG-01 to 16 | 16 | git_churn | Regulatory Alignment | 16 of 32 practices: 50% |

The totals per tool and the measured values below are those of version 2. The new files change them: for example, cppcheck reports 15 more issues (KF-GHO) and jscpd 30 more copies (KF-SYN and KF-TDU).

No file can give a value to these metrics: CIS Benchmark (the checks carry no CIS name), Regression Focus Mapping and Ghost Use Identification (no C/C++ support), Unreviewed Change Count (needs merged pull requests) and Overprivileged Account Count (needs GitHub administrators).

## Tools

| Tool | Version | Issues to report | Remark |
|---|---|---|---|
| flawfinder | 2.0.19 | 30 | - |
| gitleaks | 8.18.2 | 45 | 30 secrets in the current files. The scan of the git history finds the 15 deleted ones as well. |
| detect-secrets | 1.5.0 | 30 | A Testable run can show 31: the tool also reads a file that Testable itself writes into .git (wb_history_window.json). |
| trufflehog | 3.95.3 | 15 | Reads the last 120 days of history. |
| presidio | 2.2.354 | 30 | The metric counts e-mail addresses and card numbers only. The raw report also has names and dates that the tool guesses in code; they do not count. |
| semgrep-pii | 1.95.0 | 30 | - |
| cppcheck | 2.17.1 | 75 | Two categories: 30 bugs and 30 MISRA violations. Version 4 adds the 15 unreachable statements. |
| clang-tidy | 19.1.7 | 60 | Two categories: 30 warnings and 30 unused headers. Testable uses its own check list, not a .clang-tidy file. |
| jscpd-c_cpp | 5.4.1 | 30 | - |
| cpd | 7.0.0 (PMD) | 30 | - |
| lizard | 1.26.1 | 30 | - |
| def-use | 0.1.0 (libclang 19.1.7) | 30 | - |
| iwyu | 0.23 | 30 | clang-tidy reports the same 30 headers and feeds the metric. |
| clang-format | 19.1.7 | 30 | No metric reads this tool. |
| reuse | 5.0.2 | 30 | - |
| cdxgen | 12.9.3 | 15 | It also lists source files and packages of its own image. Count only the Conan packages. No metric reads this tool. |
| host-tests | 1.0.0 | 15 | 19 tests run: 4 pass and 15 fail on purpose. No metric reads this tool. |
| mull | 0.39.0 (LLVM 19.1.7) | 30 | 142 changed versions of the code are tested: 112 are caught, 30 are not. |
| diff-cover | 9.2.2 | 30 | Holds while the last commit is compared with its parent, as on the first run of a branch. |
| gcovr | 8.8 | 30 | 30 lines are not covered in the whole project. |
| llvm-cov | 19.1.7 | - | Second source for the coverage percentages. No separate issue count. |
| stack-usage | 14.2.1 (arm-none-eabi-gcc) | 15 | - |
| size | 2.43.1 (binutils) | - | Reports bytes, not issues. |
| git_churn | 1.0.0 | 15 | The platform reads the last 120 days of history, so the count holds only while the commits are that new. |
| pydriller | 2.12 | 15 | Reads the last 120 days of history. No metric reads this tool. |
| checkov | 3.2.334 | 75 | Three categories with 15 issues each. Version 4 adds 30: two findings for each of the 15 branches without a review. |
| tfsec | 1.28.6 | 45 | It has no rule for the public access block, so it reports 30 of the 45 Terraform issues. No metric reads this tool. Version 4 adds the 15 branches without a review. |
| kics | 2.1.3 | 45 | No metric reads this tool. |
| github-access-control | - | - | Checks the settings of the hosted repository. Nothing can be planted in files. Not confirmed. |
| github_branch_protection | - | - | Checks the settings of the hosted repository. Nothing can be planted in files. Not confirmed. |

## Measured values

These tools give a value, not a list of issues. The values come from the local check.

| Value | Tool | Local result | Basis |
|---|---|---|---|
| Statement coverage | gcovr | 96.5 % | 829 of 859 lines |
| Branch coverage | gcovr | 61.0 % | 452 of 741 branches |
| Condition coverage (MC/DC) | gcovr | 82.9 % | 194 of 234 conditions |
| Coverage of changed lines | diff-cover | 80.4 % | 123 of 153 lines |
| Mutation kill rate | mull | 78.9 % | 112 of 142 mutants |
| Largest stack frame | stack-usage | 16384 bytes | KF-STK-15 |
| Code and RAM size | size | 14883 bytes | text 9763, data 1024, bss 4096 |

## All planted issues

### Security vulnerabilities: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-VUL-01 | Unbounded copy into a caller buffer (CWE-120) | src/scan_only/vulnerabilities.cpp | 13 | FF1001 CWE-120 buffer/strcpy |
| KF-VUL-02 | Unbounded copy into a caller buffer (CWE-120) | src/scan_only/vulnerabilities.cpp | 18 | FF1001 CWE-120 buffer/strcpy |
| KF-VUL-03 | Unbounded copy into a caller buffer (CWE-120) | src/scan_only/vulnerabilities.cpp | 23 | FF1001 CWE-120 buffer/strcpy |
| KF-VUL-04 | Unbounded append to a caller buffer (CWE-120) | src/scan_only/vulnerabilities.cpp | 28 | FF1005 CWE-120 buffer/strcat |
| KF-VUL-05 | Unbounded append to a caller buffer (CWE-120) | src/scan_only/vulnerabilities.cpp | 33 | FF1005 CWE-120 buffer/strcat |
| KF-VUL-06 | Unbounded formatted write (CWE-120) | src/scan_only/vulnerabilities.cpp | 38 | FF1015 CWE-120 buffer/sprintf |
| KF-VUL-07 | Unbounded formatted write (CWE-120) | src/scan_only/vulnerabilities.cpp | 43 | FF1015 CWE-120 buffer/sprintf |
| KF-VUL-08 | Unbounded formatted write (CWE-120) | src/scan_only/vulnerabilities.cpp | 48 | FF1015 CWE-120 buffer/sprintf |
| KF-VUL-09 | Unbounded formatted write (CWE-120) | src/scan_only/vulnerabilities.cpp | 53 | FF1015 CWE-120 buffer/sprintf |
| KF-VUL-10 | Copy length is not checked against the target (CWE-120) | src/scan_only/vulnerabilities.cpp | 58 | FF1004 CWE-120 buffer/memcpy |
| KF-VUL-11 | Copy length is not checked against the target (CWE-120) | src/scan_only/vulnerabilities.cpp | 63 | FF1004 CWE-120 buffer/memcpy |
| KF-VUL-12 | Copy length is not checked against the target (CWE-120) | src/scan_only/vulnerabilities.cpp | 68 | FF1004 CWE-120 buffer/memcpy |
| KF-VUL-13 | Text length read without an end check (CWE-126) | src/scan_only/vulnerabilities.cpp | 73 | FF1022 CWE-126 buffer/strlen |
| KF-VUL-14 | Text length read without an end check (CWE-126) | src/scan_only/vulnerabilities.cpp | 78 | FF1022 CWE-126 buffer/strlen |
| KF-VUL-15 | Text length read without an end check (CWE-126) | src/scan_only/vulnerabilities.cpp | 83 | FF1022 CWE-126 buffer/strlen |
| KF-VUL-16 | Format string comes from the caller (CWE-134) | src/scan_only/vulnerabilities.cpp | 88 | FF1016 CWE-134 format/printf |
| KF-VUL-17 | Format string comes from the caller (CWE-134) | src/scan_only/vulnerabilities.cpp | 93 | FF1016 CWE-134 format/printf |
| KF-VUL-18 | Format string comes from the caller (CWE-134) | src/scan_only/vulnerabilities.cpp | 98 | FF1016 CWE-134 format/printf |
| KF-VUL-19 | Fixed-size text buffer (CWE-119/CWE-120) | src/scan_only/vulnerabilities.cpp | 102 | FF1013 CWE-119/CWE-120 buffer/char |
| KF-VUL-20 | Fixed-size text buffer (CWE-119/CWE-120) | src/scan_only/vulnerabilities.cpp | 105 | FF1013 CWE-119/CWE-120 buffer/char |
| KF-VUL-21 | File opened without a check on the path (CWE-362) | src/scan_only/vulnerabilities.cpp | 109 | FF1040 CWE-362 misc/fopen |
| KF-VUL-22 | File opened without a check on the path (CWE-362) | src/scan_only/vulnerabilities.cpp | 114 | FF1040 CWE-362 misc/fopen |
| KF-VUL-23 | File data read without a size check (CWE-120/CWE-20) | src/scan_only/vulnerabilities.cpp | 119 | FF1070 CWE-20 input/fread |
| KF-VUL-24 | Shell command built from caller text (CWE-78) | src/scan_only/vulnerabilities.cpp | 124 | FF1044 CWE-78 shell/system |
| KF-VUL-25 | Shell command built from caller text (CWE-78) | src/scan_only/vulnerabilities.cpp | 129 | FF1044 CWE-78 shell/system |
| KF-VUL-26 | Shell command built from caller text (CWE-78) | src/scan_only/vulnerabilities.cpp | 134 | FF1044 CWE-78 shell/system |
| KF-VUL-27 | Shell command built from caller text (CWE-78) | src/scan_only/vulnerabilities.cpp | 139 | FF1044 CWE-78 shell/system |
| KF-VUL-28 | Predictable random number used for a security value (CWE-327) | src/scan_only/vulnerabilities.cpp | 144 | FF1048 CWE-327 random/random |
| KF-VUL-29 | Predictable random number used for a security value (CWE-327) | src/scan_only/vulnerabilities.cpp | 149 | FF1048 CWE-327 random/random |
| KF-VUL-30 | Predictable random number used for a security value (CWE-327) | src/scan_only/vulnerabilities.cpp | 154 | FF1048 CWE-327 random/random |

### Secrets in the current files: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-SEC-01 | Fake password, secret or access key | config/planted_secrets.env | 5 | testable-password-assignment |
| KF-SEC-02 | Fake password, secret or access key | config/planted_secrets.env | 7 | testable-password-assignment |
| KF-SEC-03 | Fake password, secret or access key | config/planted_secrets.env | 9 | testable-password-assignment |
| KF-SEC-04 | Fake password, secret or access key | config/planted_secrets.env | 11 | testable-password-assignment |
| KF-SEC-05 | Fake password, secret or access key | config/planted_secrets.env | 13 | testable-password-assignment |
| KF-SEC-06 | Fake password, secret or access key | config/planted_secrets.env | 15 | testable-password-assignment |
| KF-SEC-07 | Fake password, secret or access key | config/planted_secrets.env | 17 | testable-password-assignment |
| KF-SEC-08 | Fake password, secret or access key | config/planted_secrets.env | 19 | testable-password-assignment |
| KF-SEC-09 | Fake password, secret or access key | config/planted_secrets.env | 21 | testable-password-assignment |
| KF-SEC-10 | Fake password, secret or access key | config/planted_secrets.env | 23 | aws-access-token |
| KF-SEC-11 | Fake password, secret or access key | config/planted_secrets.toml | 5 | testable-password-assignment |
| KF-SEC-12 | Fake password, secret or access key | config/planted_secrets.toml | 7 | testable-password-assignment |
| KF-SEC-13 | Fake password, secret or access key | config/planted_secrets.toml | 9 | testable-password-assignment |
| KF-SEC-14 | Fake password, secret or access key | config/planted_secrets.toml | 11 | testable-password-assignment |
| KF-SEC-15 | Fake password, secret or access key | config/planted_secrets.toml | 13 | testable-password-assignment |
| KF-SEC-16 | Fake password, secret or access key | config/planted_secrets.toml | 15 | testable-password-assignment |
| KF-SEC-17 | Fake password, secret or access key | config/planted_secrets.toml | 17 | testable-password-assignment |
| KF-SEC-18 | Fake password, secret or access key | config/planted_secrets.toml | 19 | testable-password-assignment |
| KF-SEC-19 | Fake password, secret or access key | config/planted_secrets.toml | 21 | testable-password-assignment |
| KF-SEC-20 | Fake password, secret or access key | config/planted_secrets.toml | 23 | aws-access-token |
| KF-SEC-21 | Fake password, secret or access key | config/planted_secrets.properties | 5 | testable-password-assignment |
| KF-SEC-22 | Fake password, secret or access key | config/planted_secrets.properties | 7 | testable-password-assignment |
| KF-SEC-23 | Fake password, secret or access key | config/planted_secrets.properties | 9 | testable-password-assignment |
| KF-SEC-24 | Fake password, secret or access key | config/planted_secrets.properties | 11 | testable-password-assignment |
| KF-SEC-25 | Fake password, secret or access key | config/planted_secrets.properties | 13 | testable-password-assignment |
| KF-SEC-26 | Fake password, secret or access key | config/planted_secrets.properties | 15 | testable-password-assignment |
| KF-SEC-27 | Fake password, secret or access key | config/planted_secrets.properties | 17 | testable-password-assignment |
| KF-SEC-28 | Fake password, secret or access key | config/planted_secrets.properties | 19 | testable-password-assignment |
| KF-SEC-29 | Fake password, secret or access key | config/planted_secrets.properties | 21 | testable-password-assignment |
| KF-SEC-30 | Fake password, secret or access key | config/planted_secrets.properties | 23 | aws-access-token |

### Secrets only in the git history: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-HIS-01 | Fake login that a later commit deleted | config/legacy.env | 5 | URI |
| KF-HIS-02 | Fake login that a later commit deleted | config/legacy.env | 7 | URI |
| KF-HIS-03 | Fake login that a later commit deleted | config/legacy.env | 9 | URI |
| KF-HIS-04 | Fake login that a later commit deleted | config/legacy.env | 11 | URI |
| KF-HIS-05 | Fake login that a later commit deleted | config/legacy.env | 13 | URI |
| KF-HIS-06 | Fake login that a later commit deleted | config/legacy.env | 15 | URI |
| KF-HIS-07 | Fake login that a later commit deleted | config/legacy.env | 17 | URI |
| KF-HIS-08 | Fake login that a later commit deleted | config/legacy.env | 19 | URI |
| KF-HIS-09 | Fake login that a later commit deleted | config/legacy.env | 21 | URI |
| KF-HIS-10 | Fake login that a later commit deleted | config/legacy.env | 23 | URI |
| KF-HIS-11 | Fake login that a later commit deleted | config/legacy.env | 25 | URI |
| KF-HIS-12 | Fake login that a later commit deleted | config/legacy.env | 27 | URI |
| KF-HIS-13 | Fake login that a later commit deleted | config/legacy.env | 29 | URI |
| KF-HIS-14 | Fake login that a later commit deleted | config/legacy.env | 31 | URI |
| KF-HIS-15 | Fake login that a later commit deleted | config/legacy.env | 33 | URI |

### Personal data in the source code: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-PII-01 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 9 | EMAIL_ADDRESS |
| KF-PII-02 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 13 | EMAIL_ADDRESS |
| KF-PII-03 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 17 | EMAIL_ADDRESS |
| KF-PII-04 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 21 | EMAIL_ADDRESS |
| KF-PII-05 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 25 | EMAIL_ADDRESS |
| KF-PII-06 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 29 | EMAIL_ADDRESS |
| KF-PII-07 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 33 | EMAIL_ADDRESS |
| KF-PII-08 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 37 | EMAIL_ADDRESS |
| KF-PII-09 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 41 | EMAIL_ADDRESS |
| KF-PII-10 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 45 | EMAIL_ADDRESS |
| KF-PII-11 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 49 | EMAIL_ADDRESS |
| KF-PII-12 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 53 | EMAIL_ADDRESS |
| KF-PII-13 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 57 | EMAIL_ADDRESS |
| KF-PII-14 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 61 | EMAIL_ADDRESS |
| KF-PII-15 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 65 | EMAIL_ADDRESS |
| KF-PII-16 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 69 | EMAIL_ADDRESS |
| KF-PII-17 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 73 | EMAIL_ADDRESS |
| KF-PII-18 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 77 | EMAIL_ADDRESS |
| KF-PII-19 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 81 | EMAIL_ADDRESS |
| KF-PII-20 | E-mail address (reserved test domain) | src/scan_only/personal_data.cpp | 85 | EMAIL_ADDRESS |
| KF-PII-21 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 89 | CREDIT_CARD |
| KF-PII-22 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 93 | CREDIT_CARD |
| KF-PII-23 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 97 | CREDIT_CARD |
| KF-PII-24 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 101 | CREDIT_CARD |
| KF-PII-25 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 105 | CREDIT_CARD |
| KF-PII-26 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 109 | CREDIT_CARD |
| KF-PII-27 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 113 | CREDIT_CARD |
| KF-PII-28 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 117 | CREDIT_CARD |
| KF-PII-29 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 121 | CREDIT_CARD |
| KF-PII-30 | Payment card number (published test number) | src/scan_only/personal_data.cpp | 125 | CREDIT_CARD |

### Personal data written to logs: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-LOG-01 | Field "email" written to the log | src/scan_only/personal_data_log.cpp | 24 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-02 | Field "password" written to the log | src/scan_only/personal_data_log.cpp | 29 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-03 | Field "ssn" written to the log | src/scan_only/personal_data_log.cpp | 34 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-04 | Field "date_of_birth" written to the log | src/scan_only/personal_data_log.cpp | 39 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-05 | Field "student_id" written to the log | src/scan_only/personal_data_log.cpp | 44 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-06 | Field "tax_id" written to the log | src/scan_only/personal_data_log.cpp | 49 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-07 | Field "email" written to the log | src/scan_only/personal_data_log.cpp | 54 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-08 | Field "password" written to the log | src/scan_only/personal_data_log.cpp | 59 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-09 | Field "ssn" written to the log | src/scan_only/personal_data_log.cpp | 64 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-10 | Field "date_of_birth" written to the log | src/scan_only/personal_data_log.cpp | 69 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-11 | Field "student_id" written to the log | src/scan_only/personal_data_log.cpp | 74 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-12 | Field "tax_id" written to the log | src/scan_only/personal_data_log.cpp | 79 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-13 | Field "email" written to the log | src/scan_only/personal_data_log.cpp | 84 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-14 | Field "password" written to the log | src/scan_only/personal_data_log.cpp | 89 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-15 | Field "ssn" written to the log | src/scan_only/personal_data_log.cpp | 94 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-16 | Field "date_of_birth" written to the log | src/scan_only/personal_data_log.cpp | 99 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-17 | Field "student_id" written to the log | src/scan_only/personal_data_log.cpp | 104 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-18 | Field "tax_id" written to the log | src/scan_only/personal_data_log.cpp | 109 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-19 | Field "email" written to the log | src/scan_only/personal_data_log.cpp | 114 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-20 | Field "password" written to the log | src/scan_only/personal_data_log.cpp | 119 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-21 | Field "ssn" written to the log | src/scan_only/personal_data_log.cpp | 124 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-22 | Field "date_of_birth" written to the log | src/scan_only/personal_data_log.cpp | 129 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-23 | Field "student_id" written to the log | src/scan_only/personal_data_log.cpp | 134 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-24 | Field "tax_id" written to the log | src/scan_only/personal_data_log.cpp | 139 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-25 | Field "email" written to the log | src/scan_only/personal_data_log.cpp | 144 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-26 | Field "password" written to the log | src/scan_only/personal_data_log.cpp | 149 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-27 | Field "ssn" written to the log | src/scan_only/personal_data_log.cpp | 154 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-28 | Field "date_of_birth" written to the log | src/scan_only/personal_data_log.cpp | 159 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-29 | Field "student_id" written to the log | src/scan_only/personal_data_log.cpp | 164 | pii-log-c-cpp-contact-auth-student |
| KF-LOG-30 | Field "tax_id" written to the log | src/scan_only/personal_data_log.cpp | 169 | pii-log-c-cpp-contact-auth-student |

### Memory and logic bugs: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-BUG-01 | Read past the end of an array | src/scan_only/memory_bugs.cpp | 10 | arrayIndexOutOfBounds |
| KF-BUG-02 | Read past the end of an array | src/scan_only/memory_bugs.cpp | 16 | arrayIndexOutOfBounds |
| KF-BUG-03 | Read past the end of an array | src/scan_only/memory_bugs.cpp | 22 | arrayIndexOutOfBounds |
| KF-BUG-04 | Null pointer is dereferenced | src/scan_only/memory_bugs.cpp | 28 | nullPointer |
| KF-BUG-05 | Null pointer is dereferenced | src/scan_only/memory_bugs.cpp | 34 | nullPointer |
| KF-BUG-06 | Null pointer is dereferenced | src/scan_only/memory_bugs.cpp | 40 | nullPointer |
| KF-BUG-07 | Variable is read before it has a value | src/scan_only/memory_bugs.cpp | 49 | uninitvar |
| KF-BUG-08 | Variable is read before it has a value | src/scan_only/memory_bugs.cpp | 58 | uninitvar |
| KF-BUG-09 | Variable is read before it has a value | src/scan_only/memory_bugs.cpp | 67 | uninitvar |
| KF-BUG-10 | Memory is never released | src/scan_only/memory_bugs.cpp | 73 | memleak |
| KF-BUG-11 | Memory is never released | src/scan_only/memory_bugs.cpp | 79 | memleak |
| KF-BUG-12 | Memory is never released | src/scan_only/memory_bugs.cpp | 85 | memleak |
| KF-BUG-13 | Memory from new[] is released with delete | src/scan_only/memory_bugs.cpp | 93 | mismatchAllocDealloc |
| KF-BUG-14 | Memory from new[] is released with delete | src/scan_only/memory_bugs.cpp | 102 | mismatchAllocDealloc |
| KF-BUG-15 | Memory from new[] is released with delete | src/scan_only/memory_bugs.cpp | 111 | mismatchAllocDealloc |
| KF-BUG-16 | Memory is released twice | src/scan_only/memory_bugs.cpp | 120 | doubleFree |
| KF-BUG-17 | Memory is released twice | src/scan_only/memory_bugs.cpp | 129 | doubleFree |
| KF-BUG-18 | Memory is released twice | src/scan_only/memory_bugs.cpp | 138 | doubleFree |
| KF-BUG-19 | Memory is read after it was released | src/scan_only/memory_bugs.cpp | 146 | deallocret |
| KF-BUG-20 | Memory is read after it was released | src/scan_only/memory_bugs.cpp | 153 | deallocret |
| KF-BUG-21 | Memory is read after it was released | src/scan_only/memory_bugs.cpp | 160 | deallocret |
| KF-BUG-22 | Division by zero | src/scan_only/memory_bugs.cpp | 166 | zerodiv |
| KF-BUG-23 | Division by zero | src/scan_only/memory_bugs.cpp | 172 | zerodiv |
| KF-BUG-24 | Division by zero | src/scan_only/memory_bugs.cpp | 178 | zerodiv |
| KF-BUG-25 | Pointer is used before it is checked for null | src/scan_only/memory_bugs.cpp | 183 | nullPointerRedundantCheck |
| KF-BUG-26 | Pointer is used before it is checked for null | src/scan_only/memory_bugs.cpp | 192 | nullPointerRedundantCheck |
| KF-BUG-27 | Pointer is used before it is checked for null | src/scan_only/memory_bugs.cpp | 201 | nullPointerRedundantCheck |
| KF-BUG-28 | Inner variable hides an outer variable | src/scan_only/memory_bugs.cpp | 212 | shadowVariable |
| KF-BUG-29 | Inner variable hides an outer variable | src/scan_only/memory_bugs.cpp | 223 | shadowVariable |
| KF-BUG-30 | Inner variable hides an outer variable | src/scan_only/memory_bugs.cpp | 234 | shadowVariable |

### Static-analysis warnings: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-SAW-01 | Integer division used as a floating-point value | src/planted/static_analysis.cpp | 16 | bugprone-integer-division |
| KF-SAW-02 | Integer division used as a floating-point value | src/planted/static_analysis.cpp | 21 | bugprone-integer-division |
| KF-SAW-03 | Integer division used as a floating-point value | src/planted/static_analysis.cpp | 26 | bugprone-integer-division |
| KF-SAW-04 | String is read after it was moved away | src/planted/static_analysis.cpp | 32 | bugprone-use-after-move |
| KF-SAW-05 | String is read after it was moved away | src/planted/static_analysis.cpp | 38 | bugprone-use-after-move |
| KF-SAW-06 | String is read after it was moved away | src/planted/static_analysis.cpp | 44 | bugprone-use-after-move |
| KF-SAW-07 | Macro argument without parentheses | src/planted/static_analysis.cpp | 48 | bugprone-macro-parentheses |
| KF-SAW-08 | Macro argument without parentheses | src/planted/static_analysis.cpp | 54 | bugprone-macro-parentheses |
| KF-SAW-09 | Macro argument without parentheses | src/planted/static_analysis.cpp | 60 | bugprone-macro-parentheses |
| KF-SAW-10 | Loop variable is too small for the limit | src/planted/static_analysis.cpp | 68 | bugprone-too-small-loop-variable |
| KF-SAW-11 | Loop variable is too small for the limit | src/planted/static_analysis.cpp | 77 | bugprone-too-small-loop-variable |
| KF-SAW-12 | Loop variable is too small for the limit | src/planted/static_analysis.cpp | 86 | bugprone-too-small-loop-variable |
| KF-SAW-13 | Two parameters of the same type are easy to swap | src/planted/static_analysis.cpp | 93 | bugprone-easily-swappable-parameters |
| KF-SAW-14 | Two parameters of the same type are easy to swap | src/planted/static_analysis.cpp | 99 | bugprone-easily-swappable-parameters |
| KF-SAW-15 | Two parameters of the same type are easy to swap | src/planted/static_analysis.cpp | 105 | bugprone-easily-swappable-parameters |
| KF-SAW-16 | Value is rounded the wrong way for negative numbers | src/planted/static_analysis.cpp | 112 | bugprone-incorrect-roundings |
| KF-SAW-17 | Value is rounded the wrong way for negative numbers | src/planted/static_analysis.cpp | 117 | bugprone-incorrect-roundings |
| KF-SAW-18 | Value is rounded the wrong way for negative numbers | src/planted/static_analysis.cpp | 122 | bugprone-incorrect-roundings |
| KF-SAW-19 | Return value of a library call is ignored | src/planted/static_analysis.cpp | 127 | cert-err33-c |
| KF-SAW-20 | Return value of a library call is ignored | src/planted/static_analysis.cpp | 132 | cert-err33-c |
| KF-SAW-21 | Return value of a library call is ignored | src/planted/static_analysis.cpp | 137 | cert-err33-c |
| KF-SAW-22 | Library function is not safe with threads | src/planted/static_analysis.cpp | 142 | concurrency-mt-unsafe |
| KF-SAW-23 | Library function is not safe with threads | src/planted/static_analysis.cpp | 148 | concurrency-mt-unsafe |
| KF-SAW-24 | Library function is not safe with threads | src/planted/static_analysis.cpp | 154 | concurrency-mt-unsafe |
| KF-SAW-25 | Nesting makes the function hard to read | src/planted/static_analysis.cpp | 159 | readability-function-cognitive-complexity |
| KF-SAW-26 | Nesting makes the function hard to read | src/planted/static_analysis.cpp | 178 | readability-function-cognitive-complexity |
| KF-SAW-27 | Nesting makes the function hard to read | src/planted/static_analysis.cpp | 197 | readability-function-cognitive-complexity |
| KF-SAW-28 | Signed character is widened to a number | src/planted/static_analysis.cpp | 217 | bugprone-signed-char-misuse |
| KF-SAW-29 | Signed character is widened to a number | src/planted/static_analysis.cpp | 223 | bugprone-signed-char-misuse |
| KF-SAW-30 | Signed character is widened to a number | src/planted/static_analysis.cpp | 229 | bugprone-signed-char-misuse |

### MISRA C:2012 violations: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-MIS-01 | Macro is defined but not used (rule 2.5) | src/planted/misra_rules.c | 10 | misra-c2012-2.5 |
| KF-MIS-02 | Macro is defined but not used (rule 2.5) | src/planted/misra_rules.c | 16 | misra-c2012-2.5 |
| KF-MIS-03 | Macro is defined but not used (rule 2.5) | src/planted/misra_rules.c | 22 | misra-c2012-2.5 |
| KF-MIS-04 | More than one return statement (rule 15.5) | src/planted/misra_rules.c | 29 | misra-c2012-15.5 |
| KF-MIS-05 | More than one return statement (rule 15.5) | src/planted/misra_rules.c | 37 | misra-c2012-15.5 |
| KF-MIS-06 | More than one return statement (rule 15.5) | src/planted/misra_rules.c | 45 | misra-c2012-15.5 |
| KF-MIS-07 | Condition is a number, not true or false (rule 14.4) | src/planted/misra_rules.c | 53 | misra-c2012-14.4 |
| KF-MIS-08 | Condition is a number, not true or false (rule 14.4) | src/planted/misra_rules.c | 62 | misra-c2012-14.4 |
| KF-MIS-09 | Condition is a number, not true or false (rule 14.4) | src/planted/misra_rules.c | 71 | misra-c2012-14.4 |
| KF-MIS-10 | Signed and unsigned values are mixed (rule 10.4) | src/planted/misra_rules.c | 80 | misra-c2012-10.4 |
| KF-MIS-11 | Signed and unsigned values are mixed (rule 10.4) | src/planted/misra_rules.c | 86 | misra-c2012-10.4 |
| KF-MIS-12 | Signed and unsigned values are mixed (rule 10.4) | src/planted/misra_rules.c | 92 | misra-c2012-10.4 |
| KF-MIS-13 | Return value of a function is ignored (rule 17.7) | src/planted/misra_rules.c | 97 | misra-c2012-17.7 |
| KF-MIS-14 | Return value of a function is ignored (rule 17.7) | src/planted/misra_rules.c | 103 | misra-c2012-17.7 |
| KF-MIS-15 | Return value of a function is ignored (rule 17.7) | src/planted/misra_rules.c | 109 | misra-c2012-17.7 |
| KF-MIS-16 | goto statement (rule 15.1) | src/planted/misra_rules.c | 117 | misra-c2012-15.1 |
| KF-MIS-17 | goto statement (rule 15.1) | src/planted/misra_rules.c | 128 | misra-c2012-15.1 |
| KF-MIS-18 | goto statement (rule 15.1) | src/planted/misra_rules.c | 139 | misra-c2012-15.1 |
| KF-MIS-19 | if body without braces (rule 15.6) | src/planted/misra_rules.c | 149 | misra-c2012-15.6 |
| KF-MIS-20 | if body without braces (rule 15.6) | src/planted/misra_rules.c | 157 | misra-c2012-15.6 |
| KF-MIS-21 | if body without braces (rule 15.6) | src/planted/misra_rules.c | 165 | misra-c2012-15.6 |
| KF-MIS-22 | Pointer is moved with + (rule 18.4) | src/planted/misra_rules.c | 174 | misra-c2012-18.4 |
| KF-MIS-23 | Pointer is moved with + (rule 18.4) | src/planted/misra_rules.c | 181 | misra-c2012-18.4 |
| KF-MIS-24 | Pointer is moved with + (rule 18.4) | src/planted/misra_rules.c | 188 | misra-c2012-18.4 |
| KF-MIS-25 | Operator order is not made clear (rule 12.1) | src/planted/misra_rules.c | 193 | misra-c2012-12.1 |
| KF-MIS-26 | Operator order is not made clear (rule 12.1) | src/planted/misra_rules.c | 198 | misra-c2012-12.1 |
| KF-MIS-27 | Operator order is not made clear (rule 12.1) | src/planted/misra_rules.c | 203 | misra-c2012-12.1 |
| KF-MIS-28 | Octal constant (rule 7.1) | src/planted/misra_rules.c | 208 | misra-c2012-7.1 |
| KF-MIS-29 | Octal constant (rule 7.1) | src/planted/misra_rules.c | 213 | misra-c2012-7.1 |
| KF-MIS-30 | Function is visible outside this file, but no other C file uses it (rule 8.7) | tests/call_c_code.c | 12 | misra-c2012-8.7 |

### Duplicated code: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-DUP-01 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 8 | clone of src/scan_only/duplicate_web_1.cpp:170, 16 lines |
| KF-DUP-02 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 26 | clone of src/scan_only/duplicate_web_1.cpp:152, 18 lines |
| KF-DUP-03 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 44 | clone of src/scan_only/duplicate_web_1.cpp:134, 18 lines |
| KF-DUP-04 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 62 | clone of src/scan_only/duplicate_web_1.cpp:116, 18 lines |
| KF-DUP-05 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 80 | clone of src/scan_only/duplicate_web_1.cpp:98, 18 lines |
| KF-DUP-06 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 98 | clone of src/scan_only/duplicate_web_1.cpp:80, 18 lines |
| KF-DUP-07 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 116 | clone of src/scan_only/duplicate_web_1.cpp:62, 18 lines |
| KF-DUP-08 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 134 | clone of src/scan_only/duplicate_web_1.cpp:44, 18 lines |
| KF-DUP-09 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 152 | clone of src/scan_only/duplicate_web_1.cpp:26, 18 lines |
| KF-DUP-10 | The same function body exists in two files | src/scan_only/duplicate_store_1.cpp | 170 | clone of src/scan_only/duplicate_web_1.cpp:8, 16 lines |
| KF-DUP-11 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 8 | clone of src/scan_only/duplicate_web_2.cpp:170, 16 lines |
| KF-DUP-12 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 26 | clone of src/scan_only/duplicate_web_2.cpp:152, 18 lines |
| KF-DUP-13 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 44 | clone of src/scan_only/duplicate_web_2.cpp:134, 18 lines |
| KF-DUP-14 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 62 | clone of src/scan_only/duplicate_web_2.cpp:116, 18 lines |
| KF-DUP-15 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 80 | clone of src/scan_only/duplicate_web_2.cpp:98, 18 lines |
| KF-DUP-16 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 98 | clone of src/scan_only/duplicate_web_2.cpp:80, 18 lines |
| KF-DUP-17 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 116 | clone of src/scan_only/duplicate_web_2.cpp:62, 18 lines |
| KF-DUP-18 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 134 | clone of src/scan_only/duplicate_web_2.cpp:44, 18 lines |
| KF-DUP-19 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 152 | clone of src/scan_only/duplicate_web_2.cpp:26, 18 lines |
| KF-DUP-20 | The same function body exists in two files | src/scan_only/duplicate_store_2.cpp | 170 | clone of src/scan_only/duplicate_web_2.cpp:8, 16 lines |
| KF-DUP-21 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 8 | clone of src/scan_only/duplicate_web_3.cpp:170, 16 lines |
| KF-DUP-22 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 26 | clone of src/scan_only/duplicate_web_3.cpp:152, 18 lines |
| KF-DUP-23 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 44 | clone of src/scan_only/duplicate_web_3.cpp:134, 18 lines |
| KF-DUP-24 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 62 | clone of src/scan_only/duplicate_web_3.cpp:116, 18 lines |
| KF-DUP-25 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 80 | clone of src/scan_only/duplicate_web_3.cpp:98, 18 lines |
| KF-DUP-26 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 98 | clone of src/scan_only/duplicate_web_3.cpp:80, 18 lines |
| KF-DUP-27 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 116 | clone of src/scan_only/duplicate_web_3.cpp:62, 18 lines |
| KF-DUP-28 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 134 | clone of src/scan_only/duplicate_web_3.cpp:44, 18 lines |
| KF-DUP-29 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 152 | clone of src/scan_only/duplicate_web_3.cpp:26, 18 lines |
| KF-DUP-30 | The same function body exists in two files | src/scan_only/duplicate_store_3.cpp | 170 | clone of src/scan_only/duplicate_web_3.cpp:8, 16 lines |

### Functions that are too complex: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-CPX-01 | Cyclomatic complexity 13 (limit 10) | src/scan_only/complex_functions.cpp | 8 | kf::classify_invoice CCN=13 |
| KF-CPX-02 | Cyclomatic complexity 14 (limit 10) | src/scan_only/complex_functions.cpp | 50 | kf::classify_order CCN=14 |
| KF-CPX-03 | Cyclomatic complexity 15 (limit 10) | src/scan_only/complex_functions.cpp | 95 | kf::classify_sensor CCN=15 |
| KF-CPX-04 | Cyclomatic complexity 16 (limit 10) | src/scan_only/complex_functions.cpp | 143 | kf::classify_battery CCN=16 |
| KF-CPX-05 | Cyclomatic complexity 13 (limit 10) | src/scan_only/complex_functions.cpp | 194 | kf::classify_motor CCN=13 |
| KF-CPX-06 | Cyclomatic complexity 14 (limit 10) | src/scan_only/complex_functions.cpp | 236 | kf::classify_valve CCN=14 |
| KF-CPX-07 | Cyclomatic complexity 15 (limit 10) | src/scan_only/complex_functions.cpp | 281 | kf::classify_parcel CCN=15 |
| KF-CPX-08 | Cyclomatic complexity 16 (limit 10) | src/scan_only/complex_functions.cpp | 329 | kf::classify_ticket CCN=16 |
| KF-CPX-09 | Cyclomatic complexity 13 (limit 10) | src/scan_only/complex_functions.cpp | 380 | kf::classify_route CCN=13 |
| KF-CPX-10 | Cyclomatic complexity 14 (limit 10) | src/scan_only/complex_functions.cpp | 422 | kf::classify_meter CCN=14 |
| KF-CPX-11 | Cyclomatic complexity 15 (limit 10) | src/scan_only/complex_functions.cpp | 467 | kf::classify_boiler CCN=15 |
| KF-CPX-12 | Cyclomatic complexity 16 (limit 10) | src/scan_only/complex_functions.cpp | 515 | kf::classify_camera CCN=16 |
| KF-CPX-13 | Cyclomatic complexity 13 (limit 10) | src/scan_only/complex_functions.cpp | 566 | kf::classify_printer CCN=13 |
| KF-CPX-14 | Cyclomatic complexity 14 (limit 10) | src/scan_only/complex_functions.cpp | 608 | kf::classify_scanner CCN=14 |
| KF-CPX-15 | Cyclomatic complexity 15 (limit 10) | src/scan_only/complex_functions.cpp | 653 | kf::classify_antenna CCN=15 |
| KF-CPX-16 | Cyclomatic complexity 16 (limit 10) | src/scan_only/complex_functions.cpp | 701 | kf::classify_payroll CCN=16 |
| KF-CPX-17 | Cyclomatic complexity 13 (limit 10) | src/scan_only/complex_functions.cpp | 752 | kf::classify_voucher CCN=13 |
| KF-CPX-18 | Cyclomatic complexity 14 (limit 10) | src/scan_only/complex_functions.cpp | 794 | kf::classify_booking CCN=14 |
| KF-CPX-19 | Cyclomatic complexity 15 (limit 10) | src/scan_only/complex_functions.cpp | 839 | kf::classify_shelf CCN=15 |
| KF-CPX-20 | Cyclomatic complexity 16 (limit 10) | src/scan_only/complex_functions.cpp | 887 | kf::classify_crane CCN=16 |
| KF-CPX-21 | Cyclomatic complexity 13 (limit 10) | src/scan_only/complex_functions.cpp | 938 | kf::classify_pump CCN=13 |
| KF-CPX-22 | Cyclomatic complexity 14 (limit 10) | src/scan_only/complex_functions.cpp | 980 | kf::classify_turbine CCN=14 |
| KF-CPX-23 | Cyclomatic complexity 15 (limit 10) | src/scan_only/complex_functions.cpp | 1025 | kf::classify_freezer CCN=15 |
| KF-CPX-24 | Cyclomatic complexity 16 (limit 10) | src/scan_only/complex_functions.cpp | 1073 | kf::classify_elevator CCN=16 |
| KF-CPX-25 | Cyclomatic complexity 13 (limit 10) | src/scan_only/complex_functions.cpp | 1124 | kf::classify_conveyor CCN=13 |
| KF-CPX-26 | Cyclomatic complexity 14 (limit 10) | src/scan_only/complex_functions.cpp | 1166 | kf::classify_barrier CCN=14 |
| KF-CPX-27 | Cyclomatic complexity 15 (limit 10) | src/scan_only/complex_functions.cpp | 1211 | kf::classify_locker CCN=15 |
| KF-CPX-28 | Cyclomatic complexity 16 (limit 10) | src/scan_only/complex_functions.cpp | 1259 | kf::classify_beacon CCN=16 |
| KF-CPX-29 | Cyclomatic complexity 13 (limit 10) | src/scan_only/complex_functions.cpp | 1310 | kf::classify_tractor CCN=13 |
| KF-CPX-30 | Cyclomatic complexity 14 (limit 10) | src/scan_only/complex_functions.cpp | 1352 | kf::classify_harbour CCN=14 |

### Stored values that nothing reads: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-DED-01 | The first value of invoice_sum is never read | src/planted/dead_data.cpp | 11 | definition without a use in dead_invoice |
| KF-DED-02 | The first value of order_sum is never read | src/planted/dead_data.cpp | 18 | definition without a use in dead_order |
| KF-DED-03 | The first value of sensor_sum is never read | src/planted/dead_data.cpp | 25 | definition without a use in dead_sensor |
| KF-DED-04 | The first value of battery_sum is never read | src/planted/dead_data.cpp | 32 | definition without a use in dead_battery |
| KF-DED-05 | The first value of motor_sum is never read | src/planted/dead_data.cpp | 39 | definition without a use in dead_motor |
| KF-DED-06 | The first value of valve_sum is never read | src/planted/dead_data.cpp | 46 | definition without a use in dead_valve |
| KF-DED-07 | The first value of parcel_sum is never read | src/planted/dead_data.cpp | 53 | definition without a use in dead_parcel |
| KF-DED-08 | The first value of ticket_sum is never read | src/planted/dead_data.cpp | 60 | definition without a use in dead_ticket |
| KF-DED-09 | The first value of route_sum is never read | src/planted/dead_data.cpp | 67 | definition without a use in dead_route |
| KF-DED-10 | The first value of meter_sum is never read | src/planted/dead_data.cpp | 74 | definition without a use in dead_meter |
| KF-DED-11 | The first value of boiler_sum is never read | src/planted/dead_data.cpp | 81 | definition without a use in dead_boiler |
| KF-DED-12 | The first value of camera_sum is never read | src/planted/dead_data.cpp | 88 | definition without a use in dead_camera |
| KF-DED-13 | The first value of printer_sum is never read | src/planted/dead_data.cpp | 95 | definition without a use in dead_printer |
| KF-DED-14 | The first value of scanner_sum is never read | src/planted/dead_data.cpp | 102 | definition without a use in dead_scanner |
| KF-DED-15 | The first value of antenna_sum is never read | src/planted/dead_data.cpp | 109 | definition without a use in dead_antenna |
| KF-DED-16 | The first value of payroll_sum is never read | src/planted/dead_data.cpp | 116 | definition without a use in dead_payroll |
| KF-DED-17 | The first value of voucher_sum is never read | src/planted/dead_data.cpp | 123 | definition without a use in dead_voucher |
| KF-DED-18 | The first value of booking_sum is never read | src/planted/dead_data.cpp | 130 | definition without a use in dead_booking |
| KF-DED-19 | The first value of shelf_sum is never read | src/planted/dead_data.cpp | 137 | definition without a use in dead_shelf |
| KF-DED-20 | The first value of crane_sum is never read | src/planted/dead_data.cpp | 144 | definition without a use in dead_crane |
| KF-DED-21 | The first value of pump_sum is never read | src/planted/dead_data.cpp | 151 | definition without a use in dead_pump |
| KF-DED-22 | The first value of turbine_sum is never read | src/planted/dead_data.cpp | 158 | definition without a use in dead_turbine |
| KF-DED-23 | The first value of freezer_sum is never read | src/planted/dead_data.cpp | 165 | definition without a use in dead_freezer |
| KF-DED-24 | The first value of elevator_sum is never read | src/planted/dead_data.cpp | 172 | definition without a use in dead_elevator |
| KF-DED-25 | The first value of conveyor_sum is never read | src/planted/dead_data.cpp | 179 | definition without a use in dead_conveyor |
| KF-DED-26 | The first value of barrier_sum is never read | src/planted/dead_data.cpp | 186 | definition without a use in dead_barrier |
| KF-DED-27 | The first value of locker_sum is never read | src/planted/dead_data.cpp | 193 | definition without a use in dead_locker |
| KF-DED-28 | The first value of beacon_sum is never read | src/planted/dead_data.cpp | 200 | definition without a use in dead_beacon |
| KF-DED-29 | The first value of tractor_sum is never read | src/planted/dead_data.cpp | 207 | definition without a use in dead_tractor |
| KF-DED-30 | The first value of harbour_sum is never read | src/planted/dead_data.cpp | 214 | definition without a use in dead_harbour |

### Unused included headers: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-INC-01 | <array> is not used | src/planted/unneeded_includes.cpp | 8 | remove #include <array> |
| KF-INC-02 | <bitset> is not used | src/planted/unneeded_includes.cpp | 10 | remove #include <bitset> |
| KF-INC-03 | <unordered_map> is not used | src/planted/unneeded_includes.cpp | 12 | remove #include <unordered_map> |
| KF-INC-04 | <complex> is not used | src/planted/unneeded_includes.cpp | 14 | remove #include <complex> |
| KF-INC-05 | <deque> is not used | src/planted/unneeded_includes.cpp | 16 | remove #include <deque> |
| KF-INC-06 | <forward_list> is not used | src/planted/unneeded_includes.cpp | 18 | remove #include <forward_list> |
| KF-INC-07 | <iomanip> is not used | src/planted/unneeded_includes.cpp | 20 | remove #include <iomanip> |
| KF-INC-08 | <list> is not used | src/planted/unneeded_includes.cpp | 22 | remove #include <list> |
| KF-INC-09 | <map> is not used | src/planted/unneeded_includes.cpp | 24 | remove #include <map> |
| KF-INC-10 | <numeric> is not used | src/planted/unneeded_includes.cpp | 26 | remove #include <numeric> |
| KF-INC-11 | <queue> is not used | src/planted/unneeded_includes.cpp | 28 | remove #include <queue> |
| KF-INC-12 | <random> is not used | src/planted/unneeded_includes.cpp | 30 | remove #include <random> |
| KF-INC-13 | <set> is not used | src/planted/unneeded_includes.cpp | 32 | remove #include <set> |
| KF-INC-14 | <stack> is not used | src/planted/unneeded_includes.cpp | 34 | remove #include <stack> |
| KF-INC-15 | <valarray> is not used | src/planted/unneeded_includes.cpp | 36 | remove #include <valarray> |
| KF-INC-16 | <algorithm> is not used | src/planted/unneeded_includes.cpp | 38 | remove #include <algorithm> |
| KF-INC-17 | <chrono> is not used | src/planted/unneeded_includes.cpp | 40 | remove #include <chrono> |
| KF-INC-18 | <functional> is not used | src/planted/unneeded_includes.cpp | 42 | remove #include <functional> |
| KF-INC-19 | <iterator> is not used | src/planted/unneeded_includes.cpp | 44 | remove #include <iterator> |
| KF-INC-20 | <limits> is not used | src/planted/unneeded_includes.cpp | 46 | remove #include <limits> |
| KF-INC-21 | <memory> is not used | src/planted/unneeded_includes.cpp | 48 | remove #include <memory> |
| KF-INC-22 | <atomic> is not used | src/planted/unneeded_includes.cpp | 50 | remove #include <atomic> |
| KF-INC-23 | <optional> is not used | src/planted/unneeded_includes.cpp | 52 | remove #include <optional> |
| KF-INC-24 | <tuple> is not used | src/planted/unneeded_includes.cpp | 54 | remove #include <tuple> |
| KF-INC-25 | <type_traits> is not used | src/planted/unneeded_includes.cpp | 56 | remove #include <type_traits> |
| KF-INC-26 | <typeindex> is not used | src/planted/unneeded_includes.cpp | 58 | remove #include <typeindex> |
| KF-INC-27 | <unordered_set> is not used | src/planted/unneeded_includes.cpp | 60 | remove #include <unordered_set> |
| KF-INC-28 | <variant> is not used | src/planted/unneeded_includes.cpp | 62 | remove #include <variant> |
| KF-INC-29 | <ratio> is not used | src/planted/unneeded_includes.cpp | 64 | remove #include <ratio> |
| KF-INC-30 | <any> is not used | src/planted/unneeded_includes.cpp | 66 | remove #include <any> |

### Files that break the code format: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-FMT-01 | File ignores the .clang-format rules | src/scan_only/bad_format/invoice.cpp | - | formatting differs |
| KF-FMT-02 | File ignores the .clang-format rules | src/scan_only/bad_format/order.cpp | - | formatting differs |
| KF-FMT-03 | File ignores the .clang-format rules | src/scan_only/bad_format/sensor.cpp | - | formatting differs |
| KF-FMT-04 | File ignores the .clang-format rules | src/scan_only/bad_format/battery.cpp | - | formatting differs |
| KF-FMT-05 | File ignores the .clang-format rules | src/scan_only/bad_format/motor.cpp | - | formatting differs |
| KF-FMT-06 | File ignores the .clang-format rules | src/scan_only/bad_format/valve.cpp | - | formatting differs |
| KF-FMT-07 | File ignores the .clang-format rules | src/scan_only/bad_format/parcel.cpp | - | formatting differs |
| KF-FMT-08 | File ignores the .clang-format rules | src/scan_only/bad_format/ticket.cpp | - | formatting differs |
| KF-FMT-09 | File ignores the .clang-format rules | src/scan_only/bad_format/route.cpp | - | formatting differs |
| KF-FMT-10 | File ignores the .clang-format rules | src/scan_only/bad_format/meter.cpp | - | formatting differs |
| KF-FMT-11 | File ignores the .clang-format rules | src/scan_only/bad_format/boiler.cpp | - | formatting differs |
| KF-FMT-12 | File ignores the .clang-format rules | src/scan_only/bad_format/camera.cpp | - | formatting differs |
| KF-FMT-13 | File ignores the .clang-format rules | src/scan_only/bad_format/printer.cpp | - | formatting differs |
| KF-FMT-14 | File ignores the .clang-format rules | src/scan_only/bad_format/scanner.cpp | - | formatting differs |
| KF-FMT-15 | File ignores the .clang-format rules | src/scan_only/bad_format/antenna.cpp | - | formatting differs |
| KF-FMT-16 | File ignores the .clang-format rules | src/scan_only/bad_format/payroll.cpp | - | formatting differs |
| KF-FMT-17 | File ignores the .clang-format rules | src/scan_only/bad_format/voucher.cpp | - | formatting differs |
| KF-FMT-18 | File ignores the .clang-format rules | src/scan_only/bad_format/booking.cpp | - | formatting differs |
| KF-FMT-19 | File ignores the .clang-format rules | src/scan_only/bad_format/shelf.cpp | - | formatting differs |
| KF-FMT-20 | File ignores the .clang-format rules | src/scan_only/bad_format/crane.cpp | - | formatting differs |
| KF-FMT-21 | File ignores the .clang-format rules | src/scan_only/bad_format/pump.cpp | - | formatting differs |
| KF-FMT-22 | File ignores the .clang-format rules | src/scan_only/bad_format/turbine.cpp | - | formatting differs |
| KF-FMT-23 | File ignores the .clang-format rules | src/scan_only/bad_format/freezer.cpp | - | formatting differs |
| KF-FMT-24 | File ignores the .clang-format rules | src/scan_only/bad_format/elevator.cpp | - | formatting differs |
| KF-FMT-25 | File ignores the .clang-format rules | src/scan_only/bad_format/conveyor.cpp | - | formatting differs |
| KF-FMT-26 | File ignores the .clang-format rules | src/scan_only/bad_format/barrier.cpp | - | formatting differs |
| KF-FMT-27 | File ignores the .clang-format rules | src/scan_only/bad_format/locker.cpp | - | formatting differs |
| KF-FMT-28 | File ignores the .clang-format rules | src/scan_only/bad_format/beacon.cpp | - | formatting differs |
| KF-FMT-29 | File ignores the .clang-format rules | src/scan_only/bad_format/tractor.cpp | - | formatting differs |
| KF-FMT-30 | File ignores the .clang-format rules | src/scan_only/bad_format/harbour.cpp | - | formatting differs |

### Files without a licence: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-LIC-01 | File names no licence | src/scan_only/no_licence/invoice.cpp | - | missing_licensing_info |
| KF-LIC-02 | File names no licence | src/scan_only/no_licence/order.cpp | - | missing_licensing_info |
| KF-LIC-03 | File names no licence | src/scan_only/no_licence/sensor.cpp | - | missing_licensing_info |
| KF-LIC-04 | File names no licence | src/scan_only/no_licence/battery.cpp | - | missing_licensing_info |
| KF-LIC-05 | File names no licence | src/scan_only/no_licence/motor.cpp | - | missing_licensing_info |
| KF-LIC-06 | File names no licence | src/scan_only/no_licence/valve.cpp | - | missing_licensing_info |
| KF-LIC-07 | File names no licence | src/scan_only/no_licence/parcel.cpp | - | missing_licensing_info |
| KF-LIC-08 | File names no licence | src/scan_only/no_licence/ticket.cpp | - | missing_licensing_info |
| KF-LIC-09 | File names no licence | src/scan_only/no_licence/route.cpp | - | missing_licensing_info |
| KF-LIC-10 | File names no licence | src/scan_only/no_licence/meter.cpp | - | missing_licensing_info |
| KF-LIC-11 | File names no licence | src/scan_only/no_licence/boiler.cpp | - | missing_licensing_info |
| KF-LIC-12 | File names no licence | src/scan_only/no_licence/camera.cpp | - | missing_licensing_info |
| KF-LIC-13 | File names no licence | src/scan_only/no_licence/printer.cpp | - | missing_licensing_info |
| KF-LIC-14 | File names no licence | src/scan_only/no_licence/scanner.cpp | - | missing_licensing_info |
| KF-LIC-15 | File names no licence | src/scan_only/no_licence/antenna.cpp | - | missing_licensing_info |
| KF-LIC-16 | File names no licence | src/scan_only/no_licence/payroll.cpp | - | missing_licensing_info |
| KF-LIC-17 | File names no licence | src/scan_only/no_licence/voucher.cpp | - | missing_licensing_info |
| KF-LIC-18 | File names no licence | src/scan_only/no_licence/booking.cpp | - | missing_licensing_info |
| KF-LIC-19 | File names no licence | src/scan_only/no_licence/shelf.cpp | - | missing_licensing_info |
| KF-LIC-20 | File names no licence | src/scan_only/no_licence/crane.cpp | - | missing_licensing_info |
| KF-LIC-21 | File names no licence | src/scan_only/no_licence/pump.cpp | - | missing_licensing_info |
| KF-LIC-22 | File names no licence | src/scan_only/no_licence/turbine.cpp | - | missing_licensing_info |
| KF-LIC-23 | File names no licence | src/scan_only/no_licence/freezer.cpp | - | missing_licensing_info |
| KF-LIC-24 | File names no licence | src/scan_only/no_licence/elevator.cpp | - | missing_licensing_info |
| KF-LIC-25 | File names no licence | src/scan_only/no_licence/conveyor.cpp | - | missing_licensing_info |
| KF-LIC-26 | File names no licence | src/scan_only/no_licence/barrier.cpp | - | missing_licensing_info |
| KF-LIC-27 | File names no licence | src/scan_only/no_licence/locker.cpp | - | missing_licensing_info |
| KF-LIC-28 | File names no licence | src/scan_only/no_licence/beacon.cpp | - | missing_licensing_info |
| KF-LIC-29 | File names no licence | src/scan_only/no_licence/tractor.cpp | - | missing_licensing_info |
| KF-LIC-30 | File names no licence | src/scan_only/no_licence/harbour.cpp | - | missing_licensing_info |

### Dependencies to list: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-DEP-01 | Dependency must be in the bill of materials | conanfile.txt | 5 | pkg:conan/zlib@1.3.1 |
| KF-DEP-02 | Dependency must be in the bill of materials | conanfile.txt | 6 | pkg:conan/fmt@11.0.2 |
| KF-DEP-03 | Dependency must be in the bill of materials | conanfile.txt | 7 | pkg:conan/bzip2@1.0.8 |
| KF-DEP-04 | Dependency must be in the bill of materials | conanfile.txt | 8 | pkg:conan/lz4@1.10.0 |
| KF-DEP-05 | Dependency must be in the bill of materials | conanfile.txt | 9 | pkg:conan/xz_utils@5.4.5 |
| KF-DEP-06 | Dependency must be in the bill of materials | conanfile.txt | 10 | pkg:conan/zstd@1.5.5 |
| KF-DEP-07 | Dependency must be in the bill of materials | conanfile.txt | 11 | pkg:conan/spdlog@1.14.1 |
| KF-DEP-08 | Dependency must be in the bill of materials | conanfile.txt | 12 | pkg:conan/pugixml@1.14 |
| KF-DEP-09 | Dependency must be in the bill of materials | conanfile.txt | 13 | pkg:conan/tinyxml2@10.0.0 |
| KF-DEP-10 | Dependency must be in the bill of materials | conanfile.txt | 14 | pkg:conan/cjson@1.7.18 |
| KF-DEP-11 | Dependency must be in the bill of materials | conanfile.txt | 15 | pkg:conan/expat@2.6.2 |
| KF-DEP-12 | Dependency must be in the bill of materials | conanfile.txt | 16 | pkg:conan/libpng@1.6.43 |
| KF-DEP-13 | Dependency must be in the bill of materials | conanfile.txt | 17 | pkg:conan/sqlite3@3.46.0 |
| KF-DEP-14 | Dependency must be in the bill of materials | conanfile.txt | 18 | pkg:conan/yaml-cpp@0.8.0 |
| KF-DEP-15 | Dependency must be in the bill of materials | conanfile.txt | 19 | pkg:conan/catch2@3.6.0 |

### Failing unit tests: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-TFL-01 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-01 fails |
| KF-TFL-02 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-02 fails |
| KF-TFL-03 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-03 fails |
| KF-TFL-04 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-04 fails |
| KF-TFL-05 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-05 fails |
| KF-TFL-06 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-06 fails |
| KF-TFL-07 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-07 fails |
| KF-TFL-08 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-08 fails |
| KF-TFL-09 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-09 fails |
| KF-TFL-10 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-10 fails |
| KF-TFL-11 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-11 fails |
| KF-TFL-12 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-12 fails |
| KF-TFL-13 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-13 fails |
| KF-TFL-14 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-14 fails |
| KF-TFL-15 | Unit test with a wrong expected value | tests/CMakeLists.txt | - | test KF-TFL-15 fails |

### Limits that no test checks: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-TST-01 | The limit of invoice is not tested | src/logic/weakly_tested.cpp | 11 | cxx_gt_to_ge |
| KF-TST-02 | The limit of order is not tested | src/logic/weakly_tested.cpp | 16 | cxx_gt_to_ge |
| KF-TST-03 | The limit of sensor is not tested | src/logic/weakly_tested.cpp | 21 | cxx_gt_to_ge |
| KF-TST-04 | The limit of battery is not tested | src/logic/weakly_tested.cpp | 26 | cxx_gt_to_ge |
| KF-TST-05 | The limit of motor is not tested | src/logic/weakly_tested.cpp | 31 | cxx_gt_to_ge |
| KF-TST-06 | The limit of valve is not tested | src/logic/weakly_tested.cpp | 36 | cxx_gt_to_ge |
| KF-TST-07 | The limit of parcel is not tested | src/logic/weakly_tested.cpp | 41 | cxx_gt_to_ge |
| KF-TST-08 | The limit of ticket is not tested | src/logic/weakly_tested.cpp | 46 | cxx_gt_to_ge |
| KF-TST-09 | The limit of route is not tested | src/logic/weakly_tested.cpp | 51 | cxx_gt_to_ge |
| KF-TST-10 | The limit of meter is not tested | src/logic/weakly_tested.cpp | 56 | cxx_gt_to_ge |
| KF-TST-11 | The limit of boiler is not tested | src/logic/weakly_tested.cpp | 61 | cxx_gt_to_ge |
| KF-TST-12 | The limit of camera is not tested | src/logic/weakly_tested.cpp | 66 | cxx_gt_to_ge |
| KF-TST-13 | The limit of printer is not tested | src/logic/weakly_tested.cpp | 71 | cxx_gt_to_ge |
| KF-TST-14 | The limit of scanner is not tested | src/logic/weakly_tested.cpp | 76 | cxx_gt_to_ge |
| KF-TST-15 | The limit of antenna is not tested | src/logic/weakly_tested.cpp | 81 | cxx_gt_to_ge |
| KF-TST-16 | The limit of payroll is not tested | src/logic/weakly_tested.cpp | 86 | cxx_gt_to_ge |
| KF-TST-17 | The limit of voucher is not tested | src/logic/weakly_tested.cpp | 91 | cxx_gt_to_ge |
| KF-TST-18 | The limit of booking is not tested | src/logic/weakly_tested.cpp | 96 | cxx_gt_to_ge |
| KF-TST-19 | The limit of shelf is not tested | src/logic/weakly_tested.cpp | 101 | cxx_gt_to_ge |
| KF-TST-20 | The limit of crane is not tested | src/logic/weakly_tested.cpp | 106 | cxx_gt_to_ge |
| KF-TST-21 | The limit of pump is not tested | src/logic/weakly_tested.cpp | 111 | cxx_gt_to_ge |
| KF-TST-22 | The limit of turbine is not tested | src/logic/weakly_tested.cpp | 116 | cxx_gt_to_ge |
| KF-TST-23 | The limit of freezer is not tested | src/logic/weakly_tested.cpp | 121 | cxx_gt_to_ge |
| KF-TST-24 | The limit of elevator is not tested | src/logic/weakly_tested.cpp | 126 | cxx_gt_to_ge |
| KF-TST-25 | The limit of conveyor is not tested | src/logic/weakly_tested.cpp | 131 | cxx_gt_to_ge |
| KF-TST-26 | The limit of barrier is not tested | src/logic/weakly_tested.cpp | 136 | cxx_gt_to_ge |
| KF-TST-27 | The limit of locker is not tested | src/logic/weakly_tested.cpp | 141 | cxx_gt_to_ge |
| KF-TST-28 | The limit of beacon is not tested | src/logic/weakly_tested.cpp | 146 | cxx_gt_to_ge |
| KF-TST-29 | The limit of tractor is not tested | src/logic/weakly_tested.cpp | 151 | cxx_gt_to_ge |
| KF-TST-30 | The limit of harbour is not tested | src/logic/weakly_tested.cpp | 156 | cxx_gt_to_ge |

### Changed lines without a test: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-COV-01 | Changed line that no test runs | src/logic/fresh.cpp | 12 | changed line not covered |
| KF-COV-02 | Changed line that no test runs | src/logic/fresh.cpp | 20 | changed line not covered |
| KF-COV-03 | Changed line that no test runs | src/logic/fresh.cpp | 28 | changed line not covered |
| KF-COV-04 | Changed line that no test runs | src/logic/fresh.cpp | 36 | changed line not covered |
| KF-COV-05 | Changed line that no test runs | src/logic/fresh.cpp | 44 | changed line not covered |
| KF-COV-06 | Changed line that no test runs | src/logic/fresh.cpp | 52 | changed line not covered |
| KF-COV-07 | Changed line that no test runs | src/logic/fresh.cpp | 60 | changed line not covered |
| KF-COV-08 | Changed line that no test runs | src/logic/fresh.cpp | 68 | changed line not covered |
| KF-COV-09 | Changed line that no test runs | src/logic/fresh.cpp | 76 | changed line not covered |
| KF-COV-10 | Changed line that no test runs | src/logic/fresh.cpp | 84 | changed line not covered |
| KF-COV-11 | Changed line that no test runs | src/logic/fresh.cpp | 92 | changed line not covered |
| KF-COV-12 | Changed line that no test runs | src/logic/fresh.cpp | 100 | changed line not covered |
| KF-COV-13 | Changed line that no test runs | src/logic/fresh.cpp | 108 | changed line not covered |
| KF-COV-14 | Changed line that no test runs | src/logic/fresh.cpp | 116 | changed line not covered |
| KF-COV-15 | Changed line that no test runs | src/logic/fresh.cpp | 124 | changed line not covered |
| KF-COV-16 | Changed line that no test runs | src/logic/fresh.cpp | 132 | changed line not covered |
| KF-COV-17 | Changed line that no test runs | src/logic/fresh.cpp | 140 | changed line not covered |
| KF-COV-18 | Changed line that no test runs | src/logic/fresh.cpp | 148 | changed line not covered |
| KF-COV-19 | Changed line that no test runs | src/logic/fresh.cpp | 156 | changed line not covered |
| KF-COV-20 | Changed line that no test runs | src/logic/fresh.cpp | 164 | changed line not covered |
| KF-COV-21 | Changed line that no test runs | src/logic/fresh.cpp | 172 | changed line not covered |
| KF-COV-22 | Changed line that no test runs | src/logic/fresh.cpp | 180 | changed line not covered |
| KF-COV-23 | Changed line that no test runs | src/logic/fresh.cpp | 188 | changed line not covered |
| KF-COV-24 | Changed line that no test runs | src/logic/fresh.cpp | 196 | changed line not covered |
| KF-COV-25 | Changed line that no test runs | src/logic/fresh.cpp | 204 | changed line not covered |
| KF-COV-26 | Changed line that no test runs | src/logic/fresh.cpp | 212 | changed line not covered |
| KF-COV-27 | Changed line that no test runs | src/logic/fresh.cpp | 220 | changed line not covered |
| KF-COV-28 | Changed line that no test runs | src/logic/fresh.cpp | 228 | changed line not covered |
| KF-COV-29 | Changed line that no test runs | src/logic/fresh.cpp | 236 | changed line not covered |
| KF-COV-30 | Changed line that no test runs | src/logic/fresh.cpp | 244 | changed line not covered |

### Large stack frames: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-STK-01 | Stack frame of about 2048 bytes | src/planted/large_stack_frames.cpp | 10 | int kf::frame_invoice(int): 2048 bytes |
| KF-STK-02 | Stack frame of about 3072 bytes | src/planted/large_stack_frames.cpp | 19 | int kf::frame_order(int): 3072 bytes |
| KF-STK-03 | Stack frame of about 4096 bytes | src/planted/large_stack_frames.cpp | 28 | int kf::frame_sensor(int): 4096 bytes |
| KF-STK-04 | Stack frame of about 5120 bytes | src/planted/large_stack_frames.cpp | 37 | int kf::frame_battery(int): 5120 bytes |
| KF-STK-05 | Stack frame of about 6144 bytes | src/planted/large_stack_frames.cpp | 46 | int kf::frame_motor(int): 6144 bytes |
| KF-STK-06 | Stack frame of about 7168 bytes | src/planted/large_stack_frames.cpp | 55 | int kf::frame_valve(int): 7168 bytes |
| KF-STK-07 | Stack frame of about 8192 bytes | src/planted/large_stack_frames.cpp | 64 | int kf::frame_parcel(int): 8192 bytes |
| KF-STK-08 | Stack frame of about 9216 bytes | src/planted/large_stack_frames.cpp | 73 | int kf::frame_ticket(int): 9216 bytes |
| KF-STK-09 | Stack frame of about 10240 bytes | src/planted/large_stack_frames.cpp | 82 | int kf::frame_route(int): 10240 bytes |
| KF-STK-10 | Stack frame of about 11264 bytes | src/planted/large_stack_frames.cpp | 91 | int kf::frame_meter(int): 11264 bytes |
| KF-STK-11 | Stack frame of about 12288 bytes | src/planted/large_stack_frames.cpp | 100 | int kf::frame_boiler(int): 12288 bytes |
| KF-STK-12 | Stack frame of about 13312 bytes | src/planted/large_stack_frames.cpp | 109 | int kf::frame_camera(int): 13312 bytes |
| KF-STK-13 | Stack frame of about 14336 bytes | src/planted/large_stack_frames.cpp | 118 | int kf::frame_printer(int): 14336 bytes |
| KF-STK-14 | Stack frame of about 15360 bytes | src/planted/large_stack_frames.cpp | 127 | int kf::frame_scanner(int): 15360 bytes |
| KF-STK-15 | Stack frame of about 16384 bytes | src/planted/large_stack_frames.cpp | 136 | int kf::frame_antenna(int): 16384 bytes |

### Files changed by a bug fix: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-CHG-01 | File was changed by a bug-fix commit | src/logic/history_invoice.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-02 | File was changed by a bug-fix commit | src/logic/history_order.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-03 | File was changed by a bug-fix commit | src/logic/history_sensor.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-04 | File was changed by a bug-fix commit | src/logic/history_battery.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-05 | File was changed by a bug-fix commit | src/logic/history_motor.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-06 | File was changed by a bug-fix commit | src/logic/history_valve.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-07 | File was changed by a bug-fix commit | src/logic/history_parcel.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-08 | File was changed by a bug-fix commit | src/logic/history_ticket.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-09 | File was changed by a bug-fix commit | src/logic/history_route.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-10 | File was changed by a bug-fix commit | src/logic/history_meter.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-11 | File was changed by a bug-fix commit | src/logic/history_boiler.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-12 | File was changed by a bug-fix commit | src/logic/history_camera.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-13 | File was changed by a bug-fix commit | src/logic/history_printer.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-14 | File was changed by a bug-fix commit | src/logic/history_scanner.cpp | - | changed by 1 bug-fix commit |
| KF-CHG-15 | File was changed by a bug-fix commit | src/logic/history_antenna.cpp | - | changed by 1 bug-fix commit |

### Firewall ports open to the internet: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-NET-01 | port 22 (SSH) is open to the whole internet | infra/open_firewall.tf | 6 | CKV_AWS_24 |
| KF-NET-02 | port 3389 (remote desktop) is open to the whole internet | infra/open_firewall.tf | 17 | CKV_AWS_25 |
| KF-NET-03 | port 80 (web) is open to the whole internet | infra/open_firewall.tf | 28 | CKV_AWS_260 |
| KF-NET-04 | port 22 (SSH) is open to the whole internet | infra/open_firewall.tf | 39 | CKV_AWS_24 |
| KF-NET-05 | port 3389 (remote desktop) is open to the whole internet | infra/open_firewall.tf | 50 | CKV_AWS_25 |
| KF-NET-06 | port 80 (web) is open to the whole internet | infra/open_firewall.tf | 61 | CKV_AWS_260 |
| KF-NET-07 | port 22 (SSH) is open to the whole internet | infra/open_firewall.tf | 72 | CKV_AWS_24 |
| KF-NET-08 | port 3389 (remote desktop) is open to the whole internet | infra/open_firewall.tf | 83 | CKV_AWS_25 |
| KF-NET-09 | port 80 (web) is open to the whole internet | infra/open_firewall.tf | 94 | CKV_AWS_260 |
| KF-NET-10 | port 22 (SSH) is open to the whole internet | infra/open_firewall.tf | 105 | CKV_AWS_24 |
| KF-NET-11 | port 3389 (remote desktop) is open to the whole internet | infra/open_firewall.tf | 116 | CKV_AWS_25 |
| KF-NET-12 | port 80 (web) is open to the whole internet | infra/open_firewall.tf | 127 | CKV_AWS_260 |
| KF-NET-13 | port 22 (SSH) is open to the whole internet | infra/open_firewall.tf | 138 | CKV_AWS_24 |
| KF-NET-14 | port 3389 (remote desktop) is open to the whole internet | infra/open_firewall.tf | 149 | CKV_AWS_25 |
| KF-NET-15 | port 80 (web) is open to the whole internet | infra/open_firewall.tf | 160 | CKV_AWS_260 |

### Storage without encryption: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-ENC-01 | the volume is not encrypted | infra/unencrypted_storage.tf | 6 | CKV_AWS_3 |
| KF-ENC-02 | the volume is not encrypted | infra/unencrypted_storage.tf | 20 | CKV_AWS_3 |
| KF-ENC-03 | the volume is not encrypted | infra/unencrypted_storage.tf | 34 | CKV_AWS_3 |
| KF-ENC-04 | the volume is not encrypted | infra/unencrypted_storage.tf | 48 | CKV_AWS_3 |
| KF-ENC-05 | the volume is not encrypted | infra/unencrypted_storage.tf | 62 | CKV_AWS_3 |
| KF-ENC-06 | the volume is not encrypted | infra/unencrypted_storage.tf | 76 | CKV_AWS_3 |
| KF-ENC-07 | the volume is not encrypted | infra/unencrypted_storage.tf | 90 | CKV_AWS_3 |
| KF-ENC-08 | the volume is not encrypted | infra/unencrypted_storage.tf | 104 | CKV_AWS_3 |
| KF-ENC-09 | the volume is not encrypted | infra/unencrypted_storage.tf | 118 | CKV_AWS_3 |
| KF-ENC-10 | the volume is not encrypted | infra/unencrypted_storage.tf | 132 | CKV_AWS_3 |
| KF-ENC-11 | the volume is not encrypted | infra/unencrypted_storage.tf | 146 | CKV_AWS_3 |
| KF-ENC-12 | the volume is not encrypted | infra/unencrypted_storage.tf | 160 | CKV_AWS_3 |
| KF-ENC-13 | the volume is not encrypted | infra/unencrypted_storage.tf | 174 | CKV_AWS_3 |
| KF-ENC-14 | the volume is not encrypted | infra/unencrypted_storage.tf | 188 | CKV_AWS_3 |
| KF-ENC-15 | the volume is not encrypted | infra/unencrypted_storage.tf | 202 | CKV_AWS_3 |

### Storage open to the public: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-PUB-01 | new public ACLs are allowed | infra/public_storage.tf | 6 | CKV_AWS_53 |
| KF-PUB-02 | public bucket policies are allowed | infra/public_storage.tf | 15 | CKV_AWS_54 |
| KF-PUB-03 | public ACLs are not ignored | infra/public_storage.tf | 24 | CKV_AWS_55 |
| KF-PUB-04 | public buckets are not restricted | infra/public_storage.tf | 33 | CKV_AWS_56 |
| KF-PUB-05 | new public ACLs are allowed | infra/public_storage.tf | 42 | CKV_AWS_53 |
| KF-PUB-06 | public bucket policies are allowed | infra/public_storage.tf | 51 | CKV_AWS_54 |
| KF-PUB-07 | public ACLs are not ignored | infra/public_storage.tf | 60 | CKV_AWS_55 |
| KF-PUB-08 | public buckets are not restricted | infra/public_storage.tf | 69 | CKV_AWS_56 |
| KF-PUB-09 | new public ACLs are allowed | infra/public_storage.tf | 78 | CKV_AWS_53 |
| KF-PUB-10 | public bucket policies are allowed | infra/public_storage.tf | 87 | CKV_AWS_54 |
| KF-PUB-11 | public ACLs are not ignored | infra/public_storage.tf | 96 | CKV_AWS_55 |
| KF-PUB-12 | public buckets are not restricted | infra/public_storage.tf | 105 | CKV_AWS_56 |
| KF-PUB-13 | new public ACLs are allowed | infra/public_storage.tf | 114 | CKV_AWS_53 |
| KF-PUB-14 | public bucket policies are allowed | infra/public_storage.tf | 123 | CKV_AWS_54 |
| KF-PUB-15 | public ACLs are not ignored | infra/public_storage.tf | 132 | CKV_AWS_55 |

### Bug fix made in one copy only: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-MPF-01 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 7 | Multi-Point Failure Probability |
| KF-MPF-02 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 24 | Multi-Point Failure Probability |
| KF-MPF-03 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 41 | Multi-Point Failure Probability |
| KF-MPF-04 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 58 | Multi-Point Failure Probability |
| KF-MPF-05 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 75 | Multi-Point Failure Probability |
| KF-MPF-06 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 92 | Multi-Point Failure Probability |
| KF-MPF-07 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 109 | Multi-Point Failure Probability |
| KF-MPF-08 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 126 | Multi-Point Failure Probability |
| KF-MPF-09 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 143 | Multi-Point Failure Probability |
| KF-MPF-10 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 160 | Multi-Point Failure Probability |
| KF-MPF-11 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 177 | Multi-Point Failure Probability |
| KF-MPF-12 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 194 | Multi-Point Failure Probability |
| KF-MPF-13 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 211 | Multi-Point Failure Probability |
| KF-MPF-14 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 228 | Multi-Point Failure Probability |
| KF-MPF-15 | The left copy was fixed, the right copy was not | src/scan_only/one_copy_fixed_left.cpp | 245 | Multi-Point Failure Probability |

### Bug fix made in both copies: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-SYN-01 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 7 | Synchronization Verification |
| KF-SYN-02 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 24 | Synchronization Verification |
| KF-SYN-03 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 41 | Synchronization Verification |
| KF-SYN-04 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 58 | Synchronization Verification |
| KF-SYN-05 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 75 | Synchronization Verification |
| KF-SYN-06 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 92 | Synchronization Verification |
| KF-SYN-07 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 109 | Synchronization Verification |
| KF-SYN-08 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 126 | Synchronization Verification |
| KF-SYN-09 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 143 | Synchronization Verification |
| KF-SYN-10 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 160 | Synchronization Verification |
| KF-SYN-11 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 177 | Synchronization Verification |
| KF-SYN-12 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 194 | Synchronization Verification |
| KF-SYN-13 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 211 | Synchronization Verification |
| KF-SYN-14 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 228 | Synchronization Verification |
| KF-SYN-15 | One commit fixed both copies | src/scan_only/both_copies_fixed_left.cpp | 245 | Synchronization Verification |

### Copied tests: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-TDU-01 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 8 | Test Suite Streamlining |
| KF-TDU-02 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 19 | Test Suite Streamlining |
| KF-TDU-03 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 30 | Test Suite Streamlining |
| KF-TDU-04 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 41 | Test Suite Streamlining |
| KF-TDU-05 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 52 | Test Suite Streamlining |
| KF-TDU-06 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 63 | Test Suite Streamlining |
| KF-TDU-07 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 74 | Test Suite Streamlining |
| KF-TDU-08 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 85 | Test Suite Streamlining |
| KF-TDU-09 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 96 | Test Suite Streamlining |
| KF-TDU-10 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 107 | Test Suite Streamlining |
| KF-TDU-11 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 118 | Test Suite Streamlining |
| KF-TDU-12 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 129 | Test Suite Streamlining |
| KF-TDU-13 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 140 | Test Suite Streamlining |
| KF-TDU-14 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 151 | Test Suite Streamlining |
| KF-TDU-15 | The same test exists in copied_tests_second.cpp | tests/copied/copied_tests_first.cpp | 162 | Test Suite Streamlining |

### Conditions tested one way only: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-CON-01 | The second condition is never false in a test | src/logic/two_conditions.cpp | 9 | Logical Sub-expression Validation |
| KF-CON-02 | The second condition is never false in a test | src/logic/two_conditions.cpp | 14 | Logical Sub-expression Validation |
| KF-CON-03 | The second condition is never false in a test | src/logic/two_conditions.cpp | 19 | Logical Sub-expression Validation |
| KF-CON-04 | The second condition is never false in a test | src/logic/two_conditions.cpp | 24 | Logical Sub-expression Validation |
| KF-CON-05 | The second condition is never false in a test | src/logic/two_conditions.cpp | 29 | Logical Sub-expression Validation |
| KF-CON-06 | The second condition is never false in a test | src/logic/two_conditions.cpp | 34 | Logical Sub-expression Validation |
| KF-CON-07 | The second condition is never false in a test | src/logic/two_conditions.cpp | 39 | Logical Sub-expression Validation |
| KF-CON-08 | The second condition is never false in a test | src/logic/two_conditions.cpp | 44 | Logical Sub-expression Validation |
| KF-CON-09 | The second condition is never false in a test | src/logic/two_conditions.cpp | 49 | Logical Sub-expression Validation |
| KF-CON-10 | The second condition is never false in a test | src/logic/two_conditions.cpp | 54 | Logical Sub-expression Validation |
| KF-CON-11 | The second condition is never false in a test | src/logic/two_conditions.cpp | 59 | Logical Sub-expression Validation |
| KF-CON-12 | The second condition is never false in a test | src/logic/two_conditions.cpp | 64 | Logical Sub-expression Validation |
| KF-CON-13 | The second condition is never false in a test | src/logic/two_conditions.cpp | 69 | Logical Sub-expression Validation |
| KF-CON-14 | The second condition is never false in a test | src/logic/two_conditions.cpp | 74 | Logical Sub-expression Validation |
| KF-CON-15 | The second condition is never false in a test | src/logic/two_conditions.cpp | 79 | Logical Sub-expression Validation |
| KF-CON-16 | The second condition is never false in a test | src/logic/two_conditions.cpp | 84 | Logical Sub-expression Validation |
| KF-CON-17 | The second condition is never false in a test | src/logic/two_conditions.cpp | 89 | Logical Sub-expression Validation |
| KF-CON-18 | The second condition is never false in a test | src/logic/two_conditions.cpp | 94 | Logical Sub-expression Validation |
| KF-CON-19 | The second condition is never false in a test | src/logic/two_conditions.cpp | 99 | Logical Sub-expression Validation |
| KF-CON-20 | The second condition is never false in a test | src/logic/two_conditions.cpp | 104 | Logical Sub-expression Validation |
| KF-CON-21 | The second condition is never false in a test | src/logic/two_conditions.cpp | 109 | Logical Sub-expression Validation |
| KF-CON-22 | The second condition is never false in a test | src/logic/two_conditions.cpp | 114 | Logical Sub-expression Validation |
| KF-CON-23 | The second condition is never false in a test | src/logic/two_conditions.cpp | 119 | Logical Sub-expression Validation |
| KF-CON-24 | The second condition is never false in a test | src/logic/two_conditions.cpp | 124 | Logical Sub-expression Validation |
| KF-CON-25 | The second condition is never false in a test | src/logic/two_conditions.cpp | 129 | Logical Sub-expression Validation |
| KF-CON-26 | The second condition is never false in a test | src/logic/two_conditions.cpp | 134 | Logical Sub-expression Validation |
| KF-CON-27 | The second condition is never false in a test | src/logic/two_conditions.cpp | 139 | Logical Sub-expression Validation |
| KF-CON-28 | The second condition is never false in a test | src/logic/two_conditions.cpp | 144 | Logical Sub-expression Validation |
| KF-CON-29 | The second condition is never false in a test | src/logic/two_conditions.cpp | 149 | Logical Sub-expression Validation |
| KF-CON-30 | The second condition is never false in a test | src/logic/two_conditions.cpp | 154 | Logical Sub-expression Validation |

### Stored values whose use no test reaches: 30

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-DEF-01 | The value is set in a test but never used | src/logic/kept_values.cpp | 9 | All-Defs Coverage % |
| KF-DEF-02 | The value is set in a test but never used | src/logic/kept_values.cpp | 18 | All-Defs Coverage % |
| KF-DEF-03 | The value is set in a test but never used | src/logic/kept_values.cpp | 27 | All-Defs Coverage % |
| KF-DEF-04 | The value is set in a test but never used | src/logic/kept_values.cpp | 36 | All-Defs Coverage % |
| KF-DEF-05 | The value is set in a test but never used | src/logic/kept_values.cpp | 45 | All-Defs Coverage % |
| KF-DEF-06 | The value is set in a test but never used | src/logic/kept_values.cpp | 54 | All-Defs Coverage % |
| KF-DEF-07 | The value is set in a test but never used | src/logic/kept_values.cpp | 63 | All-Defs Coverage % |
| KF-DEF-08 | The value is set in a test but never used | src/logic/kept_values.cpp | 72 | All-Defs Coverage % |
| KF-DEF-09 | The value is set in a test but never used | src/logic/kept_values.cpp | 81 | All-Defs Coverage % |
| KF-DEF-10 | The value is set in a test but never used | src/logic/kept_values.cpp | 90 | All-Defs Coverage % |
| KF-DEF-11 | The value is set in a test but never used | src/logic/kept_values.cpp | 99 | All-Defs Coverage % |
| KF-DEF-12 | The value is set in a test but never used | src/logic/kept_values.cpp | 108 | All-Defs Coverage % |
| KF-DEF-13 | The value is set in a test but never used | src/logic/kept_values.cpp | 117 | All-Defs Coverage % |
| KF-DEF-14 | The value is set in a test but never used | src/logic/kept_values.cpp | 126 | All-Defs Coverage % |
| KF-DEF-15 | The value is set in a test but never used | src/logic/kept_values.cpp | 135 | All-Defs Coverage % |
| KF-DEF-16 | The value is set in a test but never used | src/logic/kept_values.cpp | 144 | All-Defs Coverage % |
| KF-DEF-17 | The value is set in a test but never used | src/logic/kept_values.cpp | 153 | All-Defs Coverage % |
| KF-DEF-18 | The value is set in a test but never used | src/logic/kept_values.cpp | 162 | All-Defs Coverage % |
| KF-DEF-19 | The value is set in a test but never used | src/logic/kept_values.cpp | 171 | All-Defs Coverage % |
| KF-DEF-20 | The value is set in a test but never used | src/logic/kept_values.cpp | 180 | All-Defs Coverage % |
| KF-DEF-21 | The value is set in a test but never used | src/logic/kept_values.cpp | 189 | All-Defs Coverage % |
| KF-DEF-22 | The value is set in a test but never used | src/logic/kept_values.cpp | 198 | All-Defs Coverage % |
| KF-DEF-23 | The value is set in a test but never used | src/logic/kept_values.cpp | 207 | All-Defs Coverage % |
| KF-DEF-24 | The value is set in a test but never used | src/logic/kept_values.cpp | 216 | All-Defs Coverage % |
| KF-DEF-25 | The value is set in a test but never used | src/logic/kept_values.cpp | 225 | All-Defs Coverage % |
| KF-DEF-26 | The value is set in a test but never used | src/logic/kept_values.cpp | 234 | All-Defs Coverage % |
| KF-DEF-27 | The value is set in a test but never used | src/logic/kept_values.cpp | 243 | All-Defs Coverage % |
| KF-DEF-28 | The value is set in a test but never used | src/logic/kept_values.cpp | 252 | All-Defs Coverage % |
| KF-DEF-29 | The value is set in a test but never used | src/logic/kept_values.cpp | 261 | All-Defs Coverage % |
| KF-DEF-30 | The value is set in a test but never used | src/logic/kept_values.cpp | 270 | All-Defs Coverage % |

### Values read before they are set: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-GHO-01 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 7 | Ghost Use Identification |
| KF-GHO-02 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 16 | Ghost Use Identification |
| KF-GHO-03 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 25 | Ghost Use Identification |
| KF-GHO-04 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 34 | Ghost Use Identification |
| KF-GHO-05 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 43 | Ghost Use Identification |
| KF-GHO-06 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 52 | Ghost Use Identification |
| KF-GHO-07 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 61 | Ghost Use Identification |
| KF-GHO-08 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 70 | Ghost Use Identification |
| KF-GHO-09 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 79 | Ghost Use Identification |
| KF-GHO-10 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 88 | Ghost Use Identification |
| KF-GHO-11 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 97 | Ghost Use Identification |
| KF-GHO-12 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 106 | Ghost Use Identification |
| KF-GHO-13 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 115 | Ghost Use Identification |
| KF-GHO-14 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 124 | Ghost Use Identification |
| KF-GHO-15 | The value is read although it may never be set | src/scan_only/unset_values.cpp | 133 | Ghost Use Identification |

### Files changed twice without their test: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-VSU-01 | Two commits changed the file but not its test | src/logic/rate_invoice.cpp | 3 | Validation Suite Updates |
| KF-VSU-02 | Two commits changed the file but not its test | src/logic/rate_order.cpp | 3 | Validation Suite Updates |
| KF-VSU-03 | Two commits changed the file but not its test | src/logic/rate_sensor.cpp | 3 | Validation Suite Updates |
| KF-VSU-04 | Two commits changed the file but not its test | src/logic/rate_battery.cpp | 3 | Validation Suite Updates |
| KF-VSU-05 | Two commits changed the file but not its test | src/logic/rate_motor.cpp | 3 | Validation Suite Updates |
| KF-VSU-06 | Two commits changed the file but not its test | src/logic/rate_valve.cpp | 3 | Validation Suite Updates |
| KF-VSU-07 | Two commits changed the file but not its test | src/logic/rate_parcel.cpp | 3 | Validation Suite Updates |
| KF-VSU-08 | Two commits changed the file but not its test | src/logic/rate_ticket.cpp | 3 | Validation Suite Updates |
| KF-VSU-09 | Two commits changed the file but not its test | src/logic/rate_route.cpp | 3 | Validation Suite Updates |
| KF-VSU-10 | Two commits changed the file but not its test | src/logic/rate_meter.cpp | 3 | Validation Suite Updates |
| KF-VSU-11 | Two commits changed the file but not its test | src/logic/rate_boiler.cpp | 3 | Validation Suite Updates |
| KF-VSU-12 | Two commits changed the file but not its test | src/logic/rate_camera.cpp | 3 | Validation Suite Updates |
| KF-VSU-13 | Two commits changed the file but not its test | src/logic/rate_printer.cpp | 3 | Validation Suite Updates |
| KF-VSU-14 | Two commits changed the file but not its test | src/logic/rate_scanner.cpp | 3 | Validation Suite Updates |
| KF-VSU-15 | Two commits changed the file but not its test | src/logic/rate_antenna.cpp | 3 | Validation Suite Updates |

### Pairs of files that always change together: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-SID-01 | risky_*.cpp of the same name changes with this file | src/logic/rate_invoice.cpp | 3 | Side Effect Mapping |
| KF-SID-02 | risky_*.cpp of the same name changes with this file | src/logic/rate_order.cpp | 3 | Side Effect Mapping |
| KF-SID-03 | risky_*.cpp of the same name changes with this file | src/logic/rate_sensor.cpp | 3 | Side Effect Mapping |
| KF-SID-04 | risky_*.cpp of the same name changes with this file | src/logic/rate_battery.cpp | 3 | Side Effect Mapping |
| KF-SID-05 | risky_*.cpp of the same name changes with this file | src/logic/rate_motor.cpp | 3 | Side Effect Mapping |
| KF-SID-06 | risky_*.cpp of the same name changes with this file | src/logic/rate_valve.cpp | 3 | Side Effect Mapping |
| KF-SID-07 | risky_*.cpp of the same name changes with this file | src/logic/rate_parcel.cpp | 3 | Side Effect Mapping |
| KF-SID-08 | risky_*.cpp of the same name changes with this file | src/logic/rate_ticket.cpp | 3 | Side Effect Mapping |
| KF-SID-09 | risky_*.cpp of the same name changes with this file | src/logic/rate_route.cpp | 3 | Side Effect Mapping |
| KF-SID-10 | risky_*.cpp of the same name changes with this file | src/logic/rate_meter.cpp | 3 | Side Effect Mapping |
| KF-SID-11 | risky_*.cpp of the same name changes with this file | src/logic/rate_boiler.cpp | 3 | Side Effect Mapping |
| KF-SID-12 | risky_*.cpp of the same name changes with this file | src/logic/rate_camera.cpp | 3 | Side Effect Mapping |
| KF-SID-13 | risky_*.cpp of the same name changes with this file | src/logic/rate_printer.cpp | 3 | Side Effect Mapping |
| KF-SID-14 | risky_*.cpp of the same name changes with this file | src/logic/rate_scanner.cpp | 3 | Side Effect Mapping |
| KF-SID-15 | risky_*.cpp of the same name changes with this file | src/logic/rate_antenna.cpp | 3 | Side Effect Mapping |

### Complex files that change often: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-RSK-01 | Hard to read and changed by six commits | src/scan_only/risky/risky_invoice.cpp | 3 | Defect Probability |
| KF-RSK-02 | Hard to read and changed by six commits | src/scan_only/risky/risky_order.cpp | 3 | Defect Probability |
| KF-RSK-03 | Hard to read and changed by six commits | src/scan_only/risky/risky_sensor.cpp | 3 | Defect Probability |
| KF-RSK-04 | Hard to read and changed by six commits | src/scan_only/risky/risky_battery.cpp | 3 | Defect Probability |
| KF-RSK-05 | Hard to read and changed by six commits | src/scan_only/risky/risky_motor.cpp | 3 | Defect Probability |
| KF-RSK-06 | Hard to read and changed by six commits | src/scan_only/risky/risky_valve.cpp | 3 | Defect Probability |
| KF-RSK-07 | Hard to read and changed by six commits | src/scan_only/risky/risky_parcel.cpp | 3 | Defect Probability |
| KF-RSK-08 | Hard to read and changed by six commits | src/scan_only/risky/risky_ticket.cpp | 3 | Defect Probability |
| KF-RSK-09 | Hard to read and changed by six commits | src/scan_only/risky/risky_route.cpp | 3 | Defect Probability |
| KF-RSK-10 | Hard to read and changed by six commits | src/scan_only/risky/risky_meter.cpp | 3 | Defect Probability |
| KF-RSK-11 | Hard to read and changed by six commits | src/scan_only/risky/risky_boiler.cpp | 3 | Defect Probability |
| KF-RSK-12 | Hard to read and changed by six commits | src/scan_only/risky/risky_camera.cpp | 3 | Defect Probability |
| KF-RSK-13 | Hard to read and changed by six commits | src/scan_only/risky/risky_printer.cpp | 3 | Defect Probability |
| KF-RSK-14 | Hard to read and changed by six commits | src/scan_only/risky/risky_scanner.cpp | 3 | Defect Probability |
| KF-RSK-15 | Hard to read and changed by six commits | src/scan_only/risky/risky_antenna.cpp | 3 | Defect Probability |

### Performance-critical files changed in the last 30 days: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-HOT-01 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/invoice.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-02 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/order.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-03 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/sensor.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-04 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/battery.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-05 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/motor.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-06 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/valve.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-07 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/parcel.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-08 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/ticket.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-09 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/route.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-10 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/meter.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-11 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/boiler.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-12 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/camera.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-13 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/printer.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-14 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/scanner.cpp | 3 | Churn Score (Performance Modules) |
| KF-HOT-15 | Performance-critical file, newer than 30 days | src/scan_only/hotpath/antenna.cpp | 3 | Churn Score (Performance Modules) |

### Changed functions that are hard to review: 15

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-RFF-01 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 7 | Reviewer Fatigue Factor |
| KF-RFF-02 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 23 | Reviewer Fatigue Factor |
| KF-RFF-03 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 39 | Reviewer Fatigue Factor |
| KF-RFF-04 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 55 | Reviewer Fatigue Factor |
| KF-RFF-05 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 71 | Reviewer Fatigue Factor |
| KF-RFF-06 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 87 | Reviewer Fatigue Factor |
| KF-RFF-07 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 103 | Reviewer Fatigue Factor |
| KF-RFF-08 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 119 | Reviewer Fatigue Factor |
| KF-RFF-09 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 135 | Reviewer Fatigue Factor |
| KF-RFF-10 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 151 | Reviewer Fatigue Factor |
| KF-RFF-11 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 167 | Reviewer Fatigue Factor |
| KF-RFF-12 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 183 | Reviewer Fatigue Factor |
| KF-RFF-13 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 199 | Reviewer Fatigue Factor |
| KF-RFF-14 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 215 | Reviewer Fatigue Factor |
| KF-RFF-15 | Cognitive complexity 10, changed in the last commit | src/scan_only/review_load.cpp | 231 | Reviewer Fatigue Factor |

### Compliance practices with evidence: 16

| ID | Planted issue | File | Line | Rule |
|---|---|---|---|---|
| KF-REG-01 | Evidence for SSDF practice PO.1.1 | SECURITY.md | 9 | Regulatory Alignment |
| KF-REG-02 | Evidence for SSDF practice RV.1.3 | SECURITY.md | 10 | Regulatory Alignment |
| KF-REG-03 | Evidence for SSDF practice RV.2.2 | SECURITY.md | 11 | Regulatory Alignment |
| KF-REG-04 | Evidence for SSDF practice PW.9.1 | SECURITY.md | 12 | Regulatory Alignment |
| KF-REG-05 | Evidence for SSDF practice PO.1.2 | docs/third-party.md | 7 | Regulatory Alignment |
| KF-REG-06 | Evidence for SSDF practice PO.3.1 | .tool-versions | 3 | Regulatory Alignment |
| KF-REG-07 | Evidence for SSDF practice PO.4.1 | codecov.yml | 3 | Regulatory Alignment |
| KF-REG-08 | Evidence for SSDF practice PW.1.1 | docs/threat-model.md | 7 | Regulatory Alignment |
| KF-REG-09 | Evidence for SSDF practice PW.1.2 | docs/adr/0001-planted-issues.md | 9 | Regulatory Alignment |
| KF-REG-10 | Evidence for SSDF practice PW.2.1 | docs/adr/0001-planted-issues.md | 10 | Regulatory Alignment |
| KF-REG-11 | Evidence for SSDF practice PW.7.1 | docs/CODEOWNERS | 3 | Regulatory Alignment |
| KF-REG-12 | Evidence for SSDF practice PS.1.1 | docs/CODEOWNERS | 3 | Regulatory Alignment |
| KF-REG-13 | Evidence for SSDF practice PW.9.2 | .env.example | 3 | Regulatory Alignment |
| KF-REG-14 | Evidence for SSDF practice PS.2.1 | SHA256SUMS | 3 | Regulatory Alignment |
| KF-REG-15 | Evidence for SSDF practice PS.3.1 | CHANGELOG.md | 7 | Regulatory Alignment |
| KF-REG-16 | Evidence for SSDF practice RV.3.1 | docs/postmortem.md | 7 | Regulatory Alignment |

## New in version 4

These 39 categories are for metrics that no C/C++ run of Testable has given a value so far. So the metrics have no expected value yet. Three tools already report some of these issues ("Also reported by"). "Checked with" says how the evidence was confirmed on 2026-12-31.

| Category | Issue IDs | Planted | Checked with | Also reported by | Metric |
|---|---|---|---|---|---|
| Decisions with untested combinations | KF-CMB-01 to 15 | 15 | the unit tests in tests/more | - | Total Logical Combinatorial Coverage |
| Functions with untested paths | KF-PTH-01 to 15 | 15 | the unit tests in tests/more | - | Path Execution Trace; Full Logic Validation; Gap Identification; Automated Quality Enforcement; Path Coverage % |
| Deep decisions without a test | KF-NST-01 to 15 | 15 | the unit tests in tests/more | - | Deep Logic Probing |
| Loops tested with one number of passes | KF-LOP-01 to 15 | 15 | the unit tests in tests/more | - | Iterative Route Analysis |
| Error handlers without a test | KF-ERR-01 to 15 | 15 | the unit tests in tests/more | - | Error Flow Verification |
| Empty input without a test | KF-NUL-01 to 15 | 15 | the unit tests in tests/more | - | Null and Boundary Flow Analysis |
| Values with two sources, one tested | KF-AMB-01 to 15 | 15 | the unit tests in tests/more | - | Ambiguity Resolution |
| Values between functions, use not tested | KF-IPT-01 to 15 | 15 | the unit tests in tests/more | - | Inter-procedural Tracking |
| Value and use that exclude each other | KF-COR-01 to 15 | 15 | the unit tests in tests/more | - | Path Correlation Mapping |
| Calls that no test runs | KF-CAL-01 to 15 | 15 | the unit tests in tests/more | - | Cross-Component Mapping |
| Functions that no test calls | KF-UNC-01 to 15 | 15 | the unit tests in tests/more | - | Test Case Granularity |
| Functions that nothing calls | KF-UCF-01 to 15 | 15 | the ID in the file | - | Ghost Code Discovery |
| Statements that can never run | KF-URC-01 to 15 | 15 | clang -Wunreachable-code | cppcheck | Unreachable Logic Identification |
| Tests that check nothing | KF-AST-01 to 15 | 15 | the ID in the file | - | Surface-Level Correctness |
| Entry points with unchecked input | KF-ENT-01 to 15 | 15 | semgrep rules on the source text | - | Entry Point Sanitization |
| Secrets that reach a log | KF-SEN-01 to 15 | 15 | semgrep rules on the source text | - | Sensitive Information Tracking |
| Sensitive operations without a permission check | KF-ACL-01 to 15 | 15 | semgrep rules on the source text | - | Access Control Verification |
| Addresses open to everybody | KF-SUR-01 to 15 | 15 | semgrep rules on the source text | - | Exploit Surface Identification |
| Security events without a log entry | KF-EVT-01 to 15 | 15 | a pattern search of the source text | - | Audit Trail Verification |
| Private lists that other code can change | KF-MUT-01 to 15 | 15 | a pattern search of the source text | - | Data Integrity Audit |
| Loops inside loops | KF-NLP-01 to 15 | 15 | a pattern search of the source text | - | Nested Loop Depth Count |
| One database query per item | KF-NPO-01 to 15 | 15 | semgrep rules on the source text | - | N+1 Query Anti-Pattern Count |
| Large memory blocks requested in a loop | KF-ALC-01 to 15 | 15 | a pattern search of the source text | - | Large Allocation in Loop Count |
| Shared values without a lock | KF-RAC-01 to 15 | 15 | ThreadSanitizer | - | Race Condition Risk Count |
| Names that break the naming rule | KF-NAM-01 to 15 | 15 | clang-tidy | - | Semantic Consistency Score |
| Warnings marked as false alarms | KF-SUP-01 to 15 | 15 | the ID in the file | - | Accuracy Tuning |
| Code that breaks a rule of this project | KF-PRJ-01 to 15 | 15 | semgrep rules on the source text | - | Project-Specific Enforcement |
| Code that makes the build slow | KF-BLD-01 to 15 | 15 | build time with and without this file | - | Build Duration (seconds) |
| Files that include each other in a circle | KF-CIR-01 to 15 | 15 | clang-tidy | - | Circular Dependency Count |
| Lint settings that are not valid | KF-ENV-01 to 15 | 15 | clang-tidy --verify-config | - | Environment Standardization |
| Lint jobs that cannot stop a change | KF-GAT-01 to 15 | 15 | the setting in the file | - | Automated Gatekeeping |
| Commit checks that never block | KF-PRE-01 to 15 | 15 | the setting in the file | - | Pre-Commit Block Rate |
| Old libraries with a known weakness | KF-OLD-01 to 15 | 15 | the public CVE records | - | Supply Chain Security; Known CVE Count; Mitigation Effort Ranking; Version Lag Assessment; Trust Integrity Verification |
| Libraries that nobody maintains | KF-ARC-01 to 15 | 15 | the archived mark on GitHub | - | Community Vitality Tracking |
| Packages that nobody chose | KF-HID-01 to 15 | 15 | the ID in the file | - | Hidden Relationship Mapping |
| Libraries without update alerts | KF-ALR-01 to 15 | 15 | the ID in the file | - | Real-Time Alerting |
| Accounts with too many rights | KF-ADM-01 to 15 | 15 | the ID in the file | - | Overprivileged Account Count |
| Branches without a review | KF-RVW-01 to 15 | 15 | the ID in the file | checkov, tfsec | Unreviewed Change Count |
| Commits without a recorded analysis result | KF-AUD-01 to 15 | 15 | the check list of each commit on GitHub | - | Quality Audit Trail |
| **Total** | | **585** | | | |

### Decisions with untested combinations: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-CMB-01 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 10 |
| KF-CMB-02 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 15 |
| KF-CMB-03 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 20 |
| KF-CMB-04 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 25 |
| KF-CMB-05 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 30 |
| KF-CMB-06 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 35 |
| KF-CMB-07 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 40 |
| KF-CMB-08 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 45 |
| KF-CMB-09 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 50 |
| KF-CMB-10 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 55 |
| KF-CMB-11 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 60 |
| KF-CMB-12 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 65 |
| KF-CMB-13 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 70 |
| KF-CMB-14 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 75 |
| KF-CMB-15 | Only 2 of the 8 combinations of this decision are tested | src/more/logic/combinations.cpp | 80 |

### Functions with untested paths: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-PTH-01 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 10 |
| KF-PTH-02 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 22 |
| KF-PTH-03 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 34 |
| KF-PTH-04 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 46 |
| KF-PTH-05 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 58 |
| KF-PTH-06 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 70 |
| KF-PTH-07 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 82 |
| KF-PTH-08 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 94 |
| KF-PTH-09 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 106 |
| KF-PTH-10 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 118 |
| KF-PTH-11 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 130 |
| KF-PTH-12 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 142 |
| KF-PTH-13 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 154 |
| KF-PTH-14 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 166 |
| KF-PTH-15 | 2 of the 4 paths are never tested | src/more/logic/paths.cpp | 178 |

### Deep decisions without a test: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-NST-01 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 10 |
| KF-NST-02 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 24 |
| KF-NST-03 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 38 |
| KF-NST-04 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 52 |
| KF-NST-05 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 66 |
| KF-NST-06 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 80 |
| KF-NST-07 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 94 |
| KF-NST-08 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 108 |
| KF-NST-09 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 122 |
| KF-NST-10 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 136 |
| KF-NST-11 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 150 |
| KF-NST-12 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 164 |
| KF-NST-13 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 178 |
| KF-NST-14 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 192 |
| KF-NST-15 | The third level of these nested decisions is never tested | src/more/logic/deep_decisions.cpp | 206 |

### Loops tested with one number of passes: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-LOP-01 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 10 |
| KF-LOP-02 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 19 |
| KF-LOP-03 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 28 |
| KF-LOP-04 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 37 |
| KF-LOP-05 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 46 |
| KF-LOP-06 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 55 |
| KF-LOP-07 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 64 |
| KF-LOP-08 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 73 |
| KF-LOP-09 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 82 |
| KF-LOP-10 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 91 |
| KF-LOP-11 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 100 |
| KF-LOP-12 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 109 |
| KF-LOP-13 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 118 |
| KF-LOP-14 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 127 |
| KF-LOP-15 | The loop is tested with 2 passes only, never with 0 or 1 | src/more/logic/loops.cpp | 136 |

### Error handlers without a test: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-ERR-01 | No test enters this error handler | src/more/logic/error_handlers.cpp | 11 |
| KF-ERR-02 | No test enters this error handler | src/more/logic/error_handlers.cpp | 20 |
| KF-ERR-03 | No test enters this error handler | src/more/logic/error_handlers.cpp | 29 |
| KF-ERR-04 | No test enters this error handler | src/more/logic/error_handlers.cpp | 38 |
| KF-ERR-05 | No test enters this error handler | src/more/logic/error_handlers.cpp | 47 |
| KF-ERR-06 | No test enters this error handler | src/more/logic/error_handlers.cpp | 56 |
| KF-ERR-07 | No test enters this error handler | src/more/logic/error_handlers.cpp | 65 |
| KF-ERR-08 | No test enters this error handler | src/more/logic/error_handlers.cpp | 74 |
| KF-ERR-09 | No test enters this error handler | src/more/logic/error_handlers.cpp | 83 |
| KF-ERR-10 | No test enters this error handler | src/more/logic/error_handlers.cpp | 92 |
| KF-ERR-11 | No test enters this error handler | src/more/logic/error_handlers.cpp | 101 |
| KF-ERR-12 | No test enters this error handler | src/more/logic/error_handlers.cpp | 110 |
| KF-ERR-13 | No test enters this error handler | src/more/logic/error_handlers.cpp | 119 |
| KF-ERR-14 | No test enters this error handler | src/more/logic/error_handlers.cpp | 128 |
| KF-ERR-15 | No test enters this error handler | src/more/logic/error_handlers.cpp | 137 |

### Empty input without a test: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-NUL-01 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 10 |
| KF-NUL-02 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 18 |
| KF-NUL-03 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 26 |
| KF-NUL-04 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 34 |
| KF-NUL-05 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 42 |
| KF-NUL-06 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 50 |
| KF-NUL-07 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 58 |
| KF-NUL-08 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 66 |
| KF-NUL-09 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 74 |
| KF-NUL-10 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 82 |
| KF-NUL-11 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 90 |
| KF-NUL-12 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 98 |
| KF-NUL-13 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 106 |
| KF-NUL-14 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 114 |
| KF-NUL-15 | No test passes a null pointer or a count of 0 | src/more/logic/empty_input.cpp | 122 |

### Values with two sources, one tested: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-AMB-01 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 10 |
| KF-AMB-02 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 19 |
| KF-AMB-03 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 28 |
| KF-AMB-04 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 37 |
| KF-AMB-05 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 46 |
| KF-AMB-06 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 55 |
| KF-AMB-07 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 64 |
| KF-AMB-08 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 73 |
| KF-AMB-09 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 82 |
| KF-AMB-10 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 91 |
| KF-AMB-11 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 100 |
| KF-AMB-12 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 109 |
| KF-AMB-13 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 118 |
| KF-AMB-14 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 127 |
| KF-AMB-15 | The value has two sources and only one is tested | src/more/logic/two_sources.cpp | 136 |

### Values between functions, use not tested: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-IPT-01 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 10 |
| KF-IPT-02 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 22 |
| KF-IPT-03 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 34 |
| KF-IPT-04 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 46 |
| KF-IPT-05 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 58 |
| KF-IPT-06 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 70 |
| KF-IPT-07 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 82 |
| KF-IPT-08 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 94 |
| KF-IPT-09 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 106 |
| KF-IPT-10 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 118 |
| KF-IPT-11 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 130 |
| KF-IPT-12 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 142 |
| KF-IPT-13 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 154 |
| KF-IPT-14 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 166 |
| KF-IPT-15 | The value comes from another function and no test reaches its use | src/more/logic/between_functions.cpp | 178 |

### Value and use that exclude each other: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-COR-01 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 11 |
| KF-COR-02 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 24 |
| KF-COR-03 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 37 |
| KF-COR-04 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 50 |
| KF-COR-05 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 63 |
| KF-COR-06 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 76 |
| KF-COR-07 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 89 |
| KF-COR-08 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 102 |
| KF-COR-09 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 115 |
| KF-COR-10 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 128 |
| KF-COR-11 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 141 |
| KF-COR-12 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 154 |
| KF-COR-13 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 167 |
| KF-COR-14 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 180 |
| KF-COR-15 | The value is set above one limit and used below a lower one, so the pair is impossible | src/more/logic/excluded_pairs.cpp | 193 |

### Calls that no test runs: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-CAL-01 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 10 |
| KF-CAL-02 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 18 |
| KF-CAL-03 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 26 |
| KF-CAL-04 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 34 |
| KF-CAL-05 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 42 |
| KF-CAL-06 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 50 |
| KF-CAL-07 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 58 |
| KF-CAL-08 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 66 |
| KF-CAL-09 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 74 |
| KF-CAL-10 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 82 |
| KF-CAL-11 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 90 |
| KF-CAL-12 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 98 |
| KF-CAL-13 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 106 |
| KF-CAL-14 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 114 |
| KF-CAL-15 | No test runs this call to another function | src/more/logic/untested_calls.cpp | 122 |

### Functions that no test calls: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-UNC-01 | No test calls this function | src/more/logic/untested_functions.cpp | 10 |
| KF-UNC-02 | No test calls this function | src/more/logic/untested_functions.cpp | 15 |
| KF-UNC-03 | No test calls this function | src/more/logic/untested_functions.cpp | 20 |
| KF-UNC-04 | No test calls this function | src/more/logic/untested_functions.cpp | 25 |
| KF-UNC-05 | No test calls this function | src/more/logic/untested_functions.cpp | 30 |
| KF-UNC-06 | No test calls this function | src/more/logic/untested_functions.cpp | 35 |
| KF-UNC-07 | No test calls this function | src/more/logic/untested_functions.cpp | 40 |
| KF-UNC-08 | No test calls this function | src/more/logic/untested_functions.cpp | 45 |
| KF-UNC-09 | No test calls this function | src/more/logic/untested_functions.cpp | 50 |
| KF-UNC-10 | No test calls this function | src/more/logic/untested_functions.cpp | 55 |
| KF-UNC-11 | No test calls this function | src/more/logic/untested_functions.cpp | 60 |
| KF-UNC-12 | No test calls this function | src/more/logic/untested_functions.cpp | 65 |
| KF-UNC-13 | No test calls this function | src/more/logic/untested_functions.cpp | 70 |
| KF-UNC-14 | No test calls this function | src/more/logic/untested_functions.cpp | 75 |
| KF-UNC-15 | No test calls this function | src/more/logic/untested_functions.cpp | 80 |

### Functions that nothing calls: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-UCF-01 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 10 |
| KF-UCF-02 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 15 |
| KF-UCF-03 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 20 |
| KF-UCF-04 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 25 |
| KF-UCF-05 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 30 |
| KF-UCF-06 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 35 |
| KF-UCF-07 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 40 |
| KF-UCF-08 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 45 |
| KF-UCF-09 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 50 |
| KF-UCF-10 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 55 |
| KF-UCF-11 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 60 |
| KF-UCF-12 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 65 |
| KF-UCF-13 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 70 |
| KF-UCF-14 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 75 |
| KF-UCF-15 | Nothing in the project calls this function | src/more/logic/uncalled_functions.cpp | 80 |

### Statements that can never run: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-URC-01 | The statement after the return can never run | src/more/logic/unreachable.cpp | 10 |
| KF-URC-02 | The statement after the return can never run | src/more/logic/unreachable.cpp | 16 |
| KF-URC-03 | The statement after the return can never run | src/more/logic/unreachable.cpp | 22 |
| KF-URC-04 | The statement after the return can never run | src/more/logic/unreachable.cpp | 28 |
| KF-URC-05 | The statement after the return can never run | src/more/logic/unreachable.cpp | 34 |
| KF-URC-06 | The statement after the return can never run | src/more/logic/unreachable.cpp | 40 |
| KF-URC-07 | The statement after the return can never run | src/more/logic/unreachable.cpp | 46 |
| KF-URC-08 | The statement after the return can never run | src/more/logic/unreachable.cpp | 52 |
| KF-URC-09 | The statement after the return can never run | src/more/logic/unreachable.cpp | 58 |
| KF-URC-10 | The statement after the return can never run | src/more/logic/unreachable.cpp | 64 |
| KF-URC-11 | The statement after the return can never run | src/more/logic/unreachable.cpp | 70 |
| KF-URC-12 | The statement after the return can never run | src/more/logic/unreachable.cpp | 76 |
| KF-URC-13 | The statement after the return can never run | src/more/logic/unreachable.cpp | 82 |
| KF-URC-14 | The statement after the return can never run | src/more/logic/unreachable.cpp | 88 |
| KF-URC-15 | The statement after the return can never run | src/more/logic/unreachable.cpp | 94 |

### Tests that check nothing: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-AST-01 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 11 |
| KF-AST-02 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 16 |
| KF-AST-03 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 21 |
| KF-AST-04 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 26 |
| KF-AST-05 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 31 |
| KF-AST-06 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 36 |
| KF-AST-07 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 41 |
| KF-AST-08 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 46 |
| KF-AST-09 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 51 |
| KF-AST-10 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 56 |
| KF-AST-11 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 61 |
| KF-AST-12 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 66 |
| KF-AST-13 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 71 |
| KF-AST-14 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 76 |
| KF-AST-15 | This test checks nothing, so it cannot fail | tests/more/test_more.cpp | 81 |

### Entry points with unchecked input: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-ENT-01 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 10 |
| KF-ENT-02 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 15 |
| KF-ENT-03 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 20 |
| KF-ENT-04 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 25 |
| KF-ENT-05 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 30 |
| KF-ENT-06 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 35 |
| KF-ENT-07 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 40 |
| KF-ENT-08 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 45 |
| KF-ENT-09 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 50 |
| KF-ENT-10 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 55 |
| KF-ENT-11 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 60 |
| KF-ENT-12 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 65 |
| KF-ENT-13 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 70 |
| KF-ENT-14 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 75 |
| KF-ENT-15 | Request text goes into a database statement without a check | src/more/scan/entry_points.cpp | 80 |

### Secrets that reach a log: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-SEN-01 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 11 |
| KF-SEN-02 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 16 |
| KF-SEN-03 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 21 |
| KF-SEN-04 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 26 |
| KF-SEN-05 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 31 |
| KF-SEN-06 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 36 |
| KF-SEN-07 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 41 |
| KF-SEN-08 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 46 |
| KF-SEN-09 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 51 |
| KF-SEN-10 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 56 |
| KF-SEN-11 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 61 |
| KF-SEN-12 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 66 |
| KF-SEN-13 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 71 |
| KF-SEN-14 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 76 |
| KF-SEN-15 | A secret value is written to the log | src/more/scan/secret_to_log.cpp | 81 |

### Sensitive operations without a permission check: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-ACL-01 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 10 |
| KF-ACL-02 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 15 |
| KF-ACL-03 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 20 |
| KF-ACL-04 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 25 |
| KF-ACL-05 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 30 |
| KF-ACL-06 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 35 |
| KF-ACL-07 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 40 |
| KF-ACL-08 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 45 |
| KF-ACL-09 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 50 |
| KF-ACL-10 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 55 |
| KF-ACL-11 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 60 |
| KF-ACL-12 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 65 |
| KF-ACL-13 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 70 |
| KF-ACL-14 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 75 |
| KF-ACL-15 | Records are deleted without a check of the user | src/more/scan/no_permission_check.cpp | 80 |

### Addresses open to everybody: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-SUR-01 | This address is open without a login | src/more/scan/open_addresses.cpp | 10 |
| KF-SUR-02 | This address is open without a login | src/more/scan/open_addresses.cpp | 18 |
| KF-SUR-03 | This address is open without a login | src/more/scan/open_addresses.cpp | 26 |
| KF-SUR-04 | This address is open without a login | src/more/scan/open_addresses.cpp | 34 |
| KF-SUR-05 | This address is open without a login | src/more/scan/open_addresses.cpp | 42 |
| KF-SUR-06 | This address is open without a login | src/more/scan/open_addresses.cpp | 50 |
| KF-SUR-07 | This address is open without a login | src/more/scan/open_addresses.cpp | 58 |
| KF-SUR-08 | This address is open without a login | src/more/scan/open_addresses.cpp | 66 |
| KF-SUR-09 | This address is open without a login | src/more/scan/open_addresses.cpp | 74 |
| KF-SUR-10 | This address is open without a login | src/more/scan/open_addresses.cpp | 82 |
| KF-SUR-11 | This address is open without a login | src/more/scan/open_addresses.cpp | 90 |
| KF-SUR-12 | This address is open without a login | src/more/scan/open_addresses.cpp | 98 |
| KF-SUR-13 | This address is open without a login | src/more/scan/open_addresses.cpp | 106 |
| KF-SUR-14 | This address is open without a login | src/more/scan/open_addresses.cpp | 114 |
| KF-SUR-15 | This address is open without a login | src/more/scan/open_addresses.cpp | 122 |

### Security events without a log entry: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-EVT-01 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 10 |
| KF-EVT-02 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 15 |
| KF-EVT-03 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 20 |
| KF-EVT-04 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 25 |
| KF-EVT-05 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 30 |
| KF-EVT-06 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 35 |
| KF-EVT-07 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 40 |
| KF-EVT-08 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 45 |
| KF-EVT-09 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 50 |
| KF-EVT-10 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 55 |
| KF-EVT-11 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 60 |
| KF-EVT-12 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 65 |
| KF-EVT-13 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 70 |
| KF-EVT-14 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 75 |
| KF-EVT-15 | A refused login leaves no log entry | src/more/scan/silent_security_events.cpp | 80 |

### Private lists that other code can change: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-MUT-01 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 10 |
| KF-MUT-02 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 19 |
| KF-MUT-03 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 28 |
| KF-MUT-04 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 37 |
| KF-MUT-05 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 46 |
| KF-MUT-06 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 55 |
| KF-MUT-07 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 64 |
| KF-MUT-08 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 73 |
| KF-MUT-09 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 82 |
| KF-MUT-10 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 91 |
| KF-MUT-11 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 100 |
| KF-MUT-12 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 109 |
| KF-MUT-13 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 118 |
| KF-MUT-14 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 127 |
| KF-MUT-15 | The function gives out a private list that the caller can change | src/more/scan/shared_internals.cpp | 136 |

### Loops inside loops: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-NLP-01 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 9 |
| KF-NLP-02 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 20 |
| KF-NLP-03 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 31 |
| KF-NLP-04 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 42 |
| KF-NLP-05 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 53 |
| KF-NLP-06 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 64 |
| KF-NLP-07 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 75 |
| KF-NLP-08 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 86 |
| KF-NLP-09 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 97 |
| KF-NLP-10 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 108 |
| KF-NLP-11 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 119 |
| KF-NLP-12 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 130 |
| KF-NLP-13 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 141 |
| KF-NLP-14 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 152 |
| KF-NLP-15 | A loop runs inside another loop | src/more/scan/nested_loops.cpp | 163 |

### One database query per item: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-NPO-01 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 10 |
| KF-NPO-02 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 20 |
| KF-NPO-03 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 30 |
| KF-NPO-04 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 40 |
| KF-NPO-05 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 50 |
| KF-NPO-06 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 60 |
| KF-NPO-07 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 70 |
| KF-NPO-08 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 80 |
| KF-NPO-09 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 90 |
| KF-NPO-10 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 100 |
| KF-NPO-11 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 110 |
| KF-NPO-12 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 120 |
| KF-NPO-13 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 130 |
| KF-NPO-14 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 140 |
| KF-NPO-15 | The loop sends one query for each item | src/more/scan/query_per_item.cpp | 150 |

### Large memory blocks requested in a loop: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-ALC-01 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 11 |
| KF-ALC-02 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 21 |
| KF-ALC-03 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 31 |
| KF-ALC-04 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 41 |
| KF-ALC-05 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 51 |
| KF-ALC-06 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 61 |
| KF-ALC-07 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 71 |
| KF-ALC-08 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 81 |
| KF-ALC-09 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 91 |
| KF-ALC-10 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 101 |
| KF-ALC-11 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 111 |
| KF-ALC-12 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 121 |
| KF-ALC-13 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 131 |
| KF-ALC-14 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 141 |
| KF-ALC-15 | Each pass of the loop requests a new large block | src/more/scan/allocation_in_loop.cpp | 151 |

### Shared values without a lock: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-RAC-01 | Two threads change the same value without a lock | src/more/scan/races.cpp | 26 |
| KF-RAC-02 | Two threads change the same value without a lock | src/more/scan/races.cpp | 35 |
| KF-RAC-03 | Two threads change the same value without a lock | src/more/scan/races.cpp | 44 |
| KF-RAC-04 | Two threads change the same value without a lock | src/more/scan/races.cpp | 53 |
| KF-RAC-05 | Two threads change the same value without a lock | src/more/scan/races.cpp | 62 |
| KF-RAC-06 | Two threads change the same value without a lock | src/more/scan/races.cpp | 71 |
| KF-RAC-07 | Two threads change the same value without a lock | src/more/scan/races.cpp | 80 |
| KF-RAC-08 | Two threads change the same value without a lock | src/more/scan/races.cpp | 89 |
| KF-RAC-09 | Two threads change the same value without a lock | src/more/scan/races.cpp | 98 |
| KF-RAC-10 | Two threads change the same value without a lock | src/more/scan/races.cpp | 107 |
| KF-RAC-11 | Two threads change the same value without a lock | src/more/scan/races.cpp | 116 |
| KF-RAC-12 | Two threads change the same value without a lock | src/more/scan/races.cpp | 125 |
| KF-RAC-13 | Two threads change the same value without a lock | src/more/scan/races.cpp | 134 |
| KF-RAC-14 | Two threads change the same value without a lock | src/more/scan/races.cpp | 143 |
| KF-RAC-15 | Two threads change the same value without a lock | src/more/scan/races.cpp | 152 |

### Names that break the naming rule: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-NAM-01 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 9 |
| KF-NAM-02 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 14 |
| KF-NAM-03 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 19 |
| KF-NAM-04 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 24 |
| KF-NAM-05 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 29 |
| KF-NAM-06 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 34 |
| KF-NAM-07 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 39 |
| KF-NAM-08 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 44 |
| KF-NAM-09 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 49 |
| KF-NAM-10 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 54 |
| KF-NAM-11 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 59 |
| KF-NAM-12 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 64 |
| KF-NAM-13 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 69 |
| KF-NAM-14 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 74 |
| KF-NAM-15 | The function name breaks the rule lower_case (config/lint/.clang-tidy) | src/more/scan/names.cpp | 79 |

### Warnings marked as false alarms: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-SUP-01 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 9 |
| KF-SUP-02 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 14 |
| KF-SUP-03 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 19 |
| KF-SUP-04 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 24 |
| KF-SUP-05 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 29 |
| KF-SUP-06 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 34 |
| KF-SUP-07 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 39 |
| KF-SUP-08 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 44 |
| KF-SUP-09 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 49 |
| KF-SUP-10 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 54 |
| KF-SUP-11 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 59 |
| KF-SUP-12 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 64 |
| KF-SUP-13 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 69 |
| KF-SUP-14 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 74 |
| KF-SUP-15 | A warning is switched off without a reason | src/more/scan/false_alarms.cpp | 79 |

### Code that breaks a rule of this project: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-PRJ-01 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 10 |
| KF-PRJ-02 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 15 |
| KF-PRJ-03 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 20 |
| KF-PRJ-04 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 25 |
| KF-PRJ-05 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 30 |
| KF-PRJ-06 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 35 |
| KF-PRJ-07 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 40 |
| KF-PRJ-08 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 45 |
| KF-PRJ-09 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 50 |
| KF-PRJ-10 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 55 |
| KF-PRJ-11 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 60 |
| KF-PRJ-12 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 65 |
| KF-PRJ-13 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 70 |
| KF-PRJ-14 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 75 |
| KF-PRJ-15 | The project rule forbids a direct call to raw_send (config/lint/project_rules.yml) | src/more/scan/project_rule.cpp | 80 |

### Code that makes the build slow: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-BLD-01 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 17 |
| KF-BLD-02 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 20 |
| KF-BLD-03 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 23 |
| KF-BLD-04 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 26 |
| KF-BLD-05 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 29 |
| KF-BLD-06 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 32 |
| KF-BLD-07 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 35 |
| KF-BLD-08 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 38 |
| KF-BLD-09 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 41 |
| KF-BLD-10 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 44 |
| KF-BLD-11 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 47 |
| KF-BLD-12 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 50 |
| KF-BLD-13 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 53 |
| KF-BLD-14 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 56 |
| KF-BLD-15 | The compiler must run this long calculation during the build | src/more/build/slow_build.cpp | 59 |

### Files that include each other in a circle: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-CIR-01 | Two files include each other | include/kf/more/circle/invoice_head.hpp | 3 |
| KF-CIR-02 | Two files include each other | include/kf/more/circle/order_head.hpp | 3 |
| KF-CIR-03 | Two files include each other | include/kf/more/circle/sensor_head.hpp | 3 |
| KF-CIR-04 | Two files include each other | include/kf/more/circle/battery_head.hpp | 3 |
| KF-CIR-05 | Two files include each other | include/kf/more/circle/motor_head.hpp | 3 |
| KF-CIR-06 | Two files include each other | include/kf/more/circle/valve_head.hpp | 3 |
| KF-CIR-07 | Two files include each other | include/kf/more/circle/parcel_head.hpp | 3 |
| KF-CIR-08 | Two files include each other | include/kf/more/circle/ticket_head.hpp | 3 |
| KF-CIR-09 | Two files include each other | include/kf/more/circle/route_head.hpp | 3 |
| KF-CIR-10 | Two files include each other | include/kf/more/circle/meter_head.hpp | 3 |
| KF-CIR-11 | Two files include each other | include/kf/more/circle/boiler_head.hpp | 3 |
| KF-CIR-12 | Two files include each other | include/kf/more/circle/camera_head.hpp | 3 |
| KF-CIR-13 | Two files include each other | include/kf/more/circle/printer_head.hpp | 3 |
| KF-CIR-14 | Two files include each other | include/kf/more/circle/scanner_head.hpp | 3 |
| KF-CIR-15 | Two files include each other | include/kf/more/circle/antenna_head.hpp | 3 |

### Lint settings that are not valid: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-ENV-01 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 8 |
| KF-ENV-02 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 10 |
| KF-ENV-03 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 12 |
| KF-ENV-04 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 14 |
| KF-ENV-05 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 16 |
| KF-ENV-06 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 18 |
| KF-ENV-07 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 20 |
| KF-ENV-08 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 22 |
| KF-ENV-09 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 24 |
| KF-ENV-10 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 26 |
| KF-ENV-11 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 28 |
| KF-ENV-12 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 30 |
| KF-ENV-13 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 32 |
| KF-ENV-14 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 34 |
| KF-ENV-15 | Clang-tidy does not know this setting | config/lint/.clang-tidy | 36 |

### Lint jobs that cannot stop a change: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-GAT-01 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 5 |
| KF-GAT-02 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 12 |
| KF-GAT-03 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 19 |
| KF-GAT-04 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 26 |
| KF-GAT-05 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 33 |
| KF-GAT-06 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 40 |
| KF-GAT-07 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 47 |
| KF-GAT-08 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 54 |
| KF-GAT-09 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 61 |
| KF-GAT-10 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 68 |
| KF-GAT-11 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 75 |
| KF-GAT-12 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 82 |
| KF-GAT-13 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 89 |
| KF-GAT-14 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 96 |
| KF-GAT-15 | The lint job may fail and the pipeline still passes | .gitlab-ci.yml | 103 |

### Commit checks that never block: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-PRE-01 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 8 |
| KF-PRE-02 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 14 |
| KF-PRE-03 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 20 |
| KF-PRE-04 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 26 |
| KF-PRE-05 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 32 |
| KF-PRE-06 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 38 |
| KF-PRE-07 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 44 |
| KF-PRE-08 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 50 |
| KF-PRE-09 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 56 |
| KF-PRE-10 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 62 |
| KF-PRE-11 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 68 |
| KF-PRE-12 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 74 |
| KF-PRE-13 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 80 |
| KF-PRE-14 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 86 |
| KF-PRE-15 | This check runs only by hand, so it never blocks a commit | .pre-commit-config.yaml | 92 |

### Old libraries with a known weakness: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-OLD-01 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 6 |
| KF-OLD-02 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 8 |
| KF-OLD-03 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 10 |
| KF-OLD-04 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 12 |
| KF-OLD-05 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 14 |
| KF-OLD-06 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 16 |
| KF-OLD-07 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 18 |
| KF-OLD-08 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 20 |
| KF-OLD-09 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 22 |
| KF-OLD-10 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 24 |
| KF-OLD-11 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 26 |
| KF-OLD-12 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 28 |
| KF-OLD-13 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 30 |
| KF-OLD-14 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 32 |
| KF-OLD-15 | Old version with a known weakness and no checksum | third_party/old_packages.txt | 34 |

### Libraries that nobody maintains: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-ARC-01 | The project is archived | third_party/stopped_projects.txt | 5 |
| KF-ARC-02 | The project is archived | third_party/stopped_projects.txt | 7 |
| KF-ARC-03 | The project is archived | third_party/stopped_projects.txt | 9 |
| KF-ARC-04 | The project is archived | third_party/stopped_projects.txt | 11 |
| KF-ARC-05 | The project is archived | third_party/stopped_projects.txt | 13 |
| KF-ARC-06 | The project is archived | third_party/stopped_projects.txt | 15 |
| KF-ARC-07 | The project is archived | third_party/stopped_projects.txt | 17 |
| KF-ARC-08 | The project is archived | third_party/stopped_projects.txt | 19 |
| KF-ARC-09 | The project is archived | third_party/stopped_projects.txt | 21 |
| KF-ARC-10 | The project is archived | third_party/stopped_projects.txt | 23 |
| KF-ARC-11 | The project is archived | third_party/stopped_projects.txt | 25 |
| KF-ARC-12 | The project is archived | third_party/stopped_projects.txt | 27 |
| KF-ARC-13 | The project is archived | third_party/stopped_projects.txt | 29 |
| KF-ARC-14 | The project is archived | third_party/stopped_projects.txt | 31 |
| KF-ARC-15 | The project is archived | third_party/stopped_projects.txt | 33 |

### Packages that nobody chose: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-HID-01 | Package that only another package asks for | third_party/hidden_packages.txt | 6 |
| KF-HID-02 | Package that only another package asks for | third_party/hidden_packages.txt | 8 |
| KF-HID-03 | Package that only another package asks for | third_party/hidden_packages.txt | 10 |
| KF-HID-04 | Package that only another package asks for | third_party/hidden_packages.txt | 12 |
| KF-HID-05 | Package that only another package asks for | third_party/hidden_packages.txt | 14 |
| KF-HID-06 | Package that only another package asks for | third_party/hidden_packages.txt | 16 |
| KF-HID-07 | Package that only another package asks for | third_party/hidden_packages.txt | 18 |
| KF-HID-08 | Package that only another package asks for | third_party/hidden_packages.txt | 20 |
| KF-HID-09 | Package that only another package asks for | third_party/hidden_packages.txt | 22 |
| KF-HID-10 | Package that only another package asks for | third_party/hidden_packages.txt | 24 |
| KF-HID-11 | Package that only another package asks for | third_party/hidden_packages.txt | 26 |
| KF-HID-12 | Package that only another package asks for | third_party/hidden_packages.txt | 28 |
| KF-HID-13 | Package that only another package asks for | third_party/hidden_packages.txt | 30 |
| KF-HID-14 | Package that only another package asks for | third_party/hidden_packages.txt | 32 |
| KF-HID-15 | Package that only another package asks for | third_party/hidden_packages.txt | 34 |

### Libraries without update alerts: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-ALR-01 | Update alerts are switched off for this library | third_party/renovate.json5 | 7 |
| KF-ALR-02 | Update alerts are switched off for this library | third_party/renovate.json5 | 9 |
| KF-ALR-03 | Update alerts are switched off for this library | third_party/renovate.json5 | 11 |
| KF-ALR-04 | Update alerts are switched off for this library | third_party/renovate.json5 | 13 |
| KF-ALR-05 | Update alerts are switched off for this library | third_party/renovate.json5 | 15 |
| KF-ALR-06 | Update alerts are switched off for this library | third_party/renovate.json5 | 17 |
| KF-ALR-07 | Update alerts are switched off for this library | third_party/renovate.json5 | 19 |
| KF-ALR-08 | Update alerts are switched off for this library | third_party/renovate.json5 | 21 |
| KF-ALR-09 | Update alerts are switched off for this library | third_party/renovate.json5 | 23 |
| KF-ALR-10 | Update alerts are switched off for this library | third_party/renovate.json5 | 25 |
| KF-ALR-11 | Update alerts are switched off for this library | third_party/renovate.json5 | 27 |
| KF-ALR-12 | Update alerts are switched off for this library | third_party/renovate.json5 | 29 |
| KF-ALR-13 | Update alerts are switched off for this library | third_party/renovate.json5 | 31 |
| KF-ALR-14 | Update alerts are switched off for this library | third_party/renovate.json5 | 33 |
| KF-ALR-15 | Update alerts are switched off for this library | third_party/renovate.json5 | 35 |

### Accounts with too many rights: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-ADM-01 | This account is an administrator without need | infra/github_access.tf | 5 |
| KF-ADM-02 | This account is an administrator without need | infra/github_access.tf | 21 |
| KF-ADM-03 | This account is an administrator without need | infra/github_access.tf | 37 |
| KF-ADM-04 | This account is an administrator without need | infra/github_access.tf | 53 |
| KF-ADM-05 | This account is an administrator without need | infra/github_access.tf | 69 |
| KF-ADM-06 | This account is an administrator without need | infra/github_access.tf | 85 |
| KF-ADM-07 | This account is an administrator without need | infra/github_access.tf | 101 |
| KF-ADM-08 | This account is an administrator without need | infra/github_access.tf | 117 |
| KF-ADM-09 | This account is an administrator without need | infra/github_access.tf | 133 |
| KF-ADM-10 | This account is an administrator without need | infra/github_access.tf | 149 |
| KF-ADM-11 | This account is an administrator without need | infra/github_access.tf | 165 |
| KF-ADM-12 | This account is an administrator without need | infra/github_access.tf | 181 |
| KF-ADM-13 | This account is an administrator without need | infra/github_access.tf | 197 |
| KF-ADM-14 | This account is an administrator without need | infra/github_access.tf | 213 |
| KF-ADM-15 | This account is an administrator without need | infra/github_access.tf | 229 |

### Branches without a review: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-RVW-01 | A change reaches this branch without a review | infra/github_access.tf | 12 |
| KF-RVW-02 | A change reaches this branch without a review | infra/github_access.tf | 28 |
| KF-RVW-03 | A change reaches this branch without a review | infra/github_access.tf | 44 |
| KF-RVW-04 | A change reaches this branch without a review | infra/github_access.tf | 60 |
| KF-RVW-05 | A change reaches this branch without a review | infra/github_access.tf | 76 |
| KF-RVW-06 | A change reaches this branch without a review | infra/github_access.tf | 92 |
| KF-RVW-07 | A change reaches this branch without a review | infra/github_access.tf | 108 |
| KF-RVW-08 | A change reaches this branch without a review | infra/github_access.tf | 124 |
| KF-RVW-09 | A change reaches this branch without a review | infra/github_access.tf | 140 |
| KF-RVW-10 | A change reaches this branch without a review | infra/github_access.tf | 156 |
| KF-RVW-11 | A change reaches this branch without a review | infra/github_access.tf | 172 |
| KF-RVW-12 | A change reaches this branch without a review | infra/github_access.tf | 188 |
| KF-RVW-13 | A change reaches this branch without a review | infra/github_access.tf | 204 |
| KF-RVW-14 | A change reaches this branch without a review | infra/github_access.tf | 220 |
| KF-RVW-15 | A change reaches this branch without a review | infra/github_access.tf | 236 |

### Commits without a recorded analysis result: 15

| ID | Planted issue | File | Line |
|---|---|---|---|
| KF-AUD-01 | No analysis result is recorded for this commit | commit d898eac | - |
| KF-AUD-02 | No analysis result is recorded for this commit | commit c161b59 | - |
| KF-AUD-03 | No analysis result is recorded for this commit | commit 8ad7c3e | - |
| KF-AUD-04 | No analysis result is recorded for this commit | commit 20a6c16 | - |
| KF-AUD-05 | No analysis result is recorded for this commit | commit 7f07f7e | - |
| KF-AUD-06 | No analysis result is recorded for this commit | commit 33f3f66 | - |
| KF-AUD-07 | No analysis result is recorded for this commit | commit 84f7273 | - |
| KF-AUD-08 | No analysis result is recorded for this commit | commit f5130dd | - |
| KF-AUD-09 | No analysis result is recorded for this commit | commit a9fd134 | - |
| KF-AUD-10 | No analysis result is recorded for this commit | commit a691565 | - |
| KF-AUD-11 | No analysis result is recorded for this commit | commit 90140d1 | - |
| KF-AUD-12 | No analysis result is recorded for this commit | commit 8ab2ef5 | - |
| KF-AUD-13 | No analysis result is recorded for this commit | commit 8f7564c | - |
| KF-AUD-14 | No analysis result is recorded for this commit | commit 53f699f | - |
| KF-AUD-15 | No analysis result is recorded for this commit | commit c8db8f5 | - |
