#include<iostream>
#include<vector>

using namespace std;

class Chai{
    public:
        string teaName;
        int servings;
        vector<string> ingredients;

        Chai(){ // these values will be assigned by default when an object of the class is created   
            teaName = "Masala Chai";
            servings = 1;
            ingredients = {"Tea Leaves", "Milk", "Sugar", "Spices"};
            cout<<"Constructor called!"<<endl;
        }

        void displayChaiDetails(){
            cout << "Tea Name :" << teaName << endl;
            cout << "Number of Servings :" << servings << endl;
            cout << "Ingredients :" ;
                for(string ingredient: ingredients){
                    cout << ingredient << " ";
                }
            cout << endl;
        }
};

int main(){

    Chai defaultChai; // when this object is created, the default constructor will be called and the values will be assigned to the data members of the class
    defaultChai.displayChaiDetails(); // this will display the details of the chai using
    return 0;
}