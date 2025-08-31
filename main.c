#include <stdio.h>
#include <string.h>
#include <strings.h>
#include <unistd.h>

/* Reverses entire string, including null terminator */
char
reverse(char *dst, char *src, int n, int max)
{
  int mmax;
  char ch;

  mmax = max-1;
  ch = *(src+n);

  printf("%c %i\n", ch, n); /* Debug */

  if (ch == 0x00)
    return ch;
  else
    *(dst+(mmax-n)) = reverse(dst, src, n+1, max);
  return ch;
}

int
main(void)
{
  int slen;
  char string[] = "Hello, world!";

  slen = strlen(string);

  {
    char nstring[slen];
    char nl;

    bzero(nstring, slen);
    nl = '\n';

    *(nstring+slen) = reverse(nstring, string, 0, slen);

    write(1, string, slen);
    write(1, &nl, 1);
    write(1, nstring, slen+1);
    write(1, &nl, 1);
  }

  return 0;
}
