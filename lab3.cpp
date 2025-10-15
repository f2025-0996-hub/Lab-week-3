#include <iostream>
#include <iomanip>
using namespace std;
int main(){
string product1name, product2name;
float product1quantity, product2quantity;
float product1price, product2price;
float totalprice1, totalprice2;
 cout <<"Enter product 1 name:" << endl;
 cin >> product1name;
 cout << " Enter quantity in kg: " << endl;
 cin >> product1quantity;
 cout << "Enter the price:" << endl;
 cin >> product1price;
 cout <<"Enter product 2 name:" << endl;
 cin >> product2name;
 cout << " Enter quantity in kg: " << endl;
 cin >> product2quantity;
 cout << "Enter the price:" << endl;
 cin >> product2price;

 totalprice1 = product1quantity * product1price;
 totalprice2 = product2quantity * product2price;

 cout << "-------------------------------------------------" << endl;
 cout << "";

    return 0;
}
