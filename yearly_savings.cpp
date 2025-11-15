#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
int years,ms;
float total = 0;

cout<<"Enter The Number of Years : "<<endl;
cin>>years;

cout<<"Montlhy saving amount : "<<endl;
cin>>ms;

for (int y=1; y<=years;y++){
    for (int m=1; m<=12;m++){
        total = total+ms;
    }
    total = total+(total*0.15);
}
cout<<fixed<<setprecision(1);
cout<<"Total Amount after "<<years<< " years is "<<total<<endl;

}
