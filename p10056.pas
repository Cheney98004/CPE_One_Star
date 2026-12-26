PROGRAM Uva10056;
USES
    Math;
VAR
    S, N, I, t: LONGINT;
    p, q, ans: DOUBLE;
BEGIN
    IF NOT EOF THEN
    BEGIN
        READLN(S);
        FOR t := 1 TO S DO
        BEGIN
            READLN(N, p, I);
            IF p = 0.0 THEN
                WRITELN('0.000')
            ELSE
            BEGIN
                q := 1.0 - p;
                ans := (POWER(q, I - 1) * p) / (1.0 - POWER(q, N));
                WRITELN(ans:0:4);
            END;
        END;
    END; 
END.