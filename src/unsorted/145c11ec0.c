#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c11ec0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141e00f20.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145c11ec0(struct s_145c11ec0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v13, *v16, *v20, *v21;
    uint32_t v2, v3, v11, v12, v14, v18;
    uint64_t v4, v5, v6, v8, v15, v19;
    uint128_t v17;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 0x9d90;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 0x9d90;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b14;
            v10 = v7 + 16 + v8 * 2520;
            v11 = *(uint32_u *)v10 & 0x3fffff;
            v12 = v11 == 0x3fffff ? 0xffffffff : v11;
            v13 = (void *)a1->f0x8_64;
            v14 = a1->f0x0_32 - 1;
            v15 = (v12 >> 7) & v14;
            for (;;) {
                v16 = v13 + v15 * 0x9d90;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v18 != 0) break;
                v15 = ((uint32_t)v15 + 1) & v14;
            }
            v19 = ctz32(v18);
            *(uint8_t *)(v16 + v19) = (uint8_t)v12 & 0x7f;
            sub_143117800(v16 + v19 * 2520 + 16, v10);
            *(uint8_t *)v9 = 128;
            *(uint64_u *)(v10 + 2448) = 16;
            *(uint32_u *)(v10 + 36) = 0;
            v20 = v10 + 40;
            v21 = *(ptr_u *)v20;
            if ((uint64_t)v10 + 48 != (uint64_t)v21 && v21 != NULL) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)(v10 + 32) = 300;
            *(uint64_u *)v20 = 0;
        continue_b14:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 0x9d90;
        if ((uint64_t)v7 == (uint64_t)v2 * 0x9d90 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
