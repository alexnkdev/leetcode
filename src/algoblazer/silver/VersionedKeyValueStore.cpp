class TimeMap {
public:

    unordered_map<string, map<int, string>> store;

    void set(string key, string value, int timestamp) {
        store[key][timestamp] = value;
    }

    string get(string key, int timestamp) {
        if (!store.contains(key)) {
            return "";
        }
        auto iter = store[key].upper_bound(timestamp);
        if (iter == store[key].begin()) {
            return "";
        } else {
            return (--iter)->second;
        }
    }
};
