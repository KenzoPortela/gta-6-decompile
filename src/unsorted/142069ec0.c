#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142069ec0.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140074070.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140531240.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1439b0e50.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/145227370.h"
#include "unsorted/145315c50.h"
#include "unsorted/145560970.h"

int32_t sub_142069ec0(struct s_142069ec0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v7, v9, v10;
    uint64_t v2, v3;
    void *v4;
    struct s_142069ec0_33 *v5;
    struct s_142069ec0_34 *v6;
    struct s_142069ec0_35 *v8;
    struct s_145560970_0 *v11;
    uint8_t local_9c[4];
    uint8_t local_98[12];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 2) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_145227370(v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x400000010;
    v3 = 0;
    v4 = (void *)&g_14670ec90;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    do {
        if (((uint64_t)1551 >> (v3 & 0x3f)) & 1) {
            v5 = (void *)a1 + 136 + (int64_t)*(int32_u *)v4 * 40;
        } else {
            v5 = (struct s_142069ec0_33 *)&g_14ab6c948;
        }
        v6 = (struct s_142069ec0_34 *)v5->f0x8_64;
        if ((uint8_t)sub_145315c50(v6) == 0) goto continue_b8;
        if (v6 != NULL) {
            if (v6->f0x40_32 != -1) goto continue_b8;
            v7 = v6->f0x18_32;
            if (v7 != 0x1ffff) {
                v8 = *(ptr_u *)&g_14abbe2e8;
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                if ((~v9 & v8->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) goto continue_b8;
            }
        }
        v10 = *(uint32_u *)&g_149978390;
        *(uint32_u *)&g_149978390 = v10 + 1;
        if (v10 - 20 < 0xffffffeb) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v11 = *(ptr_u *)&g_14a210cb0;
        *(ptr_u *)local_98 = a1;
        *(uint32_u *)&local_98[8] = v3;
        *(ptr_u *)local_88 = local_98;
        *(ptr_u *)&local_88[8] = (void *)sub_1439b0e50;
        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1400548c0(v11, local_9c, local_88, local_68);
    continue_b8:
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < 17);
        v3 = v3 + 1;
        v4 = v4 + 4;
    } while (v3 != 18);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
