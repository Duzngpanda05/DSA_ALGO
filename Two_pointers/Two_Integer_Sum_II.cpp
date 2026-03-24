class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        for ( int i = 0; i < numbers.size() ; i++){
            int need = target - numbers [i];
        for (int j = 0 ; j < numbers.size(); j++){
            if (need == numbers[j]){
                return { i + 1, j + 1};
                }
            }
        }  
     return {};

    }
};
