#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142076320.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140686540.h"
#include "unsorted/1451f9a70.h"
#include "unsorted/145310cd0.h"

int32_t sub_142076320(struct s_142076320_0 *a1)
{
    struct s_142076320_32 *v1;
    struct s_142076320_33 *v2;
    uint16_t v3;
    uint32_t v4, v8;
    uint64_t v5;
    struct s_142076320_34 *v6;
    uint8_t v7;
    uint8_t local_31;

    v1 = (struct s_142076320_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_142076320_33 *)a1->f0x40_64;
    v3 = v2->f0x20_16;
    v4 = v2->f0x34_32;
    if ((v4 >> 21) & 1 || (((v4 & 0x280000) != 0x80000) & (uint8_t)v4) != 0) {
        v5 = 0;
    } else {
        v5 = !((v4 >> 20) & 1);
    }
    v6 = (struct s_142076320_34 *)v1->f0x20_64;
    sub_140686540(a1, &local_31);
    if (local_31 == 1) {
        v7 = v2->f0x20_16 != 5;
    } else {
        v7 = 0;
    }
    if ((uint8_t)sub_1451f9a70(v6->f0x50_64) == 0) {
        v8 = 0;
    } else {
        v8 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (((v3 < 11) & (uint8_t)((uint32_t)1098 >> ((uint8_t)v3 & 0x1f))) | v7));
    }
    return v8;
}
