#include<iostream>
#include<vector>
#include<string>

using namespace std;

// base/main/parent class
class Tea{
    protected:// protected members are accessible in derived class but not outside the class
        string teaName;
        int servings;
    
    public:
        Tea(string name,int serve): teaName(name) , servings(serve){
            cout<<"Tea constructor called for "<<teaName<<endl;
        }     

    virtual void brew() const {
        cout<<"Brewing "<<teaName<<endl;
    }

    virtual void serve() const {
        cout<<"Serving "<<teaName<<endl;
    }

    virtual ~Tea(){
        cout<<"Tea destructor called for "<<teaName<<endl;
    }
};

class GreenTea : public Tea{
    public:       // here in constructor of green Tea we are not using name because we already know it is for green Tea
        GreenTea(int serve): Tea("Green Tea",serve) {
            cout<<"GreenTea constructor called for "<<teaName<<endl;
        }

        void brew() const override{  // here teaName is accessible despite being protected beacuse we are accessing it in a derived class
            cout<<"Brewing "<<teaName<<" with green leaves"<<endl; 
        }

        ~GreenTea(){
            cout<<"GreenTea destructor called for "<<teaName<<endl;
        }
};

class MasalaTea : public Tea{
    public:
        MasalaTea(int serve):Tea("Masala Tea",serve){
            cout<<"MasalaTea constructor called for "<<teaName<<endl;
        }
        // if someone inherits this MasalaTea class will not be able to override the brew function because of final keyword
        void brew() const override final{  // final means no other class can override this function
            cout<<"Brewing "<<teaName<<" with spices and milk"<<endl;
        }

        ~MasalaTea(){
            cout<<"MasalaTea destructor called for "<<teaName<<endl;
        }
};

// class SpicyMasalaTea: public MasalaTea{
//     public:
//         void brew() const override{  // this will give an error because brew function in MasalaTea is marked as final
//             cout<<"Brewing "<<teaName<<" with extra spices"<<endl;
//         }

// };

int main(){
    // we have made a pointer of type Tea which is pointing to the base class and we will make objects with it 
    Tea* tea1 = new GreenTea(2);
    Tea* tea2 = new MasalaTea(3);

    tea1->brew();
    tea1->serve();

    tea2->brew();
    tea2->serve();

    delete tea1;  // this will call the destructor of GreenTea and then Tea because of virtual destructor
    delete tea2;  // this will call the destructor of MasalaTea and then Tea

    return 0;
}