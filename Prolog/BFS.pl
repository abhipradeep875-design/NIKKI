bfs([Goal|Path]|_],[Goal]|Path]).
bfs([Path|Paths],Goal,Soultion):-
    extend(Path,NewPaths),
    append(Paths,NewPaths,Paths1),
    bfs(Paths1,Goal.Solution).

extend([Node|Path],NewPaths):-
    findall([NewNode,Node|Path],(edge(Node,NewNode),not(member(NewNode,[Node|Path]))),NewPaths).

