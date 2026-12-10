#include <iostream>
#include "src/knapsack.hpp"

int main(int argc, char* argv[]) {
	int n; // the number of items
	cin >> n;
	int vals[n], weights[n];
	for(int i=0; i<n; ++i) {
		cin >> vals[i] >> weights[i];
	}
	int S; // the weight of the knapsack
	cin >> S;
	int max_amount = solve(n, vals, weights, S);
	cout << max_amount << endl;
	return 0;
}
