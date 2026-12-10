/* A simple program demonstrating how to solve knapsack problem using
 * bottom up dynamic programming. Simple idea is if the size is manageable
 * then for each item I have the choice to include it or exclude it, keeping
 * a memo of value if I include it and I dont include the current item.  */

#include <iostream>
#include <algorithm>
using namespace std;


int solve(int n, int vals[], int weights[], int S) {
	int memo[n+1][S+1];
	for (int i = 0; i <= S; ++i) memo[0][i] = 0;
	for(int i=1; i<=n; ++i) {
		for(int s=0; s <= S; ++s) {
			if(weights[i-1] > s)
				memo[i][s] = memo[i-1][s];
			else {
				memo[i][s] = max(memo[i-1][s], memo[i-1][s-weights[i-1]]+vals[i-1]);
			}
		}
	}
	return memo[n][S];
}
