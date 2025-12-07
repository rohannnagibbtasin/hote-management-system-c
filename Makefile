# Compiler and flags
CC = gcc
CFLAGS = -Wall -Wextra -g

# The name of the final executable
TARGET = hotel_management

# List all .c source files
SRCS = main.c \
       database.c \
       login.c \
       utils.c \
       guest_menu.c \
       housekeeper_menu.c \
       owner_menu.c \
       view_rooms.c \
       update_cleaning.c \
       check_in.c \
       check_out.c \
       search_customer.c \
       view_earnings.c

# Generate object file names from source files
OBJS = $(SRCS:.c=.o)

# The default rule: build the executable
all: $(TARGET)

# Rule to link the object files into the final executable
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# Rule to compile a .c file into a .o file
%.o: %.c hotel.h
	$(CC) $(CFLAGS) -c $< -o $@

# Rule to clean up the build directory
clean:
	rm -f $(OBJS) $(TARGET)

# Phony targets are not actual files
.PHONY: all clean
