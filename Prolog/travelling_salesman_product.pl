% Define Tsp/3 to find the minimal path and cost starting from Start and returning to Start.
tsp(Start, BestPath, MinCost) :-
    findall(City, edge(Start, City, _), Cities),  % Find all cities connected to Start
    perm(Cities, Path),                          % Find all permutations of Cities
    travel_cost([Start | Path], TotalCost),      % Calculate the cost for the round trip
    append(Path, [Start], CompletePath),         % Complete the cycle by returning to Start
    travel_cost(CompletePath, Cost),             ( % Calculate the total travel cost
        (
                                                                        var(MinCost) -> MinCost = Cost, BestPath = CompletePath  % Initialize BestPath and MinCost
                                                                                  ; Cost < MinCost -> MinCost = Cost, BestPath = CompletePath  % Update if a better path is found
                                                                                    ; true ).
% Define edge predicate (example data; replace with actual edges).
edge(a, b, 10).
edge(b, a, 10).
edge(b, c, 15).
edge(c, b, 15).
edge(c, a, 20).
edge(a, c, 20).
edge(b, d, 25).
edge(d, b, 25).
edge(d, a, 30).
edge(a, d, 30).
% Permutations of the list for all possible paths.perm([], []).
perm(List, [Elem|Rest]) :-
    select(Elem, List, RestPerm),
    perm(RestPerm, Rest).
    % Calculate the travel cost for the list of nodes.
travel_cost([_], 0).  % No cost if there's a single city
travel_cost([X, Y | Rest], Cost) :-
    edge(X, Y, C), travel_cost([Y | Rest], RestCost),
    Cost is C + RestCost.
