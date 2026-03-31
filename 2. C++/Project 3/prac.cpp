#include<iostream>
#include<string>

using namespace std;

class Vehicle
{
    int id;
    string name;

    public:

    Vehicle(int id,string name)
    {
        this->id=id;
        this->name=name;
    }

    ~Vehicle()
    {

    }

    int getid()
    {
        return id;
    }

    virtual void display()
    {
        cout<<"ID => "<<id<<endl;
        cout<<"NAME => "<<name<<endl;
    }

};

class Car:public Vehicle
{
    string fueltype;

    public:

    Car(int id,string name,string fueltype):Vehicle(id,name)
    {
        this->fueltype=fueltype;
    }

    void display()
    {
        Vehicle::display();
        cout<<fueltype<<endl;
    }
};

class Electric:public Car
{
    int batteryCapacity;

    public:

    Electric(int id,string name,string fueltype,int tb):Car(id,name,fueltype)
    {
        batteryCapacity=tb;
    }

    void display()
    {
        Car::display();
        cout<<batteryCapacity<<endl;
    }

};

class Aircraft
{
    int frange;

    public:

    Aircraft(int frange)
    {
        this->frange=frange;
    }

    virtual void display()
    {
        cout<<"Flying range => "<<frange<<endl;
    }
    
};

class Fcar:public Car,public Aircraft
{
    public:

    Fcar(int id,string name,string fueltype,int frange):Car(id,name,fueltype),Aircraft(frange)
    {

    }

    void display()
    {
        Car::display();
        Aircraft::display();
    }

};


class Regi
{
    Vehicle *vr[100];
    int count;

    public:

    Regi()
    {
        count=0;
    }

    void adddata(Vehicle *vehicle)
    {
        vr[count++]=vehicle;
        cout<<"========\n";
    }

    void displayAll()
    {
        for(int i=0;i<count;i++)
        {
            vr[i]->display();
        }
    }
    void serch(int n)
    {
        for(int i=0;i<count;i++)
        {
            if(vr[i]->getid()==n)
            {
                cout<<"Found \n";
                vr[i]->display();
            }
        }
    }
};

int main()
{
    Regi r;
    int c;

    do 
    {

        cout<<"\nVehicle Registry Menu\n";
        cout<<"1. Add Car\n";
        cout<<"2. Add Electric Car\n";
        cout<<"3. Add Flying Car\n";
        cout<<"4. Add Sports Car\n";
        cout<<"5. Add Sedan\n";
        cout<<"6. Add SUV\n";
        cout<<"7. View All Vehicles\n";
        cout<<"8. Search by ID\n";
        cout<<"0. Exit\n";
        cout<<"Enter your choice: ";
        cin>>c;

        switch(c)
        {
            case 1:
            {
               r.adddata(new Car(1,"Anu","Petrol"));
               r.adddata(new Car(2,"ramu","Petrol"));
            }
            case 2:
            {
                r.adddata(new Electric(3,"dev","electrick",2));
            }
            case 3:
            {
               r.adddata(new Fcar(1,"vande","Disel",100));
            }
            case 7:
            {
                r.displayAll();
            }
            case 8:
            {
                int n;
                cout<<"Enter serch numer => ";
                cin>>n;
                r.serch(n);
            }
        }
    }while(c!=0);
}