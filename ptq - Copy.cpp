
var subsets = function(nums) {
    let result = [];
    let current = [];

    function backtrack(index) {
        // Store the current subset
        result.push([...current]);

        // Explore remaining elements
        for (let i = index; i < nums.length; i++) {
            // Include current element
            current.push(nums[i]);

            // Move to next element
            backtrack(i + 1);

            // Backtrack: remove the last element
            current.pop();
        }
    }

    backtrack(0);

    return result;
};
