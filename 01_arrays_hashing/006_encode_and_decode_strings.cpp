// LeetCode 271. Encode and Decode Strings (Medium)
// NeetCode 150 #006 | Pattern: Arrays & Hashing
//
// Problem: Turn a list of strings into one string and back again. Strings may contain ANY character.
// Approach: Length-prefix encoding "<len>#<chars>".
//   1. Encode: write the length, a '#', then the raw characters.
//   2. Decode: read digits up to the first '#' to get len, then take exactly len chars.
//   3. Because we read by length, a '#' inside a string never confuses us.
// Time O(total chars), Space O(total chars)
// Edge cases: empty strings ("0#"), strings containing '#' or digits, empty list.

#include "../common.h"  // local compile only; delete this line when pasting into LeetCode

class Codec {
public:
    string encode(vector<string>& strs) {
        string out;
        for (const string& s : strs) out += to_string(s.size()) + "#" + s;  // e.g. "3#abc"
        return out;
    }
    vector<string> decode(string s) {
        vector<string> res;
        size_t i = 0;                               // start of the next length field
        while (i < s.size()) {
            size_t j = s.find('#', i);              // end of the length field
            int len = stoi(s.substr(i, j - i));     // parse the length
            res.push_back(s.substr(j + 1, len));    // payload starts right after '#'
            i = j + 1 + len;                        // jump to the next record
        }
        return res;
    }
};
