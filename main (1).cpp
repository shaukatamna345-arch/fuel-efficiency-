/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"Enter number of  fill ups:";
    cin>>num;
    double kilometers,liters;
    double total=0;
    for(int i=1;i<=num;i++)
    {
        cout<<"Fill up"<<i<<":\n";
        cout<< "Km driven:";
        cin>>kilometers;
        cout<<"Litres used:";
        cin>>liters;
        double mileage=kilometers/liters;
        cout<<"Mileage:"<<mileage<<"kilometer/l\n";
        if (mileage<10)
        
        cout<<"Poor Mileage\n";
        else 
        cout<<"Rich Mileage\n";
    }
    double avg=total/num;
    cout<<"Average Mileage:"<<avg<<"kilometer/l\n";
    return 0;
}

    
    
    
    
