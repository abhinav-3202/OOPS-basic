#include <iostream>
#include <vector>

using namespace std;
class Chai{
    public:
        //data members (attributes)
        string teaname; // name of the tea
        int servings; // number of servings
        vector<string> ingredients;  // list of ingredients for the tea

        void displayChaiDetails(){
            cout << "Tea Name :" << teaname << endl;
            cout << "Number of Servings :" << servings << endl;
            cout << "Ingredients :" ;
                for(string ingredient: ingredients){
                    cout << ingredient << " ";
                }
            cout << endl;
        }

    private:   // it can only be accessed within the class
        string name;
};

int main(){
    Chai chaiOne; 
    chaiOne.teaname ="Masala Chai";
    chaiOne.servings=2;
    chaiOne.ingredients={"Tea Leaves", "Milk", "Sugar", "Spices"};

    chaiOne.displayChaiDetails();

    Chai chaiTwo;
    chaiTwo.teaname ="Green Tea";
    chaiTwo.servings=1;
    return 0;    
}
