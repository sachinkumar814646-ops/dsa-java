
import java.util.*;

public class GraphTraversal {

    private int V;
    private ArrayList<ArrayList<Integer>> adj;

    // Constructor
    GraphTraversal(int V) {
        this.V = V;
        adj = new ArrayList<>();

        for (int i = 0; i < V; i++) {
            adj.add(new ArrayList<>());
        }
    }

    // Add edge (Undirected Graph)
    void addEdge(int u, int v) {
        adj.get(u).add(v);
        adj.get(v).add(u);
    }

    // ---------------- BFS ----------------

    void bfs(int start) {

        boolean[] visited = new boolean[V];

        Queue<Integer> queue = new LinkedList<>();

        visited[start] = true;
        queue.add(start);

        System.out.print("BFS: ");

        while (!queue.isEmpty()) {

            int node = queue.poll();

            System.out.print(node + " ");

            for (int neighbor : adj.get(node)) {

                if (!visited[neighbor]) {

                    visited[neighbor] = true;
                    queue.add(neighbor);
                }
            }
        }

        System.out.println();
    }

    // ---------------- DFS Recursive ----------------

    void dfsRecursive(int node, boolean[] visited) {

        visited[node] = true;

        System.out.print(node + " ");

        for (int neighbor : adj.get(node)) {

            if (!visited[neighbor]) {
                dfsRecursive(neighbor, visited);
            }
        }
    }

    void dfs(int start) {

        boolean[] visited = new boolean[V];

        System.out.print("DFS Recursive: ");

        dfsRecursive(start, visited);

        System.out.println();
    }

    // ---------------- DFS Iterative ----------------

    void dfsIterative(int start) {

        boolean[] visited = new boolean[V];

        Stack<Integer> stack = new Stack<>();

        stack.push(start);

        System.out.print("DFS Iterative: ");

        while (!stack.isEmpty()) {

            int node = stack.pop();

            if (visited[node]) {
                continue;
            }

            visited[node] = true;

            System.out.print(node + " ");

            // Reverse order to match recursive traversal
            List<Integer> neighbors = adj.get(node);

            for (int i = neighbors.size() - 1; i >= 0; i--) {

                int neighbor = neighbors.get(i);

                if (!visited[neighbor]) {
                    stack.push(neighbor);
                }
            }
        }

        System.out.println();
    }

    // ---------------- Disconnected Graph BFS ----------------

    void bfsAllComponents() {

        boolean[] visited = new boolean[V];

        System.out.print("BFS All Components: ");

        for (int i = 0; i < V; i++) {

            if (!visited[i]) {

                Queue<Integer> queue = new LinkedList<>();

                visited[i] = true;
                queue.add(i);

                while (!queue.isEmpty()) {

                    int node = queue.poll();

                    System.out.print(node + " ");

                    for (int neighbor : adj.get(node)) {

                        if (!visited[neighbor]) {

                            visited[neighbor] = true;
                            queue.add(neighbor);
                        }
                    }
                }
            }
        }

        System.out.println();
    }

    // ---------------- Disconnected Graph DFS ----------------

    void dfsAllComponents() {

        boolean[] visited = new boolean[V];

        System.out.print("DFS All Components: ");

        for (int i = 0; i < V; i++) {

            if (!visited[i]) {
                dfsRecursive(node: i, visited);
            }
        }

        System.out.println();
    }

    // ---------------- Main ----------------

    public static void main(String[] args) {

        GraphTraversal g = new GraphTraversal(7);

        g.addEdge(0, 1);
        g.addEdge(0, 2);
        g.addEdge(1, 3);
        g.addEdge(1, 4);
        g.addEdge(2, 5);

        // Node 6 is disconnected

        g.bfs(0);

        g.dfs(0);

        g.dfsIterative(0);

        g.bfsAllComponents();

        g.dfsAllComponents();
    }
}
