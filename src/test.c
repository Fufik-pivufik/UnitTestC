#include "test.h"
#include <time.h>
#include <stdio.h>

void cls_test_run(utest test) {
  
  struct timespec start, end;
  long long dur;

  timespec_get(&start, TIME_MONOTONIC);
  
  int result = test();

  timespec_get(&end, TIME_MONOTONIC);

  dur = (long long)(end.tv_sec - start.tv_sec) * 1000000000LL + 
    (long long)(end.tv_nsec - start.tv_nsec);

  
  if (result) {
    printf("\033[32mPassed\033[0m ");
  } else {
    printf("\033[31mNot passed\033[0m");
  }


  printf("| Duration %lldns\n", dur);
}

void cls_test_run_mul(unit_tests tests, size_t count) {
  for (int i = 0; i < count; i++) {
    cls_test_run(tests[i]);
  }
}
