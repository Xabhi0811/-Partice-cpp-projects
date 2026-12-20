#include<stdio.h>

var isValidBST = function(root) {

    function validate(node, min, max) {

        // Base case
        if (node === null) {
            return true;
        }

        // Check if current node violates BST rules
        if (node.val <= min || node.val >= max) {
            return false;
        }

        // Check left and right subtrees
        return (
            validate(node.left, min, node.val) &&
            validate(node.right, node.val, max)
        );
    }

    return validate(root, -Infinity, Infinity);
};
