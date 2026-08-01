#pragma once
#include<iostream>

class Singleton {
    private:
        Singleton();
        ~Singleton();
        inline static int _counter = 0;
    public:
        static Singleton& getInstance();
        Singleton(const Singleton&) = delete;
        Singleton& operator=(const Singleton&) = delete;

        Singleton(Singleton&&) = delete;
        Singleton& operator=(Singleton&&) = delete;
        
        void showMessage();
};