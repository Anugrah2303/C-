#include <iostream>
using namespace std;

class Person 
{
private:

    string name, address;
    int age;

public:
    Person(string n, int a, string ad) 
    {
        name = n; age = a; address = ad;
    }
    string getName() 
    { 
        return name; 
    }
    int getAge() 
    { 
        return age;
    }
    string getAddress() 
    { 
        return address; 
    }
};

int main() 
{
    int n; 
    cout<<"Enter total person number => ";
    cin >> n;

    Person* arr[n];

    for(int i=0; i<n; i++) 
    {
        string nm, ad; int ag;
        cout<<"name => ";
        cin>>nm;
        cout<<"age => ";
        cin>>ag;
        cout<<"address => ";
        cin>>ad;
        arr[i] = new Person(nm, ag, ad);
        cout<<"\n";
    }

    for(int i=0; i<n; i++)
        cout << arr[i]->getName() << " "
             << arr[i]->getAge() << " "
             << arr[i]->getAddress() << endl;
}

/*
Enter total person number => 2
name => Anugrah
age => 20
address => pasodra

name => Karan
age => 20
address => Valak
Anugrah 20 pasodra
Karan 20 Valak
*/