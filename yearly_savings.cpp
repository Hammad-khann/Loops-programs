#include <iostream>
#include<iomanip>
using namespace std;

int main() {

    int saving , years;
    float total = 0;

    cout << "Enter the number of years : ";
    cin >> years;

    cout << "Enter the amount invested each month: ";
    cin >> saving;

    for (int i = 1; i <= years; i++) {

        for (int j = 1; j <= 12; j++) {
            total = total+ saving;
        }

        total = total + (total * 0.15);
    }

     cout<<fixed<<setprecision(1);
    cout << "Total Money saved after " << years << " years = " << total << endl;

    return 0;
}
