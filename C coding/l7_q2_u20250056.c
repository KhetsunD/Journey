#include <stdio.h>
int find_ss_indx(char haystack[],char needle []){
        if(needle[0]=='\0')
                return 0;

        for(int i=0; haystack[i]!='\0';i++){
                int j=0;
                while(needle[j]!='\0' && haystack[i+j]!='\0' && haystack[i+j] == needle[j])
                        j++;

                if(needle[j]=='\0')
                        return i;
        }
        return -1;
}
void print (char str[],int n){
    while(str[n]!='\0'){
        printf("%c",str[n]);
        n++;
    }
}
int main(){
        char haystack[200]="this c compiler isn't doing its job";
        char needle[100]="c";
        int result=find_ss_indx(haystack,needle);
        if(result!=-1){
                printf("Substring found: ");
                print(haystack,result);
        }else{
            printf("Substring not found.");
        }
        return 0;
}
                