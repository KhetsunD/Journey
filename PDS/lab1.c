// volume of a box using struct in C
# include<stdio.h>
struct box {
    int length ;
    int width ;
    int height ;
};
int main () {
    struct box b = {10 , 20 , 30};
    int volume = b . length * b . width * b . height ;
    printf ("Volume : %d \n " , volume ) ;
    return 0;
}
