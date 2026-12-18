#include <iostream>
using namespace std;
#include "src/knapsack.hpp"


int main()
{
    Daily Monday;

    //Placed a set time on essential daily tasks that can vary times depending
    //on the person
    //16 * 60 (-460 due to sleep (8hrs))
    //Another 90 subtracted assuming breakfast/lunch/dinner take about 30
    //mins to eat (each)
    //Lastly 120 minutes subtracted to account for showering day/night plus the time getting dressed
    int W = 750;
    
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
