#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145487ae0.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/14011f640.h"
#include "unsorted/141f79670.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/14506d4f0.h"

void sub_145487ae0(struct s_145487ae0_0 *a1, struct s_145487ae0_1 *a2)
{
    struct s_145487ae0_32 *v1;
    struct s_145487ae0_33 *v2;
    uint16_t v3, v4, v8, v9, v11, v37;
    uint32_t v5, v6, v10, v12, v13, v14, v15, v16, v17, v18, v21, v24, v25, v26, v30, v31, v34, v36;
    struct s_145487ae0_34 *v7;
    struct s_145487ae0_35 *v19, *v20;
    uint8_t v22, v23, v27, v28;
    bool v29, v35;
    uint64_t v32, v33, v38;
    uint32_t local_70;
    uint32_t local_6c;
    uint16_t local_68;
    uint8_t local_64[6];
    uint8_t local_5e[6];
    uint8_t local_58[24];

    v1 = (struct s_145487ae0_32 *)a1->f0x8_64;
    local_68 = a2->f0x16_16;
    local_6c = a2->f0x12_32;
    v2 = (struct s_145487ae0_33 *)a2->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x12_16;
    if ((uint16_t)(v3 - 1) >= *(uint16_u *)&g_14a943ab8) {
        return;
    }
    v1->f0x121a4_8 = 1;
    v4 = local_68;
    *(uint32_u *)local_58 = local_6c;
    *(uint16_u *)&local_58[4] = v4;
    if (v1->f0x1220c_8 != 1) {
        return;
    }
    v5 = v1->f0x12190_32;
    v6 = v1->f0x12194_32;
    v7 = *(ptr_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v3 << 3) - 8);
    v8 = v7->f0x80_16;
    if (v8 != 1) {
        *(ptr_u *)&local_58[16] = v1;
        *(ptr_u *)&local_58[8] = v2;
        sub_144dbe210(local_58, local_5e, v2);
        v9 = *(uint16_u *)&local_5e[2];
        if (v9 < 32) {
            return;
        }
        v10 = *(uint16_u *)local_5e;
        v11 = *(uint16_u *)&local_5e[4];
        v12 = (uint32_t)v9 & 0xf;
        v13 = v10 & 0xf;
        v14 = v12 + v13;
        v15 = v10 >> 5;
        v16 = (uint32_t)v11 >> 12;
        v17 = ((uint32_t)v9 >> 5) + v15;
        v18 = v16 - v12;
        v19 = (void *)v7 + ((uint64_t)(v5 * v8) << 3) + ((uint64_t)(v16 * v15 + v13) << 3) + 132;
        v20 = v19;
        v21 = v13;
        v22 = 0;
        v23 = 0;
        v24 = v15;
        do {
            v25 = v20->f0x4_32;
            v26 = v21 + 1;
            v27 = v22 | (v25 == v6);
            v28 = v23 | (v25 != v6);
            v29 = v26 == v14;
            v30 = v24 + v29;
            v20 = (void *)v20 + ((uint64_t)(v29 ? v18 : 0) << 3) + 8;
            v21 = v29 ? v13 : v26;
            v22 = v27;
            v23 = v28;
            v24 = v30;
        } while (v24 != v17);
        v2 = *(ptr_u *)&local_58[8];
        v1 = *(ptr_u *)&local_58[16];
        if ((v28 & 1) != 0) {
            if ((v27 & 1) == 0) {
                return;
            }
            local_70 = v13;
            v31 = v15;
            do {
                if (v19->f0x4_32 == v6) {
                    v32 = *(uint64_u *)&local_58[8];
                    *(uint16_u *)local_64 = (v31 << 5) | (local_70 & 0xf);
                    v33 = *(uint64_u *)&local_58[16];
                    *(uint16_u *)&local_64[2] = 33;
                    *(uint16_u *)&local_64[4] = v11 & 0xf000;
                    sub_14506d4f0(v33, 1, v32, local_64, 69);
                }
                v34 = local_70 + 1;
                v35 = v34 == v14;
                local_70 = v35 ? v13 : v34;
                v36 = v31 + v35;
                v19 = (void *)v19 + ((uint64_t)(v35 ? v18 : 0) << 3) + 8;
                v31 = v36;
            } while (v31 != v17);
            return;
        }
        v37 = local_68;
        *(uint32_u *)local_64 = local_6c;
        *(uint16_u *)&local_64[4] = v37;
        v38 = (uint64_t)local_64;
    } else {
        if (*(uint32_u *)((void *)v7 + ((uint64_t)v5 << 3) + 136) != v6) {
            return;
        }
        *(uint32_u *)local_5e = 0xffffffff;
        *(uint16_u *)&local_5e[4] = 0xffff;
        v38 = (uint64_t)local_5e;
    }
    sub_14506d4f0(v1, 1, v2, v38, 69);
    return;
}
