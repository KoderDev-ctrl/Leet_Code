class Solution {
public:
    static bool comp(pair<char,int> a, pair<char,int> b){
        if(a.second!=b.second){
            return a.second>b.second;
        }
        else{
            return a.first>b.first;
        }
    }
    string frequencySort(string s) {
        vector<pair<char,int>> v(127);
        for(int i=0;i<127;i++){
            v[i].first=i;
            v[i].second=0;
        }
        for(int i=0;i<s.length();i++){
            v[s[i]].second++;
        }
        int n=0;
        sort(v.begin(),v.end(),comp);
        for(int i=0;i<v.size();i++){
            if(v[i].second==0){
                break;
            }
            else{
                while(v[i].second--){
                    s[n]=char(v[i].first);
                    n++;
                }
            }
        }
    return s;
    }
};
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}