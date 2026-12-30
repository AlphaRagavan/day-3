#include<stdio.h>
int mani(){
    char arr[100];
    fgets(arr,sizes(arr),stdin);
    char str[100];
    fgets(str,sizeof(str),stdin);
    int freq[123]=0;
    if(strlen(arr)!=strlen(str)){
        printf("Not a anagram");
        return 0;
    }
}