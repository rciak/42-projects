# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: reciak <reciak@student.42vienna.com>       +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/15 16:53:15 by reciak            #+#    #+#              #
#    Updated: 2026/12/20 20:16:41 by reciak           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

BANNER  := $\
****************************************************************************\n$\
*                               CPP00-ex01                                 *\n$\
****************************************************************************\n$\

# This Makefile originates from the philosophers project's one
# (with quite some stuff being modified or completely left out)

NAME     := phony
INC_DIR  := .
SRC_DIR  := .
OBJ_DIR  := obj

# REMARK: The compile flag -std=c++98 should go along with -Wpedantic, cf. repo
#   42-tmp_play/25_cpp__flags_cpp_standard
CXX      := clang++
CXXFLAGS := -std=c++98 -Wpedantic -Wall -Wextra -Werror -MMD -MP
LDFLAGS  :=

ifeq ($(DEBUG_PRINT), 1)
	DEBUG = 1
	CXXFLAGS += -D DEBUG_PRINT=1
endif
ifeq ($(DEBUG_LAUB_SAN), 1)
	DEBUG = 1
	CXXFLAGS += -g3 -O0 -fsanitize=address,undefined,leak
	LDFLAGS  += -g3 -O0 -fsanitize=address,undefined,leak
endif
ifeq ($(DEBUG_M_SAN), 1)
	DEBUG = 1
	CXXFLAGS += -g3 -O0 -fsanitize=memory -fsanitize-memory-track-origins=2
	LDFLAGS  += -g3 -O0 -fsanitize=memery -fsanitize-memory-track-origins=2
endif
ifeq ($(DEBUG_VALGRIND), 1)
	DEBUG = 1
	CXXFLAGS += -g3 -O0
	LDFLAGS  += -g3 -O0
endif
ifeq ($(DEBUG), 1)
	CXXFLAGS := $(filter-out -Werror,$(CXXFLAGS))
endif

SRCS  = $(addprefix $(SRC_DIR)/,$(SRCS_NAMES))
OBJS  = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.o,$(SRCS))
DEPS  = $(patsubst $(SRC_DIR)/%.cpp,$(OBJ_DIR)/%.d,$(SRCS))
INCS := \

SRCS_NAMES := \
	main.cpp \
	PhoneBook.cpp \
	Contact.cpp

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
#  Rules                                                                       #
################################################################################

.PHONY: all
all: $(NAME)

$(NAME): $(OBJS)
	$(PRINT_BANNER_SINGLE_TIME)
	@echo
	@echo '🔗 LINKING'
	$(strip $(CXX) $(OBJS) $(LDFLAGS) -o $(NAME))

-include $(DEPS)

$(OBJS): $(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp $(INCS)
	$(PRINT_BANNER_SINGLE_TIME)
	$(PRE_COMPILE_SINGLE_TIME)
	$(CXX) $(CXXFLAGS) -c $< -o $@

.PHONY: clean
clean:
	$(PRINT_BANNER_SINGLE_TIME)
	@echo
	@echo '🧹 REMOVING OBJECT and DEPENDENCY FILES'
	rm -fr $(OBJS)
	rm -fr $(DEPS)
	@if [ ! -d "$(OBJ_DIR)" ]; then \
		: ; \
	elif [ "$(OBJ_DIR)" = '.' ]; then \
		echo '       Well if the object files would be in their own separte'; \
		echo '       directory that directory shall be removed, but here:'; \
		echo '       Removing the directory . will not even been tried...'; \
	else \
		rm -fr $(OBJ_DIR); \
	fi

.PHONY: fclean
fclean: clean
	$(PRINT_BANNER_SINGLE_TIME)
	@echo
	@echo '🧽 REMOVING EXECUTABLE'
	rm -fr $(NAME)

.PHONY: re
re: fclean all

