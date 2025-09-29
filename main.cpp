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

// Programmer functions

void addReviewHead(reviewNode*& head, float rating, const string& comment) {
    // Adds node at the head of the linked list
    // args: ptr to head, data for new node

    reviewNode* newnode = new reviewNode{rating, comment, head};        // Create new node
    head = newnode;     // Update head to new node
}

