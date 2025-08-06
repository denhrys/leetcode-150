#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

int bestTimeBF(vector<int>& prices);
int bestTime(vector<int>& prices);

int main() {
    vector<int> prices1 = {7,2,5,1,3,7,4,9};
    cout << bestTime(prices1) << endl; 

    vector<int> prices2 = {7,6,4,3,1};
    cout << bestTime(prices2) << endl; 
}

int bestTimeBF(vector<int>& prices) {
    int maxProf = 0;
    for(int i = 0; i < prices.size(); i++) {
        for(int j = i + 1; j < prices.size(); j++) {
            int prof = prices[j] - prices[i];
            maxProf = max(maxProf, prof);
        }
    }
    return maxProf;
}

int bestTime(vector<int>& prices) {
    int maxProf = 0;
    int minPrice = INT_MAX;
    for(int i = 1; i < prices.size(); i++) {
        int price = prices[i];
        minPrice = min(price, minPrice);
        int prof = price - minPrice;
        maxProf = max(prof, maxProf);
    }
    return maxProf;
}
/* 
7 2 5 1 3 6 4 9
              i
      j

8
*/















