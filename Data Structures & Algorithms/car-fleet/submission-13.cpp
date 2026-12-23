class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> cars;

        for(int i=0;i< position.size();i++)
        {
            cars.push_back({position[i], speed[i]});
        }

        sort(cars.rbegin(), cars.rend());
        vector<double> fleet;
        
        for(auto& c: cars)
        {
            double time = (double) (target - c.first)/c.second;

            fleet.push_back(time);

            if(fleet.size() >=2 && fleet.back() <= fleet[fleet.size() - 2])
            {
                fleet.pop_back();
            }
        }
        return fleet.size();
    }
};
