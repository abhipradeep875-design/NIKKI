edge(a, b).
edge(a, c).
edge(b, d).
edge(c, e).
edge(d, f).

dfs(Node, Goal, Path) :-
    dfs_helper(Node, Goal, [Node], Path).

dfs_helper(Goal, Goal, Path, Path).

dfs_helper(Node, Goal, Visited, Path) :-
    edge(Node, NextNode),
    not(member(NextNode, Visited)),
    dfs_helper(NextNode, Goal, [NextNode|Visited], Path).
