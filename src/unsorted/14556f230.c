#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556f230.h"
#include "unsorted/140005d90.h"
#include "unsorted/14003a110.h"
#include "unsorted/142bdc110.h"
#include "unsorted/144dab470.h"

int8_t sub_14556f230(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint128_t xmm6;
    struct s_14556f230_32 *v1;
    uint8_t v2, v17;
    int32_t v3;
    struct s_140005d90_0 *v4, *v18;
    uint64_t v5, v6, v7, v10, v12, v16, v20;
    uint32_t v8, v13, v14, v21, v22;
    bool v9, v11, v15;
    uint128_t v19;
    uint8_t local_5c[4];

    if (a4 != 0xdd03a6b9) {
        return 0;
    }
    v1 = (struct s_14556f230_32 *)a5;
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14003a110(v1->f0x0_64, a2, local_5c) == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_32;
        v4 = (struct s_140005d90_0 *)v1->f0x0_64;
        v5 = (int64_t)v3 * 24;
        v6 = (uint64_t)v4 + v5 + 32;
        for (;;) {
            v7 = *(uint32_u *)v6;
            for (;;) {
                if ((uint32_t)v7 == -1) break;
                v8 = *(uint32_u *)v6;
                v9 = (uint32_t)v7 == v8;
                *(uint32_u *)v6 = v9 ? (uint32_t)(v7 + 1) : v8;
                if ((uint32_t)v7 == v8) {
                    v10 = sub_140005d90(v4, a2, (uint32_t)v3);
                    v11 = v10 == 0;
                    if (!v11) {
                        xmm6 = *(uint128_t *)(v10 + 32);
                    }
                    v12 = *(uint32_u *)v6;
                    for (;;) {
                        v13 = v12 - 1;
                        v14 = *(uint32_u *)v6;
                        v15 = (uint32_t)v12 == v14;
                        *(uint32_u *)v6 = v15 ? v13 : v14;
                        v16 = v15 ? v12 : (uint64_t)v14;
                        if ((uint32_t)v12 != v14) {
                            v12 = v16;
                        } else {
                            break;
                        }
                    }
                    if (v11) {
                        v17 = v13;
                    } else {
                        v18 = (struct s_140005d90_0 *)v1->f0x0_64;
                        v19 = *(uint32_u *)a1;
                        v20 = (uint64_t)v18 + v5 + 32;
                        v21 = *(uint32_u *)v20;
                        *(uint32_u *)v20 = v21 == 0 ? 0xffffffff : v21;
                        if (-v21 != 0) {
                            do {
                                pause();
                                v22 = *(uint32_u *)v20;
                                *(uint32_u *)v20 = v22 == 0 ? 0xffffffff : v22;
                            } while (-v22 != 0);
                        }
                        v16 = sub_144dab470(v18, a2, (uint32_t)v3);
                        if (v16 != 0) {
                            *(uint128_t *)(v16 + 32) = v_shuffle32x4(xmm6, v19, 4, 1, 2, 3);
                        }
                        *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                        v17 = v16 != 0;
                    }
                    return (v10 != 0) & v17;
                }
                v7 = v9 ? v7 : (uint64_t)v8;
            }
            pause();
        }
    }
    return v2;
}
