#include<stdio.h>
#include<conio.h>

int main()
{
    int a, b;
    char h;
    
    printf("Enter first number: ");
    scanf("%d", &a);
    
    printf("Enter second number: ");
    scanf("%d", &b);
    
    printf("Enter the operation (1:+, 2:-, 3:*, 4:/): ");
    scanf(" %c", &h);  // Note the space before %c
    
    switch(h)
    {
        case '1': 
            printf("Addition: %d + %d = %d", a, b, a+b);
            break;
        case '2': 
            printf("Subtraction: %d - %d = %d", a, b, a-b);
            break;
        case '3': 
            printf("Multiplication: %d * %d = %d", a, b, a*b);
            break;
        case '4': 
            if(b != 0)
                printf("Division: %d / %d = %d", a, b, a/b);
            else
                printf("Error: Division by zero!");
            break;
        default:
            printf("Invalid operation selected!");
    }
    
    getch();
    return 0;
}
