from gen_lib import S

def chars(rows):
    """Turn list of strings into a C++ vector<vector<char>> literal."""
    return "{" + ",".join("{" + ",".join("'" + c + "'" for c in r) + "}" for r in rows) + "}"

CLONE_CLS = r'''
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() { val = 0; neighbors = vector<Node*>(); }
    Node(int _val) { val = _val; neighbors = vector<Node*>(); }
    Node(int _val, vector<Node*> _neighbors) { val = _val; neighbors = _neighbors; }
};

class Solution {
public:
    Node* cloneGraph(Node* node) {
        // TODO: write your logic here
        return nullptr;
    }
};

// ---- helpers (no need to edit) ----
// Build a connected graph from a LeetCode adjacency list (node i has val i+1). Returns node 1.
Node* buildGraph(const vector<vector<int>>& adj, vector<Node*>& all) {
    if (adj.empty()) return nullptr;
    for (size_t i = 0; i < adj.size(); ++i) all.push_back(new Node((int)i + 1));
    for (size_t i = 0; i < adj.size(); ++i)
        for (int v : adj[i]) all[i]->neighbors.push_back(all[v - 1]);
    return all[0];
}
// Read the adjacency list back (indexed by val-1), traversing from the given node.
vector<vector<int>> graphToAdj(Node* start, set<Node*>& seen) {
    map<int, vector<int>> m;
    if (!start) return {};
    queue<Node*> q; q.push(start); seen.insert(start);
    while (!q.empty()) {
        Node* c = q.front(); q.pop();
        vector<int>& v = m[c->val];
        for (Node* nb : c->neighbors) {
            v.push_back(nb->val);
            if (!seen.count(nb)) { seen.insert(nb); q.push(nb); }
        }
    }
    vector<vector<int>> r;
    for (auto& [k, v] : m) r.push_back(v);
    return r;
}
'''

CLONE_MAIN = r'''
    vector<vector<vector<int>>> cases = {
        {{2,4},{1,3},{2,4},{1,3}},   // Example 1: 4-cycle
        {{}},                        // Example 2: single node, no neighbours
        {},                          // Example 3: empty graph
        {{2},{1}},                   // two nodes
    };
    int id = 0;
    for (auto& adj : cases) {
        ++id;
        Solution sol;
        vector<Node*> all;
        Node* orig = buildGraph(adj, all);
        Node* cl = sol.cloneGraph(orig);
        set<Node*> seenClone, seenOrig;
        vector<vector<int>> got = graphToAdj(cl, seenClone);
        bool structureOk = (got == adj);
        bool deep = true;                       // clone must not share nodes with the original
        set<Node*> origSet(all.begin(), all.end());
        for (Node* n : seenClone) if (origSet.count(n)) deep = false;
        check<bool>(id, structureOk && deep, true);
    }
'''

EVAL_CLS = r'''
class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        // TODO: write your logic here
        return {};
    }
};
'''

EVAL_MAIN = r'''
    // Doubles are compared with a tolerance of 1e-5.
    auto approx = [](const vector<double>& a, const vector<double>& b) {
        if (a.size() != b.size()) return false;
        for (size_t i = 0; i < a.size(); ++i) if (fabs(a[i] - b[i]) > 1e-5) return false;
        return true;
    };
    auto run = [&](int id, vector<vector<string>> eq, vector<double> vals, vector<vector<string>> qs, vector<double> expected) {
        Solution sol;
        vector<double> got = sol.calcEquation(eq, vals, qs);
        bool ok = approx(got, expected);
        check<bool>(id, ok, true);
        if (!ok) cout << "   expected: " << show(expected) << "\n   got     : " << show(got) << "\n";
    };
    run(1, {{"a","b"},{"b","c"}}, {2.0,3.0}, {{"a","c"},{"b","a"},{"a","e"},{"a","a"},{"x","x"}}, {6.0,0.5,-1.0,1.0,-1.0});
    run(2, {{"a","b"},{"b","c"},{"bc","cd"}}, {1.5,2.5,5.0}, {{"a","c"},{"c","b"},{"bc","cd"},{"cd","bc"}}, {3.75,0.4,5.0,0.2});
    run(3, {{"a","b"}}, {0.5}, {{"a","b"},{"b","a"},{"a","c"},{"x","y"}}, {0.5,2.0,-1.0,-1.0});
'''

SPECS = [
# ---------------- Pattern 1: Graph Representation & Basics ----------------
S("find-the-town-judge", "int findJudge(int n, vector<vector<int>>& trust)",
  desc="In a town of n people labelled 1..n there may be a secret town judge. The judge trusts nobody, everybody else trusts the judge, and there is exactly one person satisfying both. trust[i] = [a, b] means a trusts b. Return the label of the judge, or -1 if none exists.\n\nConstraints: 1 <= n <= 1000, 0 <= trust.length <= 10^4, trust[i].length == 2, all pairs unique, a != b.",
  tests=[(["2", "{{1,2}}"], "2"), (["3", "{{1,3},{2,3}}"], "3"), (["3", "{{1,3},{2,3},{3,1}}"], "-1"), (["1", "{}"], "1")]),
S("find-champion-ii", "int findChampion(int n, vector<vector<int>>& edges)",
  desc="There are n teams (0..n-1) forming a DAG. edges[i] = [u, v] means team u is stronger than team v. A team is champion if no other team is stronger than it. Return the champion if it is unique, otherwise -1.\n\nConstraints: 1 <= n <= 100, 0 <= edges.length <= n*(n-1)/2, the edges form a DAG.",
  tests=[(["3", "{{0,1},{1,2}}"], "0"), (["4", "{{0,2},{1,3},{1,2}}"], "-1"), (["1", "{}"], "0")]),
S("minimum-number-of-vertices-to-reach-all-nodes", "vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges)",
  desc="Given a directed acyclic graph with n vertices (0..n-1) and edges[i] = [from, to], find the smallest set of vertices from which all nodes in the graph are reachable. A unique solution is guaranteed. Return the vertices in any order.\n\nConstraints: 2 <= n <= 10^5, 1 <= edges.length <= min(10^5, n*(n-1)/2).",
  unordered=True,
  tests=[(["6", "{{0,1},{0,2},{2,5},{3,4},{4,2}}"], "{0,3}"), (["5", "{{0,1},{2,1},{3,1},{1,4},{2,4}}"], "{0,2,3}")]),

# ---------------- Pattern 2: BFS / DFS Traversal ----------------
S("clone-graph", cls=CLONE_CLS, main=CLONE_MAIN,
  desc="Given a reference of a node in a connected undirected graph, return a deep copy (clone) of the graph. Each node has an int val and a list of neighbors. Test format: adjacency list, node i has val i+1 and the first node is node 1.\n\nConstraints: 0 <= number of nodes <= 100, 1 <= Node.val <= 100, values unique, no repeated edges or self loops, graph connected."),
S("reorder-routes-to-make-all-paths-lead-to-the-city-zero", "int minReorder(int n, vector<vector<int>>& connections)",
  desc="There are n cities (0..n-1) connected by n-1 directed roads forming a tree when directions are ignored. connections[i] = [a, b] is a road from a to b. Reorient the minimum number of roads so every city can reach city 0. Return that minimum.\n\nConstraints: 2 <= n <= 5*10^4, connections.length == n-1.",
  tests=[(["6", "{{0,1},{1,3},{2,3},{4,0},{4,5}}"], "3"), (["5", "{{1,0},{1,2},{3,2},{3,4}}"], "2"), (["3", "{{1,0},{2,0}}"], "0")]),
S("find-closest-node-to-given-two-nodes", "int closestMeetingNode(vector<int>& edges, int node1, int node2)",
  desc="A directed graph of n nodes where each node has at most one outgoing edge: edges[i] is the node i points to, or -1. Return the index of the node reachable from both node1 and node2 that minimizes max(dist1, dist2); break ties by the smallest index. Return -1 if no such node.\n\nConstraints: 2 <= n <= 10^5, -1 <= edges[i] < n, edges[i] != i.",
  tests=[(["{2,2,3,-1}", "0", "1"], "2"), (["{1,2,-1}", "0", "2"], "2"), (["{1,2,-1}", "2", "0"], "2"), (["{5,3,1,0,2,4,5}", "3", "2"], "3")]),
S("minimum-fuel-cost-to-report-to-the-capital", "long long minimumFuelCost(vector<vector<int>>& roads, int seats)",
  desc="A tree of n cities (0..n-1), capital is city 0, with bidirectional roads. Each city has one representative with a car of `seats` seats (including the driver). Moving a car across a road costs one liter. Return the minimum liters of fuel needed for all representatives to reach the capital.\n\nConstraints: 1 <= n <= 10^5, roads.length == n-1, 1 <= seats <= 10^5.",
  tests=[(["{{0,1},{0,2},{0,3}}", "5"], "3"), (["{{3,1},{3,2},{1,0},{0,4},{0,5},{4,6}}", "2"], "7"), (["{}", "1"], "0")]),
S("most-profitable-path-in-a-tree", "int mostProfitablePath(vector<vector<int>>& edges, int bob, vector<int>& amount)",
  desc="An undirected tree rooted at 0 with n nodes. amount[i] is the gate price (negative, you pay) or cash reward (positive) at node i. Alice starts at 0 and walks to a leaf; Bob starts at node bob and walks toward 0, both moving one step per second. If they reach a node at the same time they split the amount; if one has already opened a gate it is free for the other. Return the maximum net income Alice can get walking to some leaf.\n\nConstraints: 2 <= n <= 10^5, edges.length == n-1, amount[i] is even, -10^4 <= amount[i] <= 10^4.",
  tests=[(["{{0,1},{1,2},{1,3},{3,4}}", "3", "{-2,4,2,-4,6}"], "6"), (["{{0,1}}", "1", "{-7280,2350}"], "-7280")]),
S("evaluate-division", cls=EVAL_CLS, main=EVAL_MAIN,
  desc="You are given equations[i] = [A_i, B_i] and values[i] meaning A_i / B_i = values[i]. For each query [C_j, D_j] return C_j / D_j, or -1.0 if it cannot be determined (including unknown variables). Answers are accepted within 1e-5.\n\nConstraints: 1 <= equations.length <= 20, 0.0 < values[i] <= 20.0, 1 <= queries.length <= 20, no division by zero and no contradictions."),
S("detonate-the-maximum-bombs", "int maximumDetonation(vector<vector<int>>& bombs)",
  desc="bombs[i] = [x_i, y_i, r_i] is a bomb at (x_i, y_i) with radius r_i. Detonating a bomb detonates all bombs inside its (inclusive) radius, and so on in a chain. You may detonate exactly one bomb. Return the maximum number of bombs that can be detonated.\n\nConstraints: 1 <= bombs.length <= 100, 1 <= x_i, y_i, r_i <= 10^5.",
  tests=[(["{{2,1,3},{6,1,4}}"], "2"), (["{{1,1,5},{10,10,5}}"], "1"), (["{{1,2,3},{2,3,1},{3,4,2},{4,5,3},{5,6,4}}"], "5")]),
S("shortest-distance-after-road-addition-queries-i", "vector<int> shortestDistanceAfterQueries(int n, vector<vector<int>>& queries)",
  desc="There are n cities (0..n-1) with a one-way road from i to i+1 for each 0 <= i < n-1. queries[i] = [u, v] adds a new one-way road from u to v. After each query, return the length of the shortest path from city 0 to city n-1.\n\nConstraints: 3 <= n <= 500, 1 <= queries.length <= 500, 0 <= u < v < n, v - u > 1, no duplicate queries.",
  tests=[(["5", "{{2,4},{0,2},{0,4}}"], "{3,2,1}"), (["4", "{{0,3},{0,2}}"], "{1,1}")]),
S("maximum-number-of-k-divisible-components", "int maxKDivisibleComponents(int n, vector<vector<int>>& edges, vector<int>& values, int k)",
  desc="An undirected tree with n nodes (0..n-1) and node values values[i]. Delete any set of edges (possibly none) so that the sum of values in every resulting connected component is divisible by k. Return the maximum number of components. The total sum of values is guaranteed divisible by k.\n\nConstraints: 1 <= n <= 3*10^4, 0 <= values[i] <= 10^9, 1 <= k <= 10^9.",
  tests=[(["5", "{{0,2},{1,2},{2,3},{2,4}}", "{1,8,1,4,4}", "6"], "2"), (["7", "{{0,1},{0,2},{1,3},{1,4},{2,5},{2,6}}", "{3,0,6,1,5,2,1}", "3"], "3"), (["1", "{}", "{0}", "1"], "1")]),

# ---------------- Pattern 3: Grid Traversal (Flood Fill) ----------------
S("island-perimeter", "int islandPerimeter(vector<vector<int>>& grid)",
  desc="grid[i][j] = 1 is land, 0 is water. The grid contains exactly one island (connected 4-directionally, no lakes inside). Cells are unit squares; return the perimeter of the island.\n\nConstraints: 1 <= rows, cols <= 100.",
  tests=[(["{{0,1,0,0},{1,1,1,0},{0,1,0,0},{1,1,0,0}}"], "16"), (["{{1}}"], "4"), (["{{1,0}}"], "4")]),
S("flood-fill", "vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color)",
  desc="image[i][j] is a pixel value. Starting at pixel (sr, sc), recolor it and all 4-directionally connected pixels of the same original color to `color`. Return the modified image.\n\nConstraints: 1 <= m, n <= 50, 0 <= image[i][j], color < 2^16.",
  tests=[(["{{1,1,1},{1,1,0},{1,0,1}}", "1", "1", "2"], "{{2,2,2},{2,2,0},{2,0,1}}"), (["{{0,0,0},{0,0,0}}", "0", "0", "0"], "{{0,0,0},{0,0,0}}"), (["{{0,0,0},{0,1,1}}", "1", "1", "1"], "{{0,0,0},{0,1,1}}")]),
S("number-of-islands", "int numIslands(vector<vector<char>>& grid)",
  desc="Given an m x n grid of '1' (land) and '0' (water), return the number of islands. An island is formed by connecting adjacent lands horizontally or vertically.\n\nConstraints: 1 <= m, n <= 300, grid[i][j] is '0' or '1'.",
  tests=[([chars(["11110", "11010", "11000", "00000"])], "1"), ([chars(["11000", "11000", "00100", "00011"])], "3"), ([chars(["0"])], "0")]),
S("max-area-of-island", "int maxAreaOfIsland(vector<vector<int>>& grid)",
  desc="grid[i][j] = 1 is land, 0 is water. An island is a group of 1's connected 4-directionally. Return the maximum area of an island, or 0 if there is none.\n\nConstraints: 1 <= m, n <= 50.",
  tests=[(["{{0,0,1,0,0,0,0,1,0,0,0,0,0},{0,0,0,0,0,0,0,1,1,1,0,0,0},{0,1,1,0,1,0,0,0,0,0,0,0,0},{0,1,0,0,1,1,0,0,1,0,1,0,0},{0,1,0,0,1,1,0,0,1,1,1,0,0},{0,0,0,0,0,0,0,0,0,0,1,0,0},{0,0,0,0,0,0,0,1,1,1,0,0,0},{0,0,0,0,0,0,0,1,1,0,0,0,0}}"], "6"), (["{{0,0,0,0,0,0,0,0}}"], "0")]),
S("maximum-number-of-fish-in-a-grid", "int findMaxFish(vector<vector<int>>& grid)",
  desc="grid[r][c] = 0 is a land cell, otherwise it is a water cell containing grid[r][c] fish. A fisher may start on any water cell, then repeatedly catch all fish in the current cell and/or move to an adjacent water cell. Return the maximum fish that can be caught, or 0 if there is no water cell.\n\nConstraints: 1 <= m, n <= 10, 0 <= grid[i][j] <= 10.",
  tests=[(["{{0,2,1,0},{4,0,0,3},{1,0,0,4},{0,3,2,0}}"], "7"), (["{{1,0,0,0},{0,0,0,0},{0,0,0,0},{0,0,0,1}}"], "1")]),
S("count-servers-that-communicate", "int countServers(vector<vector<int>>& grid)",
  desc="grid[i][j] = 1 means a server at that cell. Two servers communicate if they are in the same row or the same column. Return the number of servers that can communicate with at least one other server.\n\nConstraints: 1 <= m, n <= 250.",
  tests=[(["{{1,0},{0,1}}"], "0"), (["{{1,0},{1,1}}"], "3"), (["{{1,1,0,0},{0,0,1,0},{0,0,1,0},{0,0,0,1}}"], "4")]),
S("check-if-move-is-legal", "bool checkMove(vector<vector<char>>& board, int rMove, int cMove, char color)",
  desc="An 8 x 8 board has '.' for free cells, 'B' for black and 'W' for white. Playing `color` at the free cell (rMove, cMove) is legal if it is the endpoint of a good line (horizontal, vertical or diagonal) of length >= 3: the endpoints are the same color and all the cells strictly between are the opposite color. Return true if the move is legal.\n\nConstraints: board.length == board[r].length == 8, board[rMove][cMove] == '.'.",
  tests=[([chars(["...B....", "...W....", "...W....", "...W....", "WBB.WWWB", "...B....", "...B....", "...W...."]), "4", "3", "'B'"], "true"),
         ([chars(["........", ".B..W...", "..W.....", "...WB...", "........", "....BW..", "......W.", ".......B"]), "4", "4", "'W'"], "false")]),
S("count-sub-islands", "int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2)",
  desc="Two m x n binary grids, 1 = land. An island in grid2 is a sub-island if every land cell of it is also land in grid1 (the cells are part of the same island region in grid1). Return the number of islands in grid2 that are sub-islands.\n\nConstraints: 1 <= m, n <= 500.",
  tests=[(["{{1,1,1,0,0},{0,1,1,1,1},{0,0,0,0,0},{1,0,0,0,0},{1,1,0,1,1}}", "{{1,1,1,0,0},{0,0,1,1,1},{0,1,0,0,0},{1,0,1,1,0},{0,1,0,1,0}}"], "3"),
         (["{{1,0,1,0,1},{1,1,1,1,1},{0,0,0,0,0},{1,1,1,1,1},{1,0,1,0,1}}", "{{0,0,0,0,0},{1,1,1,1,1},{0,1,0,1,0},{0,1,0,1,0},{1,0,0,0,1}}"], "2")]),
S("surrounded-regions", "void solve(vector<vector<char>>& board)",
  desc="An m x n board contains 'X' and 'O'. Capture every region of 'O' that is 4-directionally surrounded by 'X' by flipping all its 'O's to 'X'. A region touching the border is not captured. Modify the board in place.\n\nConstraints: 1 <= m, n <= 200.",
  inplace="board",
  tests=[([chars(["XXXX", "XOOX", "XXOX", "XOXX"])], chars(["XXXX", "XXXX", "XXXX", "XOXX"])), ([chars(["X"])], chars(["X"]))]),
S("pacific-atlantic-water-flow", "vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights)",
  desc="An m x n island with heights[r][c]. The Pacific touches the top and left edges and the Atlantic touches the bottom and right edges. Water flows 4-directionally to cells with height less than or equal to the current cell. Return all coordinates [r, c] from which water can reach both oceans, in any order.\n\nConstraints: 1 <= m, n <= 200, 0 <= heights[r][c] <= 10^5.",
  unordered=True,
  tests=[(["{{1,2,2,3,5},{3,2,3,4,4},{2,4,5,3,1},{6,7,1,4,5},{5,1,1,2,4}}"], "{{0,4},{1,3},{1,4},{2,2},{3,0},{3,1},{4,0}}"), (["{{1}}"], "{{0,0}}")]),
S("number-of-closed-islands", "int closedIsland(vector<vector<int>>& grid)",
  desc="grid[i][j] = 0 is land and 1 is water. An island is a maximal 4-directionally connected group of 0s; a closed island is one completely surrounded by 1s (it does not touch the grid boundary). Return the number of closed islands.\n\nConstraints: 1 <= m, n <= 100.",
  tests=[(["{{1,1,1,1,1,1,1,0},{1,0,0,0,0,1,1,0},{1,0,1,0,1,1,1,0},{1,0,0,0,0,1,0,1},{1,1,1,1,1,1,1,0}}"], "2"), (["{{0,0,1,0,0},{0,1,0,1,0},{0,1,1,1,0}}"], "1"), (["{{1,1,1,1,1,1,1},{1,0,0,0,0,0,1},{1,0,1,1,1,0,1},{1,0,1,0,1,0,1},{1,0,1,1,1,0,1},{1,0,0,0,0,0,1},{1,1,1,1,1,1,1}}"], "2")]),
S("number-of-enclaves", "int numEnclaves(vector<vector<int>>& grid)",
  desc="grid[i][j] = 0 is sea and 1 is land. A move walks from a land cell to an adjacent land cell or off the boundary. Return the number of land cells from which you cannot walk off the boundary of the grid in any number of moves.\n\nConstraints: 1 <= m, n <= 500.",
  tests=[(["{{0,0,0,0},{1,0,1,0},{0,1,1,0},{0,0,0,0}}"], "3"), (["{{0,1,1,0},{0,0,1,0},{0,0,1,0},{0,0,0,0}}"], "0")]),

# ---------------- Pattern 4: Shortest Path in Unweighted Graphs (BFS) ----------------
S("rotting-oranges", "int orangesRotting(vector<vector<int>>& grid)",
  desc="grid cells: 0 empty, 1 fresh orange, 2 rotten orange. Every minute any fresh orange 4-directionally adjacent to a rotten one becomes rotten. Return the minimum minutes until no fresh orange remains, or -1 if impossible.\n\nConstraints: 1 <= m, n <= 10.",
  tests=[(["{{2,1,1},{1,1,0},{0,1,1}}"], "4"), (["{{2,1,1},{0,1,1},{1,0,1}}"], "-1"), (["{{0,2}}"], "0")]),
S("01-matrix", "vector<vector<int>> updateMatrix(vector<vector<int>>& mat)",
  desc="Given an m x n binary matrix, return a matrix where each cell holds the distance (moves in 4 directions) to the nearest 0.\n\nConstraints: 1 <= m, n <= 10^4, m*n <= 10^4, at least one 0 in mat.",
  tests=[(["{{0,0,0},{0,1,0},{0,0,0}}"], "{{0,0,0},{0,1,0},{0,0,0}}"), (["{{0,0,0},{0,1,0},{1,1,1}}"], "{{0,0,0},{0,1,0},{1,2,1}}")]),
S("as-far-from-land-as-possible", "int maxDistance(vector<vector<int>>& grid)",
  desc="An n x n grid with 0 = water and 1 = land. Find a water cell whose Manhattan distance to the nearest land cell is maximized and return that distance. If there is no land or no water, return -1.\n\nConstraints: 1 <= n <= 100.",
  tests=[(["{{1,0,1},{0,0,0},{1,0,1}}"], "2"), (["{{1,0,0},{0,0,0},{0,0,0}}"], "4"), (["{{1,1},{1,1}}"], "-1")]),
S("shortest-path-in-binary-matrix", "int shortestPathBinaryMatrix(vector<vector<int>>& grid)",
  desc="In an n x n binary matrix, find the length of the shortest clear path from (0,0) to (n-1,n-1): all visited cells are 0 and consecutive cells are 8-directionally adjacent. The length is the number of cells visited. Return -1 if there is no such path.\n\nConstraints: 1 <= n <= 100.",
  tests=[(["{{0,1},{1,0}}"], "2"), (["{{0,0,0},{1,1,0},{1,1,0}}"], "4"), (["{{1,0,0},{1,1,0},{1,1,0}}"], "-1")]),
S("snakes-and-ladders", "int snakesAndLadders(vector<vector<int>>& board)",
  desc="An n x n board labelled 1..n^2 in boustrophedon order starting at the bottom-left. Each move goes from square curr to any square in [curr+1, min(curr+6, n^2)]; if that square has a snake or ladder (board value != -1) you must take it to its destination. Start at square 1; return the least number of moves to reach square n^2, or -1.\n\nConstraints: 2 <= n <= 20, board[i][j] is -1 or in [1, n^2], squares 1 and n^2 have no snake or ladder.",
  tests=[(["{{-1,-1,-1,-1,-1,-1},{-1,-1,-1,-1,-1,-1},{-1,-1,-1,-1,-1,-1},{-1,35,-1,-1,13,-1},{-1,-1,-1,-1,-1,-1},{-1,15,-1,-1,-1,-1}}"], "4"), (["{{-1,-1},{-1,3}}"], "1")]),
S("open-the-lock", "int openLock(vector<string>& deadends, string target)",
  desc="A lock has 4 circular wheels of digits 0-9, starting at \"0000\". One move rotates one wheel one digit up or down (9 -> 0 and 0 -> 9 wrap). If the lock shows a deadend it stops turning. Return the minimum total moves to reach target, or -1 if impossible.\n\nConstraints: 1 <= deadends.length <= 500, deadends[i] and target are 4-digit strings, target is not in deadends.",
  tests=[(['{"0201","0101","0102","1212","2002"}', '"0202"'], "6"), (['{"8888"}', '"0009"'], "1"), (['{"8887","8889","8878","8898","8788","8988","7888","9888"}', '"8888"'], "-1"), (['{"0000"}', '"8888"'], "-1")]),
S("shortest-path-with-alternating-colors", "vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges)",
  desc="A directed graph with n nodes (0..n-1) whose edges are red or blue (self loops and parallel edges allowed). Return answer[x] = length of the shortest path from node 0 to x whose edge colors alternate, or -1 if none exists.\n\nConstraints: 1 <= n <= 100, 0 <= redEdges.length, blueEdges.length <= 400.",
  tests=[(["3", "{{0,1},{1,2}}", "{}"], "{0,1,-1}"), (["3", "{{0,1}}", "{{2,1}}"], "{0,1,-1}"), (["5", "{{0,1},{1,2},{2,3},{3,4}}", "{{1,2},{2,3},{3,1}}"], "{0,1,2,3,7}")]),
S("shortest-bridge", "int shortestBridge(vector<vector<int>>& grid)",
  desc="An n x n binary grid contains exactly two islands (4-directionally connected groups of 1s). You may flip 0s to 1s to connect the two islands into one. Return the smallest number of 0s that must be flipped.\n\nConstraints: 2 <= n <= 100, exactly two islands.",
  tests=[(["{{0,1},{1,0}}"], "1"), (["{{0,1,0},{0,0,0},{0,0,1}}"], "2"), (["{{1,1,1,1,1},{1,0,0,0,1},{1,0,1,0,1},{1,0,0,0,1},{1,1,1,1,1}}"], "1")]),
S("bus-routes", "int numBusesToDestination(vector<vector<int>>& routes, int source, int target)",
  desc="routes[i] is the list of bus stops that bus i travels in an endless loop. Starting at stop `source` (not on any bus initially), you may only travel by bus. Return the least number of buses you must take to reach `target`, or -1 if impossible.\n\nConstraints: 1 <= routes.length <= 500, 1 <= routes[i].length <= 10^5, 0 <= routes[i][j], source, target < 10^6.",
  tests=[(["{{1,2,7},{3,6,7}}", "1", "6"], "2"), (["{{7,12},{4,5,15},{6},{15,19},{9,12,13}}", "15", "12"], "-1"), (["{{1,2,7},{3,6,7}}", "1", "1"], "0")]),
S("sliding-puzzle", "int slidingPuzzle(vector<vector<int>>& board)",
  desc="A 2 x 3 board has tiles 1..5 and an empty square 0. A move swaps 0 with a 4-directionally adjacent tile. The puzzle is solved when the board is [[1,2,3],[4,5,0]]. Return the least number of moves to solve it, or -1 if impossible.\n\nConstraints: board.length == 2, board[i].length == 3, values are a permutation of 0..5.",
  tests=[(["{{1,2,3},{4,0,5}}"], "1"), (["{{1,2,3},{5,4,0}}"], "-1"), (["{{4,1,2},{5,0,3}}"], "5"), (["{{1,2,3},{4,5,0}}"], "0")]),
S("word-ladder", "int ladderLength(string beginWord, string endWord, vector<string>& wordList)",
  desc="A transformation sequence from beginWord to endWord changes one letter at a time, and every intermediate word must be in wordList. Return the number of words in the shortest such sequence (including beginWord and endWord), or 0 if none exists.\n\nConstraints: 1 <= beginWord.length <= 10, endWord.length == beginWord.length, 1 <= wordList.length <= 5000, all words lowercase and distinct in wordList, beginWord != endWord.",
  tests=[(['"hit"', '"cog"', '{"hot","dot","dog","lot","log","cog"}'], "5"), (['"hit"', '"cog"', '{"hot","dot","dog","lot","log"}'], "0")]),
S("word-ladder-ii", "vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList)",
  desc="Same transformation rules as Word Ladder, but return ALL shortest transformation sequences from beginWord to endWord (as lists of words), in any order. Return an empty list if there is none.\n\nConstraints: 1 <= beginWord.length <= 5, endWord.length == beginWord.length, 1 <= wordList.length <= 500, words are lowercase and unique in wordList, the sum of all shortest sequences' lengths does not exceed 10^5.",
  unordered=True,
  tests=[(['"hit"', '"cog"', '{"hot","dot","dog","lot","log","cog"}'], '{{"hit","hot","dot","dog","cog"},{"hit","hot","lot","log","cog"}}'), (['"hit"', '"cog"', '{"hot","dot","dog","lot","log"}'], "{}"), (['"a"', '"c"', '{"a","b","c"}'], '{{"a","c"}}')]),

# ---------------- Pattern 5: Connected Components ----------------
S("number-of-provinces", "int findCircleNum(vector<vector<int>>& isConnected)",
  desc="There are n cities; isConnected[i][j] = 1 means cities i and j are directly connected (symmetric, isConnected[i][i] = 1). A province is a group of directly or indirectly connected cities. Return the number of provinces.\n\nConstraints: 1 <= n <= 200.",
  tests=[(["{{1,1,0},{1,1,0},{0,0,1}}"], "2"), (["{{1,0,0},{0,1,0},{0,0,1}}"], "3"), (["{{1}}"], "1")]),
S("count-the-number-of-complete-components", "int countCompleteComponents(int n, vector<vector<int>>& edges)",
  desc="An undirected graph with n vertices (0..n-1) and edges[i] = [a, b]. A connected component is complete if every pair of its vertices is joined by an edge. Return the number of complete connected components.\n\nConstraints: 1 <= n <= 50, 0 <= edges.length <= n*(n-1)/2, no self loops or repeated edges.",
  tests=[(["6", "{{0,1},{0,2},{1,2},{3,4}}"], "3"), (["6", "{{0,1},{0,2},{1,2},{3,4},{3,5}}"], "1"), (["3", "{}"], "3")]),
S("number-of-operations-to-make-network-connected", "int makeConnected(int n, vector<vector<int>>& connections)",
  desc="n computers (0..n-1) with connections[i] = [a, b] cables. In one operation you may remove a cable between two directly connected computers and place it between any two disconnected computers. Return the minimum number of operations needed to connect all computers, or -1 if impossible.\n\nConstraints: 1 <= n <= 10^5, 1 <= connections.length <= min(n*(n-1)/2, 10^5), no repeated connections.",
  tests=[(["4", "{{0,1},{0,2},{1,2}}"], "1"), (["6", "{{0,1},{0,2},{0,3},{1,2},{1,3}}"], "2"), (["6", "{{0,1},{0,2},{0,3},{1,2}}"], "-1")]),
]
