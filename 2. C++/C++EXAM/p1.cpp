#include <iostream>
using namespace std;

class Book 
{
public:
    string title, author;
    int publishedYear;

    Book(string t, string a, int y) 
    {
        title = t;
        author = a; 
        publishedYear = y;
    }
};

int main() 
{

    string title, author;
    int publishedYear;
    int c=-1;
    Book *books[40];
    int co=0;
    
    do
    {
        cout<<"1-> Insert\n2-> Display \n0-> Exit\n";
        cout<<"Enter choice => ";
        cin>>c;
        switch(c)
        {
            case 1:
            {
                cout<<"Title => ";
                cin>>title;
                cout<<"author => ";
                cin>>author;
                cout<<"Publishedyear => ";
                cin>>publishedYear;
                books[co++]=new Book(title,author,publishedYear);
                cout<<endl;
                break;
            }

            case 2:
            {
                for(int i=0; i<co; i++)
                {
                    cout<<endl << books[i]->title << " by "<< books[i]->author << " ("<< books[i]->publishedYear << ")\n\n";
                    break;
                } 
            }

            default:
            {
                cout<<"\nInvalied\n";
                break;
            }
            
        }
    }while(c!=0);
    

    return 0;

}

/*
1-> Insert
2-> Display 
0-> Exit
Enter choice => 1
Title => C
author => Anugrah
Publishedyear => 1972

1-> Insert
2-> Display 
0-> Exit
Enter choice => 2

C by Anugrah (1972)

1-> Insert
2-> Display 
0-> Exit
Enter choice => 0
*/