#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

/*
 
0 1 2 3 4 5 6

*/

void rotate(vector<int>& nums, int k);
void rotate2(vector<int>& nums, int k);

int main() {
    vector<int> nums = {1};

    for(int n: nums) {
        cout << n << " ";
    }
    cout << endl;
    
    rotate2(nums, 3);

    for(int n: nums) {
        cout << n << " ";
    }
    cout << endl;
}

void rotate(vector<int>& nums, int k) {
    int i = 0;
    vector<int> temp(nums.size());

    while(i < nums.size()) {
        int j = (i + k) % nums.size();
        temp[j] = nums[i];
        i++;
    }

    int c = 0;
    while(c < temp.size()) {
        nums[c] = temp[c];
        c++;
    }
}


void rotate2(vector<int>& nums, int k) {
    reverse(nums.begin(), nums.end());
    size_t i = min<size_t>(nums.begin() + k, nums.size() - 1)
    reverse(nums.begin(), i);
    reverse(i, nums.end());
}
