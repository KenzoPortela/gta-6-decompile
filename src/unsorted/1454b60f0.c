#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b60f0.h"
#include "unsorted/14000a040.h"
#include "unsorted/1403db2b0.h"
#include "unsorted/140c1e8a0.h"
#include "unsorted/140c1f180.h"
#include "unsorted/140ccd070.h"
#include "unsorted/140cd83c0.h"
#include "unsorted/140cd88a0.h"
#include "unsorted/14200e000.h"
#include "unsorted/142b93a00.h"
#include "unsorted/144f7b6a0.h"

void sub_1454b60f0(void)
{
    uint32_t v1, v9, v12, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37;
    uint64_t v2, v3, v7, v8, v11, v39;
    void *v4, *v5, *v10, *v13, *v18, *v22, *v38;
    uint16_t v6;
    uint8_t v19;
    uint128_t v23;
    int8_t v40;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c17744;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(ptr_u *)&g_147c17748;
        v5 = v4;
        v3 = 0;
        v2 = 0;
        do {
            v6 = *(uint16_u *)v5;
            v7 = *(uint64_u *)&g_147c17738 + (uint64_t)v6 * 240;
            if ((*(uint8_t *)(v7 + 236) & 1) != 0) {
                v8 = *(uint64_u *)(v7 + 48);
            } else {
                v9 = *(uint32_u *)&g_147c17754;
                v10 = *(ptr_u *)&g_147c17758;
                *(uint32_u *)&g_147c17754 = v9 + 1;
                *(uint16_u *)(v10 + ((uint64_t)v9 << 1)) = v6;
                v8 = *(uint64_u *)(v7 + 48);
                if (*(uint32_u *)(v7 + 12) != 0) {
                    v11 = v8;
                } else {
                    v11 = 0;
                }
                v3 = v3 | v11;
            }
            v2 = v2 | v8;
            v12 = *(uint32_u *)&g_147c17760;
            if (v12 == 0) {
                __trap("bp");
            }
            v13 = (void *)(v7 + 104);
            v14 = *(uint32_u *)v13;
            v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = *(ptr_u *)&g_147c17768;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v17 >> 7;
            for (;;) {
                v21 = v20 & (v12 - 1);
                v22 = v18 + (uint64_t)v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    for (;;) {
                        local_4c = v25;
                        v26 = ctz32(v25);
                        local_48 = v26;
                        if (*(uint32_u *)(v22 + ((uint64_t)v26 << 3) + 16) == v14) {
                            v27 = v12 << 4;
                            v28 = v26 | (v21 << 4);
                            if (v28 == v27) {
                                v29 = v27;
                                goto continue_b14;
                            }
                            v30 = v28;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                    v29 = v30;
                                    goto continue_b14;
                                }
                                v31 = v30 + 1;
                                v30 = v31;
                            } while (v27 != v30);
                            v29 = v27;
                            goto continue_b14;
                        }
                        v32 = (v25 - 1) & v25;
                        if (v32 == 0) break;
                        v25 = v32;
                    }
                }
                v33 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v33 == 0) goto continue_1454b6388;
                if (*(uint32_u *)&g_147c17764 == v12 * 1392 / 100) break;
                v34 = ctz32(v33);
                *(uint8_t *)(v22 + v34) = v19;
                *(uint32_u *)&g_147c17764 = *(uint32_u *)&g_147c17764 + 1;
                v35 = (v21 << 4) | v34;
                v18 = *(ptr_u *)&g_147c17768;
                v36 = *(uint32_u *)&g_147c17760 << 4;
                if (v35 == v36) {
                    v29 = v35;
                } else {
                    v29 = v35;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v37 = v29 + 1;
                        if (v36 == v37) {
                            v29 = v36;
                            break;
                        }
                        v29 = v37;
                    }
                }
                *(uint32_u *)(v18 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = *(uint32_u *)v13;
                goto continue_b14;
            continue_1454b6388:
                v20 = v21 + 1;
            }
            __trap("bp");
        continue_b14:
            v5 = v5 + 2;
            *(uint16_u *)(v18 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) = v6;
        } while ((uint64_t)v5 != (uint64_t)v4 + ((uint64_t)v1 << 1));
    }
    *(uint64_u *)&g_147c177b0 = v2;
    *(uint64_u *)&g_147c177b8 = v3;
    v38 = *(ptr_u *)&g_147c17758;
    v39 = *(uint32_u *)&g_147c17754;
    sub_140cd88a0(v38, v38 + (v39 << 1), v39);
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v40 = *(uint8_t *)&g_147c178da - 1;
            *(uint8_t *)&g_147c178da = v40 > 0 ? (uint32_t)(uint8_t)v40 : 0;
        }
    }
    return;
}
