#include <bits/stdc++.h>
using namespace std;
#define N 100

// ---------------- Linked List for Posts ----------------
class Post {
public:
    int id;
    string content;
    Post* next;
    Post(int pid, string text) {
        id = pid;
        content = text;
        next = NULL;
    }
};

void insertPost(Post*& head, int pid, string text) {
    Post* n = new Post(pid, text);
    if (head == NULL) {
        head = n;
        return;
    }
    Post* temp = head;
    while (temp->next != NULL) temp = temp->next;
    temp->next = n;
}

void displayPosts(Post* head) {
    if (head == NULL) {
        cout << "No posts available.\n";
        return;
    }
    Post* temp = head;
    while (temp != NULL) {
        cout << "[" << temp->id << "] " << temp->content << endl;
        temp = temp->next;
    }
}

// ---------------- Stack for Replies ----------------
class ReplyStack {
    string arr[N];
    int top;
public:
    ReplyStack() { top = -1; }
    void push(string x) {
        if (top == N - 1) { cout << "Stack overflow\n"; return; }
        arr[++top] = x;
    }
    void pop() {
        if (top == -1) { cout << "No element to pop\n"; return; }
        top--;
    }
    string Top() {
        if (top == -1) { return "No replies"; }
        return arr[top];
    }
    void display() {
        if (top == -1) { cout << "No replies\n"; return; }
        for (int i = top; i >= 0; i--) cout << arr[i] << endl;
    }
};

// ---------------- Queue for Likes ----------------
class LikeQueue {
    string arr[N];
    int front, back;
public:
    LikeQueue() { front = -1; back = -1; }
    void push(string x) {
        if (back == N - 1) { cout << "Queue overflow\n"; return; }
        back++;
        arr[back] = x;
        if (front == -1) front = 0;
    }
    void pop() {
        if (front == -1 || front > back) { cout << "Queue underflow\n"; return; }
        front++;
    }
    void display() {
        if (front == -1 || front > back) { cout << "No likes\n"; return; }
        for (int i = front; i <= back; i++) cout << arr[i] << " ";
        cout << endl;
    }
};

// ---------------- Graph for Social Network ----------------
class Graph {
public:
    int v;
    vector<int> adj[100];
    Graph(int vertices) { v = vertices; }
    void addEdge(int u, int v) {
        if (u >= this->v || v >= this->v || u < 0 || v < 0) {
            cout << "Invalid edge!\n";
            return;
        }
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    void BFS(int start) {
        if (start < 0 || start >= v) {
            cout << "Invalid start node!\n";
            return;
        }
        vector<int> vis(v, 0);
        queue<int> q;
        vis[start] = 1;
        q.push(start);
        while (!q.empty()) {
            int node = q.front(); q.pop();
            cout << node << " ";
            for (auto it : adj[node]) {
                if (!vis[it]) {
                    vis[it] = 1;
                    q.push(it);
                }
            }
        }
        cout << endl;
    }
};

// ---------------- MAIN ----------------
int main() {
    Post* head = NULL;
    ReplyStack replies;
    LikeQueue likes;
    int vertices;

    cout << "Enter number of users in social network graph (max 100): ";
    cin >> vertices;
    Graph g(vertices);

    int postIDCounter = 1;
    int choice = 0;

    while (choice != 9) {
        cout << "\nMenu:\n";
        cout << "1. Insert Post\n";
        cout << "2. Display Posts\n";
        cout << "3. Add Reply\n";
        cout << "4. Display Replies\n";
        cout << "5. Add Like\n";
        cout << "6. Display Likes\n";
        cout << "7. Add Edge in Social Network\n";
        cout << "8. BFS Traversal\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();  // clear newline

        switch (choice) {
            case 1: {
                string content;
                cout << "Enter post content: ";
                getline(cin, content);
                insertPost(head, postIDCounter++, content);
                cout << "Post added.\n";
                break;
            }
            case 2: {
                cout << "Posts:\n";
                displayPosts(head);
                break;
            }
            case 3: {
                string reply;
                cout << "Enter reply text: ";
                getline(cin, reply);
                replies.push(reply);
                cout << "Reply added.\n";
                break;
            }
            case 4: {
                cout << "Replies (latest first):\n";
                replies.display();
                break;
            }
            case 5: {
                string liker;
                cout << "Enter name of liker: ";
                getline(cin, liker);
                likes.push(liker);
                cout << "Like added.\n";
                break;
            }
            case 6: {
                cout << "Likes:\n";
                likes.display();
                break;
            }
            case 7: {
                int u, v;
                cout << "Enter two user IDs to connect (0 to " << vertices-1 << "): ";
                cin >> u >> v;
                cin.ignore();
                g.addEdge(u, v);
                break;
            }
            case 8: {
                int start;
                cout << "Enter start user ID for BFS (0 to " << vertices-1 << "): ";
                cin >> start;
                cin.ignore();
                g.BFS(start);
                break;
            }
            case 9:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    }
    return 0;
}
