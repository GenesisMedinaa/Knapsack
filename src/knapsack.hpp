// C++ program for solving 0/1 Knapsack Problem using
// tabulation or bottom-up approach

#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Daily {

    //Daily essentials like eating, sleeping, and showering are excluded
    //due to many possible different times.
    //Cooking vs gettinng take out are included (doing vs not doing)
    //Base actions pre-assigned
    vector<string> actions = {"Gym", "Clean House", "Laundry", 
    "Clean Snow", "Organize Bedroom", "Take Trash Out", "Get Groceries", 
    "Gaming", "Delete Old Files", "Do Homework", "Read a Book", 
    "Bake Something", "Watch TV", "Small Nap", "Get Take Out",
    "Go to the mall", "Watch a Movie", "Go to bank", "Go Downtown",
    "Extra sleep in"};

    //Weight -- Uses 60 minutes to differentiate hours vs minutes
    vector<int> minutes = {120, 240, 110, 60, 30, 5, 140, 240,
    85, 120, 90, 120, 150, 30, 45, 180, 180, 45, 300, 60};

    //value ranges from 1-5 -- 1 being the least productive to 5 being
    //the largest most are between 2 or 3 since basic essentials are 
    //removed to avoid conflict over daily repeating tasks
    vector<int> value = {4, 4, 3, 2, 3, 2, 1, 2, 3, 
    3, 3, 3, 3, 3, 2, 2, 3, 5, 1, 1};
};

//to keep track of the actions and values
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

