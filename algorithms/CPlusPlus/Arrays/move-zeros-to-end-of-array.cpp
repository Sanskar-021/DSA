//Given an array of random numbers, Push all the zero’s of a given array to the end of the array.
//For example, if the given arrays is {1, 9, 8, 4, 0, 0, 2, 7, 0, 6, 0}, it should be changed to {1, 9, 8, 4, 2, 7, 6, 0, 0, 0, 0}.
//The order of all other elements should be same.

#include <bits/stdc++.h>
using namespace std;


void moveZeroes(vector<int>& nums) {
        int j=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i] !=0){
                nums[j] = nums[i];
                j++;
            }
        }
        for(int i=j; i<nums.size(); i++){
            nums[i] =0;
        }
        
    }


int main()
{
	int n;
	cout << "Enter the size" << endl;
	cin >> n;

	int arr[n];
	cout << "Enter the array" << endl;
	for (int i = 0; i < n; i++)
	{
		cin >> arr[i];
	}

	int k;
	cout << "Array after moving all zeros to end is :" << endl;
	moveZeroes(arr, n);
	return 0;
}

/*

Sample Input:

	Enter the size
	4
	Enter the array
	1 0 9 0
	Array after moving all zeros to end is :
	1 9 0 0

**Time Complexity: O(n), n is the size of the array
**Space Complexity: O(1)

*/
