//implementing Breadth First search
/*We use the following steps to implement BFS traversal...
Step 1: Define a Queue of size total number of vertices in the graph.
Step 2: Select any vertex as starting point for traversal. Visit that vertex and insert it into the
Queue.
Step 3: Visit all the non-visited adjacent vertices of the vertex which is at front of the Queue and
insert them into the Queue.
Step 4: When there is no new vertex to be visited from the vertex which is at front of the Queue
then delete that vertex.
Step 5: Repeat steps 3 and 4 until queue becomes empty.
Step 6: When queue becomes empty, then produce final spanning tree by removing unused edges
from the graph*/

#include <iostream>
#include <vector>
using namespace std;

//node structure for the graph
struct Node {
    int data;
    vector<Node*> neighbors;
    Node(int val) : data(val) {}
};

//function to perform BFS traversal
void BFS(Node* start) {
    vector<Node*> queue;
    vector<bool> visited(100, false); // Assuming max 100 nodes
    queue.push_back(start);
    visited[start->data] = true;
    while (!queue.empty()) {
        Node* current = queue.front();
        queue.erase(queue.begin());
        cout << current->data << " ";
        for (Node* neighbor : current->neighbors) {
            if (!visited[neighbor->data]) {
                visited[neighbor->data] = true;
                queue.push_back(neighbor);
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

    cout << "BFS Traversal starting from node 0: ";
    BFS(node0);
    return 0;
}
