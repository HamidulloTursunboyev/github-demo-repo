#include <iostream>
using namespace std;

int main() {
    double distanceToDrive,milesPerGallon,pricePerGallon;
    cin>>distanceToDrive>>milesPerGallon>>pricePerGallon;
    double cost=(distanceToDrive/milesPerGallon)*pricePerGallon;
    cout<<"Cost="<<cost<<endl;
    return 0;
}