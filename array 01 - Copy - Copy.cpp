
var permuteUnique = function(nums) {
    let ans = [];

    // Sort to place duplicates together
    nums.sort((a, b) => a - b);

    let temp = [];
    let used = new Array(nums.length).fill(false);

    function backtrack() {

        // Base case
        if (temp.length === nums.length) {
            ans.push([...temp]);
            return;
        }

        for (let i = 0; i < nums.length; i++) {

            // Skip already used elements
            if (used[i]) {
                continue;
            }

            // Skip duplicates
            if (i > 0 && nums[i] === nums[i - 1] && !used[i - 1]) {
                continue;
            }

            // Choose
            used[i] = true;
            temp.push(nums[i]);

            // Explore
            backtrack();

            // Backtrack
            temp.pop();
            used[i] = false;
        }
    }

    backtrack();

    return ans;
};
