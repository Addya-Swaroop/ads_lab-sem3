#include <iostream>
#include <string>
using namespace std;

class TrieNode {
public:
    TrieNode* children[26];
    bool isEndOfWord;
    TrieNode() {
        isEndOfWord = false;
        for (int i = 0; i < 26; i++) {
            children[i] = nullptr;
        }
    }
};

class Trie {
public:
    TrieNode* root;
    Trie() {
        root = new TrieNode();
    }
    void insert(string word) {
        TrieNode* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        curr->isEndOfWord = true;
    }
    bool search(string word) {
        TrieNode* curr = root;
        for (char c : word) {
            int idx = c - 'a';
            if (curr->children[idx] == nullptr) return false;
            curr = curr->children[idx];
        }
        return curr->isEndOfWord;
    }
    bool startsWith(string prefix) {
        TrieNode* curr = root;
        for (char c : prefix) {
            int idx = c - 'a';
            if (curr->children[idx] == nullptr) return false;
            curr = curr->children[idx];
        }
        return true;
    }
};

int main() {
    Trie trie;
    trie.insert("apple");
    trie.insert("app");
    trie.insert("bat");
    cout << "Search apple: " << (trie.search("apple") ? "Found" : "Not Found") << endl;
    cout << "Search app: " << (trie.search("app") ? "Found" : "Not Found") << endl;
    cout << "Search appl: " << (trie.search("appl") ? "Found" : "Not Found") << endl;
    cout << "Prefix app: " << (trie.startsWith("app") ? "Yes" : "No") << endl;
    cout << "Prefix ba: " << (trie.startsWith("ba") ? "Yes" : "No") << endl;
    cout << "Prefix ca: " << (trie.startsWith("ca") ? "Yes" : "No") << endl;
    return 0;
}