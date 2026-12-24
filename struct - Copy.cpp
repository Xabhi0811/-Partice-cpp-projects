#include<stdio.h>
struct class{
	int m1,m2,m3;
	char name[20];
	float total;
	
};
int main(){

var exist = function(board, word) {

    let m = board.length;
    let n = board[0].length;

    function dfs(i, j, index) {

        // All characters matched
        if (index === word.length) {
            return true;
        }

        // Boundary conditions
        if (i < 0 || j < 0 || i >= m || j >= n) {
            return false;
        }

        // Character mismatch or visited
        if (board[i][j] !== word[index]) {
            return false;
        }

        // Mark as visited
        let temp = board[i][j];
        board[i][j] = "#";

        // Explore 4 directions
        let found =
            dfs(i + 1, j, index + 1) ||
            dfs(i - 1, j, index + 1) ||
            dfs(i, j + 1, index + 1) ||
            dfs(i, j - 1, index + 1);

        // Backtracking
        board[i][j] = temp;

        return found;
    }

    // Start DFS from every cell
    for (let i = 0; i < m; i++) {
        for (let j = 0; j < n; j++) {

            if (dfs(i, j, 0)) {
                return true;
            }
        }
    }

    return false;
};

}
