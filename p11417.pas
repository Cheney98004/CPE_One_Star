PROGRAM UVA11417;

VAR
    MAXNUM, I, J, A, B, REMVAL: LONGINT;
    GCDSUM: INT64;

BEGIN
    WHILE TRUE DO
    BEGIN
        READLN(MAXNUM);
        IF MAXNUM = 0 THEN BREAK;

        GCDSUM := 0;
        FOR I := 1 TO MAXNUM - 1 DO
        BEGIN
            FOR J := I + 1 TO MAXNUM DO
            BEGIN
                A := I;
                B := J;
                WHILE B <> 0 DO
                BEGIN
                    REMVAL := A MOD B;
                    A := B;
                    B := REMVAL;
                END;
                GCDSUM := GCDSUM + A;
            END;
        END;

        WRITELN(GCDSUM);
    END;
END.