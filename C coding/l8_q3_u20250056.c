#include <stdio.h>
int length(char *str){
    int length =0;

    while(*(str+length)!='\0')
        length++;

    return length;
}

int can_form_palindrome(char *str){
    int count[26]={0};
    for(int i=0;i<length(str);i++){
        if((*(str+i)>=65&&*(str+i)<=90)){
            count[*(str+i)-65]++;
        }
        if((*(str+i)>=97&&*(str+i)<=122)){
            count[*(str+i)-97]++;
        }
    }
    int check=0;
    for(int i=0;i<26;i++){
        if(count[i]%2==1){
            check++;
        }
        if(check>1){
            return 0;
        }
    }
    return 1;
}

int main(){
    char str[100];
    printf("Enter a string to check : ");
    fgets(str, sizeof(str), stdin);
    printf("Result: %d",can_form_palindrome(str));
    return 0;
}