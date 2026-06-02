#include<iostream>
#include<vector>

using namespace std;

class Chai{
    public:
        string teaName;
        int servings;
        vector<string> ingredients;

        // delegating constructor
        Chai(string name): Chai(name,1,{"Tea Leaves", "Water"}) {}  
        // main constructor

        Chai(string name , int serve, vector<string>ingr){
            teaName = name;
            servings = serve;
            ingredients = ingr;

            cout<<"Main Constructor called for "<<teaName<<endl;
        }

        void displayChaiDetails(){
            cout << "Tea Name :" << teaName << endl;  // *teaName prints value inside that pointer , without it , it just prints the memory location
            cout << "Number of Servings :" << servings << endl;
            cout << "Ingredients :" ;
                for(string ingredient: ingredients){
                    cout << ingredient << " ";
                }
            cout << endl;
        }
};

int main(){
    Chai quickChai("Quick Chai");
    quickChai.displayChaiDetails();   
    return 0;
}