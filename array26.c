#include <stdio.h>
int main()
{
    int n, i, num, first, last;
    printf("size: ");
    scanf("%d", &n);
    int ar[n];
    printf("elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &ar[i]);
    }
    printf("Op: ");
    for(i = 0; i < n; i++){
        num = ar[i];
        last = num % 10;
        while(num >= 10){
            num = num / 10;
        }
        first = num;
        printf("%d ", first + last);
    }
    return 0;
}

