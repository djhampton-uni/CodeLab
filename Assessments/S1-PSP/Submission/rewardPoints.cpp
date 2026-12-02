#include <iostream>

using namespace std;

int checkInput(string userPromt){//input vallidation adapted from the codelab resources
    int value;//Check if user enters valid input
    cout << userPromt;
    cin >> value;
    while (cin.fail() || value < 0 || value > 4) {//check that the value is in the range of inputs
        cout << "Invalid input, try again" << endl;
        cout << userPromt;
        cin.clear(); //clear bad input flag
        cin.ignore(1000, '\n'); //ignore input
        cin >> value; //get number again
    }

    return value;
}

void viewMenu(int menu){//Prints the current menu of options
    switch (menu){
        case 0:
            cout << "Reward Points --- Main Menu" << endl;
            cout << "1: Earn Points" << endl;
            cout << "2: Redeem Points" << endl;
            cout << "3: View Points Balance" << endl;
            cout << "4: Exit" << endl;
            break;
        case 1:
            cout << "Reward Points --- Earn Points" << endl;
            cout << "1: +1" << endl;
            cout << "2: +5" << endl;
            cout << "3: +10" << endl;
            cout << "4: back" << endl;
            break;
        case 2:
            cout << "Reward Points --- Redeem Points" << endl;
            cout << "1: -1" << endl;
            cout << "2: -5" << endl;
            cout << "3: -10" << endl;
            cout << "4: back" << endl;
            break;
        case 3:
            cout << "Reward Points --- View Balance" << endl;
            cout << "1: View Balance" << endl;
            cout << "2: back" << endl;
            cout << "3: back" << endl;
            cout << "4: back" << endl;
            break;
    }
}

int earnPoints(int points, int amount){//Adds points to the balance
    return points + amount;
}

int redeemPoints(int points, int amount){//Subtracts points from the balance
    int newValue = points - amount;
    if (newValue < 0){//check the user has enough points
        cout << "---Insufficient Balance---";
        return points;
    }else{
        return newValue;
    }
}

void displayPoints(int points){//Displays the current points balance
    cout << "Current Balance: " << points << endl;
}

int main(){
    int points = 10;//initialise points value
    int currentMenu = 0;//use a value to track the current menu, 0 is main menu

    int input;
    bool running = true;

    while (running){
        cout << endl;//break up different menus
        viewMenu(currentMenu);
        input = checkInput("Enter selection: ");

        switch (currentMenu){//controls behaviour of inputs depending on the current menu
            case 0:
                switch (input){//main menu
                    case 4:
                        running = false;
                        break;
                    
                    default:
                        currentMenu = input;
                        break;
                }
                break;
            case 1:
                switch (input){//earn points menu
                    case 1:
                        points = earnPoints(points, 1);
                        break;
                    case 2:
                        points = earnPoints(points, 5);
                        break;   
                    case 3:
                        points = earnPoints(points, 10);
                        break;
                    case 4:
                        currentMenu = 0;
                        break;
                }  
                break;
            case 2:
                switch (input){//redeem points menu
                    case 1:
                        points = redeemPoints(points, 1);
                        break;
                    case 2:
                        points = redeemPoints(points, 5);
                        break;   
                    case 3:
                        points = redeemPoints(points, 10);
                        break;
                    case 4:
                        currentMenu = 0;
                        break;
                }  
                break;
            case 3:
                switch (input){//view points menu
                case 1:
                    displayPoints(points);
                    break;
                default:
                    currentMenu = 0;
                    break;
            }
        }
    }
    return 0;
}