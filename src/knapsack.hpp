// C++ program for solving 0/1 Knapsack Problem using
// tabulation or bottom-up approach

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Daily {

    //make a mandatory -8 sleep
    //Daily essentials like eating, sleeping, and showering are excluded
    //due to many possible different times.
    //Cooking vs gettinng take out are included (doing vs not doing)
    vector<string> actions = {"Gym", "Cook", "Walk Dog", "Feed pets",
    "Clean House", "Laundry", "Clean Snow", "Organize Bedroom", 
    "Take Trash", "Get Groceries", "Bathe Dog", "Gaming", "Clean Litter Box",
     "Delete Old Files", "Do Homework",
    "Read a Book", "Bake Something", "Watch TV", "Small Nap", "Get Take Out"};

    //weight
    //uses 60 minutes to differentiate hours vs minutes
    vector<int> minutes = {120, 90, 20, 5, 240, 110, 60, 30, 5, 140, 75, 240,
     10, 85, 120, 90, 120, 150, 30, 35};

    //value ranges from 1-5 1 being the least productive to 5 being most 
    //productive on a daily basis and whether its needed daily vs weekly
    //weekly = lower ranking & daily = higher ranking
    //hobbies are neutral "3"
    vector<int> value = {4, 5, 4, 5, 3, 2, 1, 3, 4, 2, 1, 2, 4, 3, 4, 
    3, 3, 3, 3, 2};
};

struct Result{
    int totalValue;
    vector<int> picked;
};

// Function to solve 0/1 Knapsack problem using Bottom-up
// approach
Result knapsackBottomUp(const Daily& d, int W)
{
    int N = d.minutes.size();
    // Create a 2D vector to store the maximum value that
    // can be obtained dp[i][w] represents the maximum value
    // that can be obtained with the first i items and
    // capacity w
    vector<vector<int> > dp(N + 1, vector<int>(W + 1, 0));

    // Iterate over each item
    for (int i = 1; i <= N; ++i) {
        // Iterate over each capacity from 1 to W
        for (int w = 1; w <= W; ++w) {
            // Check if the weight of the current item is
            // less than or equal to the current capacity
            if (d.minutes[i - 1] <= w) {
                // Max value by including the current item
                // or excluding it
                dp[i][w] = max(dp[i - 1][w],
                               dp[i - 1][w - d.minutes[i - 1]]
                                   + d.value[i - 1]);
            }
            else {
                // If current item's weight is more than the
                // current capacity, exclude it
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    //backwards loop to gather previous results
    //and take those into pick and value result
    Result final;
    final.totalValue = dp[N][W];
    int w = W;
    for(int i = N; i > 0; i--){
        if(dp[i][w] > dp[i - 1][w]){
            final.picked.push_back(i - 1);
            w = w - d.minutes[i - 1];
        }
    }
    return final;
}

