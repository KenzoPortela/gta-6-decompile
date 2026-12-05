#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a819c0.h"
#include "unsorted/140005030.h"
#include "unsorted/140005d90.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/144f21b90.h"

void sub_142a819c0(uint32_t a1, void *a2, struct s_140593400_0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v13;
    uint128_t v2, v6;
    void *v5;
    struct s_1405934a0_0 *v11;
    struct s_144f21d00_0 *v12;
    uint8_t local_28[8];

    if (a1 == 0) {
        sub_140593400(a3, 0); return;
    }
    v1 = a5;
    v2 = (uint8_t)a4 & 0x7f;
    v3 = a4 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = a2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (v9 << 4)) != a4) goto continue_142a81a29;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    sub_140593400(a3, 0); return;
                }
                v11 = *(ptr_u *)(a2 + (uint64_t)(v10 >> 4) * 272 + ((v9 & 0xf) << 4) + 24);
                if (v11 == NULL) {
                    sub_140593400(a3, 0); return;
                }
                *(uint32_u *)local_28 = a4;
                *(uint32_u *)&local_28[4] = v1;
                v12 = (struct s_144f21d00_0 *)sub_1405934a0(v11, local_28);
                sub_140593400(a3, v12); return;
            continue_142a81a29:
                v13 = (v8 - 1) & v8;
                v8 = v13;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            sub_140593400(a3, 0); return;
        }
        v3 = v4 + 1;
    }
}

void sub_142a81aa0(struct s_142a81aa0_0 *a1, struct s_140593400_0 *a2, void *a3)
{
    uint8_t local_f0[16];

    VCALL(a3, 3)(a3, local_f0);
    sub_1405932f0(a1->f0x8_32, a1->f0x10_64, a2, *(uint64_u *)local_f0, *(uint64_u *)&local_f0[8]);
    return;
}

void sub_142a81af0(uint32_t a1, void *a2, struct s_140593400_0 *a3, struct s_142a81af0_3 *a4)
{
    sub_142a819c0(a1, a2, a3, a4->f0x0_32, a4->f0x4_32);
    return;
}

void sub_142a81b10(struct s_142a81aa0_0 *a1, struct s_140593400_0 *a2, void *a3)
{
    sub_142a81aa0(a1, a2, a3); return;
}
