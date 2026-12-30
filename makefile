vstudent: main.o add_record.o display_record.o delete_record.o modify_record.o sort_record.o reverse_record.o file_handling.o
	gcc main.o add_record.o display_record.o delete_record.o modify_record.o sort_record.o reverse_record.o file_handling.o -o student

main.o: main.c
	gcc -c main.c

add_record.o: add_record.c
	gcc -c add_record.c

display_record.o: display_record.c
	gcc -c display_record.c

delete_record.o: delete_record.c
	gcc -c delete_record.c

modify_record.o: modify_record.c
	gcc -c modify_record.c

sort_record.o: sort_record.c
	gcc -c sort_record.c

reverse_record.o: reverse_record.c
	gcc -c reverse_record.c

file_handling.o: file_handling.c
	gcc -c file_handling.c
