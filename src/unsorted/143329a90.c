#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143329a90.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/140333c90.h"
#include "unsorted/1407e0c00.h"
#include "unsorted/143306930.h"
#include "unsorted/145059fe0.h"
#include "unsorted/1457d1ec0.h"

void sub_143329a90(struct s_145059fe0_0 *a1, struct s_143329a90_1 *a2)
{
    uint32_t v1;
    struct s_143329a90_33 *v2;
    uint64_t v3, v6, v7, v8;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    struct s_143329a90_32 *v9;
    uint8_t local_24[12];

    v1 = (uint32_t)VCALL(a2, 0)(a2);
    if (v1 == 1) {
        sub_1401807d0(local_24, a2->f0xc_32, a2->f0x10_32, a2->f0x14_32);
        v2 = (struct s_143329a90_33 *)sub_145059fe0(a1, local_24);
        if (v2 != NULL && (v2->f0x17_8 & 4) != 0) {
            v3 = VCALL(v2, 40)(v2);
            if ((uint8_t)v3 == *(uint8_t *)&g_146b08c68) {
                return;
            }
            VCALL(v2, 32)(v2, 0);
            return;
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v5 = 4;
        v6 = 1237;
        v7 = 0x6f3fefa2;
    } else {
        if (v1 != 0) {
            return;
        }
        v8 = a2->f0x18_64;
        if (v8 == 0) {
            return;
        }
        sub_1401807d0(local_24, a2->f0xc_32, a2->f0x10_32, 0);
        v9 = (struct s_143329a90_32 *)sub_145059fe0(a1, local_24);
        if (v9 == NULL) {
            return;
        }
        if ((v9->f0x17_8 & 4) != 0) {
            sub_1433069a0(v9, v8);
            return;
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146ddf668;
        v5 = 1;
        v6 = 1187;
        v7 = 0xe613d148;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    return;
}
