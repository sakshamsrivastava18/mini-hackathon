
#include <stdio.h>
#define MAX_STUDENTS 20
#define QUESTION_COUNT 5

int takeQuiz(char name[]) {
 char questions[QUESTION_COUNT][100] = {
 "which function Displays text on the screen?",
 "which function reads input from the keyboard?",
 "which symbol Ends most C statements?",
 "which data type stores a whole number?",
 "which keyword is Used to make a decision?"
    };
    char options[QUESTION_COUNT][4][30] = {
        {"printf", "scanf", "main", "return"},
        {"printf", "scanf", "start", "display"},
        {"period (.)", "comma (,)", "semicolon (;)", "colon (:)"},
        {"int", "char", "float", "double"},
        {"print", "if", "input", "loop"}
    };
    char correctAnswers[QUESTION_COUNT] = {'A', 'B', 'C', 'A', 'B'};
    char answer;
    int score = 0;
    int i, j;
   printf("\nwelcome, %s! answer using A, B, C, or D.\n", name);
    for (i = 0; i < QUESTION_COUNT; i++) {
        printf("\n%d. %s\n", i + 1, questions[i]);
        for (j = 0; j < 4; j++) {
            printf("%c) %s\n", 'A' + j, options[i][j]);
        }
        printf("your answer: ");
        scanf(" %c", &answer);
        while (getchar() != '\n');
        if (answer >= 'a' && answer <= 'z') {
            answer = answer - 32;
        }
        if (answer != 'A' && answer != 'B' &&
            answer != 'C' && answer != 'D') {
            printf("invalid input! No point awarded.\n");
        }
        else if (answer == correctAnswers[i]) {
            printf("correct!\n");
            score++;
        }
        else {
            printf("wrong. correct answer: %c\n", correctAnswers[i]);
        }
    }
    printf("\n%s scored %d out of %d.\n",
           name, score, QUESTION_COUNT);

    return score;
}
void showScores(char names[][50], int scores[], int count) {
    int i, total = 0, highest = 0;
    if (count == 0) {
        printf("\nNo scores yet. Take the quiz first.\n");
        return;
    }
    printf("\n--- Score Report ---\n");
    for (i = 0; i < count; i++) {
        printf("%d. %s: %d/%d\n",
               i + 1, names[i], scores[i], QUESTION_COUNT);
        total = total + scores[i];
        if (scores[i] > highest) {
            highest = scores[i];
        }
    }
    printf("highest score: %d/%d\n", highest, QUESTION_COUNT);
    printf("average score: %.1f/%d\n",
           (float)total / count, QUESTION_COUNT);
}
int main(void) {
 char names[MAX_STUDENTS][50];
 int scores[MAX_STUDENTS];
 int count = 0;
 int choice, score;
 do {
        printf("\n=== PresenceIQ Quiz and Score Manager ===\n");
        printf("1. Take quiz\n");
        printf("2. View score report\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        while (getchar() != '\n');
        switch (choice) {
            case 1:
                if (count < MAX_STUDENTS) {
                    printf("Enter student name (one word): ");
                    scanf("%49s", names[count]);
                    while (getchar() != '\n');
                    score = takeQuiz(names[count]);
                    scores[count] = score;
                    count++;
                }
                else {
                    printf("Maximum number of quiz attempts reached.\n");
                }break;
               case 2:
                showScores(names, scores, count); break;
                case 3:
                printf("Goodbye!\n");break;
                 default:
                printf("Please choose 1, 2, or 3.\n");
        }

    } while (choice != 3);
return 0;
}
