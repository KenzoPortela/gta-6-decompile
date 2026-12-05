#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422b0280.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1402af310.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/142a7fc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

uint64_t sub_1422b0280(struct s_1422b0280_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v12, v18, v20, v26;
    void *v3, *v6, *v16, *v19, *v23, *v25;
    uint32_t v4, v5, v7, v8, v10, v13, v15, v24;
    struct s_1422b0280_32 *v9;
    int32_t v11, v17;
    uint8_t v14;
    struct s_1422b0280_33 *v21, *v22;
    uint64_t local_48;

    sub_142a7fc00(*(uint64_u *)&g_147bc7ea0, &local_48, a2);
    v1 = local_48;
    v2 = *(uint32_u *)&g_14a92e798;
    v3 = (void *)(v1 / v2);
    v4 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((v1 % v2) << 2));
    if (v4 == -1) {
        return (uint64_t)v3;
    }
    v3 = *(ptr_u *)&g_14a92e780;
    v5 = v4;
    for (;;) {
        v6 = v3 + ((uint64_t)v5 << 4);
        if (*(uint64_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 == -1) {
            return (uint64_t)v3;
        }
        v5 = v7;
    }
    v8 = ~*(uint32_u *)(v6 + 8);
    if ((v8 & 0x3fffff) == 0) {
        return v8;
    }
    v9 = (struct s_1422b0280_32 *)sub_144f97130(24);
    *(uint128_u *)v9 = 0;
    v9->f0x10_64 = a2;
    v10 = a1->f0x30_32;
    if (v10 == 0) {
        v11 = (uint32_t)sub_1400f6200(10);
        a1->f0x30_32 = v11;
        a1->f0x28_64 = sub_144f97130(v11 > -1 ? (uint64_t)(uint32_t)v11 << 3 : 0xffffffffffffffff);
        if (v11 != 0) {
            v12 = 0;
            do {
                *(uint64_u *)(a1->f0x28_64 + (v12 << 3)) = 0;
                v12 = v12 + 1;
            } while ((uint32_t)v11 != v12);
        }
        a1->f0x3f_8 = 1;
        v13 = v11;
        v14 = 0;
    } else {
        v13 = v10;
        v14 = a1->f0x3f_8 == 0;
    }
    v15 = a1->f0x38_32 + 1;
    a1->f0x38_32 = v15;
    if (v15 != v13 || v14 != 0) {
        v16 = (void *)a1->f0x28_64;
    } else {
        v17 = (uint32_t)sub_1400f6200(v13);
        v18 = (uint64_t)(uint32_t)v17 << 3;
        v16 = (void *)sub_144f97130(v17 > -1 ? v18 : 0xffffffffffffffff);
        memset(v16, 0, v18);
        v19 = (void *)a1->f0x28_64;
        if (v13 != 0) {
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v19 + (v20 << 3));
                while (v21 != NULL) {
                    v22 = (struct s_1422b0280_33 *)v21->f0x10_64;
                    v23 = v16 + ((v21->f0x0_64 % (uint32_t)v17) << 3);
                    v21->f0x10_64 = *(uint64_u *)v23;
                    *(ptr_u *)v23 = v21;
                    v21 = v22;
                }
                v20 = v20 + 1;
            } while (v20 != v13);
        }
        a1->f0x30_32 = v17;
        if (v19 == NULL) {
            v24 = v17;
        } else {
            sub_144d9c130(v19);
            v24 = a1->f0x30_32;
        }
        a1->f0x28_64 = (uint64_t)v16;
        v13 = v24;
    }
    v25 = v16 + ((a2 % v13) << 3);
    v26 = *(uint64_u *)v25;
    v3 = (void *)sub_144f97130(24);
    if (v3 != NULL) {
        *(uint64_u *)v3 = a2;
        *(ptr_u *)(v3 + 8) = v9;
        *(uint64_u *)(v3 + 16) = v26;
    }
    *(ptr_u *)v25 = v3;
    return (uint64_t)v3;
}
