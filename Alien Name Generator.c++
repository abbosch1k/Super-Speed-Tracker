#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string makeName() {
    string syllables[]={"zor","kra","vel","tor","xen","mir","gal","qu"};
    string name="";
    for (int i=0;i<3;i++) name += syllables[rand()%8];
    return name;
}

int main() {
    srand(time(0));
    cout << "Alien Name: " << makeName() << endl;
    return 0;
}
