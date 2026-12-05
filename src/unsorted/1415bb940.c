#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415bb940.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14085b250.h"
#include "unsorted/1410c9e20.h"
#include "unsorted/14154de70.h"
#include "unsorted/14585ec40.h"

void sub_1415bb940(struct s_1415bb940_0 *a1)
{
    a1->f0x234_8 = 0;
    a1->f0x250_8 = 0;
    a1->f0x254_64 = 0;
    a1->f0x25c_32 = 0x3f800000;
    a1->f0x2a4_32 = 0;
    a1->f0x29c_64 = 0xbf800000;
    a1->f0x2b8_32 = 0;
    a1->f0x20_64 = 4;
    sub_14085b680((void *)a1 + 840);
    sub_1415bb9b0(a1);
    a1->f0x338_64 = 0;
    return;
}

void sub_1415bb9b0(struct s_1415bb9b0_0 *a1)
{
    struct s_14585ec40_1 *v1;

    v1 = (struct s_14585ec40_1 *)a1->f0x1f8_64;
    if (v1 != NULL) {
        sub_14585ec40(*(uint64_u *)&g_14a945380, v1);
        a1->f0x1f8_64 = 0;
    }
    return;
}
