#include <stdio.h>
int length(char *str){
    int length =0;

    while(*(str+length)!='\0')
        length++;

    return length;
}

void reverseString(char *str){

    for(int i=length(str);i>=0;i--){
        printf("%c",*(str+i));
    }
}

int main(){
    char str[100];
    printf("Enter a string to reverese : ");
    fgets(str, sizeof(str), stdin);
    reverseString(str);
    return 0;
}