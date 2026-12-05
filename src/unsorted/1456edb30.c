#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456edb30.h"
#include "unsorted/1401648f0.h"

void sub_1456edb30(void *a1, struct s_1456edb30_1 *a2)
{
    struct s_1456edb30_32 *v1;

    v1 = (struct s_1456edb30_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x110_64 = *(uint64_u *)a1;
    }
    return;
}
