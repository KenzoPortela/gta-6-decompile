#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422e6720.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/14131c000.h"
#include "unsorted/14153f2e0.h"
#include "unsorted/141867cc0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1454bfed0.h"

void sub_1422e6720(uint32_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v18, v19, v27;
    void *v2, *v9, *v16, *v17, *v22;
    uint128_t v6, v10;
    bool v15;
    struct s_1422e6720_32 *v20;
    uint64_t v21, v23, v24, v25, v26;
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8[97];
    uint8_t local_58[24];
    uint8_t local_38[24];

    if (a2 == 0) {
        return;
    }
    sub_141867cf0();
    v1 = *(uint32_u *)&g_1474f92b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1474f92b8;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 336;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 20) != a1) goto continue_1422e67cc;
                v14 = (v8 << 4) | v13;
                v15 = v14 == -1;
                if (v15) {
                    return;
                }
                v16 = (void *)((v15 ? 0 : (v15 ? 0 : (uint64_t)v2 + (uint64_t)(v14 >> 4) * 336 + (uint64_t)(v13 & 0xf) * 20 + 16) + 4) + ((uint64_t)a4 << 3));
                if (*(uint32_u *)v16 == 0) {
                    return;
                }
                v17 = v16 + 4;
                if (*(uint32_u *)v17 == 0) {
                    return;
                }
                sub_140644b10(local_d8, 2);
                v18 = *(uint32_u *)a3;
                sub_1454bfed0(&local_ec, *(uint32_u *)v17);
                v19 = local_ec;
                if (v19 != 0) {
                    v20 = (struct s_1422e6720_32 *)sub_144f61f30(v19);
                    if (v20 != NULL) {
                        if (v20->f0x344_8 != 7) {
                            v21 = sub_144f61f30(local_ec) + 836;
                            if (*(uint8_t *)v21 != 4 && *(uint8_t *)v21 != 5 && *(uint8_t *)v21 != 6) {
                                sub_140644b10(local_e0, 2);
                                v22 = (void *)sub_144f61f30(local_ec);
                                *(v256_u *)local_c8 = v256(0, 0, 0, 0);
                                *(uint16_u *)&local_c8[32] = 0;
                                *(v256_u *)&local_c8[40] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
                                *(uint8_t *)&local_c8[96] = 1;
                                sub_140066080(v22, 0, local_c8, 1, 0);
                                v23 = sub_141540fd0(*(uint32_u *)v16);
                                if (v23 != 0) {
                                    v24 = *(uint64_u *)&g_14abce178;
                                    local_e8 = v23;
                                    if (((v24 + 0x1fffff >= v23) & (v24 <= v23)) == 1) {
                                        v25 = *(uint64_u *)&g_14abce1e8;
                                        v26 = (uint64_t)&local_e8 - v25;
                                        if (((v26 > 0xffffff) | ((uint64_t)&local_e8 < v25)) == 0) {
                                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
                                            v23 = local_e8;
                                        }
                                    }
                                    *(uint64_u *)local_58 = v23;
                                    *(uint64_u *)&local_58[8] = a2;
                                    *(uint32_u *)&local_58[16] = v18;
                                    *(ptr_u *)local_38 = local_58;
                                    *(uint32_u *)&local_58[20] = 0;
                                    *(uint64_u *)&local_38[16] = 0x100000003;
                                    *(ptr_u *)&local_38[8] = local_d0;
                                    sub_140b7b6b0(local_38);
                                    if (*(uint8_t *)&local_c8[96] == 1) {
                                        sub_140065fd0(local_c8, __noarg);
                                    }
                                    sub_140644920(local_e0);
                                    sub_140644920(local_d8);
                                    return;
                                }
                                if (*(uint8_t *)&local_c8[96] == 1) {
                                    sub_140065fd0(local_c8, __noarg);
                                }
                                sub_140644920(local_e0);
                            }
                        }
                    }
                }
                sub_14131d9b0(v16);
                sub_140644920(local_d8);
                return;
            continue_1422e67cc:
                v27 = (v12 - 1) & v12;
                v12 = v27;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
