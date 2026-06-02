#include <iostream>
using namespace std;

int main(){
    int Temp[5]={30, 50, 80, 85, 95}; // array of integers to store temperatures
    cout << "Temperatures for the week :" << endl; 
    for(int i=0; i<5; i++){
        cout << Temp[i] << "degree C \n"; // accessing each element of the array using index
    }
    return 0;
}