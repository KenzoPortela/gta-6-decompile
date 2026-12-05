#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c49000.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140465670.h"
#include "unsorted/140661a20.h"
#include "unsorted/142762a10.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/145879910.h"

uint64_t sub_143c49000(void *a1, void *a2, float a3)
{
    uint128_t v1, v2;
    uint8_t local_28[28];

    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v1 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)a2);
    v2 = v_ftosi_rtz32x4(v1);
    *(uint64_u *)&local_28[16] = v2 | (v_ftosi_rtz32x4(v_fsub32x4(v1, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v2, 31));
    *(uint32_u *)&local_28[24] = f32_to_i64_trunc(a3 * 100.0f);
    return sub_144db9200(local_28, 28);
}

void sub_143c49070(struct s_143c49070_0 *a1, struct s_143c49070_1 *a2, void *a3)
{
    void *v1, *v10;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v3, v4, v5;
    uint8_t v7;
    uint128_t v11;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint64_u *)a3;
    v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v1 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 24) != v3) goto continue_143c49175;
                v15 = v2 << 4;
                v16 = v14 | (v9 << 4);
                if (v16 == v15) {
                    v17 = v15;
                } else {
                    v18 = v16;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                            v17 = v18;
                            goto L_b9;
                        }
                        v19 = v18 + 1;
                        v18 = v19;
                    } while (v15 != v18);
                    v17 = v15;
                }
            L_b9:
                a2->f0x8_32 = v15;
                a2->f0xc_32 = v17;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_143c49175:
                v20 = (v13 - 1) & v13;
                v13 = v20;
            } while (v13 != 0);
        }
        v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
        if (v21 == 0) goto continue_143c49250;
        v22 = a1->f0x4_32;
        if (v22 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v23 = ctz32(v21);
        v24 = v2 << 4;
        *(uint8_t *)(v10 + v23) = v7;
        a1->f0x4_32 = v22 + 1;
        v25 = (v9 << 4) | v23;
        if (v25 == v24) {
            v26 = v24;
        } else {
            v27 = v25;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                    v26 = v27;
                    goto L_b18;
                }
                v28 = v27 + 1;
                v27 = v28;
            } while (v24 != v27);
            v26 = v24;
        }
    L_b18:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v24;
        a2->f0xc_32 = v26;
        a2->f0x10_8 = 1;
        break;
    continue_143c49250:
        v8 = v9 + 1;
    }
    return;
}

void sub_143c49270(void *a1, uint32_t a2)
{
    uint32_t v1, v15, v18, v19, v20, v23;
    void *v2, *v10, *v12, *v21, *v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v11, v13, v14, v16, v17, v24;
    uint128_t v22;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)a1 = (uint32_t)(v8 >> 4);
    v9 = 0;
    do {
        *(uint64_u *)(a1 + v9 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v9 + 24) = 0x8080808080808080;
        v9 = v9 + 400;
    } while ((v8 >> 4) * 400 != v9);
    if (v1 == 0) {
        return;
    }
    v10 = v2;
    do {
        v11 = 0;
        do {
            v12 = v10 + v11;
            if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b10;
            v13 = (uint64_t)v10 + 16 + v11 * 24;
            v14 = *(uint64_u *)v13;
            v15 = *(uint32_u *)a1 - 1;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = v18 >> 7;
            for (;;) {
                v20 = v19 & v15;
                v21 = v2 + (uint64_t)v20 * 400;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v19 = v20 + 1;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            v25 = v21 + v24 * 24;
            *(uint64_u *)(v25 + 32) = *(uint64_u *)(v13 + 16);
            *(uint128_u *)(v25 + 16) = *(uint128_u *)v13;
            *(uint8_t *)v12 = 128;
        continue_b10:
            v11 = v11 + 1;
        } while (v11 != 16);
        v10 = v10 + 400;
    } while ((uint64_t)v10 != (uint64_t)v1 * 400 + (uint64_t)a1 + 16);
    return;
}

uint64_t sub_143c49410(struct s_143c49410_0 *a1, void *a2, struct s_143c49410_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v5, v6, v8, v27, v29, v31;
    uint64_t v3, v4, v10, v11, v12, v13, v17, v18, v19, v21, v26;
    bool v7, v20, v28, v33, v37;
    void *v9, *v14, *v15, *v22, *v24;
    struct s_143c49410_32 *v16;
    struct s_145879910_0 *v23, *v25;
    int64_t v30, v32, v34, v35, v36;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_32;
    local_58 = *(uint128_u *)a2;
    local_88 = v1;
    v3 = sub_143c49000(&local_58, &local_88, v2);
    local_b0 = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(ptr_u *)&local_a8[24] = a2;
        v5 = a1->f0x3210_32;
        for (;;) {
        continue_b2:
            if ((v5 & 0x10000ff) == 0) {
                v6 = a1->f0x3210_32;
                v7 = v5 == v6;
                a1->f0x3210_32 = v7 ? v5 | 0x1000000 : v6;
                if (v5 != v6) {
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                    continue;
                }
                sub_143c49070(a1, local_a8, &local_b0);
                v8 = *(uint32_u *)&local_a8[12];
                if (*(uint8_t *)&local_a8[16] != 0) {
                    v9 = *(ptr_u *)local_a8;
                    v10 = v8 & 0xf;
                    v11 = v8 >> 4;
                    v12 = v11 * 400 + (uint64_t)v9 + v10 * 24;
                    *(uint64_u *)(v12 + 16) = local_b0;
                    *(uint64_u *)(v12 + 24) = 0;
                    *(uint32_u *)(v12 + 31) = 0;
                } else {
                    v11 = v8 >> 4;
                    v10 = v8 & 0xf;
                    v9 = *(ptr_u *)local_a8;
                }
                v13 = v11 * 400 + (uint64_t)v9 + v10 * 24;
                v14 = (void *)(v13 + 32);
                *(uint8_t *)v14 = *(uint8_t *)v14 + 1;
                v15 = (void *)(v13 + 24);
                if (*(uint64_u *)v15 != 0) {
                    v4 = local_b0;
                    sub_140465670((void *)a1 + 0x3210);
                    return v4;
                }
                v16 = *(ptr_u *)&g_1492d7d90;
                if (v16->f0xc_32 != v16->f0x10_32) {
                    v17 = v16->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v17 == 0xfffffe) break;
                        v18 = (uint64_t)(uint32_t)v17 << 2;
                        v19 = v16->f0x20_64;
                        v20 = v17 == v19;
                        v16->f0x20_64 = v20 ? (*(uint32_u *)(v16->f0x28_64 + v18) & 0xffffff) | (v17 & 0xffffffff00000000) : v19;
                        if (v17 == v19) {
                            v16->f0x10_32 = v16->f0x10_32 + 1;
                            v21 = v16->f0x28_64 + v18;
                            *(uint32_u *)v21 = *(uint32_u *)v21 | v16->f0x30_32;
                            v22 = (void *)v16->f0x0_64;
                            if (v22 == NULL) break;
                            v23 = v22 + v16->f0x8_32 * (uint32_t)v17;
                            if (v16->f0x18_64 != 0) {
                                sub_14004c030(v16, v23);
                            }
                            v24 = *(ptr_u *)&local_a8[24];
                            local_68 = *(uint128_t *)a3;
                            local_78 = *(uint128_u *)v24;
                            sub_145879910(v23, &local_78, &local_68, 15);
                            *(ptr_u *)v15 = v23;
                            v4 = local_b0;
                            sub_140465670((void *)a1 + 0x3210);
                            return v4;
                        }
                        v17 = v20 ? v17 : v19;
                    }
                    __trap("bp");
                }
                v25 = NULL;
                *(ptr_u *)v15 = v25;
                v4 = local_b0;
                sub_140465670((void *)a1 + 0x3210);
                return v4;
            }
            v26 = v5;
            v27 = a1->f0x3210_32;
            v28 = v5 == v27;
            a1->f0x3210_32 = v28 ? v5 + 0x10000 : v27;
            if (v5 != v27) {
                v5 = v28 ? v26 : (uint64_t)v27;
                continue;
            }
            v29 = ((uint32_t)a1->f0x3220_64 >> 7) & 0xffffff;
            v30 = a1->f0x3220_64;
            v31 = v29;
            while (v31 != 0) {
                if (v30 < 4294967296) {
                    pause();
                    v30 = a1->f0x3220_64;
                } else {
                    v32 = a1->f0x3220_64;
                    v33 = v30 == v32;
                    a1->f0x3220_64 = v33 ? v30 + -4294967296 : v32;
                    v34 = v33 ? v30 : v32;
                    if (v30 == v34) {
                        v5 = v26;
                        goto continue_b2;
                    }
                    v30 = v34;
                }
                v31 = v31 - 1;
            }
            v35 = a1->f0x3220_64;
            do {
                *(uint64_u *)local_a8 = v35;
                for (; v35 <= 4294967295; v35 = *(uint64_u *)local_a8) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x3220, 1, local_a8) != 0) {
                        v5 = v26;
                        goto continue_b2;
                    }
                }
                v36 = a1->f0x3220_64;
                v37 = v35 == v36;
                a1->f0x3220_64 = v37 ? v35 + -4294967296 : v36;
                v35 = v37 ? v35 : v36;
            } while (*(uint64_u *)local_a8 != (uint64_t)v35);
            v5 = v26;
        }
    }
    return v4;
}
