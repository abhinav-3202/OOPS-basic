#include<iostream>
#include<vector>
#include<string>

using namespace std;

class Chai{
    private:
        string teaName;
        int servings;

    public:
        Chai(string name,int serve): teaName(name) , servings(serve) {}  // parameterized constructor to initialize the data members of the class

        void display() const{  // taken const so that we cannot modify the data members or the value of the class inside this function
            cout<<"Tea Name: "<<teaName<<endl;
            cout<<"Servings: "<<servings<<endl;
        }
        // after writing friend keywordwe can access the private & protected members both , but not necessary that ki class hi banao 
        friend bool compareServings(const Chai &chai1 , const Chai &chai2);
        // here we have made function , not class as friend
};

bool compareServings(const Chai &chai1 , const Chai &chai2){
    return chai1.servings > chai2.servings; // we can access the private data members of the class because we have made this function a friend of the class
}

int main(){
    Chai masalaChai("Masala Chai", 4);
    Chai gingerChai("Ginger Chai", 8);

    masalaChai.display();
    gingerChai.display();
    if(compareServings(masalaChai, gingerChai)){
        cout<<"Masala Chai has more servings than Ginger Chai."<<endl;
    }else{
        cout<<"Ginger Chai has more servings than Masala Chai."<<endl;
    }
}