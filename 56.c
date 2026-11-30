#include<stdio.h>

 int main()
{
    int marks[5];
    int i;

    //reading array elements
    printf("Enter marks of 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }
    // Printing array elements
    printf("Marks of students are;\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\n", marks[i]);
    }

    return 0;
}
