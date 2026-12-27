hexdump: hexdump.c
	gcc -Wall -Wextra -g hexdump.c -o hexdump

clean:
	rm -rf hexdump