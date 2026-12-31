
class Twitter {
private:

    int timestamp = 0;

    // userId -> list of {timestamp, tweetId}
    unordered_map<int, vector<pair<int, int>>> tweets;

    // userId -> set of people they follow
    unordered_map<int, unordered_set<int>> following;

public:

    Twitter() {
        
    }

    void postTweet(int userId, int tweetId) {
        timestamp++;

        tweets[userId].push_back({timestamp, tweetId});
    }

    vector<int> getNewsFeed(int userId) {

        priority_queue<pair<int, int>> pq;

        // Add user's own tweets
        for (auto tweet : tweets[userId]) {
            pq.push(tweet);
        }

        // Add tweets from followed users
        for (int followeeId : following[userId]) {

            for (auto tweet : tweets[followeeId]) {
                pq.push(tweet);
            }
        }

        vector<int> feed;

        // Get the 10 most recent tweets
        while (!pq.empty() && feed.size() < 10) {

            feed.push_back(pq.top().second);
            pq.pop();
        }

        return feed;
    }

    void follow(int followerId, int followeeId) {

        if (followerId != followeeId) {
            following[followerId].insert(followeeId);
        }
    }

    void unfollow(int followerId, int followeeId) {

        following[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId, tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId, followeeId);
 * obj->unfollow(followerId, followeeId);
 */
