hanoi(1,Source,Destination,_):-
    write('Move disk from '),write(Source),write('to'),write(Destination),nl.
hanoi(N,Source,Destination,Aux):-
    N>1,
    M is N-1,
    hanoi(M,Source ,Aux ,Destination),
    hanoi(1,Source , Destination,_),
    hanoi(M,Aux,Destination,Source).


