#include <stdio.h>

int main()
{
    int result, num, op;
    int num1;
    printf("Enter first number: ");
    scanf("%d", &num);
    result = num;

    while (1)
    {
        printf("\n0 = = (terminate)");
        printf("\n1 = +");
        printf("\n2 = -");
        printf("\n3 = *");
        printf("\n4 = /");
        printf("\nEnter operator: ");
        scanf("%d", &op);

        if (op == 0)
        {
            printf("\nResult = %d\n", result);
            break;
        }

        printf("Enter next number: ");
        scanf("%d", &num1);

        switch (op)
        {
        case 1:
            result += num1;
            break;
        case 2:
            result -= num1;
            break;
        case 3:
            result *= num1;
            break;
        case 4:
            if (num1 == 0)
            {
                printf("Division by zero not allowed\n");
                continue;
            }
            result /= num1;
            break;
        default:
            printf("Invalid operator\n");
            continue;
        }

        printf("Result = %d\n", result);
    }
    printf("\n");

    return 0;
}
