CC = gcc CFLAGS = -Wall - Wextra - Werror - std = c11

                      BUILD_DIR =../../
                                 build

                                     QUEST6 = $(BUILD_DIR) / Quest_6 QUEST7 =
                                                  $(BUILD_DIR) / Quest_7 QUEST8 =
                                                      $(BUILD_DIR) / Quest_8 QUEST9 =
                                                          $(BUILD_DIR) / Quest_9 QUEST10 =
                                                              $(BUILD_DIR) / Quest_10 QUEST11 =
                                                                  $(BUILD_DIR) / Quest_11 QUEST12 =
                                                                      $(BUILD_DIR) / Quest_12

                                                                                         .PHONY
    : all strlen_tests strcmp_tests strcpy strcat strchr clean rebuild

          all : strlen_tests strcmp_tests strcpy strcat strchr

                    strlen_tests : $(QUEST6)

                                       strcmp_tests : $(QUEST7)

                                                          strcpy : $(QUEST8)

                                                                       strcat : $(QUEST9)

                                                                                    strchr : $(QUEST10)

                                                                                                 strstr
    : $(QUEST11)

          full_coverage_tests : $(QUEST12)

                                    $(QUEST6)
    : s21_string.c s21_string_test.c s21_string.h mkdir -
                                                                      p $(BUILD_DIR) $(CC) $(CFLAGS)
                                                                          s21_string.c s21_string_test.c -
                                                                      DQUEST6 -
                                                                      o $(QUEST6)

                                                                          $(QUEST7)
    : s21_string.c s21_string_test.c s21_string.h mkdir -
                                                                      p $(BUILD_DIR) $(CC) $(CFLAGS)
                                                                          s21_string.c s21_string_test.c -
                                                                      DQUEST7 -
                                                                      o $(QUEST7)

                                                                          $(QUEST8)
    : s21_string.c s21_string.h mkdir - p $(BUILD_DIR) $(CC) $(CFLAGS) -
                                                                      c s21_string.c - DQUEST8 -
                                                                      o $(QUEST8)

                                                                          $(QUEST9)
    : s21_string.c s21_string.h mkdir - p $(BUILD_DIR) $(CC) $(CFLAGS) -
                                                                      c s21_string.c - DQUEST9 -
                                                                      o $(QUEST9)

                                                                          $(QUEST10)
    : s21_string.c s21_string.h mkdir - p $(BUILD_DIR) $(CC) $(CFLAGS) -
                                                                      c s21_string.c - DQUEST10 -
                                                                      o $(QUEST10)

                                                                          $(QUEST11)
    : s21_string.c s21_string.h mkdir - p $(BUILD_DIR) $(CC) $(CFLAGS) -
                                                                      c s21_string.c - DQUEST11 -
                                                                      o $(QUEST11)

                                                                          $(QUEST12)
    : s21_string.c s21_string_test.c s21_string.h mkdir -
                                                                      p $(BUILD_DIR) $(CC) $(CFLAGS)
                                                                          s21_string.c s21_string_test.c -
                                                                      DQUEST12 -
                                                                      o $(QUEST12)

                                                                          clean
    : rm -
      f $(QUEST6) $(QUEST7) $(QUEST8) $(QUEST9) $(QUEST10) $(QUEST11) $(QUEST11)

          rebuild : clean all
