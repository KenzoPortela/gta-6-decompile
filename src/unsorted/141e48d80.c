#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e48d80.h"
#include "unsorted/1428c14a0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141e48d80(uint32_t a1)
{
    void *v1, *v7, *v9, *v11, *v21, *v22, *v23, *v28, *v31, *v32, *v33, *v34, *v36, *v37, *v38, *v39,
        *v41;
    uint32_t v2, v3, v12, v13, v14, v15, v19, v24, v25, v27, v30;
    uint64_t v4, v5, v6, v8, v10, v16, v17, v20, v26, v29, v35, v40;
    uint128_t v18;
    uint64_t local_a0;
    uint64_t local_98;

    v1 = *(ptr_u *)&g_14a1efc20;
    v2 = *(uint32_u *)&g_14a1efc18;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a1efc20 = v5;
    *(uint32_u *)&g_14a1efc18 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = (void *)(v10 + 8);
            v12 = *(uint32_u *)v10 & 0x3fffff;
            v13 = *(uint32_u *)&g_14a1efc18;
            v14 = v12 == 0x3fffff ? 0xffffffff : v12;
            v15 = (v13 - 1) & (v14 >> 7);
            v16 = v13;
            do {
                v17 = *(uint64_u *)&g_14a1efc20 + (uint64_t)v15 * 400;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 == 0) goto continue_b12;
                v20 = ctz32(v19);
                *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
                v21 = (void *)(v17 + v20 * 24);
                *(uint32_u *)(v21 + 16) = *(uint32_u *)v10;
                v22 = v21 + 24;
                *(uint128_u *)v22 = 0;
                v23 = (void *)(v10 + 12);
                v24 = *(uint32_u *)v23;
                v25 = *(uint32_u *)v11;
                if ((((v25 & 0xfffffff) == 0) & (v24 != 0)) == 1) {
                    local_a0 = (uint64_t)v22;
                    v26 = sub_145503b80(v24, 87);
                    sub_1428c14a0(v22, (uint32_t)v26);
                    v27 = *(uint32_u *)v22;
                    if (v27 != 0) {
                        v28 = *(ptr_u *)(v21 + 32);
                        v29 = 0;
                        do {
                            *(uint64_u *)(v28 + v29) = 0x8080808080808080;
                            *(uint64_u *)(v28 + v29 + 8) = 0x8080808080808080;
                            v29 = v29 + 528;
                        } while ((uint64_t)v27 * 528 != v29);
                    }
                    sub_143104c30(v22, v11);
                    v30 = *(uint32_u *)v11;
                    *(uint8_t *)v9 = 128;
                    v31 = (void *)(v10 + 16);
                    v32 = *(ptr_u *)v31;
                    if (v30 != 0) {
                        v33 = v32;
                        v34 = v32 + 40;
                        do {
                            v35 = 0;
                            v36 = v34;
                            for (;;) {
                                v37 = v33 + v35;
                                if (sub_overflow_s8(0, *(uint8_t *)v37)) goto continue_b31;
                                *(uint8_t *)v37 = 128;
                                *(uint32_u *)(v36 - 12) = 0;
                                v38 = v36 - 8;
                                v39 = *(ptr_u *)v38;
                                if (v36 != v39 && v39 != NULL) {
                                    sub_144d9c130(v39);
                                }
                                *(uint32_u *)(v36 - 16) = 1;
                                *(uint64_u *)v38 = 0;
                            continue_b31:
                                v36 = v36 + 32;
                                local_98 = (uint64_t)v36;
                                v40 = v35 + 1;
                                local_a0 = v40;
                                if (v35 != 15) {
                                    v35 = v40;
                                } else {
                                    break;
                                }
                            }
                            v33 = v33 + 528;
                            v34 = v34 + 528;
                        } while ((uint64_t)v33 != (uint64_t)v30 * 528 + (uint64_t)v32);
                        v32 = *(ptr_u *)v31;
                    }
                    *(uint32_u *)v23 = 0;
                    if (v32 != NULL) {
                        sub_144d9c130(v32);
                    }
                } else {
                    *(uint32_u *)v22 = v25;
                    *(uint32_u *)(v21 + 28) = v24;
                    v41 = v21 + 32;
                    *(uint64_u *)v41 = 0;
                    *(uint64_u *)v41 = *(uint64_u *)(v10 + 16);
                    *(uint8_t *)v9 = 128;
                    *(uint32_u *)v23 = 0;
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)(v10 + 16) = 0;
                v16 = *(uint32_u *)&g_14a1efc18;
            continue_b12:
                v15 = (v15 + 1) & (uint32_t)(v16 - 1);
            } while ((uint16_t)v19 == 0);
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
    } while ((uint64_t)v7 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
