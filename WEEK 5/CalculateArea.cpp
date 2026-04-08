#include <iostream>
using namespace std;

//function prototypes
    double AreaOfSquare (double side);
    double AreaOfRectangle (double length, double width);
    double AreaOfTriangle (double base, double height);

int main () {

    int choice = 0;

    while (true){
        cout << "Welcome to the area Calculator\n. Choose the shape whose area you'd like to calculate"<<endl;
        cout << "1. SQUARE"<<endl;
        cout << "2. RECTANGLE "<<endl;
        cout << "3. TRIANGLE"<<endl;
        cout << "4. NONE OF THE ABOVE"<<endl;
        cout<< "Please select an operation: "<<endl;
        cin >> choice;

        if(choice == 1){
            double side;
            cout << "Enter the side length of the square: ";
            cin >> side;
            cout<<"The area of your square is = " << AreaOfSquare(side) << endl;

        }else if (choice == 2){
            double length;
            double width;
            cout<<"Enter the length of your rectangle";
            cin >> length;
            cout<<"Enter the width of your rectangle";
            cin >> width;

            cout<<"The area of your rectangle is = " << AreaOfRectangle(length,width) << endl;

        }else if (choice == 3){
            double base;
            double height;

            cout<<"Enter the base length of your triangle";
            cin >> base;
            cout<<"Enter the height of your triangle";
            cin >> height;

            cout<<"The area of your triangle is = " << AreaOfTriangle(base,height) << endl;

        }else if (choice == 4 ){
            cout<<"Ah next time , next time!";
            break;

        }else{
            cout<<"Invalid option, please try again";
        } 
    }

    return 0;
}
 //function definitions
    double AreaOfSquare (double side){
        return side*side;
    }

    double AreaOfRectangle (double length, double width){
        return length*width;
    }

    double AreaOfTriangle (double base, double height){
        return 0.5*base*height;
    }