#include <iostream>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;

    int a[100][100], t[100][100];

    for(int i=0; i<r; i++)
        for(int j=0; j<c; j++)
            cin >> a[i][j];

   
var removeDuplicates = function(nums) {
    let k = 0;

    for (let i = 0; i < nums.length; i++) {

        if (k < 2 || nums[i] !== nums[k - 2]) {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
        }
        cout << endl;
    }
}
