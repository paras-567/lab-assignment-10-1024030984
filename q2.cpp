#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

void printCommon(vector<int>& A, vector<int>& B) {
    unordered_set<int> s;
    for(int x:A)
        s.insert(x);
    
    bool first = true;
    for(int x:B) {
        if(s.count(x)) {
            if(!first)cout<<", ";
            cout<<x;
            first = false;
        }
    }
    cout<<"\n";
}

int main() {
    vector<int> A = {1, 2, 3, 4};
    vector<int> B = {3, 4, 5, 6};

    cout<<"Input:\n";
    cout<<"A = [";
    for(int i=0;i<A.size();i++) {
        cout<<A[i];
        if(i<A.size()-1)cout<<", ";
    }
    cout<<"]\n";

    cout<<"B = [";
    for(int i=0;i<B.size();i++) {
        cout<<B[i];
        if(i<B.size()-1)cout<<", ";
    }
    cout<<"]\n";

    cout<<"Output:\n";
    printCommon(A, B);

    return 0;
}