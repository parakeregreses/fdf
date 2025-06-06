SRCS = init/ft_initwindow.c\
init/ft_image.c\
parsing/parse_fdf.c\
data/rectangledimension.c\
data/extract_data.c\
projection/projection.c\
projection/free_pos.c\
printfdf/createwindowimage.c\
printfdf/resize.c\
printfdf/printfdf.c\
printfdf/define_enlargement.c\
drawing/ft_colorpixel.c\
drawing/ft_drawlineclr.c\
drawing/ft_reversepoints.c\
main.c\

OBJS = $(SRCS:.c=.o)

INCLUDE = includes

NAME = fdf

LIBRARY = libft/libft.a\
MLX42/libmlx42.a\

MAKELIB = make -C ./libft

CC = cc

FLAGS = -Wall -Wextra -Werror -I$(INCLUDE)

ADD =  -ldl -lglfw -pthread -lm

all : $(NAME)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

$(NAME) : $(LIBRARY) $(OBJS)
	$(CC) $(FLAGS) $(OBJS) $(LIBRARY) $(ADD) -o $(NAME)

$(LIBRARY) :
	$(MAKELIB)

clean : 
	rm -rf $(OBJS)

cleanlib :
	$(MAKELIB) clean

fclean : clean
	rm -rf $(NAME)

fcleanlib :
	$(MAKELIB) fclean

re : fclean all

.PHONY: all clean fclean re