class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> fleet;

        for(int i=0;i< position.size(); i++)
        {
            fleet.push_back({position[i], speed[i]});
        }

        sort(fleet.rbegin(), fleet.rend()); 

        vector<double> f;

        for(auto& c: fleet)
        {
           double time = (double)(target - c.first)/c.second;

            f.push_back(time);

            if(f.size() >=2 && f.back() <= f[f.size() - 2])
            {
                f.pop_back();
            }
        }
        return f.size();

    }
};
