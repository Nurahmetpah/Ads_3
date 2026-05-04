#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <vector>

using namespace std;

class Twitter {
private:
    int currentTime;
    unordered_map<int, unordered_set<int>> following;
    unordered_map<int, vector<pair<int, int>>> tweets;

public:
    Twitter() {
        currentTime = 0;
    }

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({currentTime, tweetId});
        currentTime++;
    }

    vector<int> getNewsFeed(int userId) {
        vector<pair<int, int>> allTweets;

        for (pair<int, int> tweet : tweets[userId]) {
            allTweets.push_back(tweet);
        }

        for (int followeeId : following[userId]) {
            for (pair<int, int> tweet : tweets[followeeId]) {
                allTweets.push_back(tweet);
            }
        }

        sort(allTweets.begin(), allTweets.end(), greater<pair<int, int>>());

        vector<int> result;
        for (int i = 0; i < (int)allTweets.size() && i < 10; i++) {
            result.push_back(allTweets[i].second);
        }

        return result;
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

void printVector(const vector<int>& numbers) {
    for (int number : numbers) {
        cout << number << " ";
    }
    cout << endl;
}

int main() {
    Twitter twitter;

    twitter.postTweet(1, 5);
    twitter.postTweet(1, 3);
    twitter.postTweet(1, 2);
    twitter.postTweet(2, 6);

    twitter.follow(1, 2);
    printVector(twitter.getNewsFeed(1));

    twitter.unfollow(1, 2);
    printVector(twitter.getNewsFeed(1));

    return 0;
}
