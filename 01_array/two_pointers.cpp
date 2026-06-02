#include<iostream>

using namespace std;

int* prepare(int cups){
    int* orders = new int[cups]; // new signifies dynamic memory allocation, it allocates memory on the heap and returns a pointer to the first element of the array
    for(int i=0; i<cups; i++){
        orders[i] = i+1; // filling the array with order numbers
    }    
    return orders; // returning the pointer to the first element of the array
}

int main(){
    int cups = 5;
    int* chaiOrder = prepare(cups); // calling the prepare function to create an array of orders
    for(int i=0;i<cups;i++){
        cout<<"cups:"<<i+1<<"has"<<chaiOrder[i]<<"ml"<<endl;
    }

    delete[] chaiOrder; // deallocating the memory allocated for the array to prevent memory leaks
    
    return 0;
}