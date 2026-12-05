#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14498e4d0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/142d70550.h"
#include "unsorted/142f6f280.h"
#include "unsorted/144d9a260.h"

int32_t sub_14498e4d0(struct s_14498e4d0_0 *a1, struct s_14498e4d0_1 *a2)
{
    struct s_14498e4d0_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v17, v19, v23, v26, v29, v30;
    uint64_t v4, v6, v10, v13, v14, v20, v21, v27, v32;
    uint8_t v8;
    void *v11, *v12, *v15, *v16, *v18, *v22, *v24, *v25, *v28, *v31;
    uint8_t local_40[17];

    v1 = (struct s_14498e4d0_32 *)a1->f0x0_64;
    v2 = v1->f0x290_32;
    if (v2 != 0) {
        v3 = a2->f0x10_32;
        if (v3 != 0) {
            v4 = v1->f0x298_64;
            v5 = v2 - 1;
            v6 = v3 & v5;
            v7 = *(uint32_u *)(v4 + v6 * 24);
            if (((v7 == v3) | (v7 == 0)) != 0) {
                v8 = v7 != 0;
            } else {
                do {
                    v6 = ((uint32_t)((v4 + 24 + v6 * 24 - v4) >> 3) * 0xaaaaaaab) & v5;
                    v9 = *(uint32_u *)(v4 + v6 * 24);
                    v8 = v9 != 0;
                } while (v9 != 0 && v9 != v3);
            }
            if (v8 != 0) goto L_b13;
        }
    }
    sub_142f6f280((void *)v1 + 656, local_40, (void *)a2 + 16);
    if (*(uint8_t *)&local_40[16] == 0) {
        v10 = *(uint32_u *)&local_40[12];
        v11 = *(ptr_u *)local_40;
    } else {
        v10 = *(uint32_u *)&local_40[12];
        v11 = *(ptr_u *)local_40;
        *(uint128_u *)(v11 + v10 * 24 + 8) = 0;
    }
    v12 = v11 + v10 * 24;
    *(uint32_u *)(v12 + 12) = 0;
    v13 = *(uint64_u *)(v12 + 16);
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint128_u *)(v12 + 8) = 0;
L_b13:
    sub_142f6f280((void *)v1 + 656, local_40, a1->f0x8_64 + 16);
    if (*(uint8_t *)&local_40[16] == 0) {
        v14 = *(uint32_u *)&local_40[12];
        v15 = *(ptr_u *)local_40;
    } else {
        v14 = *(uint32_u *)&local_40[12];
        v15 = *(ptr_u *)local_40;
        *(uint128_u *)(v15 + v14 * 24 + 8) = 0;
    }
    v16 = v15 + v14 * 24;
    v17 = *(uint32_u *)(v16 + 12);
    if (v17 != 0) {
        v18 = *(ptr_u *)(v16 + 16);
        v19 = a2->f0x14_32;
        v20 = 0;
        do {
            if (*(uint32_u *)(v18 + v20) == v19) {
                return 0;
            }
            v20 = v20 + 4;
        } while ((uint64_t)v17 << 2 != v20);
    }
    sub_142f6f280((void *)v1 + 656, local_40, (void *)a2 + 16);
    if (*(uint8_t *)&local_40[16] == 0) {
        v21 = *(uint32_u *)&local_40[12];
        v22 = *(ptr_u *)local_40;
        v23 = *(uint32_u *)(v22 + v21 * 24 + 8);
    } else {
        v21 = *(uint32_u *)&local_40[12];
        v22 = *(ptr_u *)local_40;
        *(uint128_u *)(v22 + v21 * 24 + 8) = 0;
        v23 = 0;
    }
    v24 = v22 + v21 * 24;
    v25 = v24 + 12;
    v26 = *(uint32_u *)v25;
    if (v26 != v23) {
        v27 = v26;
        v28 = *(ptr_u *)(v24 + 16);
    } else {
        v29 = (v23 > 1 ? v23 >> 1 : 1) + v23;
        v28 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
        v30 = *(uint32_u *)v25;
        if (v30 != 0) {
            memcpy(v28, *(uint64_u *)(v24 + 16), (uint64_t)v30 << 2);
        }
        v31 = v24 + 16;
        v32 = *(uint64_u *)v31;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(ptr_u *)v31 = v28;
        *(uint32_u *)(v24 + 8) = v29;
        v27 = *(uint32_u *)v25;
    }
    *(uint32_u *)v25 = v27 + 1;
    *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v27 << 2)) = a2->f0x14_32;
    return 0;
}
