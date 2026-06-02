#include<iostream>
#include<vector>

using namespace std;

class Chai{
    private:
        string teaName;
        int servings;
        vector<string> ingredients;

    public:
        Chai(){
            teaName="Unknown Chai";
            servings=1;
            ingredients={"Tea Leaves", "Water"};
        }

        Chai(string name,int serving, vector<string>ingr){
            teaName = name;
            servings = serving;
            ingredients = ingr;
        }

        // getter 
        string getTeaName(){
            return teaName;
        }   // aise hi naming deni hoti h, get ke baad jo paramenter h usko capitalized karke likh do 

        // setter 
        void setTeaName(string name){
            // logic like how u want to keep , like for money suppose u want to save as 100.00
            teaName = name;
        }

        // getter for servings
        int getServings(){
            return servings+2;
        }

        // setter for servings
        void setServings(int serve){
            if(serve>0){
                servings = serve;
            }else{
                cout<<"Invalid number of servings!"<<endl;
            }
        }

        //getter for ingredients
        vector<string> getIngredients(){
            return ingredients;
        }

        //setter for ingredients
        void setIngredients(vector<string>ingr){
            ingredients = ingr;
            //or any logic u want to make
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
    Chai chai;
    chai.setTeaName("Masala Chai");
}