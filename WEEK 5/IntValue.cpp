#include <iostream>
using namespace std;

int main (){

    int Value;
    
    //keep prompting the user until the number is within the desired range

    while(true){
        cout<< "Please enter a number between 5 and 10: " ;
        cin >> Value;

        if(Value <= 5 || Value >= 10){
            cout << "Invalid number, please try again";
        }else {
            cout << "Your value " << Value << " has been accepted.";
            break; //exit the loop once the number entred is valid 
        }
    }
     return 0;
}