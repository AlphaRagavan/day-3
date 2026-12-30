#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[])
{
    int a, b, result;
    char op;
    a = atoi(argv[1]);
    op = *argv[2];
    b = atoi(argv[3]);

    switch(op)
    {
        case '+':
            result = a + b;
            break;

        case '-':
            result = a - b;
            break;

        case '*':
            result = a * b;
            break;

        case '/':
            if(b == 0)
            {
                printf("zero not possible");
                return 1;
            }
            result = a / b;
            break;

        default:
            printf("invalid");
            return 1;
    }
    printf("result = %d\n", result);
    return 0;
}