SRCS = ft_rectangle.c\
init/ft_initwindow.c\
init/ft_image.c\
drawing/ft_whitepixel.c\
drawing/ft_colorpixel.c\
drawing/ft_drawline.c\
drawing/ft_drawlineclr.c\
drawing/ft_reversepoints.c\
ft_drawrectangle.c\
parsing/ft_parse.c\
ft_rectangledimension.c\
ft_createwindowimage.c\
resize.c\
extract_data.c\
main.c\
projection.c\
free_pos.c\
printfdf.c\

OBJS = $(SRCS:.c=.o)

INCLUDE = includes

NAME = fdf

LIBRARY = libft/libft.a\
MLX42/libmlx42.a\
-ldl -lglfw -pthread -lm

MAKELIB = make -C ./libft

CC = cc

FLAGS = -Wall -Wextra -Werror -I$(INCLUDE)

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

cleanlib :
	$(MAKELIB) clean

fclean : clean
	rm -rf $(NAME)

fcleanlib :
	$(MAKELIB) fclean

re : fclean all

.PHONY: all clean fclean re