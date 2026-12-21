class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int ptr1=0;
        int ptr2=0;
        int cnt=0;
        int ptr3=0;
        if(nums.size()==1 || nums.size()==2){
            return nums.size();
        }
        while(ptr2<nums.size()){
            while(ptr2!=nums.size() && nums[ptr1]==nums[ptr2] ){
                cnt++;
                ptr2++;
            }
            ptr1=ptr2-1;
            if(cnt>=2){
                nums[ptr3]=nums[ptr1];
                nums[ptr3+1]=nums[ptr1];
                ptr1=ptr2;
                ptr3+=2;
            }
            else if(cnt==1){
                nums[ptr3]=nums[ptr1];
                ptr1=ptr2;
                ptr3++;
            }
            cnt=0;
        }
        return ptr3;
    }
};
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}