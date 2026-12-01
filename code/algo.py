# Morse Heartbeat. Author: Amer Karim
def code(c: int) -> str:
    tb = ".-    -...  -.-.  -..   .     ..-.  --.   ....  ..    .---  -.-   .-..  --    -.    ---   .--.  --.-  .-.   ...   -     ..-   ...-  .--   -..-  -.--  --.. "
    k = c - 65
    o = ""
    for i in range(6):
        ch = ord(tb[k * 6 + i])
        if ch != 32:
            o = o + chr(ch)
    return o

def morse(t: str) -> str:
    o = ""
    for i in range(len(t)):
        c = ord(t[i])
        if c >= 65 and c <= 90:
            o = o + code(c) + " "
        else:
            if c == 32:
                o = o + "/ "
    return o

def beats(m: str) -> int:
    n = 0
    for i in range(len(m)):
        c = ord(m[i])
        if c == 46:
            n = n + 1
        if c == 45:
            n = n + 3
    return n

def main():
    m = morse("I LOVE YOU")
    print(m)
    print("beat units: " + str(beats(m)))

main()
