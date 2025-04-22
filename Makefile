SRCS = ft_window_size.c\
ft_rectangle.c\
ft_initwindow.c\
ft_image.c\
ft_whitepixel.c\
ft_drawline.c\
ft_drawrectangle.c\
main.c\
ft_parse.c\
ft_rectangledimension.c\

OBJS = $(SRCS:.c=.o)

INCLUDE = fdf.h\
libft/libft.h

NAME = fdf

LIBRARY = libft/libft.a\
MLX42/libmlx42.a\
-ldl -lglfw -pthread -lm

MAKELIB = make -C ./libft

CC = cc

FLAGS = -Wall -Wextra -Werror

ADD =  -ldl -lglfw -pthread -lm

all : $(NAME)

.c.o:
	$(CC) $(FLAGS) -c $< -o $(<:.c=.o)

$(NAME) : $(OBJS) $(INCLUDE) $(LIBRARY)
	$(CC) $(FLAGS) $(OBJS) $(LIBRARY) -o $(NAME)

$(LIBRARY) :
	$(MAKELIB)

clean : 
	rm -rf $(OBJS)
	$(MAKELIB) clean

fclean : clean
	rm -rf $(NAME)
	$(MAKELIB) fclean

re : fclean all

.PHONY: all clean fclean re