#include"Singleton.h"   


int main(){
    Singleton& s1 = Singleton::getInstance();
    Singleton& s2 = Singleton::getInstance();

    s1.showMessage();
    s2.showMessage();
    if(&s1 == &s2) {
        std::cout<<"Same Instance"<<std::endl;
    }
    return 0;
}