#include <iostream>
#include <vector>
using namespace std;

/*
0 1 2 3 2 2 4 5 
      i
    j
*/

int removeElement(vector<int>& nums, int val);

int main() {
   vector<int> nums = {3,2,2,3} ;
   int newSize = removeElement(nums, 3);
    
    for(int n: nums) {
        cout << n << " ";
    }

   cout << endl << newSize << endl;
}

int removeElement(vector<int>& nums, int val) {
    int i = 0;
    int j = 0;
    while(i < nums.size()) {
        if(nums[i] != val) {
            nums[j] = nums[i];
            j++;
        }
        i++;
    }
    return j;
}

