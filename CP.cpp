#include<bits/stdc++.h>
using namespace std;

int dfscheck(TreeNode* root, vector<int> &ans){              // my version
    if(root == NULL) return 0;
    
    int left = dfscheck(root->left, ans);
    int right = dfscheck(root->right, ans);
    int check = (left + right) / 2;
    
    if(root->val > check){
        ans.push_back(root->val);
    }
    
    return root->val;               
    
    // return root->val + left + right;          // for subtree    
}




void dfscheck(TreeNode* root, vector<int>& ans){              // for binary tree
    if(!root) return;

    dfscheck(root->left, ans);
    dfscheck(root->right, ans);

    if(root->left && root->right){
        int avg = (root->left->val + root->right->val) / 2;
        if(root->val > avg)
            ans.push_back(root->val);
    }
    else if(root->left && !root->right){
        int avg = root->left->val;
        if(root->val > avg)
            ans.push_back(root->val);
    }
    else if(!root->left && root->right){
        int avg = root->right->val;
        if(root->val > avg)
            ans.push_back(root->val);
    }
}

int main(){

}