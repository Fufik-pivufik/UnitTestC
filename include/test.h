#include <stddef.h>
#ifndef CLS_TEST__H
#define CLS_TEST__H

#define UNITTEST(name) int name()
#define UTS(EXPR) (unit_tests)(EXPR);

typedef int(*utest)();

typedef utest unit_tests[];


#define ISEQUAL(N1, N2) return N1 == N2

#define ISGREATER(N1, N2) return N1 > N2
#define ISGE(N1, N2) return N1 >= N2

#define ISLESS(N1, N2) return N1 < N2
#define ISLE(N1, N2) return N1 <= N2

#define ISTRUE(EXPR) return EXPR
#define ISFALSE(EXPR) return !(EXPR)



void cls_test_run(utest);
void cls_test_run_mul(unit_tests, size_t count);

#endif
