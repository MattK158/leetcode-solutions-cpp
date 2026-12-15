// LeetCode 355. Design Twitter (Medium)
// NeetCode 150 #069 | Pattern: Heap / Priority Queue
//
// Problem: postTweet, follow, unfollow, and getNewsFeed (the 10 most recent tweets from self + followees).
// Approach: Per-user tweet lists plus a k-way merge with a max-heap.
//   1. A global counter timestamps each tweet.
//   2. Feed: push the newest tweet of each relevant user, then pop the newest overall and push that user's
//      next older tweet. Stop at 10.
// post O(1), follow/unfollow O(1), feed O(F log F) with F = followees
// Edge cases: following yourself (don't double-count); unfollowing someone you don't follow.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Twitter {
    int time = 0;                                // increasing timestamp
    unordered_map<int, vector<pair<int, int>>> tweets;   // user -> (time, tweetId), oldest first
    unordered_map<int, unordered_set<int>> following;
public:
    Twitter() {}
    void postTweet(int userId, int tweetId) { tweets[userId].push_back({time++, tweetId}); }
    vector<int> getNewsFeed(int userId) {
        priority_queue<tuple<int, int, int>> pq; // (time, user, index into that user's tweets)
        auto addUser = [&](int u) {              // seed the heap with u's newest tweet
            auto it = tweets.find(u);
            if (it != tweets.end() && !it->second.empty()) {
                int i = it->second.size() - 1;
                pq.push({it->second[i].first, u, i});
            }
        };
        addUser(userId);
        for (int f : following[userId]) if (f != userId) addUser(f);
        vector<int> feed;
        while (!pq.empty() && feed.size() < 10) {
            auto [t, u, i] = pq.top(); pq.pop(); // newest remaining tweet
            feed.push_back(tweets[u][i].second);
            if (i > 0) pq.push({tweets[u][i - 1].first, u, i - 1});   // that user's next older
        }
        return feed;
    }
    void follow(int followerId, int followeeId) { following[followerId].insert(followeeId); }
    void unfollow(int followerId, int followeeId) { following[followerId].erase(followeeId); }
};
