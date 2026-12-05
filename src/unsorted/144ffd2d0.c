#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ffd2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144fd7120.h"
#include "unsorted/14506d4f0.h"

void sub_144ffd2d0(struct s_144ffd2d0_0 *a1, struct s_144ffd2d0_1 *a2, uint64_t a3)
{
    uint16_t v1, v6, v8, v9, v33, v38;
    struct s_144ffd2d0_32 *v2;
    uint8_t v3, v22, v23, v27, v28;
    uint32_t v4, v5, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v24, v25, v26, v30, v31, v35, v37,
        v39;
    struct s_144ffd2d0_33 *v7;
    struct s_144ffd2d0_34 *v19, *v20;
    bool v29, v36;
    uint64_t v32, v34, v40, v41;
    uint16_t local_78;
    uint32_t local_6c;
    uint8_t local_68[6];
    uint8_t local_62[10];
    uint8_t local_56[22];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x12_16;
    if ((uint16_t)(v1 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v2 = (struct s_144ffd2d0_32 *)a1->f0x8_64;
    v3 = v2->f0x12295_8;
    v2->f0x121a4_8 = 1;
    *(uint32_u *)local_62 = 0xffffffff;
    *(uint16_u *)&local_62[4] = 0xffff;
    if (v2->f0x1220c_8 != 1) {
        return;
    }
    v4 = v2->f0x12190_32;
    v5 = v2->f0x12194_32;
    v6 = (v3 == 0 ? (uint32_t)64 : 256) | (uint32_t)a3;
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1 << 3) - 8);
    v8 = v7->f0x80_16;
    if (v8 != 1) {
        *(ptr_u *)&local_56[14] = v2;
        *(ptr_u *)&local_56[6] = a2;
        sub_144dbe210(local_62, local_56, a2);
        v9 = *(uint16_u *)&local_56[2];
        if (v9 < 32) {
            return;
        }
        v10 = *(uint16_u *)local_56;
        v11 = *(uint16_u *)&local_56[4];
        v12 = v10 & 0xf;
        v13 = (uint32_t)v9 & 0xf;
        *(uint32_u *)&local_62[6] = v11;
        v14 = v11 >> 12;
        v15 = v13 + v12;
        v16 = v10 >> 5;
        v17 = ((uint32_t)v9 >> 5) + v16;
        v18 = v14 - v13;
        v19 = (void *)v7 + ((uint64_t)(v4 * v8) << 3) + ((uint64_t)(v14 * v16 + v12) << 3) + 132;
        v20 = v19;
        v21 = v12;
        v22 = 0;
        v23 = 0;
        v24 = v16;
        do {
            v25 = v20->f0x4_32;
            v26 = v21 + 1;
            v27 = v22 | (v25 == v5);
            v28 = v23 | (v25 != v5);
            v29 = v26 == v15;
            v30 = v24 + v29;
            v20 = (void *)v20 + ((uint64_t)(v29 ? v18 : 0) << 3) + 8;
            v21 = v29 ? v12 : v26;
            v22 = v27;
            v23 = v28;
            v24 = v30;
        } while (v24 != v17);
        a2 = *(ptr_u *)&local_56[6];
        v2 = *(ptr_u *)&local_56[14];
        if ((v28 & 1) != 0) {
            if ((v27 & 1) == 0) {
                return;
            }
            *(uint32_u *)&local_62[6] = *(uint32_u *)&local_62[6] & 0xf000;
            local_6c = v12;
            v31 = v16;
            do {
                if (v19->f0x4_32 == v5) {
                    v32 = *(uint64_u *)&local_56[6];
                    v33 = *(uint32_u *)&local_62[6];
                    *(uint16_u *)local_68 = (v31 << 5) | (local_6c & 0xf);
                    v34 = *(uint64_u *)&local_56[14];
                    *(uint16_u *)&local_68[2] = 33;
                    *(uint16_u *)&local_68[4] = v33;
                    sub_14506d4f0(v34, 1, v32, local_68, v6);
                }
                v35 = local_6c + 1;
                v36 = v35 == v15;
                local_6c = v36 ? v12 : v35;
                v37 = v31 + v36;
                v19 = (void *)v19 + ((uint64_t)(v36 ? v18 : 0) << 3) + 8;
                v31 = v37;
            } while (v31 != v17);
            return;
        }
        v38 = *(uint16_u *)&local_62[4];
        v39 = *(uint32_u *)local_62;
        local_78 = v6;
        *(uint32_u *)local_68 = v39;
        *(uint16_u *)&local_68[4] = v38;
        v40 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
        v41 = (uint64_t)local_68;
    } else {
        if (*(uint32_u *)((void *)v7 + ((uint64_t)v4 << 3) + 136) != v5) {
            return;
        }
        local_78 = v6;
        *(uint32_u *)local_56 = 0xffffffff;
        *(uint16_u *)&local_56[4] = 0xffff;
        v40 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v41 = (uint64_t)local_56;
    }
    sub_14506d4f0(v2, v40, a2, v41, local_78);
    return;
}
