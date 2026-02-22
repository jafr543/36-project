#include <iostream>
#include <string>
using namespace std;
enum encountry { iraq = 1, oman = 2, jorden = 3, turky = 4 , othercountry = 5};
void showmecountrylist() {
cout << "pleas chois your country \n";
cout << "(1) iraq\n";
cout << "(2) oman\n";
cout << "(3) jorden\n";
cout << "(4) turky" << endl; }
encountry readcountry() {
int c;
encountry country;
cin >> c;
return (encountry)c; }
string getcountry(encountry country) {
switch (country) {
case encountry::iraq:return "iraq";break;
case encountry::oman:return "oman";break;
case encountry::jorden:return "jorden";break;
case encountry::turky:return "turky";break;
default:return "othercountry"; } }
int main ()
{
showmecountrylist();
cout << "your country is: " << getcountry(readcountry()) << endl;
}
