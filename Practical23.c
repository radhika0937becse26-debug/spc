/*A university calculates the grade of a student as per the below rule*/

Grade is A - if total marks are >= 75.

Grade is B - if total marks are >= 60 and < 75

Grade is C - if total marks are >= 55 and < 60

Grade is D - if total marks are >= 50 and < 55.

Grade is E - if total marks < 50.

Write a program to calculate and print the grade of the student.
#include <stdio.h>

int main() {
    int m;

    scanf("%d", &m);

    if(m >= 75) {
        printf("A");
    }
    else if(m >= 60) {
        printf("B");
    }
    else if(m >= 55) {
        printf("C");
    }
    else if(m >= 50) {
     printf("D");
    }
    else {
        printf("E");
    }

    return 0;
}
