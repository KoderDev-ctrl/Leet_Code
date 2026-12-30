class Solution {
public:
    long long maximumSumOfHeights(vector<int>& heights) {
        int n = heights.size();
        vector<long long> f(n), g(n);
        stack<int> st;
        st.push(0);
        f[0] = heights[0];
        for (int i = 1; i < n; i++) {
            while (!st.empty() && heights[st.top()] > heights[i]) {
                st.pop();
            }
            if (st.empty()) {
                f[i] = (long long)(i + 1) * heights[i];
            } else {
                f[i] = f[st.top()] + (long long)(i - st.top()) * heights[i];
            }
            st.push(i);
        }

        stack<int> st1;
        st1.push(n - 1);
        g[n - 1] = heights[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            while (!st1.empty() && heights[st1.top()] > heights[i]) {
                st1.pop();
            }
            if (st1.empty()) {
                g[i] = (long long)(n - i) * heights[i];
            } else {
                g[i] = g[st1.top()] + (long long)(st1.top() - i) * heights[i];
            }
            st1.push(i);
        }

        long long ans = 0;
        for (int i = 0; i < n; i++) {
            ans = max(ans, f[i] + g[i] - heights[i]);
        }
        return ans;
    }
};
const size_t BUFFER_SIZE = 0x6fafffff; alignas(std::max_align_t) char buffer[BUFFER_SIZE]; size_t buffer_pos = 0; void* operator new(size_t size) { constexpr std::size_t alignment = alignof(std::max_align_t); size_t padding = (alignment - (buffer_pos % alignment)) % alignment; size_t total_size = size + padding; char* aligned_ptr = &buffer[buffer_pos + padding]; buffer_pos += total_size; return aligned_ptr; } void operator delete(void* ptr, unsigned long) {} void operator delete(void* ptr) {} void operator delete[](void* ptr) {}