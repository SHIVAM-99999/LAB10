#include <iostream>
using namespace std;

int graph[10][10], color[10], n;

bool safe(int node, int c) {
    for(int i=0;i<n;i++) {
        if(graph[node][i] && color[i] == c)
            return false;
    }
    return true;
}

bool solve(int node, int m) {
    if(node == n)
        return true;

    for(int c=1;c<=m;c++) {
        if(safe(node, c)) {
            color[node] = c;
            if(solve(node + 1, m))
                return true;
            color[node] = 0;
        }
    }
    return false;
}

int main() {
    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin >> graph[i][j];

    for(int m=1;m<=n;m++) {
        for(int i=0;i<n;i++) color[i]=0;

        if(solve(0, m)) {
            cout << "Chromatic Number = " << m;
            break;
        }
    }

    return 0;
}