#include <iostream>
using namespace std;

class Vehicle
{
    string vehicleName;
    int tyreNumber;
    int capacity;
    string engineType;
    float speed;

    static string brandName; 

public:
    static void setBrand()
    {
        cout << "Enter Brand Name: ";
        cin >> brandName;
    }

    void accept()
    {
        cout<<"\nEnter Vehicle Name: "<<endl;
        cin>> vehicleName;

        cout<<"Enter Number of Tyres: "<<endl;;
        cin>> tyreNumber;

        cout<<"Enter Capacity: "<<endl;;
        cin>> capacity;

        cout<<"Enter Engine Type: "<<endl;
        cin>> engineType;

        cout<< "Enter Speed: "<<endl;
        cin>> speed;
    }

    void display()
    {
        cout<<"\nVehicle Name : "<< vehicleName<<endl;;
        cout<<"\nTyre Number  : "<< tyreNumber<<endl;
        cout<<"\nCapacity     : "<< capacity<<endl;
        cout<<"\nEngine Type  : "<< engineType<<endl;
        cout<<"\nSpeed        : "<< speed<<endl;
        cout<<"\nBrand Name   : "<< brandName<<endl;
        cout<<"\n--------------------------"<<endl;
    }
};

string Vehicle::brandName;

int main()
{
    int n;

    cout<<"Enter number of vehicles: ";
    cin>>n;

    Vehicle v[n]; 

    Vehicle::setBrand();

    for (int i = 0; i < n; i++)
    {
        cout<<"\nEnter details of Vehicle " << i + 1 << ":"<<endl;
        v[i].accept();
    }

    cout<<"\n\nVehicle Details:"<<endl;
    for (int i = 0; i < n; i++)
    {
        v[i].display();
    }

    return 0;
}