#include <iostream>
#include <string>

using namespace std;


int checkInput(string userPromt){//input vallidation adapted from the codelab resources
    //Check if user enters valid input
    int value;
    cout << userPromt;
    cin >> value;
    while (cin.fail()) {
        cout << "Invalid input, try again" << endl;
        cout << userPromt;
        cin.clear(); //clear bad input flag
        cin.ignore(1000, '\n'); //ignore input
        cin >> value; //get number again
    }

    return value;
}

int main(){
    int speed;
    string speedClass;

    //get user's internet speed
    speed = checkInput("Enter your internet speed (in Mbps): ");// get input vallidated before asigning the variable
    while (speed <= 0){//check that the speed is greater than 0 as no internet has no speed
        cout << "Invalid input, try again" << endl;
        speed = checkInput("Enter your internet speed (in Mbps): ");
    }

    //get speed class from the network speed
    if (speed < 5){
        speedClass = "Very Slow";
    }else if (speed < 25){
        speedClass = "Basic Broadband";
    }else if (speed < 50){
        speedClass = "Standard Broadband";
    }else if (speed < 100){
        speedClass = "Fast Broadband";
    }else if (speed < 500){
        speedClass = "Superfast";
    }else if (speed < 1000){
        speedClass = "Ultrafast";
    }else if (speed >= 1000){
        speedClass = "Gigabit+";
    }

    // output the user's speed and speed class
    cout << speed << " Mbps is " << speedClass; 

    return 0;
}