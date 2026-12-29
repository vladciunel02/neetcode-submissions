class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> cars;
        for (int i = 0; i < position.size(); i++) {
        cars.push_back({position[i], speed[i]});
    }
        sort(cars.begin(), cars.end(), [](pair<int,int> a, pair<int,int> b) {
        return a.first > b.first;
    });
        vector<double> fleets;
        vector<double> times(position.size(), 0);
        for(int i = 0; i < position.size(); i++){
            times[i] = (double)(target - cars[i].first) / cars[i].second;
        }
        fleets.push_back(times[0]);
        for(int i = 1; i < times.size(); i++){
            if(times[i] > fleets.back()){
                fleets.push_back(times[i]);
            }
        }
        int fleet = fleets.size();
        return fleet;
    }
};
