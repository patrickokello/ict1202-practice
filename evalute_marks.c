#include<stdio.h>
int main(void)
{
    int marks;
    printf("ENTER YOUR MARKS: ");
    scanf("%d",&marks);

    if(marks >= 50)
        printf("You have Passed!");
    else
        printf("You have failed!");
    return 0;
}
