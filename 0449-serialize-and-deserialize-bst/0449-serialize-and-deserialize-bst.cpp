/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(!root)return "";
        string val = to_string(root->val);
        return val+","+ serialize(root->left) +serialize(root->right);
    }

    // Decodes your encoded data to tree.
    TreeNode* insert(TreeNode* root, int val){
        if(!root)return new TreeNode(val);
        if(root->val>val) root->left = insert(root->left,val);
        else if(root->val<val) root->right=insert(root->right,val);
        return root;
    }
    TreeNode* deserialize(string data) {
        string val="";
        TreeNode* root=nullptr;
        for(char ch:data){
            if(ch==','){
                root=insert(root,stoi(val));
                val="";
                continue;
            }
            val+=ch;
        }
        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec* ser = new Codec();
// Codec* deser = new Codec();
// string tree = ser->serialize(root);
// TreeNode* ans = deser->deserialize(tree);
// return ans;