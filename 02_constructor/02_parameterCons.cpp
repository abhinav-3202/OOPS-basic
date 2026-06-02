#include<iostream>
#include<vector>

using namespace std;

class Chai{
    public:
        string teaName;
        int servings;
        vector<string> ingredients;

        Chai(string name,int serving,vector<string>ingr){ // these values will be assigned by default when an object of the class is created   
            teaName = name;
            servings = serving ;
            ingredients = ingr;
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

    Chai lemonTea("Lemon Tea",2,{"Tea Leaves", "Water", "Sugar", "Lemon Juice"});
    return 0;
}