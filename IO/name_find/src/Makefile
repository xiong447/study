OBJ=config_parse.o\
	encryption_and_decryption.o\
	link_list.o\
	sequence_access.o\
	random_access.o\
	log_record.o\
	main.o
INCLUDE=-I ../include
TARGET=name_find
CC=gcc

$(TARGET):$(OBJ)
	$(CC) $^ $(INCLUDE) -o $@
	mv $(TARGET) ../bin
%.o:%.c
	$(CC) $< $(INCLUDE) -c -o $@

clean:
	rm $(OBJ)
