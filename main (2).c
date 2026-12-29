/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 0)
    {
        printf("Invalid age");
    }
    else if (age < 13)
    {
        printf("Content Rating: All Ages");
    }
    else if (age < 18)
    {
        printf("Content Rating: Teens (13+)");
    }
    else
    {
        printf("Content Rating: Mature Audiences (18+)");
    }

    return 0;
}