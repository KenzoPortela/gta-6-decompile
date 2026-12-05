#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed3290.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/144decf20.h"
#include "unsorted/144ed3530.h"

uint64_t sub_144ed3290(void *a1, void *a2, void *a3, float a4, uint8_t a5)
{
    uint128_t v1, v3, v14, v15, v25, v26;
    uint32_t v2, v8, v10, v11, v20, v22, v23, v28;
    uint8_t v4;
    void *v5, *v7, *v12, *v13, *v16, *v19, *v27;
    uint64_t v6, v17, v18, v24;
    struct s_144ed3290_32 *v9;
    struct s_144ed3290_33 *v21;
    uint8_t local_d4[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a1;
    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)local_d4 = 0;
    v2 = *(uint32_u *)&g_148d7aa04;
    if (v2 == 0) {
        return 0;
    }
    v3 = v_fadd32x4(v1, u128(0x3a03126f, 0x0));
    v4 = a5;
    v5 = *(ptr_u *)&g_148d7aa08;
    *(ptr_u *)&local_d4[4] = a2;
    if (v4 != 0) {
        v6 = 0;
        for (;;) {
            v7 = v5 + v6;
            v8 = *(uint32_u *)(v7 + 8);
            if (v8 == 0x1ffff) goto continue_b10;
            v9 = *(ptr_u *)&g_14abbe8c8;
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0 || (v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b10;
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL || *(uint8_t *)(v7 + 48) != 0) goto continue_b10;
            v13 = v12 + v10 * v9->f0x8_32;
            if ((uint8_t)sub_144ed3530(*(uint64_u *)(v13 + 32), *(uint8_t *)(v13 + 250)) != 0) {
                v14 = *(uint128_t *)(v7 + 16);
                v15 = *(uint128_t *)(v7 + 32);
                v16 = *(ptr_u *)v7;
                local_a8 = v3;
                local_c8 = v15;
                local_b8 = v14;
                v17 = sub_144ded1f0(v16, &local_a8, local_d4, a3, a4, 0x3f000000, &local_b8, &local_c8);
                if ((uint32_t)v17 != -1) {
                    *(uint32_u *)*(uint64_u *)&local_d4[4] = v17;
                    return (uint64_t)v13;
                }
            }
        continue_b10:
            v6 = v6 + 64;
            if ((uint64_t)v2 << 6 == v6) {
                return 0;
            }
        }
    }
    v18 = 0;
    do {
        v19 = v5 + v18;
        v20 = *(uint32_u *)(v19 + 8);
        if (v20 == 0x1ffff) goto continue_b20;
        v21 = *(ptr_u *)&g_14abbe8c8;
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) != 0 || (v23 & 0x7fe0000) != (v20 & 0xfffe0000)) goto continue_b20;
        v24 = v21->f0x0_64;
        if (v24 == 0 || *(uint8_t *)(v19 + 48) != 0) goto continue_b20;
        v25 = *(uint128_t *)(v19 + 16);
        v26 = *(uint128_t *)(v19 + 32);
        v27 = *(ptr_u *)v19;
        v28 = v21->f0x8_32;
        local_78 = v3;
        local_98 = v26;
        local_88 = v25;
        v17 = sub_144ded1f0(v27, &local_78, local_d4, a3, a4, 0x3f000000, &local_88, &local_98);
        if ((uint32_t)v17 != -1) {
            v13 = (void *)(v24 + v28 * v22);
            *(uint32_u *)*(uint64_u *)&local_d4[4] = v17;
            return (uint64_t)v13;
        }
    continue_b20:
        v18 = v18 + 64;
    } while ((uint64_t)v2 << 6 != v18);
    return 0;
}
