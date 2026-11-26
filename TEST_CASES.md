# Test Cases and Sample Outputs

All tests executed with the compiled C program. `PASS` means the output matched the expected behavior.

| ID | Test input | Expected | Actual | Status |
|---|---|---|---|---|
| T01 | Menu `9`, then `3` | Invalid choice, then exit | Invalid choice, then exit | PASS |
| T02 | Menu `2`, then `3` | Rules, then exit | Rules, then exit | PASS |
| T03 | `1`, 15 correct answers, `3` | 15/15, 100%, Excellent | 15/15, 100%, Excellent | PASS |
| T04 | `1`, 15 incorrect answers, `3` | 0/15, 0%, Needs Improvement | 0/15, 0%, Needs Improvement | PASS |
| T05 | `1`, `X`, `B`, then rest valid | Invalid input warning; same Q1 repeated | Invalid input warning; same Q1 repeated | PASS |
| T06 | `1`, `b`, then rest valid | Lowercase accepted; Q1 correct | Lowercase accepted; Q1 correct | PASS |

## Sample result (all correct)
```text
========== FINAL RESULT ==========
Score: 15/15
Percentage: 100.00%
Science: 5/5 | GK: 5/5 | Computer: 5/5
Performance: Excellent
==================================
```

## Sample result (all incorrect)
```text
========== FINAL RESULT ==========
Score: 0/15
Percentage: 0.00%
Science: 0/5 | GK: 0/5 | Computer: 0/5
Performance: Needs Improvement
==================================
```
