/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void preOrdem(struct TreeNode* root, int level, int* array, int* size){
    if(root == NULL){
        return;
    }
    if(*size <= level){
        (*size)++;
        array[level] = INT_MIN;
    }
    array[level] = (array[level] > root->val) ? array[level] : root->val;
    preOrdem(root->left, level + 1, array, size);
    preOrdem(root->right, level + 1, array, size);
}
int* largestValues(struct TreeNode* root, int* returnSize) {
    *returnSize = 0;
    int size = 0;
    int* array = (int*)malloc(10001*sizeof(int));

    preOrdem(root, 0, array, &size);

    *returnSize = size;

    return array;

}