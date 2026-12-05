#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f724c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1405db320.h"
#include "unsorted/1405dc830.h"
#include "unsorted/1408dbc10.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/142428cf0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f22a30.h"
#include "unsorted/145320c20.h"
#include "unsorted/145320c60.h"

void sub_141f724c0(void)
{
    struct s_141f724c0_32 *v1;
    struct s_141f724c0_33 *v2;
    int32_t v3;
    uint64_t v4, v7;
    struct s_145320c60_0 *v5;
    uint128_t v6;
    struct s_145320c60_0 *v8;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141f724c0_33 *)sub_144da10f0(v1->f0x9c_32);
    if ((v2->f0x3c2_8 & 2) == 0) {
        sub_145320c20(35);
        sub_145320c20(36); return;
    }
    v3 = v2->f0x3b8_32;
    if (v3 < 1) {
        sub_145320c20(35);
        sub_145320c20(36); return;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 850) << 16 == 0x110000) break;
        v4 = v4 + 1;
        if ((uint64_t)v3 == v4) {
            sub_145320c20(35);
            sub_145320c20(36); return;
        }
    }
    if (*(uint8_t *)&g_1475946e8 == 0) {
        if ((uint8_t)sub_1405dc830(0x2348b998, 35) != 0) {
            sub_145320c60(*(uint64_u *)&g_149e25ed8, 0xd34ec8a, 1.0f);
            v5 = *(ptr_u *)&g_149e25ed8;
            ((void (*)(FD_ANYARGS))sub_142428cf0)(8,   &v6);
            sub_145320c60(v5, 0x16fa0105, v6);
        }
    } else {
        sub_145320c20(35);
    }
    if ((uint8_t)sub_1405dc830(0x24bfc688, 36) == 0) {
        return;
    }
    v7 = sub_144f22cb0(0x8ce50515);
    if (v7 == 0) {
        return;
    }
    v8 = *(ptr_u *)&g_149e25ee0;
    sub_145320c60(v8, 0xe865cde8, sub_144d9ff70(&g_1475947e0, *(uint32_u *)v7)); return;
}
