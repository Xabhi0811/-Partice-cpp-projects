
var mySqrt = function(x) {
    if (x < 2) return x;

    let low = 1;
    let high = Math.floor(x / 2);
    let ans = 0;

    while (low <= high) {
        let mid = Math.floor(low + (high - low) / 2);

        if (mid <= Math.floor(x / mid)) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    return ans;
};
