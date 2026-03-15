// volume_struct . cpp
# include <iostream>
using namespace std ;
class Box {
    public:
    int length;
    int width ;
    int height ;
    int volume () {
        return length * width * height ;
    }
};
int main () {
    Box b {10 , 20 , 30};
    //int volume = b . length * b . width * b . height ;  
    cout << " Volume : " << b.volume() << endl ;
}