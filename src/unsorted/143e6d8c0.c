#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e6d8c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140a31650.h"
#include "unsorted/144e98dd0.h"

void sub_143e6d8c0(uint64_t a1, uint32_t a2)
{
    struct s_143e6d8c0_32 *v1;
    void *v2, *v16, *v19, *v20, *v39, *v40, *v42, *v44;
    uint32_t v3, v8, v10, v11, v13, v21, v23, v26, v32, v35;
    bool v4;
    uint64_t v5, v9, v14, v22, v24, v27, v28, v30, v31, v33, v34, v36, v38;
    struct s_143e6d8c0_33 *v6;
    struct s_143e6d8c0_34 *v7;
    struct s_143e6d8c0_35 *v12;
    uint16_t v15, v17, v25, v29, v41, v43;
    struct s_143e6d8c0_36 *v18;
    int32_t v37;
    uint8_t local_108[48];
    uint8_t local_d8[12];
    uint8_t local_c8[8];

    sub_140a31650(local_d8, a2);
    v1 = *(ptr_u *)&g_14a9b3db0;
    v2 = *(ptr_u *)local_d8;
    v3 = *(uint32_u *)&local_d8[8];
    *(ptr_u *)&local_108[40] = (void *)v1 + 832;
    v4 = v3 == 0;
    if (!v4) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v6->f0x30_8 != 3) goto continue_b6;
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
            v9 = v1->f0x350_64 + ((uint64_t)((v8 >> 5) & 0x7ff) << 2);
            v10 = v8 & 0x1f;
            if (lshr32(*(uint32_u *)v9, v10) & 1) {
                v11 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v11 & ~shl32(1, v10);
                if (lshr32(v11, v10) & 1) {
                    v1->f0x360_32 = v1->f0x360_32 - 1;
                    sub_144e98dd0(*(uint64_u *)&local_108[40], v8, 0);
                }
            }
            v12 = *(ptr_u *)&g_14abb6918;
            v13 = ((uint64_t)v6 - v12->f0x0_64) / v12->f0x8_32;
            v14 = v1->f0x320_64 + ((uint64_t)(uint16_t)v13 << 1);
            if (*(uint16_u *)v14 == 0xffff) {
                v15 = v1->f0x318_16;
                v16 = (void *)v1->f0x310_64;
                v1->f0x318_16 = v15 + 1;
                *(uint16_u *)(v16 + ((uint64_t)v15 << 1)) = v13;
                *(uint16_u *)v14 = v15;
                sub_144e98dd0((void *)v1 + 816, v13, 0);
            }
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    }
    *(uint64_u *)local_c8 = 16;
    v17 = v1->f0x318_16;
    if (v17 == 0) {
        return;
    }
    v18 = *(ptr_u *)&g_14abb6918;
    v19 = (void *)v1->f0x310_64;
    v20 = (void *)v18->f0x28_64;
    v21 = v18->f0x30_32;
    v22 = v18->f0x0_64;
    v23 = v18->f0x8_32;
    if (v4) {
        v24 = 0;
        do {
            v25 = *(uint16_u *)(v19 + (v24 << 1));
            v26 = ~*(uint32_u *)(v20 + ((uint64_t)v25 << 2)) & v21;
            v27 = v24 + 1;
            *(uint32_u *)&local_c8[4] = v27;
            *(uint64_u *)(local_108 + (v24 << 3) + 72) = v26 != 0 ? 0 : v25 * v23 + v22;
            v24 = v27;
        } while (v17 != v24);
    } else {
        v28 = 0;
        v27 = 0;
        do {
            v29 = *(uint16_u *)(v19 + (v28 << 1));
            v30 = (~*(uint32_u *)(v20 + ((uint64_t)v29 << 2)) & v21) != 0 ? 0 : v29 * v23 + v22;
            v31 = 0;
            while (*(uint64_u *)(v2 + v31) != v30) {
                v31 = v31 + 8;
                if ((uint64_t)v3 << 3 == v31) {
                    v32 = (uint32_t)v27 + 1;
                    *(uint32_u *)&local_c8[4] = v32;
                    *(uint64_u *)(local_108 + ((uint64_t)(uint32_t)v27 << 3) + 72) = v30;
                    v27 = v32;
                    break;
                }
            }
            v28 = v28 + 1;
        } while (v28 != v17);
        if ((uint32_t)v27 == 0) {
            return;
        }
    }
    v33 = (uint64_t)local_c8;
    do {
        v33 = v33 + 8;
        v34 = *(uint64_u *)v33;
        v35 = (v34 - v18->f0x0_64) / v18->f0x8_32;
        v36 = v1->f0x350_64 + ((uint64_t)((v35 >> 5) & 0x7ff) << 2);
        if (!((*(uint32_u *)v36 >> (v35 & 0x1f)) & 1)) {
            v37 = v1->f0x360_32 + 1;
            v1->f0x360_32 = v37;
            if (v37 > (int32_t)v1->f0x364_32) {
                v1->f0x360_32 = v1->f0x360_32 - 1;
            } else {
                *(uint32_u *)v36 = *(uint32_u *)v36 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                sub_144e98dd0(*(uint64_u *)&local_108[40], v35, 0);
                v18 = *(ptr_u *)&g_14abb6918;
            }
        }
        v38 = (v34 - v18->f0x0_64) / v18->f0x8_32;
        v39 = (void *)v1->f0x320_64;
        v40 = v39 + ((v38 & 0xffff) << 1);
        v41 = *(uint16_u *)v40;
        if (v41 == 0xffff) continue;
        v42 = (void *)v1->f0x310_64;
        v43 = v1->f0x318_32 - 1;
        v1->f0x318_16 = v43;
        v44 = v42 + ((uint64_t)v41 << 1);
        *(uint16_u *)v44 = *(uint16_u *)(v42 + ((uint64_t)v43 << 1));
        *(uint16_u *)v40 = 0xffff;
        if (v1->f0x318_16 > v41) {
            *(uint16_u *)(v39 + ((uint64_t)*(uint16_u *)v44 << 1)) = v41;
        }
        sub_144e98dd0((void *)v1 + 816, (uint32_t)v38, 0);
        v18 = *(ptr_u *)&g_14abb6918;
    } while (v33 != (uint64_t)local_108 + ((uint64_t)(uint32_t)v27 << 3) + 64);
    return;
}
