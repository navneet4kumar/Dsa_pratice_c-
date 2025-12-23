#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
#include <sstream>
#include <climits>

using namespace std;

// Function to split a string by a delimiter
vector<string> split(const string& str, char delimiter) {
    vector<string> tokens;
    stringstream ss(str);
    string token;
    while (getline(ss, token, delimiter)) {
        tokens.push_back(token);
    }
    return tokens;
}

// Recursive function to compute the minimum orbs required
int minOrbs(const string& potion, unordered_map<string, vector<vector<string>>>& recipes, unordered_map<string, int>& memo) {
    // If the potion is an item, no orbs are needed
    if (recipes.find(potion) == recipes.end()) {
        return 0;
    }

    // If already computed, return the memoized value
    if (memo.find(potion) != memo.end()) {
        return memo[potion];
    }

    int min_orbs = INT_MAX;

    // Iterate through all recipes for the potion
    for (const auto& recipe : recipes[potion]) {
        int orbs = recipe.size() - 1; // Base orbs for the current recipe
        for (const auto& ingredient : recipe) {
            orbs += minOrbs(ingredient, recipes, memo); // Add orbs for each ingredient
        }
        min_orbs = min(min_orbs, orbs); // Keep track of the minimum orbs
    }

    memo[potion] = min_orbs; // Memoize the result
    return min_orbs;
}

int main() {
    int N;
    cin >> N;
    cin.ignore();

    unordered_map<string, vector<vector<string>>> recipes;
    for (int i = 0; i < N; i++) {
        string line;
        getline(cin, line);

        auto parts = split(line, '=');
        string potion = parts[0];
        auto ingredients = split(parts[1], '+');

        recipes[potion].push_back(ingredients);
    }

    string targetPotion;
    getline(cin, targetPotion);

    unordered_map<string, int> memo; // Memoization map
    cout << minOrbs(targetPotion, recipes, memo) << endl;

    return 0;
}
