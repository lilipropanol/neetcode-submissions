class UndergroundSystem {
    unordered_map<string,unordered_map<string,vector<int>>> completed;
    unordered_map<int,pair<string,int>> inTransit; // [customerID] = startStation,t1

public:
    UndergroundSystem() {}
    void checkIn(int id, string stationName, int t) {
        inTransit[id] = {stationName, t};
    }
    void checkOut(int id, string stationName, int t) {
        auto [startSt, startTime] = inTransit[id];

        inTransit.erase(id);

        completed[startSt][stationName].push_back(t-startTime);
    }
    double getAverageTime(string startStation, string endStation) {
        const vector<int>& durations = completed[startStation][endStation];
        int n = durations.size();
        double sum = 0;

        for (auto d : durations) {
            sum += d;
        }

        return sum / n;
    }
};