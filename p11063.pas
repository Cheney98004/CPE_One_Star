PROGRAM UVA11063;

VAR
    N, I, J, SUMVAL, CASEID: LONGINT;
    ISVALID: BOOLEAN;
    ARR: ARRAY[1..105] OF LONGINT;
    SEEN: ARRAY[1..20005] OF BOOLEAN;

BEGIN
    CASEID := 1;
    WHILE NOT SeekEof(INPUT) DO
    BEGIN
        READ(N);

        ISVALID := TRUE;
        FOR I := 1 TO N DO
        BEGIN
            READ(ARR[I]);
            IF ARR[I] < 1 THEN ISVALID := FALSE;
        END;

        FOR I := 1 TO N - 1 DO
        BEGIN
            IF ARR[I] >= ARR[I + 1] THEN ISVALID := FALSE;
        END;

        FILLCHAR(SEEN, SIZEOF(SEEN), FALSE);

        IF ISVALID THEN
        BEGIN
            FOR I := 1 TO N DO
            BEGIN
                FOR J := I TO N DO
                BEGIN
                    SUMVAL := ARR[I] + ARR[J];
                    IF (SUMVAL <= 20005) AND SEEN[SUMVAL] THEN
                    BEGIN
                        ISVALID := FALSE;
                        BREAK;
                    END;
                    IF SUMVAL <= 20005 THEN SEEN[SUMVAL] := TRUE;
                END;
                IF NOT ISVALID THEN BREAK;
            END;
        END;

        IF ISVALID THEN
            WRITELN('Case #', CASEID, ': It is a B2-Sequence.')
        ELSE
            WRITELN('Case #', CASEID, ': It is not a B2-Sequence.');
        WRITELN;

        INC(CASEID);
    END;
END.