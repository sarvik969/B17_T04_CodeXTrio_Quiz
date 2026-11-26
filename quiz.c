#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define TOTAL 15

typedef struct {
    const char *category;
    const char *question;
    const char *options[4];
    char correct;
} Question;

static const Question questions[TOTAL] = {
    {"Science", "Which planet is called the Red Planet?", {"Earth", "Mars", "Venus", "Jupiter"}, 'B'},
    {"Science", "What gas do plants absorb for photosynthesis?", {"Oxygen", "Nitrogen", "Carbon dioxide", "Hydrogen"}, 'C'},
    {"Science", "What is the SI unit of force?", {"Joule", "Watt", "Pascal", "Newton"}, 'D'},
    {"Science", "How many bones are typically in an adult human body?", {"206", "201", "210", "196"}, 'A'},
    {"Science", "At standard atmospheric pressure, water boils at?", {"90 C", "100 C", "80 C", "120 C"}, 'B'},
    {"General Knowledge", "What is the capital of India?", {"Mumbai", "Jaipur", "New Delhi", "Kolkata"}, 'C'},
    {"General Knowledge", "Which is the largest ocean?", {"Atlantic", "Indian", "Arctic", "Pacific"}, 'D'},
    {"General Knowledge", "How many colors are in the Indian national flag?", {"Three", "Four", "Two", "Five"}, 'A'},
    {"General Knowledge", "Which country is home to the Great Pyramid of Giza?", {"Greece", "Egypt", "Mexico", "Italy"}, 'B'},
    {"General Knowledge", "Which is the smallest continent by land area?", {"Europe", "Antarctica", "Australia", "Africa"}, 'C'},
    {"Computer", "What does CPU stand for?", {"Computer Processing Utility", "Central Program Unit", "Control Processing Unit", "Central Processing Unit"}, 'D'},
    {"Computer", "Which symbol ends most C statements?", {"Semicolon", "Colon", "Comma", "Period"}, 'A'},
    {"Computer", "Which loop checks its condition after the body?", {"for", "do-while", "while", "nested for"}, 'B'},
    {"Computer", "Which header declares printf in C?", {"stdlib.h", "string.h", "stdio.h", "math.h"}, 'C'},
    {"Computer", "Which operator compares two values for equality in C?", {"=", "!=", ">=", "=="}, 'D'}
};

char getAnswer(void) {
    char line[100];
    size_t i;
    while (1) {
        printf("Your answer (A/B/C/D): ");
        if (!fgets(line, sizeof line, stdin)) return '\0';
        for (i = 0; line[i] && isspace((unsigned char)line[i]); i++);
        if (line[i] && strchr("ABCD", toupper((unsigned char)line[i])) &&
            (line[i+1] == '\n' || line[i+1] == '\0')) {
            return (char)toupper((unsigned char)line[i]);
        }
        puts("Invalid input! Enter only A, B, C or D.");
    }
}

const char *performance(double percent) {
    if (percent >= 80) return "Excellent";
    if (percent >= 60) return "Good";
    if (percent >= 40) return "Average";
    return "Needs Improvement";
}

int runQuiz(void) {
    int score = 0, categoryScore[3] = {0, 0, 0};
    int i, j;
    char answer;
    for (i = 0; i < TOTAL; i++) {
        printf("\nQuestion %d/%d [%s]\n%s\n", i+1, TOTAL, questions[i].category, questions[i].question);
        for (j = 0; j < 4; j++) printf("%c) %s\n", 'A'+j, questions[i].options[j]);
        answer = getAnswer();
        if (answer == '\0') { puts("\nInput closed. Quiz cancelled."); return 0; }
        if (answer == questions[i].correct) {
            puts("Correct! +1 point");
            score++;
            categoryScore[i/5]++;
        } else {
            printf("Incorrect. Correct answer: %c\n", questions[i].correct);
        }
    }
    double percent = 100.0 * score / TOTAL;
    puts("\n========== FINAL RESULT ==========");
    printf("Score: %d/%d\nPercentage: %.2f%%\n", score, TOTAL, percent);
    printf("Science: %d/5 | GK: %d/5 | Computer: %d/5\n", categoryScore[0], categoryScore[1], categoryScore[2]);
    printf("Performance: %s\n", performance(percent));
    puts("==================================");
    return 1;
}

int main(void) {
    char line[100];
    puts("=====================================");
    puts("  CodeX Trio - Mixed Knowledge Quiz");
    puts("=====================================");
    puts("15 questions | 1 mark each | No negative marking");
    while (1) {
        puts("\n1. Start Quiz\n2. View Rules\n3. Exit");
        printf("Choose (1-3): ");
        if (!fgets(line, sizeof line, stdin)) break;
        if (strcmp(line, "1\n") == 0 || strcmp(line, "1") == 0) {
            if (!runQuiz()) break;
        } else if (strcmp(line, "2\n") == 0 || strcmp(line, "2") == 0) {
            puts("Rules: Answer all 15 MCQs using A, B, C or D. Each correct answer earns 1 mark. No negative marking.");
        } else if (strcmp(line, "3\n") == 0 || strcmp(line, "3") == 0) {
            puts("Thank you for playing!"); break;
        } else {
            puts("Invalid choice! Enter 1, 2 or 3.");
        }
    }
    return 0;
}
