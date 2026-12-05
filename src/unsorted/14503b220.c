#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14503b220.h"
#include "unsorted/1400720b0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1408b76c0.h"
#include "unsorted/14503b300.h"

int8_t sub_14503b220(struct s_14503b220_0 *a1)
{
    struct s_14503b220_32 *v1;
    uint8_t v2;

    while (a1->f0x128_64 != 0) {
        v1 = (struct s_14503b220_32 *)sub_14503b290((void *)a1 + 288);
        *(uint128_u *)v1->f0x48_64 = 0;
        v1->f0x48_64 = 0;
        sub_14503b300(v1);
    }
    a1->f0x130_32 = 0;
    v2 = a1->f0x134_8;
    a1->f0x134_8 = 0;
    return v2;
}

struct s_14503b290_16 *sub_14503b290(struct s_14503b290_0 *a1)
{
    struct s_14503b290_16 *v1;
    uint64_t v2;

    v1 = (struct s_14503b290_16 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x58_64;
        a1->f0x8_64 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
        }
        sub_14503b2d0(v1);
    }
    return v1;
}

void sub_14503b2d0(struct s_14503b2d0_0 *a1)
{
    struct s_14503b2d0_32 *v1;
    struct s_14503b2d0_33 *v2;

    v1 = (struct s_14503b2d0_32 *)a1->f0x50_64;
    v2 = (struct s_14503b2d0_33 *)a1->f0x58_64;
    if (v1 != NULL) {
        v1->f0x58_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        v2->f0x50_64 = (uint64_t)v1;
    }
    *(uint128_u *)&a1->f0x50_64 = 0;
    return;
}
