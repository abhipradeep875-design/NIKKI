move([A,0,B,C,D,E,F,G,H], [0,A,B,C,D,E,F,G,H]).
move([A,B,C,0,D,E,F,G,H], [A,B,C,D,0,E,F,G,H]).
move([A,B,C,D,E,0,F,G,H], [A,B,C,D,0,E,F,G,H]).
move([A,B,C,D,E,F,G,0,H], [A,B,C,D,E,F,0,G,H]).
% Move blank tile (0) to the right
move([0,A,B,C,D,E,F,G,H], [A,0,B,C,D,E,F,G,H]).
move([A,B,0,C,D,E,F,G,H], [A,B,C,0,D,E,F,G,H]).
move([A,B,C,0,D,E,F,G,H], [A,B,C,D,E,0,F,G,H]).
move([A,B,C,D,E,0,F,G,H], [A,B,C,D,E,F,0,G,H]).
% Move blank tile (0) up
move([A,B,C,0,D,E,F,G,H], [0,B,C,A,D,E,F,G,H]).
move([A,B,C,D,0,E,F,G,H], [A,0,C,D,B,E,F,G,H]).
move([A,B,C,D,E,0,F,G,H], [A,B,0,D,E,C,F,G,H]).
move([A,B,C,D,E,F,0,G,H], [A,B,C,0,E,F,D,G,H]).
% Move blank tile (0) down
move([0,B,C,D,E,F,G,H,I], [D,B,C,0,E,F,G,H,I]).
move([A,0,C,D,E,F,G,H,I], [A,E,C,D,0,F,G,H,I]).
move([A,B,0,D,E,F,G,H,I], [A,B,F,D,E,0,G,H,I]).
move([A,B,C,0,E,F,G,H,I], [A,B,C,G,E,F,0,H,I]).
% Define goal state
goal([1,2,3,8,0,4,7,6,5]).
% Solve for path from Start to Goal
solve(State, [], [State]) :- goal(State).
solve(State, [Move|Rest], [State|Path]) :-
    move(State, Move),
    solve(Move, Rest, Path),
    solve(Move,Rest,Path).

