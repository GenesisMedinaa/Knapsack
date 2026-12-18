#include <iostream>
using namespace std;
#include "src/knapsack.hpp"


int main(){

    Daily Day;
    Daily remaining;
       
    //Daily activites subtracted from the day
    int pets = 35; //feeding, walking, etc.
    int sleep = 480;
    int showering = 100;
    int eating = 90; //B/L/D accounted all 30 mins
    int work = 480;
    int commute = 20;

    //Placed a set time on essential daily tasks that can vary time
    //Makes it so knapsacks calculates actual "flexible" time & not 
    //daily essentials 
    int life = work + commute;
    int essentials = pets + sleep + showering + eating;

    //Makes 2 different vars for day to day times
    int weekday = 1440 - essentials - life;
    int weekend = 1440 - essentials;

    //creates a loop to go to the next day
    //boolean determines weekday or weekend
    for (int today = 1; today <= 7; today++){
        int W;
        bool isWeekend = (today == 6 || today == 7);
        if (!isWeekend){
            W = weekday;
        }else{
            W = weekend;
        }

        Result M = knapsackBottomUp(Day, W);

        vector<bool> finish(Day.actions.size(), false);

        //Takes care of remaining, created to take off the tasks that have
        //been completed and leave the tasks that need to be tended still
        //clear everything in remaing (the base actions pre-assinged)
        //then use "Day" actions left over and push those into remaining
        for (int index : M.picked){
            finish[index] = true;
        }
        remaining.actions.clear();
        remaining.minutes.clear();
        remaining.value.clear();
        for(int i = 0; i < finish.size(); i++){
            if(finish[i] == false){
                remaining.actions.push_back(Day.actions[i]);
                remaining.minutes.push_back(Day.minutes[i]);
                remaining.value.push_back(Day.value[i]);
            }
        }

        //Prints which day its on
        cout << "Day " << today << endl;
        
        int reserved = 0;
    
        //Loop to count for used minutes and gather actions in day
        for (int index : M.picked){
            cout << Day.actions[index] << " (" << Day.minutes[index] 
            << ")"  << "(" <<  Day.value[index] << ")" <<  endl;

            reserved += Day.minutes[index];
        }
        Day = remaining;
        cout << "Total Minutes: " << reserved << endl;
        cout << "Total Productivity : " << M.totalValue << endl;

    }
    return 0;
}
