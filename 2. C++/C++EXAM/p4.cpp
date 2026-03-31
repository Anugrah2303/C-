#include <iostream>
using namespace std;

class Animal 
{
public:

    virtual void displayDetails() = 0;
};

class Dog : public Animal 
{
public:
    void displayDetails() 
    {
        cout << "I am a Dog, I bark.\n"; 
    }
};
class Cat : public Animal 
{
public:

    void displayDetails() 
    { 
        cout << "I am a Cat, I meow.\n"; 
    }
};

int main() 
{
    Animal* arr[2];
    arr[0] = new Dog();
    arr[1] = new Cat();
    for(int i=0; i<2; i++) arr[i]->displayDetails();
}

/*
I am a Dog, I bark.
I am a Cat, I meow.
*/