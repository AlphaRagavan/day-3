#include<stdio.h>
 main(){
    char arr[100];
    scanf("%[^\n]",arr);
    int count =1;
    for(int i=0;arr[i]!='\0';i++){
        if(arr[i]==arr[i+1]){
            count++;           
        }else{
            if(count>1){
                printf("%C%d \n",arr[i],count);
            }
            else{
                printf("%c \n",arr[i]);
            }
            count=1;int
        }
    }
}