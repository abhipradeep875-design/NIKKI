
anneal(Temp,_,state,State):- Temp =<1e-5, !.

anneal(Temp, CoolingRate,State,FinalState):-
    next_state(State,NextState),
    delta_energy(State,NextState,DeltaEnergy),
    (DeltaEnergy < 0 ->
    Newstate = NextState
    ;
    probability(Temp , DeltaEnergy,P),random(R),
     (R<P -> NewState = NextState;NewState = State)
    ),
    NewTemp is Temp * CoolingRate,
    anneal(NewTemp,CoolingRate,NewState,FinalState).

%Neighbor generation example

next_state(State,NextState):-
    random(-1.0,1.0,Change),
    NextState is State + Change.
%calculate the energy difference between two state
delta_energy(State,NextState,DeltaEnergy):-
    energy(State,Energy1),
    energy(NextState,Energy2),
    DeltaEnergy is Energy2 - Energy1.

%Example energy function:minimize the distance to 5
energy(State,Energy):-
    Energy is(State -5)*(State-5).
%probability calculation for accepting higher-energy states
probability(Temp,DeltaEnergy,P):-
    (   DeltaEnergy>=0 ->
    p is exp(_DeltaEnergy / Temp)
    ;   p=1).

random(R):-
    random(0.0,1.0,R).

