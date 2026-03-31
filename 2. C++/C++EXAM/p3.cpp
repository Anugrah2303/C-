#include <iostream>
using namespace std;

class Animal 
{
private:
    string name, sound;
public:
    void setDetails(string n, string s) 
    { 
        name=n; sound=s;
     }

    string getName() 
    { 
        return name; 
    }
    
    string getSound() 
    {
         return sound; 
    }
};

class Dog : public Animal 
{
public:

    void makeSound() 
    {
         cout << "Dog barks!\n"; 
    }
};

class Cat : public Animal 
{

    public:

    void makeSound() 
    { 
        cout << "Cat meows!\n"; 
    }
};

int main() 
{
    
    int c;
    do
    {
        cout<<"1 -> Dog\n2 -> cat\n0 -> Exit \nEnter your choice => ";
        cin>>c;
        switch(c)
        {
            case 1:
            {
                Dog d; d.setDetails("Dog","Bark"); d.makeSound();
                break;
            }
            case 2:
            {
                Cat c; c.setDetails("Cat","Meow"); c.makeSound();
                break;
            }
            default:
            {
                cout<<"\nInvalied\n";
                break;
            }
        }

    }while(c!=0);
}

/*
1 -> Dog
2 -> cat
0 -> Exit 
Enter your choice => 1
Dog barks!
1 -> Dog
2 -> cat
0 -> Exit 
Enter your choice => 2
Cat meows!
1 -> Dog
2 -> cat
0 -> Exit 
Enter your choice => 3

Invalied
1 -> Dog
2 -> cat
0 -> Exit 
Enter your choice => 0

Invalied
*/