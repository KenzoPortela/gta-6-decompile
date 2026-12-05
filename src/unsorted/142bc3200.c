#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc3200.h"
#include "unsorted/140049600.h"
#include "unsorted/142b93a00.h"
#include "unsorted/144d9a260.h"

void sub_142bc3200(void *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v15, v16, v17, v22, v25, v28, v29, v31, v34, v38;
    void *v2, *v6, *v14, *v21, *v23, *v30, *v33, *v37;
    uint128_t v3, v7;
    uint64_t v12, v18, v19, v20, v24, v26, v27, v35, v36;
    int32_t v32;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147bdea80;
    local_60 = (uint64_t)local_58;
    *(uint64_u *)local_68 = 2;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bdea88;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_142bc3288;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 24);
                v14 = *(ptr_u *)(v12 + 32);
                v15 = v13 << 4;
                if (v15 == 0) {
                    v16 = 0;
                } else {
                    v16 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf)))) break;
                        v17 = v16 + 1;
                        if (v15 == v17) {
                            v16 = v15;
                            break;
                        }
                        v16 = v17;
                    }
                }
                v18 = (uint64_t)(v13 & 0xfffffff) * 400;
                v19 = (uint64_t)(v16 >> 4) * 400 + (v16 & 0xf) * 24;
                if (v19 == v18) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
                *(ptr_u *)&local_58[16] = a1;
                *(uint32_u *)&local_58[12] = a3;
                v20 = v19 + 16;
                do {
                    v21 = v14 + v20;
                    v22 = *(uint32_u *)(v21 + 12);
                    if (v22 != 0) {
                        v23 = *(ptr_u *)(v21 + 16);
                        v24 = 0;
                        while (*(uint32_u *)(v23 + v24) != (uint32_t)a3) {
                            v24 = v24 + 4;
                            if ((uint64_t)v22 << 2 == v24) goto L_b34;
                        }
                        v25 = *(uint32_u *)&local_68[4];
                        if (v25 != *(uint32_u *)local_68) {
                            v26 = v25;
                            v27 = local_60;
                        } else {
                            v28 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                            if (v28 < 3) {
                                v29 = v25;
                                v27 = (uint64_t)local_58;
                            } else {
                                v27 = sub_144d9c140(4, (uint64_t)v28 << 2);
                                v29 = *(uint32_u *)&local_68[4];
                            }
                            v30 = (void *)local_60;
                            if (v29 != 0) {
                                memcpy(v27, v30, (uint64_t)v29 << 2);
                                v30 = (void *)local_60;
                            }
                            if (((v30 == NULL) | ((void *)local_58 == v30)) == 0) {
                                sub_144d9c130(v30);
                            }
                            local_60 = v27;
                            *(uint32_u *)local_68 = v28;
                            v26 = *(uint32_u *)&local_68[4];
                            a3 = *(uint32_u *)&local_58[12];
                        }
                        *(uint32_u *)&local_68[4] = v26 + 1;
                        *(uint32_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = *(uint32_u *)v21;
                    }
                L_b34:
                    if (v16 == v15) {
                        v31 = v15;
                        goto continue_b42;
                    }
                    v31 = v16 + 1;
                    for (;;) {
                        if (v31 >= v15) {
                            if (v31 == v15) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v14 + (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf)))) goto continue_b42;
                        v31 = v31 + 1;
                    }
                    v31 = v15;
                continue_b42:
                    v20 = (uint64_t)(v31 >> 4) * 400 + (v31 & 0xf) * 24 + 16;
                    v16 = v31;
                } while (v20 != v18 + 16);
                v32 = *(uint32_u *)&local_68[4];
                v33 = (void *)local_60;
                if (v32 == 0) {
                    v34 = 0;
                } else {
                    v35 = *(uint64_u *)&g_146df5b88;
                    v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                    *(uint64_u *)&g_146df5b88 = v36;
                    v34 = *(uint32_u *)(v33 + ((uint64_t)f32_to_i32_trunc((float)v32 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v36 & 0x7fff)) << 2));
                }
                v37 = *(ptr_u *)&local_58[16];
                *(uint32_u *)&local_68[4] = 0;
                *(uint32_u *)v37 = v34;
                if (((v33 == NULL) | ((void *)local_58 == v33)) != 0) {
                    return;
                }
                sub_144d9c130(v33);
                return;
            continue_142bc3288:
                v38 = (v9 - 1) & v9;
                v9 = v38;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    *(uint32_u *)a1 = 0;
    return;
}
