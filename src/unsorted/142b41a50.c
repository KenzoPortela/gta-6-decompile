#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b41a50.h"
#include "unsorted/140004380.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142ac2610.h"
#include "unsorted/142b41c40.h"

void sub_142b41a50(void *a1)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a1;
    sub_142b41a70(local_28);
    return;
}

void sub_142b41a70(void *a1)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v12, v13, v16, v17, v18, v19, v24, v25;
    void *v2, *v5, *v11, *v14;
    uint128_t v6, v15;
    uint64_t v20, v21, v22;
    v256_t v23;
    uint8_t local_60[8];
    uint8_t local_58[32];
    uint8_t local_38[40];

    if (*(uint32_u *)&g_147bdbbb4 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147bdbbb0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147bdbbb8;
    v3 = 0;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = v2 + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, 0));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 24) != 0) goto continue_142b41ad9;
                if ((v9 | (v4 << 4)) == -1) {
                    return;
                }
                sub_140644b10(local_60, 2);
                v10 = *(uint32_u *)&g_147bdbbb0;
                if (v10 == 0) {
                    sub_140644920(local_60);
                    return;
                }
                v11 = *(ptr_u *)&g_147bdbbb8;
                v12 = 0;
                for (;;) {
                    v13 = v12 & (v10 - 1);
                    v14 = v11 + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, 0));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 24) != 0) goto continue_142b41b76;
                            v19 = (v13 << 4) | v18;
                            if (v19 == -1) {
                                sub_140644920(local_60);
                                return;
                            }
                            v20 = (uint64_t)v11 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                            v21 = (uint64_t)*(uint32_u *)(v20 + 28) - 1;
                            do {
                                if ((int32_t)v21 < 0) {
                                    sub_140644920(local_60);
                                    return;
                                }
                                v22 = *(uint64_u *)(*(uint64_u *)(v20 + 32) + ((uint64_t)((uint32_t)v21 & 0x7fffffff) << 3));
                                v21 = v21 - 1;
                            } while (v22 == 0);
                            v23 = *(v256_u *)a1;
                            *(ptr_u *)local_58 = local_38;
                            *(ptr_u *)&local_58[8] = (void *)sub_142b41c40;
                            *(v256_u *)local_38 = v23;
                            *(uint64_u *)&local_38[32] = v22;
                            *(ptr_u *)&local_58[16] = (void *)sub_1422e66b0;
                            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                            sub_1402425d0(&g_147bdbb98, local_58);
                            sub_140644920(local_60);
                            return;
                        continue_142b41b76:
                            v24 = (v17 - 1) & v17;
                            v17 = v24;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                    v12 = v13 + 1;
                }
                sub_140644920(local_60);
                return;
            continue_142b41ad9:
                v25 = (v8 - 1) & v8;
                v8 = v25;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return;
}
