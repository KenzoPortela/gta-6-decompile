#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145464b80.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/141427680.h"

void *sub_145464b80(struct s_145464b80_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17, v18, v20, v21, v24, v25, v26, v28, v29;
    void *v2, *v10, *v19, *v22;
    uint128_t v7, v11, v23;
    struct s_145464b80_33 *v16;
    bool v27;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v2 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v3) goto continue_145464c0a;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                v16 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v2 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 3));
                if (v16 == NULL) {
                    return NULL;
                }
                v17 = v16->f0x18_32;
                if (v17 == 0) {
                    v18 = 0xffffffff;
                    v19 = (void *)v16->f0x20_64;
                } else {
                    v19 = (void *)v16->f0x20_64;
                    v20 = 0x1ba0de0;
                    for (;;) {
                        v21 = v20 & (v17 - 1);
                        v22 = v19 + (uint64_t)v21 * 1808;
                        v23 = *(uint128_t *)v22;
                        v24 = movemask8x16(v_eq8x16(v23, u128(0x3737373737373737, 0x3737373737373737)));
                        if (v24 != 0) {
                            v25 = (uint16_t)v24;
                            do {
                                v26 = ctz32(v25);
                                if (*(uint32_u *)(v22 + 16 + (uint64_t)v26 * 112) == 0xdd06f037) {
                                    v18 = v26 | (v21 << 4);
                                    v27 = v18 == -1;
                                    return (void *)(v27 ? 0 : (v27 ? 0 : (uint64_t)(v18 & 0xf) * 112 + ((uint64_t)(v18 >> 4) * 1808 + (uint64_t)v19) + 16) + 16);
                                }
                                v28 = (v25 - 1) & v25;
                                v25 = v28;
                            } while (v25 != 0);
                        }
                        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                            v18 = 0xffffffff;
                            break;
                        }
                        v20 = v21 + 1;
                    }
                }
                v27 = v18 == -1;
                return (void *)(v27 ? 0 : (v27 ? 0 : (uint64_t)(v18 & 0xf) * 112 + ((uint64_t)(v18 >> 4) * 1808 + (uint64_t)v19) + 16) + 16);
            continue_145464c0a:
                v29 = (v13 - 1) & v13;
                v13 = v29;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}
