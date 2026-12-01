// Morse Heartbeat. Author: Amer Karim
public class Main {
static long[] fillj(long[] a, long v) { java.util.Arrays.fill(a, v); return a; }
static String code(long c) {
  String tb = ".-    -...  -.-.  -..   .     ..-.  --.   ....  ..    .---  -.-   .-..  --    -.    ---   .--.  --.-  .-.   ...   -     ..-   ...-  .--   -..-  -.--  --.. ";
  long k = (c - 65L);
  String o = "";
  for (long i = 0; i < 6L; i++) {
    long ch = (long)tb.charAt((int)(((k * 6L) + i)));
    if ((ch != 32L)) {
      o = (o + String.valueOf((char)(ch)));
    }
  }
  return o;
}
static String morse(String t) {
  String o = "";
  for (long i = 0; i < t.length(); i++) {
    long c = (long)t.charAt((int)(i));
    if (((c >= 65L) && (c <= 90L))) {
      o = ((o + code(c)) + " ");
    } else if ((c == 32L)) {
      o = (o + "/ ");
    }
  }
  return o;
}
static long beats(String m) {
  long n = 0L;
  for (long i = 0; i < m.length(); i++) {
    long c = (long)m.charAt((int)(i));
    if ((c == 46L)) {
      n = (n + 1L);
    }
    if ((c == 45L)) {
      n = (n + 3L);
    }
  }
  return n;
}
public static void main(String[] args) {
  String m = morse("I LOVE YOU");
  System.out.println(m);
  System.out.println(("beat units: " + String.valueOf(beats(m))));
}
}
