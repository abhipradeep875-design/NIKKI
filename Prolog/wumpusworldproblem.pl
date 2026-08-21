breeze(1,2).
breeze(2,1).
stench(3,3).
stench(2,2).
adjacent(X1,Y1,X2,Y2):-
    ( X2 is X1 + 1,Y2=Y1);
    ( X2 is X1 - 1,Y2=Y1);
    (  X2 = X1,Y2 is Y1+1);
    (   X2 = X1 , Y2 is Y1 -1).
pit(X,Y):-adjacent(X,Y,X2,Y2),breeze(X2,Y2).
Wumpus(X,Y):-adjacency(X,Y,X2,Y2),stench(X2,Y2).
safe(X,Y):-\+pit(X,Y),\+Wumpus(X,Y).

