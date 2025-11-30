#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    unordered_set<int> s;
    for(int x:nums) {
        if(s.count(x))
            return true;
        s.insert(x);
    }
    return false;
}

int main() {
    vector<int> nums = {1, 2, 3, 1};

    cout<<"Input: nums = [";
    for(int i=0;i<nums.size();i++) {
        cout<<nums[i];
        if(i<nums.size()-1)cout<<", ";
    }
    cout<<"]\n";

    cout<<"Output: \n";
    if(containsDuplicate(nums))
        cout<<"true";
    else
        cout<<"false";
    cout<<"\n";

    return 0;
}