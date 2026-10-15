hanoi(1,Source,Destination,_):-
    write('Move disk from'),write(Source),write['To'],write['Destination'],nl.
hanoi(N,Source,Destination,Aux):-
    N > 1,
    Mi, N - 1
    hanoi(M,Source ,Aux, Destination),
    hanoi(1,source , Destination,_),
    hanoi(M,Aux,destination,Source).
