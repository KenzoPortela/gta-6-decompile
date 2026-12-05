#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fc0e10.h"
#include "unsorted/140001000.h"
#include "unsorted/1403c84d0.h"

void sub_142fc0e10(struct s_142fc0e10_0 *a1)
{
    struct s_142fc0e10_32 *v1;

    if ((a1->f0x10_8 & 1) != 0) {
        v1 = (struct s_142fc0e10_32 *)a1->f0x28_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            a1->f0x2949_8 = a1->f0x2949_8 | 4;
        }
    }
    return;
}
