// Morse Heartbeat. Author: Amer Karim
#include <iostream>
#include <string>
#include <vector>

std::string code(long long c) {
  std::string tb = ".-    -...  -.-.  -..   .     ..-.  --.   ....  ..    .---  -.-   .-..  --    -.    ---   .--.  --.-  .-.   ...   -     ..-   ...-  .--   -..-  -.--  --.. ";
  long long k = (c - 65);
  std::string o = "";
  for (long long i = 0; i < 6; i++) {
    long long ch = (long long)(unsigned char)tb[((k * 6) + i)];
    if ((ch != 32)) {
      o = (o + std::string(1,(char)(ch)));
    }
  }
  return o;
}
std::string morse(std::string t) {
  std::string o = "";
  for (long long i = 0; i < (long long)t.size(); i++) {
    long long c = (long long)(unsigned char)t[i];
    if (((c >= 65) && (c <= 90))) {
      o = ((o + code(c)) + " ");
    } else if ((c == 32)) {
      o = (o + "/ ");
    }
  }
  return o;
}
long long beats(std::string m) {
  long long n = 0;
  for (long long i = 0; i < (long long)m.size(); i++) {
    long long c = (long long)(unsigned char)m[i];
    if ((c == 46)) {
      n = (n + 1);
    }
    if ((c == 45)) {
      n = (n + 3);
    }
  }
  return n;
}
int main() {
  std::string m = morse("I LOVE YOU");
  std::cout << m << "\n";
  std::cout << ("beat units: " + std::to_string(beats(m))) << "\n";
  return 0;
}
