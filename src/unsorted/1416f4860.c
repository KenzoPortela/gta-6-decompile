#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f4860.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14007a980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14552d140.h"

int32_t sub_1416f4860(uint8_t a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    return sub_1416f4880(a1, &local_18);
}

int32_t sub_1416f4880(uint8_t a1, struct s_1416f4880_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v24, v28;
    void *v2, *v10, *v22, *v23, *v25, *v26;
    uint128_t v7, v11;
    uint64_t v19, v30, v32, v34, v35, v37;
    int32_t v27, v33;
    struct s_1416f4880_32 *v29;
    int16_t v31;
    struct s_1416f4880_34 *v36;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a922da8;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14a922db0;
        v3 = v1 << 4;
    } else {
        v2 = *(ptr_u *)&g_14a922db0;
        v4 = (uint32_t)a1 * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v2 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint8_t *)(v10 + 16 + (uint64_t)v14 * 24) != a1) goto continue_1416f4ae0;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        goto L_b9;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b9;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b9;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b9;
                        }
                        v3 = v17;
                    }
                continue_1416f4ae0:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
    }
L_b9:
    v19 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 400) {
        v20 = 0;
    } else {
        v21 = a2->f0x8_32;
        if (v21 == 0) {
            v22 = NULL;
        } else {
            v22 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
        }
        v23 = v2 + (v19 + 16);
        v24 = *(uint32_u *)(v23 + 12);
        if (v24 != 0) {
            v25 = *(ptr_u *)(v23 + 16);
            local_68 = (uint64_t)v22;
            v26 = v25 + ((uint64_t)v24 << 3);
            local_60 = (uint64_t)v26;
            v20 = 0;
            v27 = 0x7fffffff;
            v28 = 0xffffffff;
            for (;;) {
                v29 = *(ptr_u *)v25;
                v30 = v20;
                if (*(uint8_t *)(sub_14552d140(v29->f0x0_64) + 32) != a1) {
                    v20 = v30;
                } else if ((v29->f0x10_8 & 1) == 0) {
                    v20 = v30;
                } else {
                    v31 = v29->f0x8_16;
                    if (v21 <= v20) {
                        if (v27 >= v31) {
                            v20 = v30;
                        } else {
                            *(ptr_u *)(v22 + ((uint64_t)v28 << 3)) = v29;
                            if (v20 == 0) {
                                v27 = 0x7fffffff;
                                v28 = 0xffffffff;
                            } else {
                                v27 = 0x7fffffff;
                                v32 = 0;
                                v28 = 0xffffffff;
                                do {
                                    v33 = *(int16_u *)(*(uint64_u *)(v22 + (v32 << 3)) + 8);
                                    v28 = v27 > v33 ? (uint32_t)v32 : v28;
                                    v27 = v27 < v33 ? v27 : v33;
                                    v32 = v32 + 1;
                                } while (v30 != v32);
                                v20 = v30;
                            }
                        }
                    } else {
                        *(ptr_u *)(v22 + (v30 << 3)) = v29;
                        v28 = v27 > v31 ? v20 : v28;
                        v20 = v20 + 1;
                        v27 = v27 >= v31 ? (int32_t)v31 : v27;
                    }
                }
                v25 = v25 + 8;
                if (v25 == v26) break;
            }
        } else {
            v20 = 0;
        }
        if (a2->f0x8_32 != 0) {
            v34 = 0;
            v35 = 0;
            do {
                if (v34 < v20) {
                    v36 = (struct s_1416f4880_34 *)sub_14552d140(*(uint64_u *)*(uint64_u *)(v22 + (v34 << 3)));
                    v37 = a2->f0x0_64 + v35;
                    *(uint32_u *)v37 = v36->f0x0_32;
                    *(uint32_u *)(v37 + 4) = v36->f0x4_32;
                    *(uint32_u *)(v37 + 8) = v36->f0x8_32;
                    *(uint32_u *)(v37 + 12) = v36->f0xc_32;
                } else {
                    *(uint128_u *)(a2->f0x0_64 + v35) = 0;
                }
                v34 = v34 + 1;
                v35 = v35 + 16;
            } while (v34 < a2->f0x8_32);
        }
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    return v20;
}
