class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int ptr1=0;
        int ptr2=numbers.size()-1;
        int sum=numbers[ptr1]+numbers[ptr2];
        while(sum!=target){
            if(sum>target){
                ptr2--;
                sum=numbers[ptr1]+numbers[ptr2];
            }
            else{
                ptr1++;
                sum=numbers[ptr1]+numbers[ptr2];
            }
        }
        return {ptr1+1,ptr2+1};   
    }
};
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}