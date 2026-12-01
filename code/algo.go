// Morse Heartbeat. Author: Amer Karim
package main

import (
	"fmt"
	"strconv"
)

func fill(a []int, v int) []int {
	for i := range a {
		a[i] = v
	}
	return a
}

func code(c int) string {
  tb := ".-    -...  -.-.  -..   .     ..-.  --.   ....  ..    .---  -.-   .-..  --    -.    ---   .--.  --.-  .-.   ...   -     ..-   ...-  .--   -..-  -.--  --.. "
  k := (c - 65)
  o := ""
  for i := 0; i < 6; i++ {
    ch := int(tb[((k * 6) + i)])
    if (ch != 32) {
      o = (o + string(rune(ch)))
    }
  }
  return o
}
func morse(t string) string {
  o := ""
  for i := 0; i < len(t); i++ {
    c := int(t[i])
    if ((c >= 65) && (c <= 90)) {
      o = ((o + code(c)) + " ")
    } else if (c == 32) {
      o = (o + "/ ")
    }
  }
  return o
}
func beats(m string) int {
  n := 0
  for i := 0; i < len(m); i++ {
    c := int(m[i])
    if (c == 46) {
      n = (n + 1)
    }
    if (c == 45) {
      n = (n + 3)
    }
  }
  return n
}
func main() {
  m := morse("I LOVE YOU")
  fmt.Println(m)
  fmt.Println(("beat units: " + strconv.Itoa(beats(m))))
}

var _ = strconv.Itoa
