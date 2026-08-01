#include"Singleton.h"

using namespace std;

Singleton::Singleton()
{
    cout<<"Singleton Constructor Called"<<endl;
}

Singleton::~Singleton()
{
    cout<<"Singleton Destructor Called"<<endl;
}

Singleton& Singleton::getInstance()
{
    _counter++;
    static Singleton instance;
    return instance;
}

void Singleton::showMessage()
{
    cout<<"Singleton Class Message"<<endl;
    cout<<"Counter: "<<_counter<<endl;
}