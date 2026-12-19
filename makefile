exe:main.o comment_removal.o header_include.o macro_replace.o
	cc main.o comment_removal.o header_include.o macro_replace.o -o exe
main.o:main.c
	cc -c main.c
comment_removal.o:comment_removal.c
	cc -c comment_removal.c
header_include.o:header_include.c
	cc -c header_include.c
macro_replace.o:macro_replace.c
	cc -c macro_replace.c
