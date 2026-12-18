#include <iostream>
using namespace std;
#include "src/knapsack.hpp"


int main()
{
    // Define a vector of weights
    vector<int> weight = { 1, 2, 4, 5 };

    // Define a vector of values
    vector<int> value = { 5, 4, 8, 6 };

    // Knapsack capacity (24 hours - 8 from sleep)
    int W = 16;

    // Call the function and print the maximum value
    // obtained
    cout << "Maximum value = "
         << knapsackBottomUp(weight, value, W) << endl;

    return 0;
}
