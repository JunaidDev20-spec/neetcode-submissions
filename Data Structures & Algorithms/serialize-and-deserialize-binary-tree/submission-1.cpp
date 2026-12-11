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

class Codec {
public:
    void preorder(TreeNode* root , vector<string>& arr){
      if(root == NULL){
           arr.push_back("null") ;
            return  ;

        }

        arr.push_back(to_string(root->val) ) ;
        preorder(root->left , arr ) ;
        preorder(root->right , arr) ;
          

    

    }

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        vector<string> arr ;

        preorder(root, arr) ;
        

         string result ;
         for(int i = 0 ; i  < arr.size() ; i++){
            result += arr[i];
            if(i != arr.size()- 1){
                result += "," ;

            }
         }
         return result ;
        
    }
    
    TreeNode* buildTree(vector<string>& arr , int& index ) {
      string val = arr[index] ;
      index++ ;

      if(val == "null"){
        return nullptr ;

      }

      TreeNode* root = new TreeNode(stoi(val)) ;

      root->left = buildTree(arr , index) ;
      root->right = buildTree(arr, index) ;

      return root ;


    }




    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> arr ;
        stringstream ss(data);
        string token ;

        while(getline(ss, token , ',')){
            arr.push_back(token) ;

        }

        int index = 0 ;

        return buildTree(arr , index) ;
    }
};
