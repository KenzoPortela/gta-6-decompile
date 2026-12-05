#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145359070.h"
#include "unsorted/14065fef0.h"
#include "unsorted/140660010.h"
#include "unsorted/145054ee0.h"

void sub_145359070(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != -1) {
        sub_14065fef0(sub_145054f10(), v1);
        *(uint64_u *)a1 = 0xffffffffffffffff;
    }
    if (a2 != 0) {
        *(uint64_u *)a1 = sub_140660010(sub_145054f10(), a2);
    }
    return;
}
