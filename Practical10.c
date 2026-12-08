
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!");
    }
    else
    {
        if (marks >= 90)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else if (marks >= 60)
            grade = 'D';
        else if (marks >= 40)
            grade = 'E';
        else
            grade = 'F';

        printf("Your Grade is: %c\n", grade);

        switch (grade)
        {
            case 'A':
                printf("Excellent!");
                break;

            case 'B':
                printf("Very Good!");
                break;

            case 'C':
                printf("Good!");
                break;

            case 'D':
                printf("Average!");
                break;

            case 'E':
                printf("Pass!");
                break;

            case 'F':
                printf("Fail!");
                break;
        }
    }

    return 0;
}
