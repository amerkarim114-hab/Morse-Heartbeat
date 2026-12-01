// Morse Heartbeat. Author: Amer Karim
function code(c) {
  let tb = ".-    -...  -.-.  -..   .     ..-.  --.   ....  ..    .---  -.-   .-..  --    -.    ---   .--.  --.-  .-.   ...   -     ..-   ...-  .--   -..-  -.--  --.. ";
  let k = (c - 65);
  let o = "";
  for (let i = 0; i < 6; i++) {
    let ch = tb.charCodeAt(((k * 6) + i));
    if ((ch != 32)) {
      o = (o + String.fromCharCode(ch));
    }
  }
  return o;
}
function morse(t) {
  let o = "";
  for (let i = 0; i < t.length; i++) {
    let c = t.charCodeAt(i);
    if (((c >= 65) && (c <= 90))) {
      o = ((o + code(c)) + " ");
    } else if ((c == 32)) {
      o = (o + "/ ");
    }
  }
  return o;
}
function beats(m) {
  let n = 0;
  for (let i = 0; i < m.length; i++) {
    let c = m.charCodeAt(i);
    if ((c == 46)) {
      n = (n + 1);
    }
    if ((c == 45)) {
      n = (n + 3);
    }
  }
  return n;
}
function main() {
  let m = morse("I LOVE YOU");
  console.log(m);
  console.log(("beat units: " + String(beats(m))));
}
main();
