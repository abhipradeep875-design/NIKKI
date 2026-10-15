% Sample facts for breeze and stench in Wumpus World
breeze(1, 2).
breeze(2, 1).
stench(3, 3).
stench(2, 2).
% Wumpus World Rules
adjacent(X1, Y1, X2, Y2):-
    (X2 is X1 + 1, Y2 = Y1);
    (X2 is X1 - 1, Y2 = Y1);
    (X2 = X1, Y2 is Y1 + 1);
    (X2 = X1, Y2 is Y1 - 1).
%pit rules: A pit exist is there is a breeze in an adjacent cell
pit(X, Y):- adjacent(X, Y, X2, Y2), breeze(X2, Y2).
% Wupus rule: A Wumpus exists if there is a stench in an adjacent cell
wumpus(X, Y) :- adjacent(X, Y, X2, Y2), stench(X2, Y2).
%Safe cell rule: A cell is safe if there is no pit or Wumpus in it
safe(X, Y) :- \+ pit(X, Y), \+ wumpus(X, Y).
% Movement rule: Move from [X, Y] to an adjacent [X2, Y2] if it's safe
move([X, Y], [X2, Y2]) :-
    adjacent(X, Y, X2, Y2),
    safe(X2, Y2).
