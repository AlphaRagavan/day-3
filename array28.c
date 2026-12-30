#include <stdio.h>
int main()
{
    int n, i, j, temp, d;
    printf("size: ");
    scanf("%d", &n);
    int a[n];
    printf("elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i < n; i++){
        for(j = i+1; j < n; j++){
            if(a[i] > a[j]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    d = a[1] - a[0];
    for(i = 0; i < n-1; i++){
        if(a[i+1] - a[i] > d){
            printf("OP: %d", a[i] + d);
            break;
        }
    }
    return 0;
}