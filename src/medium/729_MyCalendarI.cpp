class MyCalendar {
  private:
    vector<pair<int, int>> events;
  
    static bool isOverlapping(const pair<int, int>& e1, const pair<int, int>& e2) {
      return e1.first < e2.second && e2.first < e1.second;
    }

  public:
    bool book(int startTime, int endTime) {
      for (int i = 0; i < events.size(); i++) {
        if (isOverlapping(events[i], {startTime, endTime})) {
          return false;
        }
      }
      events.push_back({startTime, endTime});
      return true;
    }

};
