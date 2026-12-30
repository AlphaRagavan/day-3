#include<stdio.h>
int main(){
    int n,m;
    int n1,m1;
    printf("enter the array 1 size :\n");
    scanf("%d %d" ,&n,&m);
    printf("enter the array 2 size:\n");
    scanf("%d %d" ,&n1,&m1);
    if(n!=1||m!=m1){
        printf("invalid matrix");
        return 0;
    }
    int arr[n][n];
    printf("enter the elements for arr 1 :\n");
    for(int i=0;i<n;i++){
        
        for(int j=0;j<n;j++){
            scanf("%d,arr[i][j]");
        }
    }
    int arr1[n][n];
    printf("enter the elements for arr 2 :\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d" ,&arr1[i][j]);
        }
    }
    int ans[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            ans[i][j]=arr[i][j]*arr1[i][j];
        }
    }
    printf("array elements: \n");
}