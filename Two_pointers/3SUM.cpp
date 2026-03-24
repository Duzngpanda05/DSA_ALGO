class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
    
    sort(nums.begin(), nums.end());

    vector <vector <int> > res;


    for (int i = 0; i < nums.size(); i++){
        if (nums[i] > 0){break;}
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int left = i + 1, right = nums.size() - 1;

        if ( nums[0] == 0 && nums[right] == 0 ){
                res = {{0,0,0}};
                return res;
            }

        while (left < right){
            if( ((nums[left] + nums[right]) == -nums[i] )  ) {
                res.push_back( {nums[i], nums[left], nums[right] } );
                left++;
                right--;

                while (left < right && nums[left] == nums[left-1]) left++;
                while (left < right && nums[right] == nums[right+1]) right--;
            }

            else if ( (nums[left] + nums[right]) < (-nums[i]) ){
                left ++; 
            }

            else if ( (nums[left] + nums[right]) > ( -nums[i]) ){
                right --; 
            }
            

        }
    }
    
     return res; 

    }
};
