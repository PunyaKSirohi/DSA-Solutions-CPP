#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    
    vector<int> leaders;
    leaders.push_back(arr[n-1]);
    int current = arr[n-1];
    for (int i=n-2; i >= 0; i--){

        if (arr[i] > current){ 
            leaders.push_back(arr[i]);
            current = arr[i];
        }
    }

    for (int i: leaders) cout << i << " ";
}