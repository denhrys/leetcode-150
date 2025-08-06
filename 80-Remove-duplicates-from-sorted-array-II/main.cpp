#include <iostream>
#include<unordered_map>
#include <vector>
using namespace std;

/*

0 0 1 1 2 2 3 2 3
                  i
              j

{
0: 2
1: 2
2: 2
3: 1 
}
*/

int removeDuplicates(vector<int>& nums);

int main() {
    vector<int> nums = {0,0,1,1,1,1,2,2,3};
    
    int n = removeDuplicates(nums);

    for(int n: nums) {
        cout << n << " ";
    }
    cout << endl << n << endl;
    
}

int removeDuplicates(vector<int>& nums) {
    int i = 0;
    int j = 0;
    unordered_map<int, int> freq; 

    while(i < nums.size()) {
        int key = nums[i];
        auto it = freq.find(key);
        int value = freq[key];
        if(it == freq.end() || freq[key] < 2) {
            freq[key]++;
            nums[j] = nums[i];
            j++;
        }
        i++;
    }
    return j;
}
