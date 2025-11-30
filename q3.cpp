#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

void countFreq(vector<int>& nums) {
    unordered_map<int, int> mp;
    for(int x:nums)
        mp[x]++;
    
    for(auto x:mp) {
        cout<<x.first<<": "<<x.second<<" times\n";
    }
}

int main() {
    vector<int> nums = {2, 3, 2, 4, 3, 2};

    cout<<"Input:\nnums = [";
    for(int i=0;i<nums.size();i++) {
        cout<<nums[i];
        if(i<nums.size()-1)cout<<", ";
    }
    cout<<"]\n";

    cout<<"Output:\n";
    countFreq(nums);

    return 0;
}