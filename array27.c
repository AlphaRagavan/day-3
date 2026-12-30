#include <stdio.h>
int main(){
    int n, i, j, temp;
    printf("size: ");
    scanf("%d", &n);
    int a[n];
    printf("elements:\n");
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    for(i = 0; i < n-1; i++){
        for(j = i+1; j < n; j++){
            if(a[i] > a[j]){
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("%d ", a[1]);
    printf("%d ", a[n-2]);
    return 0;
}