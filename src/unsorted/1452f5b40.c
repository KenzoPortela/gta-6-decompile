#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452f5b40.h"
#include "unsorted/1401bcbd0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14053e8f0.h"
#include "unsorted/14053e950.h"
#include "unsorted/14053e9c0.h"
#include "unsorted/14053eac0.h"
#include "unsorted/1438086f0.h"

int32_t sub_1452f5b40(struct s_1452f5b40_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    ((void (*)(FD_ANYARGS))sub_1452f5b80)((void *)a1 + 1952,   &v1);
    v2 = ~a1->f0x7e8_8;
    if ((v2 & 3) == 0) {
        return sub_14053e950(*(uint64_u *)&g_14a210c48, a1);
    }
    return (v1 & 0xffffffffffffff00) | v2;
}

void sub_1452f5b80(struct s_1452f5b80_0 *a1)
{
    uint128_t v1;
    uint8_t v2;
    uint32_t local_14;

    if (a1->f0x40_64 == 0) {
        return;
    }
    if ((a1->f0x48_8 & 1) == 0) {
        return;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_14053e9c0)(a1, &local_14,   &v1);
    a1->f0x140_32 = v1;
    if (0.0f > as_f32((uint32_t)v1)) {
        return;
    }
    v2 = a1->f0x48_8 & 3;
    if ((uint8_t)sub_14053eac0(a1, v1, local_14) == 0) {
        if (v2 == 3) {
            sub_143809140(a1, (a1->f0x48_8 & 0x10) >> 4);
        }
    } else {
        if (v2 != 3) {
            sub_143808ee0(a1);
        }
        sub_14053e8f0(a1);
    }
    return;
}
