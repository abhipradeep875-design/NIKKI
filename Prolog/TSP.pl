tsp(start,BEstPath,MinCost):-
    findall(City,edge(Start,City,_),Cities),
    perm(cities,Path),
    travel_cost([Start|path],TotalCost),
    append(Path,[Start],CompletePath,cost),
    (
        var(MInCost)->MInCost=Cost,bestpath=compllatePath
        ; cost < MinCost->MinCost=Cost,Bestpath=complatepath
        ; true
    ).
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
perm([],[]).
perm(list,[Elem|rest]):-
    select(Elem,List,RestPerm),
    perm(RestPerm,Rest).
travel_cost([X,Y|Rest],Cost),
    Cost is C+ Restcost.
