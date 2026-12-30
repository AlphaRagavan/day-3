#include <stdio.h>
int main(){
    int n, i, j, count;
    printf ("size: ");
    scanf("%d", &n);
    int a[n];
    printf("elements: ");
    for(i = 0; i<n; i++)
        scanf("%d", &a[i]);
    for(i = 0; i<n; i++){
        for(j = i+1; j < n; j++){
            if(a[i]>a[j]){
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
    printf("OP: ");
    for(i=0;i<n;i++){
        count = 0;
        for(j=0;j<n;j++){
            if(a[i]==a[j])
                count++;
        }
        if(count == 1)
            printf("%d ", a[i]);
    }
    return 0;
}