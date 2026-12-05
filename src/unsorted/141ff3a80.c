#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff3a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140305b30.h"
#include "unsorted/1450a1c90.h"
#include "unsorted/1452be290.h"

void sub_141ff3a80(uint64_t a1, struct s_1452bf940_0 *a2, struct s_141ff3a80_2 *a3)
{
    struct s_1450a3ad0_0 *v1;

    v1 = (struct s_1450a3ad0_0 *)a3->f0x48_64;
    if (v1 != NULL) {
        if (sub_1450a3ad0(v1) != 0) {
            sub_1452bf940(a2, a3, 9); return;
        }
    }
    return;
}
