#include <iostream>
#include <string>

using namespace std;

double checkInput(string userPromt){//input vallidation adapted from the codelab resources
    //Check if user enters valid input
    double value;
    cout << userPromt;
    cin >> value;
    int hours = value;
    while (cin.fail() || value <= 0 || (value - hours) >= 0.6) {//make sure value is positive and not over an hour in minutes
        cout << "Invalid input, try again" << endl;
        cout << userPromt;
        cin.clear(); //clear bad input flag
        cin.ignore(1000, '\n'); //ignore input
        cin >> value; //get number again
    }

    return value;
}

int convertDecimalToMins(double value){//converts a decimal amount of an hour to minutes
    int hours = value;//use int to get the the number of hours
    value -= hours;//subtract the number of hours

    return value * 60;
}

int main(){
    double times[7];
    string days[7] = {"Monday", "Tuesday", "Wednesday",
    "Thursday", "Friday", "Saturday", "Sunday"};

    double totalTimes = 0;
    double bestTime = 0;
    string bestDay;
    string userPrompt;

    //set out how input should be formatted
    cout << "Pace Tracker" << endl;
    cout << "Enter values as hour.minutes" << endl;

    //take user input for time
    for (int i = 0; i < 7; i++){//iterate through the days and asign a value to the same index of the times array
        times[i] = checkInput("Time on " + days[i] + ": ");//get validated input

        //add value to total to find average
        totalTimes += times[i];

        //compare value to current best time and replace the time if better
        if (bestTime){
            if (times[i] < bestTime){
                bestTime = times[i];
                bestDay = days[i];
            }
        }else{
            if (times[i]){
                bestTime = times[i];
                bestDay = days[i];
            }
        }
    }

    cout << endl;//break inputs from outputs

    //get average time
    cout << "Average time: " << totalTimes / 7 << endl;

    //find days where the time was less than 7.5 mins
    cout << "Days under 7 minutes 30 seconds: ";
    for (int i = 0; i < 7; i++){
        if (times[i]){
            if (times[i] < 7.3){
                cout << days[i] << " (" << times[i] << ") ";
            }
        }
    }
    cout << endl;

    //find fastest time in the week
    cout << "Best time: " << bestTime << " (" << bestDay << ")";

    return 0;
}