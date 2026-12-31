class Solution {
  public:
    string findOrder(vector<string> &words) {
        // code here
        //Step1: Find the total no. of nodes
        unordered_map<char,bool> charFound;
        unordered_map<char,vector<char>> adjList;
        unordered_map<char, int> indegree;
        string ans;
        for(auto word:words){
            for(auto ch:word){
                charFound[ch]=true;
                indegree[ch] = 0;
            }
        }
        
        int totalNodes = 0;
        for(char ch='a'; ch<='z'; ch++){
            if(charFound[ch] == true){
                totalNodes++;
            }
        }
        
        for(int i=0; i+1<words.size(); i++){
            string word1 = words[i];
            string word2 = words[i+1];
            
            
            int j = 0;
            int minLen = min(word1.size(), word2.size());
            
            while(j<minLen && word1[j] == word2[j]){
                    j++;
            }
            
            if(j<minLen){
                char u = word1[j];
                char v = word2[j];
                adjList[u].push_back(v);
                indegree[v]++;
            }
            else if(word1.size()>word2.size()){
                return "";
            }
            
        }
        //TopologicalOrder
        queue<char> q;
            
            for(auto it:indegree){
                if(it.second ==0 ){
                    q.push(it.first);
                }
            }
            
            while(!q.empty()){
                char frontNode = q.front();
                q.pop();
                ans.push_back(frontNode);
                
                for(char &nbr:adjList[frontNode]){
                    indegree[nbr]--;
                    if(indegree[nbr]==0){
                        q.push(nbr);
                    }
                }
            }
        
        if(totalNodes == ans.size())
            return ans;
            
        return "";
        
    }
};