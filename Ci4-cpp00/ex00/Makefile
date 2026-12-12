# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/12 18:07:01 by reciak            #+#    #+#              #
#    Updated: 2026/12/14 08:43:29 by reciak           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

BANNER  := $\
****************************************************************************\n$\
*                               CPP00-ex0                                  *\n$\
****************************************************************************\n$\

# This Makefile originates from the philosophers project's one
# (with quite some stuff being modified or completely left out)

NAME     := megaphone
INC_DIR  := .
SRC_DIR  := .
OBJ_DIR  := obj

CXX      := -clang++
CXXFLAGS := -std=c++98 -pedantic-errors -Wall -Wextra -Werror
LDFLAGS  :=

ifeq ($(DEBUG_PRINT), 1)
	CXXFLAGS += -D DEBUG_PRINT=1
endif
ifeq ($(DEBUG_LAUB_SAN), 1)
	CXXFLAGS += -g3 -O0 -fsanitize=address,undefined,leak
	LDFLAGS  += -g3 -O0 -fsanitize=address,undefined,leak
endif
ifeq ($(DEBUG_M_SAN), 1)
	CXXFLAGS += -g3 -O0 -fsanitize=memory -fsanitize-memory-track-origins=2
	LDFLAGS  += -g3 -O0 -fsanitize=memery -fsanitize-memory-track-origins=2
endif
ifeq ($(DEBUG_VALGRIND), 1)
	CXXFLAGS += -g3 -O0
	LDFLAGS  += -g3 -O0
endif

OBJS  = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.o,$(SRCS))
INCS := \

SRCS_NAMES := \
megaphone.cpp \
megaphone2.cpp


SRCS := $(addprefix $(SRC_DIR)/,$(SRCS_NAMES))

################################################################################
#  Single Time Events                                                          #
################################################################################

define PRE_COMPILE_SINGLE_TIME
	@mkdir -p $(@D)
	@echo
	@echo '⚙️  COMPILING'
	$(eval PRE_COMPILE_SINGLE_TIME :=)
endef

define PRINT_BANNER_SINGLE_TIME
	@printf '%b' '$(BANNER)'
	$(eval PRINT_BANNER_SINGLE_TIME :=)
endef

################################################################################
#  Core Rules                                                                  #
################################################################################

.PHONY: all
all: $(NAME)

$(NAME): $(OBJS)
	$(PRINT_BANNER_SINGLE_TIME)
	@echo
	@echo '🔗 LINKING'
	$(CXX) $(OBJS) $(LDFLAGS) -o $(NAME)
	@echo '  --> $(NAME)'

$(OBJS): $(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp $(INCS)
	$(PRINT_BANNER_SINGLE_TIME)
	$(PRE_COMPILE_SINGLE_TIME)
	$(CXX) $(CXXFLAGS) -c $< -o $@

.PHONY: clean
clean:
	$(PRINT_BANNER_SINGLE_TIME)
	@echo
	@echo '🧹 REMOVING OBJECTS'
	rm -fr $(OBJS)
	@if [ ! -d "$(OBJ_DIR)" ]; then \
		: ; \
	elif [ "$(OBJ_DIR)" = '.' ]; then \
		echo '     Well if the object files would be in their own separte'; \
		echo '     directory that directory shall be removed, but here:'; \
		echo '     Removing the directory . will not even been tried. ...'; \
	else \
		rm -fr $(OBJ_DIR); \
	fi

.PHONY: fclean
fclean: clean
	$(PRINT_BANNER_SINGLE_TIME)
	@echo
	@echo '🧽 REMOVING BINARY'
	rm -fr $(NAME)

.PHONY: re
re: fclean all

################################################################################
#  Internal helper rules for debugging this Makefile                           #
################################################################################

# For Debugging 
.PHONY: _print_info
_print_info:
	@echo "SRCS_NAMES: $(SRCS_NAMES)"
	@echo "SRCS:       $(SRCS)"
	@echo "OBJS:       $(OBJS)"
