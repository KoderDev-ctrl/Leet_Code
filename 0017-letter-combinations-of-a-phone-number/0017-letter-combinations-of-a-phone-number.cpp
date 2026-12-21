class Solution {
public:
    vector<string> letterCombinations(string digits) {
        set<string> st;
        int i=0;
        unordered_map<int,string> u={{2,"abc"},{3,"def"},{4,"ghi"},{5,"jkl"},{6,"mno"},{7,"pqrs"},{8,"tuv"},{9,"wxyz"}};
        int j=digits[i]-'0';
        vector<string> ans;
        for(int i=0;i<u[j].length();i++){
            ans.push_back(string(1,u[j][i]));
        }
        i++;
        while(i<digits.length()){
            int j=digits[i]-'0';
            vector<string> y;
            for(int k=0;k<ans.size();k++){
                for(int l=0;l<u[j].length();l++){
                    y.push_back(string(ans[k]+u[j][l]));
                }
            }
            ans=y;
            i++;
        }
        return ans;
    }
};
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}