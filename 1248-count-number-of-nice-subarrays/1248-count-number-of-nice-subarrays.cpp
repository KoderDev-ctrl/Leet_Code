class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        vector<int> v;

        for(int i = 0; i < nums.size(); i++) {
            if(nums[i] % 2 == 1) {
                v.push_back(i);
            }
        }

        if(k > v.size()) {
            return 0;
        }

        int i = 0;
        int j = i + k - 1;
        int ans = 0;

        while(j < v.size()) {
            int right, left; 
            if(i == 0) {
                left = v[i] + 1;
            }
            else {
                left = v[i] - v[i-1];
            }
            if(j == v.size() - 1) {
                right = nums.size() - v[j];
            }
            else {
                right = v[j+1] - v[j];
            }

            ans += left * right;

            i++;
            j++;
        }

        return ans;
    }
};
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}