//implementing Depth First search
/*We use the following steps to implement DFS traversal...
Step 1: Define a Stack of size total number of vertices in the graph.
Step 2: Select any vertex as starting point for traversal. Visit that vertex and push it on to the Stack.
Step 3: Visit any one of the non-visited adjacent vertices of a vertex which is at the top of stack and
push it on to the stack.
Step 4: Repeat step 3 until there is no new vertex to be visited from the vertex which is at the top of
the stack.
Step 5: When there is no new vertex to visit then use back tracking and pop one vertex from the
stack.
Step 6: Repeat steps 3, 4 and 5 until stack becomes Empty.
Step 7: When stack becomes Empty, then produce final spanning tree by removing unused edges from
the graph*/

#include <iostream>
#include <vector>
#include <stack>
using namespace std;
//node structure for the graph
struct Node {
    int data;
    vector<Node*> neighbors;
    Node(int val) : data(val) {}
};

//function to perform DFS traversal
void DFS(Node* start) {
    stack<Node*> s;
    vector<bool> visited(100, false); // Assuming max 100 nodes
    s.push(start);
    while (!s.empty()) {
        Node* current = s.top();
        s.pop();
        if (!visited[current->data]) {
            cout << current->data << " ";
            visited[current->data] = true;
            for (Node* neighbor : current->neighbors) {
                if (!visited[neighbor->data]) {
                    s.push(neighbor);
                }
            }
        }
    }
}

//main
int main() {
    //Creating a sample graph
    Node* node0 = new Node(0);
    Node* node1 = new Node(1);
    Node* node2 = new Node(2);
    Node* node3 = new Node(3);
    Node* node4 = new Node(4);

    node0->neighbors.push_back(node1);
    node0->neighbors.push_back(node2);
    node1->neighbors.push_back(node0);
    node1->neighbors.push_back(node3);
    node2->neighbors.push_back(node0);
    node2->neighbors.push_back(node4);
    node3->neighbors.push_back(node1);
    node4->neighbors.push_back(node2);

    cout << "DFS Traversal starting from node 0: ";
    DFS(node0);
    cout << endl;

    return 0;
}