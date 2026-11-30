#include <iostream>
#include <vector>
using namespace std;

vector<int> graph[5];
bool visited[5] = {false};

void DFS(int node) {

    cout << node << " ";
    visited[node] = true;

    for(int x : graph[node]) {

        if(!visited[x]) {
            DFS(x);
        }
    }
}

int main() {

    graph[0].push_back(1);
    graph[0].push_back(2);

    graph[1].push_back(0);
    graph[1].push_back(3);

    graph[2].push_back(0);
    graph[2].push_back(4);

    graph[3].push_back(1);
    graph[4].push_back(2);

    DFS(0);

    return 0;
}