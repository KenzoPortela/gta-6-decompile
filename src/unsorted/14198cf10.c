#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14198cf10.h"
#include "unsorted/140007210.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140276920.h"
#include "unsorted/140521ee0.h"
#include "unsorted/144f82a00.h"

int32_t sub_14198cf10(struct s_14198cf10_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v24, v26, v27;
    uint64_t v3, v4, v5, v8, v9, v11, v18, v19, v20, v21, v22, v23, v25;
    struct s_14198cf10_32 *v7, *v10, *v17;
    uint8_t v12;
    void *v13, *v15;
    uint16_t v14, v16;

    sub_1400fd6e0(a1);
    if (a2 == 0) {
        v1 = 0;
        sub_140522430(a1);
        return v1;
    }
    v2 = a1->f0x28_32;
    if (v2 == 0) {
        v1 = 0;
        sub_140522430(a1);
        return v1;
    }
    v3 = ((a2 + 0x651e95c4d06fbfb1) ^ 3) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ v3 ^ 3) * 0x9ddfea08eb382d69;
    v5 = a1->f0x30_64;
    v6 = v2 - 1;
    v7 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)((((uint32_t)(v4 >> 47) ^ (uint32_t)v4) * 0xeb382d69) & v6) << 4));
    v8 = *(uint64_u *)v7;
    if (v8 == 0) {
        v1 = 0;
        sub_140522430(a1);
        return v1;
    }
    v9 = v8;
    v10 = v7;
    do {
        if (v9 != a2) goto continue_14198cfc8;
        v11 = v10->f0x8_64;
        if ((v11 & 0x3c00000000000000) != 0xc00000000000000) goto continue_14198cfc8;
        if ((uint16_t)(v11 >> 26) != 0) {
            v10->f0x8_64 = (v11 & 0xfffffffffffffff) | 0x4000000000000000;
            if ((uint16_t)(v11 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                v12 = 0;
            } else {
                v13 = (void *)a1->f0x68_64;
                v14 = v11 >> 42;
                v12 = 0;
                do {
                    v15 = v13 + ((uint32_t)v14 << 4);
                    v16 = *(uint16_u *)(v15 + 8);
                    v12 = v12 | *(uint8_t *)(*(uint64_u *)v15 + 16);
                    v14 = v16;
                } while (v14 != 0xffff);
            }
            sub_144f82a00(a1, a2, a3, 3, v12);
        } else {
            for (;;) {
                if (v8 != a2 || (v7->f0x8_64 & 0x3c00000000000000) != 0xc00000000000000) goto continue_14198d013;
                v17 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4)) << 4));
                v18 = *(uint64_u *)v17;
                v19 = v2;
                while (v18 != 0) {
                    v20 = (v17->f0x8_64 >> 58) & 0xf;
                    v21 = (uint32_t)v19;
                    v22 = ((v18 + 0x651e95c4d06fbfb1) ^ v20) * 0x9ddfea08eb382d69;
                    v23 = ((v22 >> 47) ^ (v20 ^ v22)) * 0x9ddfea08eb382d69;
                    v24 = v19 - 1;
                    v25 = ((uint64_t)((((uint32_t)(v23 >> 47) ^ (uint32_t)v23) * 0xeb382d69) & v24) << 4) + v5;
                    if ((uint32_t)(((((uint64_t)v7 < v25 ? v21 : 0) << 4) + (uint64_t)v7 - v25) >> 4) < (uint32_t)(((((uint64_t)v17 >= v25 ? 0 : v21) << 4) + (uint64_t)v17 - v25) >> 4)) {
                        *(uint128_u *)v7 = *(uint128_u *)v17;
                        v26 = a1->f0x28_32;
                        v5 = a1->f0x30_64;
                        v27 = v26 - 1;
                        v19 = v26;
                        v7 = v17;
                    } else {
                        v27 = v24;
                    }
                    v17 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)(v27 & (uint32_t)(((uint64_t)v17 - v5 + 16) >> 4)) << 4));
                    v18 = *(uint64_u *)v17;
                }
                *(uint128_u *)v7 = 0;
                a1->f0x2c_32 = a1->f0x2c_32 - 1;
                break;
            continue_14198d013:
                v7 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v7 - v5 + 16) >> 4)) << 4));
                v8 = *(uint64_u *)v7;
                if (v8 == 0) break;
            }
            sub_140276920((void *)a1 + 56, ((uint32_t)v11 & 0x3ffffff) + a1->f0x48_64, v11, 3);
        }
        v1 = ((v11 >> 26) & 0xffffffffffffff00) | 1;
        sub_140522430(a1);
        return v1;
    continue_14198cfc8:
        v10 = (struct s_14198cf10_32 *)(v5 + ((uint64_t)(v6 & (uint32_t)(((uint64_t)v10 - v5 + 16) >> 4)) << 4));
        v9 = *(uint64_u *)v10;
    } while (v9 != 0);
    v1 = 0;
    sub_140522430(a1);
    return v1;
}
