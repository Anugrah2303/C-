#include <iostream>
using namespace std;

class Shape {
public:
    virtual float area() = 0;
    virtual void draw() = 0;
};

class Circle : public Shape 
{
    float r;

public:

    Circle(float rad) 
    { 
        r=rad; 
    }

    float area() 
    { 
        return 3.14*r*r; 
    }
    
    void draw() 
    { 
        cout << "Drawing Circle\n"; 
    }
};

class Rectangle : public Shape 
{
    float l, b;

public:

    Rectangle(float x, float y) 
    {
        l=x; b=y; 
    }
    float area() 
    {
        return l*b;
    }
    void draw() 
    {
         cout << "Drawing Rectangle\n";
    }
};

int main() 
{
    Shape* shapes[2];
    int r,l,b;
    
    cout<<"Enter r for Circle => ";
    cin>>r;
    cout<<"\n";
    cout<<"Enter l  for Rectangle => ";
    cin>>l;
    cout<<"Enter b for Rectangle => ";
    cin>>b;
    
    cout << endl;
    shapes[0] = new Circle(r);
    shapes[1] = new Rectangle(l,b);


    for(int i=0; i<2; i++) 
    {
        shapes[i]->draw();
        cout << "Area = " << shapes[i]->area() << endl << endl;
    }
}

/*

Enter r for Circle => 3

Enter l  for Rectangle => 2
Enter b for Rectangle => 4

Drawing Circle
Area = 28.26

Drawing Rectangle
Area = 8
*/