#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14483ad70.h"
#include "unsorted/140007210.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140276920.h"
#include "unsorted/140521ee0.h"
#include "unsorted/144f82a00.h"
#include "unsorted/1456cffc0.h"

int32_t sub_14483ad70(struct s_14483ad70_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v13, v15, v16;
    void *v2, *v18, *v19;
    struct s_14483ad70_32 *v3;
    uint64_t v4, v7, v8, v9, v10, v11, v12, v14;
    struct s_14483ad70_34 *v5, *v6;
    uint8_t v17;
    uint16_t v20;

    sub_1400fd6e0(a1);
    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x30_64;
    v3 = (struct s_14483ad70_32 *)sub_1456cffc0(v1, v2, a2, 0x2400000000000000);
    if (v3 == NULL) {
        sub_140522430(a1);
        return (rbx & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
    }
    v4 = v3->f0x8_64;
    if ((uint16_t)(v4 >> 26) == 0) {
        v5 = (struct s_14483ad70_34 *)sub_1456cffc0(v1, v2, a2, 0x2400000000000000);
        if (v5 != NULL) {
            v6 = v2 + ((uint64_t)((uint32_t)(((uint64_t)v5 - (uint64_t)v2 + 16) >> 4) & (v1 - 1)) << 4);
            v7 = *(uint64_u *)v6;
            v8 = v1;
            while (v7 != 0) {
                v9 = (v6->f0x8_64 >> 58) & 0xf;
                v10 = (uint32_t)v8;
                v11 = ((v7 + 0x651e95c4d06fbfb1) ^ v9) * 0x9ddfea08eb382d69;
                v12 = ((v11 >> 47) ^ (v9 ^ v11)) * 0x9ddfea08eb382d69;
                v13 = v8 - 1;
                v14 = ((uint64_t)((((uint32_t)(v12 >> 47) ^ (uint32_t)v12) * 0xeb382d69) & v13) << 4) + (uint64_t)v2;
                if ((uint32_t)(((((uint64_t)v5 < v14 ? v10 : 0) << 4) + (uint64_t)v5 - v14) >> 4) < (uint32_t)(((((uint64_t)v6 >= v14 ? 0 : v10) << 4) + (uint64_t)v6 - v14) >> 4)) {
                    *(uint128_u *)v5 = *(uint128_u *)v6;
                    v15 = a1->f0x28_32;
                    v2 = (void *)a1->f0x30_64;
                    v16 = v15 - 1;
                    v8 = v15;
                    v5 = v6;
                } else {
                    v16 = v13;
                }
                v6 = v2 + ((uint64_t)(v16 & (uint32_t)(((uint64_t)v6 - (uint64_t)v2 + 16) >> 4)) << 4);
                v7 = *(uint64_u *)v6;
            }
            *(uint128_u *)v5 = 0;
            a1->f0x2c_32 = a1->f0x2c_32 - 1;
        }
        sub_140276920((void *)a1 + 56, ((uint32_t)v4 & 0x3ffffff) + a1->f0x48_64, (uint32_t)v4, 9);
        rbx = v4;
    } else {
        rbx = v4 >> 42;
        v3->f0x8_64 = (v4 & 0x3fffffffffffffff) + 0x4000000000000000;
        if ((uint16_t)(v4 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            v17 = 0;
        } else {
            v18 = (void *)a1->f0x68_64;
            v17 = 0;
            for (;;) {
                v19 = v18 + ((uint32_t)(uint16_t)rbx << 4);
                v20 = *(uint16_u *)(v19 + 8);
                v17 = v17 | *(uint8_t *)(*(uint64_u *)v19 + 16);
                if (v20 != 0xffff) {
                    rbx = v20;
                } else {
                    rbx = v20;
                    break;
                }
            }
        }
        sub_144f82a00(a1, a2, a3, 9, v17);
    }
    sub_140522430(a1);
    return (rbx & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
}
