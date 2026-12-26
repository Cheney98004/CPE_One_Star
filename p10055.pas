(* Uva 10055 Hashmat the Brave Warrior *)
PROGRAM Uva10055;
VAR
    A, B: INT64;

BEGIN
    WHILE NOT EOF DO
    BEGIN
        READLN(A, B);
        WRITELN(ABS(A - B));
    END;
END.