// COMSC 210 | Lab 18 | Sept 29 2025
// IDE: VS Code

#include <iostream>
#include <string>

using namespace std;

// Structure for a review node in a linked list
struct reviewNode {
    float rating;
    string comment;
    reviewNode* next;
};

// Fn prototypes
void addReviewHead(reviewNode*& head, float rating, const string& comment);
void addReviewTail(reviewNode*& head, float rating, const string& comment);
void displayReviews(const reviewNode* head);

// Main
int main() {

    // Initialize linked list
    reviewNode* head = nullptr;

    return 0;
}