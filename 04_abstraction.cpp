#include<iostream>
#include<string>

using namespace std;

class Tea{
    public:
        virtual void prepareIngredients() = 0; // pure virtual function
        virtual void brew() = 0; // pure virtual function
        virtual void serve() = 0; // pure virtual function
                        // we have the access of the above functions 
        void makeTea(){  // this function is abstracted or hidden for derived classes
            prepareIngredients();
            brew();
            serve();
        }
};

// derived class
class GreenTea : public Tea{
    public:
        void prepareIngredients() override {
            cout<<"green leaves and water is ready"<<endl;
        }

        void brew() override {
            cout<<"brewing green tea"<<endl;
        }

        void serve() override {
            cout<<"serving green tea"<<endl;
        }
};


class MasalaTea : public Tea{
    public:
        void prepareIngredients() override {
            cout<<"green leaves and water is ready along with spices"<<endl;
        }

        void brew() override {
            cout<<"brewing masala tea"<<endl;
        }

        void serve() override {
            cout<<"serving masala tea"<<endl;
        }
};

int main(){
    
    GreenTea greenTea;
    MasalaTea masalaTea;

    greenTea.makeTea();
    masalaTea.makeTea();
    return 0;
}