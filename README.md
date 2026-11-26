# Mixed Knowledge Quiz & Score Management System

**Mini Hackathon – C Programming Lab**  
**Batch:** B17 | **Team:** B17-T04 | **Team Name:** CodeX Trio  
**Team members:** Sarvik Singhal (590036456), Vansh (590032812), Aditya Yadav (590034755)  
**Allocated problem:** Problem 10 — Quiz and Score Management System

## Problem statement
Build a command-line C quiz application that displays multiple-choice questions, accepts participant answers, awards marks, and reports the final score, percentage, and performance category.

## Objectives and features
- 15 multiple-choice questions: 5 Science, 5 General Knowledge, 5 Computer.
- Four options per question; one answer accepted at a time.
- Input validation for A/B/C/D (case insensitive), including re-prompting on invalid entries.
- +1 for correct answers, 0 for wrong answers; no negative marking.
- Final score, percentage, category-wise score, and performance rating.
- Menu to start, view rules, or exit; option to replay after completion.

## Algorithm / pseudocode
1. Display welcome message and main menu.
2. Read menu choice; validate it.
3. If Start Quiz, initialize score and category totals to zero.
4. For each of 15 questions, display question and four options.
5. Read answer; repeat input until a valid A/B/C/D answer is entered.
6. Compare with stored correct answer; update score if correct.
7. After question 15, calculate percentage = score * 100 / 15.
8. Categorize: Excellent >= 80%; Good >= 60%; Average >= 40%; otherwise Needs Improvement.
9. Display score, percentage, category totals and rating. Return to main menu.
10. Exit when user chooses 3.

See `flowchart.png` for the visual flowchart.

## C concepts used
`struct`, arrays, strings, functions, loops (`for`, `while`), conditional statements (`if/else`), input/output (`printf`, `fgets`), character handling (`toupper`, `isspace`), and arithmetic.

## Compile and run (MacBook Terminal)
```bash
cd B17_T04_CodeXTrio_Quiz
clang -std=c11 -Wall -Wextra -pedantic quiz.c -o quiz
./quiz
```
Alternatively use `gcc -std=c11 -Wall -Wextra quiz.c -o quiz` if GCC is installed.

## Test cases
| Test | Input | Expected output | Actual verified output |
|---|---|---|---|
| Menu invalid | `9`, then `3` | Invalid choice, then exit | PASS |
| Rules | `2`, then `3` | Rules displayed, then exit | PASS |
| All correct | Start and answer all correct options | Score 15/15; 100%; Excellent | PASS |
| All wrong | Start and answer all incorrect options | Score 0/15; 0%; Needs Improvement | PASS |
| Invalid answer | Start; enter `X`, then a valid answer | Re-prompt without advancing question | PASS |
| Lowercase answer | Start; enter `b` for Q1 | Accept as B; correct | PASS |

Detailed input/output examples are in `TEST_CASES.md`.

## Team responsibilities
- Sarvik Singhal: question bank, quiz menu and question display.
- Vansh: answer comparison, score tracking and percentage logic.
- Aditya Yadav: input validation, testing and result categories.
- All members: code review, documentation, GitHub submission, presentation and live demo.

*These are suggested responsibilities; each member should review and understand the full code.*

## Project files
- `quiz.c` — complete C source code
- `README.md` — documentation
- `TEST_CASES.md` — tests and expected/actual output
- `presentation.pptx` — presentation
- `flowchart.png` — program flowchart

## GitHub submission
Create a repository named `B17_T04_QuizScoreManagement` (or use your faculty's naming convention). Upload the files during Lab 1 and submit the repository URL before the end of that session. Present the submitted version in Lab 2. Follow any additional faculty deadlines.
