#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14244d740.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/1452cbb00.h"

void sub_14244d740(struct s_14244d740_0 *a1)
{
    struct s_14244d740_32 *v1;
    struct s_1452cda60_1 *v2;

    v1 = (struct s_14244d740_32 *)a1->f0x48_64;
    if ((v1->f0x1e_8 & 8) == 0) {
        if (a1->f0xbc_8 == 0) {
            v2 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            sub_1452cda60(v1, v2, 0, 0);
            a1->f0xbc_8 = 1;
        }
    }
    return;
}
