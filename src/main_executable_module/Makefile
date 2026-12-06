CC = gcc CFLAGS =
    -Wall - Wextra - Werror LDLIBS =
        -lm

            TARGET =../../ build /
                    Quest_3

                        SRC = main_executable_module.c../ data_libs / data_io.c../ data_libs / data_stat.c../
                              yet_another_decision_module / decision.c../ data_module /
                              data_process.c

                                  OBJ = $(SRC
                                          :.c =.o)

                                                all : $(TARGET)

                                                          $(TARGET)
    : $(OBJ) mkdir - p../../ build $(CC) $(CFLAGS) $(OBJ) $(LDLIBS) -
      o $(TARGET)

          %.o : %.c $(CC) $(CFLAGS) -
      c $ < -o $ @

                                            clean
    : rm - f $(OBJ) rm -
                                            f $(TARGET)

                                                rebuild : clean all

                                                              .PHONY : all clean rebuild