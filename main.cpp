#include <iostream>
using namespace std;
#include "src/knapsack.hpp"


int main(){

    Daily Monday;
       //Daily activites subtracted from the day
    int pets = 30; //feeding and taking out
    int sleep = 480;
    int showering = 100;
    int eating = 90; //B/L/D accounted all 30 mins
    int work = 480;

    //Placed a set time on essential daily tasks that can vary time
    //Makes it so knapsacks calculates actual "flexible" time & not daily essentials
    //16 * 60 (-460 due to sleep (8hrs))
    //Another 90 subtracted assuming breakfast/lunch/dinner take about 30
    //mins to eat (each)
    //- 8 hours of work per day (460)
    //Lastly 100 minutes subtracted to account for showering day/night plus
    //the time getting dressed
    int W = 290;
    
    Result M = knapsackBottomUp(Monday, W);
    int reserved = 0;
    
    //Loop to count for used minutes and gather actions in day
    for (int index : M.picked){
        cout << Monday.actions[index] << " (" << Monday.minutes[index] << ")" << "(" <<  Monday.value[index] << ")" <<  endl;

        reserved += Monday.minutes[index];
    }
    cout << "Total Mintes: " << reserved << endl;
    cout << "Total Productivity : " << M.totalValue << endl;

    return 0;
}
