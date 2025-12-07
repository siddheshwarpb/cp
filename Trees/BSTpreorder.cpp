/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
 class Solution {
    public:
        TreeNode* helper(vector<int> &preorder , int &i , int bound){
            if(i>= preorder.size() || preorder[i]>bound){
                return NULL;
            }
            TreeNode* node = new TreeNode(preorder[i++]);
            root -> left = helper(preorder , i , root -> data);
            root -> right = helper(preorder , i , bound);

            return root;
        }
        TreeNode* bstFromPreorder(vector<int>& preorder) {
            int i =0;
            return helper(preorder , i , INT_MAX);
        }
    };


    /// INSERT THE NODE IN BST

    /**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
 class Solution {
    public:
        TreeNode* insertIntoBST(TreeNode* root, int val) {
            if(root == NULL) return new TreeNode(val);
    
            TreeNode* curr = root ;
            while(true){
                if(val> curr->val){
                    if(curr->right != NULL ){
                        curr = curr->right;
                    }
                    else{
                        curr -> right = new TreeNode(val);
                        break;
                    }
                }
    
                else{
                    if(curr->left != NULL ){
                        curr = curr->left;
                    }
                    else{
                        curr -> left = new TreeNode(val);
                        break;
                    }
                }
            }
            return root;
        }
    };


    /// delete node in BST 


























    ///check if the binary tree is BST or not

    #include<bits/stdc++.h>
    using namespace std;

    struct Node {
        int data;
        Node *left;
        Node *right;
    };

    class BinaryTree {
        Node* createNode(int val) {
            Node* newNode = new Node();
            newNode->data = val;
            newNode->left = newNode->right = NULL;
            return newNode;
        }
        bool isBSTUtil(Node* node , int min , int max){
            if(node == NULL)  return true;

            if(root -> data < min || root -> data > max) return false;

            return isBSTUtil(root -> left , min , root -> data) &&
                   isBSTUtil(root -> right , root -> data , max);
        }

        bool isBST(Node* root) {
            return isBSTUtil(root , INT_MIN , INT_MAX);
        }
    };


    int main() {
        BinaryTree tree;
        Node* root = tree.createNode(10);
        root->left = tree.createNode(5);
        root->right = tree.createNode(6);
        root->left->left = tree.createNode(9);

        if(tree.isBST(root)) {
            cout << "Yes, the tree is a BST." << endl;
        } else {
            cout << "No, the tree is not a BST." << endl;
        }
    }