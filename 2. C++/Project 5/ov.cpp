#include<iostream>

using namespace std;

class Ano
{
    int a,b;
    public:
    Ano(int s,int d)
    {
        a=s;
        b=d;
    }

    void operator ++(int )
    {
        a++;
        b++;
    } 

    void Display()
    {
        cout<<a<<" + "<<b<<endl;
    }
};

int main()
{
    Ano a(1,2),b(1,2);
    a++;
    a.Display();
}