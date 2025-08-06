#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;


int majorityElement(vector<int>& nums);
int majorityElement2(vector<int>& nums);

int main() {
    vector<int> nums = {2,3,2,1,1,1,2,3,2,2};
    cout << majorityElement2(nums) << endl;
}

int majorityElement(vector<int>& nums) {
    unordered_map<int, int> freq;

    for(int n: nums) {
        freq[n]++;
    }

    for(const auto& pair: freq) {
        if(pair.second > nums.size() / 2) {
            return pair.first;
        }
    }


    return -1;
}

int majorityElement2(vector<int>& nums) {
    int c = 0;
    int el = 0;

    for(int n: nums) {
        if(c == 0) {
            el = n;
        }
        c += n == el ? 1 : -1;
    }

    return el;
}
