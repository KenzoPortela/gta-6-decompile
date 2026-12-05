#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557b900.h"
#include "unsorted/1400b1120.h"
#include "unsorted/14013d990.h"
#include "unsorted/1406feaa0.h"

int8_t sub_14557b900(struct s_14557b900_0 *a1, struct s_14557b900_1 *a2)
{
    uint64_t r11;
    uint64_t r10;
    void *v1, *v2, *v5, *v6, *v20, *v21;
    uint32_t v3, v4, v7, v8, v10, v12, v15, v17, v18, v19, v22, v23, v25, v27, v29, v31;
    uint64_t v9, v11, v24, v26;
    uint8_t v13, v14, v16, v28, v30, v32;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = (void *)a2->f0x10_64;
    v2 = (void *)a2->f0x28_64;
    v3 = a1->f0x8_32;
    if (v3 != 0 && *(uint32_u *)(v2 + 4) != v3) {
        return 0;
    }
    v4 = a1->f0x14_32;
    if (v4 != 0) {
        if (*(uint32_u *)(v2 + 24) == 0) {
            return 0;
        }
        v5 = (void *)a1->f0x18_64;
        v6 = v5;
        do {
            v7 = *(uint32_u *)v6;
            v8 = *(uint32_u *)&g_149fefaf8;
            local_5c = v7;
            if (v8 == 0 || v7 == 0) {
                return 0;
            }
            v9 = *(uint64_u *)&g_149fefb00;
            v10 = v8 - 1;
            v11 = v10 & v7;
            v12 = *(uint32_u *)(v9 + (v11 << 3));
            v13 = v12 != 0;
            v14 = v13;
            if (((v12 != v7) & v13) == 1) {
                for (;;) {
                    v11 = (uint32_t)((v9 + 8 + (v11 << 3) - v9) >> 3) & v10;
                    v15 = *(uint32_u *)(v9 + (v11 << 3));
                    v16 = v15 != 0;
                    v14 = v16;
                    if ((v16 & (v15 != v7)) == 0) break;
                }
            }
            if (v14 == 0) {
                return 0;
            }
            sub_14013dc10(&g_149fefaf8, local_58, &local_5c);
            v17 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
            if ((int32_t)v17 < 0 || !((*(uint32_u *)(v2 + ((uint64_t)(v17 >> 5) << 2) + 24) >> (v17 & 0x1f)) & 1)) {
                return 0;
            }
            v6 = v6 + 4;
            r11 = __clobbered_r11;
        } while ((uint64_t)v6 != (uint64_t)v5 + ((uint64_t)v4 << 2));
        r10 = __clobbered_r10;
    }
    v18 = a1->f0x20_32;
    if (v18 != 0 && (v1 == NULL || *(uint32_u *)(v1 + 4) != v18)) {
        return 0;
    }
    v19 = a1->f0x2c_32;
    if (v19 == 0) {
        return 1;
    }
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(v1 + 24) == 0) {
        return 0;
    }
    v20 = (void *)a1->f0x30_64;
    v21 = v20;
    for (;;) {
        v22 = *(uint32_u *)v21;
        v23 = *(uint32_u *)&g_149fefaf8;
        local_5c = v22;
        if (v23 == 0 || v22 == 0) break;
        v24 = *(uint64_u *)&g_149fefb00;
        v25 = v23 - 1;
        v26 = v25 & v22;
        v27 = *(uint32_u *)(v24 + (v26 << 3));
        v28 = v27 != 0;
        if (v27 != 0 && v27 != v22) {
            do {
                v26 = (uint32_t)((v24 + 8 + (v26 << 3) - v24) >> 3) & v25;
                v29 = *(uint32_u *)(v24 + (v26 << 3));
                v30 = v29 != 0;
                v28 = v30;
            } while ((v30 & (v29 != v22)) != 0);
        }
        if (v28 == 0) break;
        sub_14013dc10(&g_149fefaf8, local_58, &local_5c);
        v31 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
        if ((int32_t)v31 < 0) break;
        v32 = (*(uint32_u *)(v1 + ((uint64_t)(v31 >> 5) << 2) + 24) >> (v31 & 0x1f)) & 1;
        v21 = v21 + 4;
        if ((v32 & ((uint64_t)v21 != (uint64_t)v20 + ((uint64_t)v19 << 2))) == 0) {
            return v32;
        }
        r10 = __clobbered_r10;
    }
    return 0;
}
