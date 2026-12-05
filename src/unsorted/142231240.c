#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142231240.h"
#include "unsorted/1419bce10.h"
#include "unsorted/141dbc500.h"

void sub_142231240(struct s_142231240_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3;

    if (a1->f0x34_8 != 0) {
        return;
    }
    v1 = a1->f0xc_32;
    if ((a1->f0x20_64 | a1->f0x10_64) == 0) {
        v2 = a1->f0x8_32;
    } else {
        v2 = (uint32_t)((fn_t)a1->f0x28_64)((void *)a1 + 16);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v2 + v1,   &v3);
    a1->f0x30_32 = v3;
    return;
}
