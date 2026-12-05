#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452dfff0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/14005a470.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144fd7120.h"
#include "unsorted/14506d4f0.h"

void sub_1452dfff0(struct s_1452dfff0_0 *a1, struct s_1452dfff0_1 *a2, uint64_t a3)
{
    struct s_1452dfff0_32 *v1;
    uint16_t v2, v7, v9, v10, v34, v39;
    struct s_1452dfff0_33 *v3;
    uint8_t v4, v23, v24, v28, v29;
    uint32_t v5, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v25, v26, v27, v31, v32, v36, v38;
    struct s_1452dfff0_34 *v8;
    struct s_1452dfff0_35 *v20, *v21;
    bool v30, v37;
    uint64_t v33, v35, v40;
    uint32_t local_70;
    uint8_t local_6c[6];
    uint8_t local_64[12];
    uint8_t local_56[22];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1452dfff0_32 *)a2->f0x8_64;
    v2 = v1->f0x12_16;
    if ((uint16_t)(v2 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v3 = (struct s_1452dfff0_33 *)a1->f0x8_64;
    v4 = v3->f0x12295_8;
    *(uint16_u *)&local_6c[4] = a2->f0x1c_16;
    *(uint32_u *)local_6c = a2->f0x18_32;
    v3->f0x121a4_8 = 1;
    if (v3->f0x1220c_8 != 1) {
        return;
    }
    v5 = v3->f0x12190_32;
    v6 = v3->f0x12194_32;
    v7 = (v4 == 0 ? (uint32_t)64 : 256) | (uint32_t)a3;
    v8 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v2 << 3) - 8);
    v9 = v8->f0x80_16;
    if (v9 != 1) {
        *(ptr_u *)&local_56[14] = v3;
        *(ptr_u *)&local_56[6] = v1;
        sub_144dbe210(local_6c, local_56, v1);
        v10 = *(uint16_u *)&local_56[2];
        if (v10 < 32) {
            return;
        }
        v11 = *(uint16_u *)local_56;
        v12 = *(uint16_u *)&local_56[4];
        v13 = v11 & 0xf;
        v14 = (uint32_t)v10 & 0xf;
        *(uint32_u *)&local_64[8] = v12;
        v15 = v12 >> 12;
        v16 = v14 + v13;
        v17 = v11 >> 5;
        v18 = ((uint32_t)v10 >> 5) + v17;
        v19 = v15 - v14;
        v20 = (void *)v8 + ((uint64_t)(v5 * v9) << 3) + ((uint64_t)(v15 * v17 + v13) << 3) + 132;
        v21 = v20;
        v22 = v13;
        v23 = 0;
        v24 = 0;
        v25 = v17;
        do {
            v26 = v21->f0x4_32;
            v27 = v22 + 1;
            v28 = v23 | (v26 == v6);
            v29 = v24 | (v26 != v6);
            v30 = v27 == v16;
            v31 = v25 + v30;
            v21 = (void *)v21 + ((uint64_t)(v30 ? v19 : 0) << 3) + 8;
            v22 = v30 ? v13 : v27;
            v23 = v28;
            v24 = v29;
            v25 = v31;
        } while (v25 != v18);
        v1 = *(ptr_u *)&local_56[6];
        v3 = *(ptr_u *)&local_56[14];
        if ((v29 & 1) != 0) {
            if ((v28 & 1) == 0) {
                return;
            }
            *(uint32_u *)&local_64[8] = *(uint32_u *)&local_64[8] & 0xf000;
            local_70 = v13;
            v32 = v17;
            do {
                if (v20->f0x4_32 == v6) {
                    v33 = *(uint64_u *)&local_56[6];
                    v34 = *(uint32_u *)&local_64[8];
                    *(uint16_u *)local_64 = (v32 << 5) | (local_70 & 0xf);
                    v35 = *(uint64_u *)&local_56[14];
                    *(uint16_u *)&local_64[2] = 33;
                    *(uint16_u *)&local_64[4] = v34;
                    sub_14506d4f0(v35, 0, v33, local_64, v7);
                }
                v36 = local_70 + 1;
                v37 = v36 == v16;
                local_70 = v37 ? v13 : v36;
                v38 = v32 + v37;
                v20 = (void *)v20 + ((uint64_t)(v37 ? v19 : 0) << 3) + 8;
                v32 = v38;
            } while (v32 != v18);
            return;
        }
        v39 = *(uint16_u *)&local_6c[4];
        *(uint32_u *)local_64 = *(uint32_u *)local_6c;
        *(uint16_u *)&local_64[4] = v39;
        v40 = (uint64_t)local_64;
    } else {
        if (*(uint32_u *)((void *)v8 + ((uint64_t)v5 << 3) + 136) != v6) {
            return;
        }
        *(uint32_u *)local_56 = 0xffffffff;
        *(uint16_u *)&local_56[4] = 0xffff;
        v40 = (uint64_t)local_56;
    }
    sub_14506d4f0(v3, 0, v1, v40, v7);
    return;
}
