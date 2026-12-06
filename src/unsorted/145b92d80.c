#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b92d80.h"
#include "unsorted/140392f90.h"
#include "unsorted/141da6340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b92df0.h"

void sub_145b92d80(void)
{
    struct s_145b92dc0_0 *v1;

    if (*(uint64_u *)&g_149aa4188 == 0) {
        v1 = (struct s_145b92dc0_0 *)sub_144d9c160(304, 8);
        if (v1 != NULL) {
            sub_145b92dc0(v1);
        }
        *(ptr_u *)&g_149aa4188 = v1;
    }
    sub_141da6340(); return;
}

struct s_145b92dc0_0 *sub_145b92dc0(struct s_145b92dc0_0 *a1)
{
    sub_145b92df0(a1);
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    return a1;
}
