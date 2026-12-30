public class Main {

    static void print(int n) {

        if (n == 0) {
            return;
        }

        print(n - 1);

        System.out.println(n);
    }

    public static void main(String[] args) {
        print(5);
    }
}





class Solution
{
    public static int findDuplicateElement(int[] nums)
    {
        int slow = nums[0];
        int fast = nums[0];

        // Step 1: Find meeting point inside cycle
        do
        {
            slow = nums[slow];
            fast = nums[nums[fast]];
        }
        while (slow != fast);

        // Step 2: Find cycle entrance
        slow = nums[0];

        while (slow != fast)
        {
            slow = nums[slow];
            fast = nums[fast];
        }

        return slow;
    }
}







import java.util.*;

class PrimAlgorithm {

    static class Edge {
        int node;
        int weight;

        Edge(int node, int weight) {
            this.node = node;
            this.weight = weight;
        }
    }

    static class Pair {
        int node;
        int weight;

        Pair(int node, int weight) {
            this.node = node;
            this.weight = weight;
        }
    }

    static int prims(int V, List<List<Edge>> adj) {

        PriorityQueue<Pair> pq =
            new PriorityQueue<>((a, b) ->
                a.weight - b.weight
            );

        boolean[] visited = new boolean[V];

        // Start from vertex 0
        pq.add(new Pair(0, 0));

        int mstSum = 0;

        while (!pq.isEmpty()) {

            Pair current = pq.poll();

            int node = current.node;
            int weight = current.weight;

            // Already visited
            if (visited[node]) {
                continue;
            }

            // Include node in MST
            visited[node] = true;

            mstSum += weight;

            // Visit adjacent nodes
            for (Edge edge : adj.get(node)) {

                int adjNode = edge.node;
                int adjWeight = edge.weight;

                if (!visited[adjNode]) {

                    pq.add(
                        new Pair(adjNode, adjWeight)
                    );
                }
            }
        }

        return mstSum;
    }

    public static void main(String[] args) {

        int V = 5;

        List<List<Edge>> adj = new ArrayList<>();

        for (int i = 0; i < V; i++) {
            adj.add(new ArrayList<>());
        }

        // Undirected graph
        adj.get(0).add(new Edge(1, 2));
        adj.get(1).add(new Edge(0, 2));

        adj.get(0).add(new Edge(2, 6));
        adj.get(2).add(new Edge(0, 6));

        adj.get(1).add(new Edge(2, 3));
        adj.get(2).add(new Edge(1, 3));

        adj.get(1).add(new Edge(3, 5));
        adj.get(3).add(new Edge(1, 5));

        adj.get(2).add(new Edge(3, 1));
        adj.get(3).add(new Edge(2, 1));

        adj.get(3).add(new Edge(4, 4));
        adj.get(4).add(new Edge(3, 4));

        adj.get(2).add(new Edge(4, 7));
        adj.get(4).add(new Edge(2, 7));

        System.out.println(
            "Minimum Spanning Tree: " +
            prims(V, adj)
        );
    }
}




import java.util.*;

class KruskalAlgorithm {

    // Edge class
    static class Edge {
        int src;
        int dest;
        int weight;

        Edge(int src, int dest, int weight) {
            this.src = src;
            this.dest = dest;
            this.weight = weight;
        }
    }

    // Disjoint Set Union
    static class DSU {

        int[] parent;
        int[] rank;

        DSU(int n) {

            parent = new int[n];
            rank = new int[n];

            for (int i = 0; i < n; i++) {
                parent[i] = i;
                rank[i] = 0;
            }
        }

        // Find with path compression
        int find(int node) {

            if (parent[node] != node) {
                parent[node] = find(parent[node]);
            }

            return parent[node];
        }

        // Union by rank
        void union(int u, int v) {

            int rootU = find(u);
            int rootV = find(v);

            if (rootU == rootV) {
                return;
            }

            if (rank[rootU] < rank[rootV]) {

                parent[rootU] = rootV;

            } else if (rank[rootU] > rank[rootV]) {

                parent[rootV] = rootU;

            } else {

                parent[rootV] = rootU;
                rank[rootU]++;
            }
        }
    }

    static void kruskal(int V, List<Edge> edges) {

        // Step 1: Sort edges by weight
        edges.sort(
            (a, b) -> Integer.compare(a.weight, b.weight)
        );

        // Step 2: Create DSU
        DSU dsu = new DSU(V);

        int mstWeight = 0;
        int edgeCount = 0;

        System.out.println("MST Edges:");

        // Step 3: Process edges
        for (Edge edge : edges) {

            int u = edge.src;
            int v = edge.dest;

            // Check if both vertices belong
            // to different components
            if (dsu.find(u) != dsu.find(v)) {

                // Include edge in MST
                dsu.union(u, v);

                mstWeight += edge.weight;
                edgeCount++;

                System.out.println(
                    u + " - " + v + " : " + edge.weight
                );

                // MST contains V - 1 edges
                if (edgeCount == V - 1) {
                    break;
                }
            }
        }

        if (edgeCount != V - 1) {
            System.out.println("Graph is disconnected!");
        } else {
            System.out.println("MST Weight: " + mstWeight);
        }
    }

    public static void main(String[] args) {

        int V = 5;

        List<Edge> edges = new ArrayList<>();

        edges.add(new Edge(0, 1, 2));
        edges.add(new Edge(0, 2, 6));
        edges.add(new Edge(1, 2, 3));
        edges.add(new Edge(1, 3, 5));
        edges.add(new Edge(2, 3, 1));
        edges.add(new Edge(2, 4, 7));
        edges.add(new Edge(3, 4, 4));

        kruskal(V, edges);
    }
}




import java.util.*;

public class Main {

    public static void kahnAlgorithm(
        int V, List<List<Integer>> adj) {

        int[] indegree = new int[V];

        // Step 1: Calculate indegree
        for (int i = 0; i < V; i++) {
            for (int neighbor : adj.get(i)) {
                indegree[neighbor]++;
            }
        }

        // Step 2: Add zero indegree nodes
        Queue<Integer> queue = new LinkedList<>();

        for (int i = 0; i < V; i++) {
            if (indegree[i] == 0) {
                queue.add(i);
            }
        }

        // Step 3: BFS
        List<Integer> result = new ArrayList<>();

        while (!queue.isEmpty()) {

            int node = queue.poll();

            result.add(node);

            // Step 4: Visit adjacent nodes
            for (int neighbor : adj.get(node)) {

                indegree[neighbor]--;

                if (indegree[neighbor] == 0) {
                    queue.add(neighbor);
                }
            }
        }

        // Step 5: Detect cycle
        if (result.size() != V) {
            System.out.println("Cycle detected");
        } else {
            System.out.println(result);
        }
    }

    public static void main(String[] args) {

        int V = 5;

        List<List<Integer>> adj = new ArrayList<>();

        for (int i = 0; i < V; i++) {
            adj.add(new ArrayList<>());
        }

        adj.get(0).add(2);
        adj.get(1).add(2);
        adj.get(2).add(3);
        adj.get(1).add(4);

        kahnAlgorithm(V, adj);
    }
}




public class Main {

    static void permutation(String str, String ans) {

        if (str.length() == 0) {
            System.out.println(ans);
            return;
        }

        for (int i = 0; i < str.length(); i++) {

            char ch = str.charAt(i);

            String remaining =
                str.substring(0, i) +
                str.substring(i + 1);

            permutation(remaining, ans + ch);
        }
    }

    public static void main(String[] args) {
        permutation("ABC", "");
    }
}





public class Main {

    static void combination(
        int[] arr, int index, String ans, int r
    ) {

        if (r == 0) {
            System.out.println(ans);
            return;
        }

        if (index == arr.length) {
            return;
        }

        // Select current element
        combination(
            arr, index + 1, ans + arr[index] + " ", r - 1
        );

        // Skip current element
        combination(arr, index + 1, ans, r);
    }

    public static void main(String[] args) {

        int[] arr = {1, 2, 3};

        combination(arr, 0, "", 2);
    }
}


