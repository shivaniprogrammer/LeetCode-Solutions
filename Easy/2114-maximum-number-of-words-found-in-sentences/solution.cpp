class Solution {
public:
    int mostWordsFound(vector<string>& sentences) {
        int maximum=0;
        for(int i=0;i<sentences.size();i++){
            int words = count(sentences[i].begin(), sentences[i].end(), ' ') + 1;
            maximum=max(maximum,words);

        }
        return maximum;
        
    }
};
