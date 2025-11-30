#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

void first_nonrepeating(vector<int>& nums) {
    unordered_map<int, int> mp;
    for(int x:nums)
        mp[x]++;
    
    for(int x:nums) {
        if(mp[x]==1) {
            cout<<x;
            return;
        }
    }
    cout<<"None";
}

int main() {
    vector<int> nums = {4, 5, 1, 2, 0, 4};

    cout<<"Input:\n[";
    for(int i=0;i<nums.size();i++) {
        cout<<nums[i];
        if(i<nums.size()-1)cout<<", ";
    }
    cout<<"]\n";

    cout<<"Output:\n";
    first_nonrepeating(nums);
    cout<<"\n";

    return 0;
}