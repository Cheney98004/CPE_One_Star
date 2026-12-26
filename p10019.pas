program Uva10019;

function CountOnes(x: LongInt): Integer;
var
    cnt: Integer;
begin
    cnt := 0;
    while x > 0 do
    begin
        cnt := cnt + (x and 1);
        x := x shr 1;
    end;
    CountOnes := cnt;
end;

function HexDigitsOnes(x: LongInt): Integer;
var
    cnt: Integer;
begin
    cnt := 0;
    while x > 0 do
    begin
        cnt := cnt + CountOnes(x mod 10);
        x := x div 10;
    end;
    HexDigitsOnes := cnt;
end;

var
    n, i, m, b1, b2: LongInt;
begin
    if SeekEof then Exit;
    ReadLn(n);
    for i := 1 to n do
    begin
        ReadLn(m);
        b1 := CountOnes(m);
        b2 := HexDigitsOnes(m);
        WriteLn(b1, ' ', b2);
    end;
end.