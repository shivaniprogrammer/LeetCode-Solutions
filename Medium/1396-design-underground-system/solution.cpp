
class UndergroundSystem {
public:
    unordered_map<int, pair<string, int>> checkin;
    unordered_map<string, pair<double, int>> travel;

    UndergroundSystem() {
        
    }
    
    void checkIn(int id, string stationName, int t) {
        checkin[id] = {stationName, t};
    }
    
    void checkOut(int id, string stationName, int t) {
        string start = checkin[id].first;
        int startTime = checkin[id].second;

        int duration = t - startTime;

        string route = start + "_" + stationName;

        travel[route].first += duration;
        travel[route].second++;
    }
    
    double getAverageTime(string startStation, string endStation) {
        string route = startStation + "_" + endStation;

        return travel[route].first / travel[route].second;
    }
};
