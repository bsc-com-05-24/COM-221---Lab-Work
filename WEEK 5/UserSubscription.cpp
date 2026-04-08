# include <iostream>
# include <Cstdlib> //library for randon number functions
using namespace std;

int main (){

    //generate random # between 0 and 11
    int daysUntilExpiration = rand () % 12; 

    if (daysUntilExpiration <= 10){
     cout << "Your subscription will expire soon. Renew Now!";
        }else if (daysUntilExpiration <= 5){
         cout << "Your subscription expires in "<<daysUntilExpiration<< " days. Renew now and save 10%"<< endl;
            }else if (daysUntilExpiration == 1){
                cout << "Your subscription expires within a day!\n Renew now and save 20%";
                 }else if(daysUntilExpiration == 0){
                   cout << "Your subscription has expired!";
                    }else{ 
                        cout <<"You have an actiove subscription";
                    }
                      
                    
    return 0;
}

