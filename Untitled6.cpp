#include <stdio.h>

int main() {
    int year;
    float gpa;
    char help;
    int printFlag = 0;

    scanf("%d %f %c", &year, &gpa, &help);


    if (gpa >= 3.00) {
        printFlag = 1;
    }
    else if (year >= 2 && gpa >= 2.50 && help == 'Y') {
        printFlag = 1;
    }
    else if (gpa < 2.50) {
        printFlag = 2;
    }
    else if (year < 2) {
        printFlag = 3;
    }
    else {
        printFlag = 4;
    }


    switch (printFlag) {
        case 1:
            printf("approved\n");
            break;
        case 2:
            printf("not approved\n");
            printf("grade < 2.50\n");
            break;
        case 3:
            printf("not approved\n");
            printf("year < 2\n");
            break;
        case 4:
            printf("not approved\n");
            printf("no help\n");
            break;
    }

    return 0;
}

