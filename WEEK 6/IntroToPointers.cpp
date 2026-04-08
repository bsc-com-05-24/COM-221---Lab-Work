# include <iostream>
using namespace std;

int main(){
    //declare pointer and intitilise it
    //to prevent it from storing a random address

    int*pPointer = nullptr;

    int integerVar = 5;

    //assign pointer to the address of the object
    pPointer = &integerVar;

    //output the value of integerVar
    cout << "integerVar: "<< integerVar << endl;

    //output the address of integerVar
    cout << "Address of integerVar: "<< &integerVar<< endl;

    //output the address assigned to pPointer
    cout << "pPointer: "<< pPointer << endl;

    //output the address of the of pPointer 
    cout << "Address of pPointer: "<< &pPointer << endl;
    
    return 0;
}