class Solution {
public:
    int carFleet(int target, vector<int>& position,
                 vector<int>& speed) {

        vector<pair<int, double>> cars;

        for (int i = 0; i < position.size(); i++) {
            double time = (double)(target - position[i]) / speed[i];

            cars.push_back({position[i], time});
        }

        // Sort by position: closest car to target first
        sort(cars.rbegin(), cars.rend());

        stack<double> st;

        for (auto& car : cars) {
            double time = car.second;

            if (st.empty() || time > st.top()) {
                st.push(time);
            }
            // Otherwise, this car joins the fleet ahead
        }

        return st.size();
    }
};