# include <iostream>
# include <Cstdlib> //library for randon number functions
using namespace std;

int main (){

    //generate random # between 0 and 11
    int daysUntilExpiration = rand () % 12; 

    switch (daysUntilExpiration){
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
            cout << "Your subscription will expire soon. Renew Now!";
            break;

        case 5:
        case 4:
        case 3:
        case 2:
            cout << "Your subscription expires in "<<daysUntilExpiration<< " days. Renew now and save 10%"<< endl;
            break;

        case 1: 
            cout << "Your subscription expires within a day!\n Renew now and save 20%";
            break; 

        case 0:
            cout << "Your subscription has expired!";
            break;

        default: 
            cout <<"You have an actiove subscription";

    }

     return 0;   


    }

    
