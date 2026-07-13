#pragma once
#include<iostream>

class Singleton {
    private:
        Singleton();
        ~Singleton();
    public:
        static Singleton& getInstance();
        Singleton(const Singleton&) = delete;
        Singleton& operator=(const Singleton&) = delete;

        Singleton(Singleton&&) = delete;
        Singleton& operator=(Singleton&&) = delete;
        
        void showMessage();
};