#include<iostream>
#include<cstring>

using namespace std;

class Train
{
    private:

    int number;
    char name[50];
    static int totalTrains;
    public:

    Train()
    {
        number=0;
        strcpy(name,"NULL");
    }

    Train(int tn,const char* tname)
    {
        number=tn;
        strcpy(name,tname);
    }

    void adddata()
    {
        cout<<"Train number => ";
        cin>>number;

        cout<<"Train name => ";
        cin>>name;

        totalTrains++;
    }

    void display()
    {
        cout<<"Train number Is => "<<number;
        cout<<"\nTrain Name Is => "<<name<<endl;
    }

    int trainnumber()
    {
        return number;
    }

    int ttnumber()
    {
        cout<<endl<<totalTrains<<endl;
    }

};

int Train::totalTrains=3;

class System
{
    Train tr[100];
    int total;

    public:

    System()
    {
        total=0;
        tr[0]=Train(101,"Bullet Train");
        tr[1]=Train(102,"Vande Bharath");
        tr[2]=Train(103,"Indian Express");
        total=3;
    }

    void addtrain()
    {
        if(total>100)
        {
            cout<<"===full===\n";
        }
        else
        {
            tr[total].adddata();
            total++;
            cout<<"Added sussesfully...\n";
        }
    }

    void dis()
    {
        if(total==0)
        {
            cout<<"===empty===\n";
        }
        else
        {
            for(int i=0;i<total;i++)
            {
                tr[i].display();
            }
        }
    }

    void search(int a)
    {
        bool found=false;
        for(int i=0;i<total;i++)
        {
            if(tr[i].trainnumber()==a)
            {
                tr[i].display();
                found=true;
            }
        }
        if(!found)
        {
            cout<<"Does not found...\n";
        }
    }


};

int main()
{
    int c;
    System s;
    Train T;

    do
    {
        cout<<"\n--- Railway Reservation System Menu ---\n";
        cout<<"1. Add New Train Record\n";
        cout<<"2. Display All Train Records\n";
        cout<<"3. Search Train by Number\n";
        cout<<"4. Total number of train\n";
        cout<<"0. Exit\n";
        cout<<"Enter your choice: ";
        cin>>c;

        cout<<"\n";

        switch(c)
        {
            case 1:
            {
                s.addtrain();
            }

            case 2:
            {
                s.dis();
            }

            case 3:
            {
                int n;
                cout<<"\nEnter Serch ing number => ";
                cin>>n;
                s.search(n); 
            }

            case 4:
            {
                T.ttnumber();
            }

            default:
            {
                break;
            }

        }

    }while(c!=0);

    
}

