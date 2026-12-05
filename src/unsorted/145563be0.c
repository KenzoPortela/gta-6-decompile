#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145563be0.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019db0.h"
#include "unsorted/140137420.h"
#include "unsorted/140187f40.h"
#include "unsorted/140440690.h"
#include "unsorted/144eebc10.h"
#include "unsorted/1452eccf0.h"
#include "unsorted/145647140.h"

void sub_145563be0(uint32_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_145563be0_32 *v1;
    uint64_t v2, v6, v7, v19, v20, v21, v26, v28, v29, v30, v31;
    uint32_t v3, v5, v9, v11, v22, v23, v27;
    int32_t v4;
    struct s_145563be0_33 *v8;
    void *v10, *v12, *v18, *v24, *v25;
    struct s_145563be0_34 *v13;
    uint8_t v14, v16;
    uint16_t v15;
    struct s_145563be0_35 *v17;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_145563be0_32 *)sub_144eebc10(0);
    *(uint64_u *)&local_58[8] = sub_144eebc10(1);
    v2 = sub_1452ed310();
    v3 = v1->f0xc_32;
    *(ptr_u *)local_58 = v1;
    v4 = v3 + 31;
    *(uint32_u *)&local_58[20] = v4;
    v5 = v4 >> 5;
    v6 = (uint64_t)v5 << 2;
    __chkstk();
    v7 = (uint64_t)local_58 - ((v6 + 15) & 0xfffffffffffffff0);
    memset(v7, 0, v6);
    v8 = *(ptr_u *)(g_1497dfe58 + (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)*(uint32_u *)(g_14ab43258 + ((uint64_t)*(uint32_u *)&g_14ab433cc << 2)) * 24 + 528);
    v9 = v8->f0x24_32;
    if (v9 > a1) {
        if (*(uint32_u *)&local_58[20] < 32) {
            return;
        }
        v10 = (void *)v8->f0x28_64;
        v11 = a1;
        do {
            v12 = v10 + ((uint64_t)v11 << 5);
            v13 = *(ptr_u *)v12;
            v14 = v13->f0x30_8;
            if ((v14 & 0xfe) == 2) goto continue_145563ce0;
            v15 = *(uint16_u *)(v12 + 30);
            if (v14 == 4) {
                v16 = *(uint8_t *)(*(uint64_u *)(v12 + 8) + 312);
                if (v16 <= 25 && ((uint32_t)0x22c0000 >> ((uint32_t)v16 & 0x1f)) & 1) goto continue_145563ce0;
            }
            v17 = (struct s_145563be0_35 *)v13->f0x20_64;
            if (v17 == NULL || (int32_t)v17->f0xb4_32 < 1) goto continue_145563ce0;
            v18 = (void *)v17->f0xa8_64;
            v19 = 0;
            do {
                v20 = v19 + 1;
                v21 = v7 + ((uint64_t)((uint32_t)v19 & 0x7ffffff) << 2);
                v22 = *(uint32_u *)v21 | *(uint32_u *)(v18 + ((uint64_t)(uint32_t)(((ctz32((uint32_t)v15 & 0x1f) * (uint32_t)v2) >> 5) + v19) << 2));
                *(uint32_u *)v21 = v22;
                v19 = v20;
            } while (v5 + (v5 == 0) != v19);
        continue_145563ce0:
            v23 = v11 + a2;
            v11 = v23;
        } while (v11 < v9);
    }
    v24 = *(ptr_u *)local_58;
    v25 = *(ptr_u *)&local_58[8];
    if (*(uint32_u *)&local_58[20] < 32) {
        return;
    }
    v26 = 0;
    for (;;) {
        v27 = *(uint32_u *)(v7 + (v26 << 2));
        v28 = v26 + 1;
        v29 = ((uint32_t)v26 & 0x7ffffff) << 2;
        v30 = *(uint64_u *)v24 + v29;
        *(uint32_u *)v30 = *(uint32_u *)v30 | v27;
        v31 = *(uint64_u *)v25 + v29;
        *(uint32_u *)v31 = *(uint32_u *)v31 | v27;
        if (v5 + (v5 == 0) == v28) {
            return;
        }
        v26 = v28;
    }
}
