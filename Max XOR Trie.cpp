#include<iostream>
using namespace std;

// Binary Trie template
// Author: Rashid Siddiqui

#define INT_SIZE 32

// A Trie Node
struct TrieNode {
    int value; // Only used in leaf nodes
    TrieNode* arr[2];
};

// Utility function to create a Trie node
TrieNode* newNode() {
    TrieNode* temp = new TrieNode;
    temp->value = 0;
    temp->arr[0] = temp->arr[1] = NULL;
    return temp;
}

// Inserts pre_xor to trie with given root
void insert(TrieNode* root, int pre_xor) {
    TrieNode* temp = root;

    // Start from the msb, insert all bits of
    // pre_xor into Trie
    for (int i = INT_SIZE - 1; i >= 0; i--) {
        // Find current bit in given prefix
        bool val = pre_xor & (1 << i);

        // Create a new node if needed
        if (temp->arr[val] == NULL)
            temp->arr[val] = newNode();

        temp = temp->arr[val];
    }

    // Store value at leaf node
    temp->value = pre_xor;
}

// Finds the maximum XOR ending with last number
int query(TrieNode* root, int num) {
    TrieNode* temp = root;
    for (int i = INT_SIZE - 1; i >= 0; i--) {
        // Find current bit in given number
        bool val = num & (1 << i);

        // Traverse Trie, first look for a
        // number that has opposite bit
        if (temp->arr[1 - val] != NULL)
            temp = temp->arr[1 - val];

        // If there is no number with opposite
        // bit, then look for same bit.
        else if (temp->arr[val] != NULL)
            temp = temp->arr[val];
    }
    return num ^ (temp->value);
}

class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        int n = nums.size();
        TrieNode* root = newNode();

        int result = INT_MIN;

        for (int i = 0; i < n; i++) {
            insert(root, nums[i]);
        }

        for (int i = 0; i < n; i++) {
            result = max(result, query(root, nums[i]));
        }

        return result;
    }
};