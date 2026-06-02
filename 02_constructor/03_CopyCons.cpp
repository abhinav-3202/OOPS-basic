#include<iostream>
#include<vector>

using namespace std;

class Chai{
    public:
        string* teaName;  // a pointer to a string (stroed on the heap)
        int servings;
        vector<string> ingredients;

        Chai(string name,int serving,vector<string>ingr){ // these values will be assigned by default when an object of the class is created   
            teaName = new string(name);  //allocate memory on the heap and stores name there
            servings = serving ;
            ingredients = ingr;
            cout<<"Constructor called!"<<endl;
        }
        //const Chai& other takes the original obje as ref(no copy made)
        Chai(const Chai& other){    // we put const so that the values of the other the original object cannot be modified and we pass it by reference to avoid creating a copy of the object which will lead to infinite recursion
            teaName = new string(*other.teaName);  // allocates fresh heap memory and copies the string value into it 
            servings = other.servings;
            ingredients = other.ingredients;
            cout<<"Copy Constructor called!"<<endl;
        }

        ~Chai(){
            delete teaName; // to free the memory allocated for teaName
            cout<<"Destructor called!"<<endl;
        }

        void displayChaiDetails(){
            cout << "Tea Name :" << *teaName << endl;  // *teaName prints value inside that pointer , without it , it just prints the memory location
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
    lemonTea.displayChaiDetails();
    // copy the object 

    Chai copiedChai = lemonTea; // this will create a copy of the object lemonTea and assign it to copiedChai   
    copiedChai.displayChaiDetails(); 

    *lemonTea.teaName = "Modified lemon Tea"; 

    // beacuse of the above change also there is no change in copiedChai.teaName becoz we are getting deep copy 
    return 0;
}