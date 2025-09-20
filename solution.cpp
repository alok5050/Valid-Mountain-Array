class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n = arr.size();
        if(n < 3) {
            return false;
        }
        int i = n - 1;
        int j = 0;

        while(j + 1 < n  && arr[j] < arr[j+1]) {
            j++;
        }
        
        while(i - 1 >= 0 && arr[i-1] > arr[i]) {
            i--;
        }
        return i == j && i != 0 && j != n-1;
    }
};
