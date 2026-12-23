class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        if (changed.size() % 2 != 0)
            return {};

        map<int, int> mp;

        for (int i = 0; i < changed.size(); i++) {
            mp[changed[i]]++;
        }

        vector<int> v;

        for (auto it = mp.begin(); it != mp.end(); it++) {
            int num = it->first;

            if (mp[num] == 0) {
                continue;
            }

            if (mp[num * 2] < mp[num]) {
                return {};
            }
            if(num==num*2){
                if(mp[num]%2==1){
                    return {};
                }
                else{
                    int x=mp[num]/2;;
                    while(x--){
                    v.push_back(num);
                }}
                continue;
            }
            int x = mp[num];

            for (int i = 0; i < x; i++) {
                v.push_back(num);
            }

            mp[num * 2] -= x;
            mp[num] = 0;
        }

        if (v.size() * 2 != changed.size())
            {return {};}

        return v;
    }
};