#include <iostream>
#include <string>

using namespace std;

int main(){
    double times[7];
    string days[7] = {"Monday", "Tuesday", "Wednesday",
    "Thursday", "Friday", "Saturday", "Sunday"};

    double totalTimes = 0;
    double bestTime = 0;
    string bestDay;

    //take user input for time
    for (int i = 0; i < 7; i++){//iterate through the days and asign a value to the same index of the times array
        cout << "Time on " << days[i] << ": ";
        cin >> times[i];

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
            if (times[i] <= 7.5){
                cout << days[i] << " (" << times[i] << ") ";
            }
        }
    }
    cout << endl;

    //find fastest time in the week
    cout << "Best time: " << bestTime << " (" << bestDay << ")";

    return 0;
}