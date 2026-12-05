#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3fef0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140229980.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/140ddc690.h"
#include "unsorted/14157edc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145821620.h"

void sub_141e3fef0(void)
{
    uint16_t v1, v3, v6, v26, v48;
    uint64_t v2, v4, v14, v15, v21, v28, v34, v35, v41, v51, v53;
    struct s_141e3fef0_32 *v5;
    void *v7, *v8, *v16, *v23, *v25, *v27, *v36, *v43, *v45, *v46, *v47, *v49, *v50, *v52;
    uint32_t v9, v10, v11, v12, v13, v17, v18, v19, v20, v22, v24, v29, v30, v31, v32, v33, v37, v38,
        v39, v40, v42, v44;

    sub_145821730();
    v1 = *(uint16_u *)&g_14ab76120;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)&g_14ab76118 + v2 * 48;
        v5 = *(ptr_u *)v4;
        v6 = v5->f0x10_16;
        if (v6 == 0) goto continue_b3;
        v7 = (void *)v5->f0x8_64;
        v8 = v7;
        do {
            v9 = *(uint32_u *)v8;
            if (v9 == 0) goto continue_b33;
            v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            for (;;) {
                v12 = *(uint32_u *)&g_14ab76138;
                if (v12 == 0) goto continue_b43;
                v13 = v12 - 1;
                v14 = *(uint64_u *)&g_14ab76140;
                v15 = v13 & ((v11 >> 16) ^ v11);
                v16 = (void *)(v14 + v15 * 24);
                v17 = *(uint32_u *)v16;
                v18 = v17;
                while (v18 != v9) {
                    if (v18 != 0) goto continue_141e40001;
                    if (*(uint32_u *)&g_14ab7613c == v12 * 75 / 100) goto continue_b43;
                    *(uint32_u *)v16 = v9;
                    *(uint32_u *)&g_14ab7613c = *(uint32_u *)&g_14ab7613c + 1;
                    v14 = *(uint64_u *)&g_14ab76140;
                    v19 = (uint32_t)(((uint64_t)v16 - v14) >> 3) * 0xaaaaaaab;
                    v20 = *(uint32_u *)&g_14ab76138;
                    if (v20 == v19) {
                        v21 = v19;
                    } else {
                        v21 = v19;
                        for (;;) {
                            if (*(uint32_u *)(v14 + (uint64_t)(uint32_t)v21 * 24) != 0) break;
                            v22 = (uint32_t)v21 + 1;
                            if (v20 == v22) {
                                v21 = v20;
                                break;
                            }
                            v21 = v22;
                        }
                    }
                    v23 = (void *)(v14 + (uint64_t)(uint32_t)v21 * 24);
                    *(uint64_u *)(v23 + 8) = 0;
                    *(uint32_u *)(v23 + 16) = 0;
                    goto break_b18;
                continue_141e40001:
                    v15 = ((uint32_t)(((uint64_t)v16 - v14 + 24) >> 3) * 0xaaaaaaab) & v13;
                    v16 = (void *)(v14 + v15 * 24);
                    v24 = *(uint32_u *)v16;
                    v18 = v24;
                }
                for (;;) {
                    if (v12 == (uint32_t)v15) {
                        v21 = v12;
                        goto break_b18;
                    }
                    v21 = (uint32_t)v15;
                    if (*(uint32_u *)(v14 + v21 * 24) != 0) goto break_b18;
                    v15 = (uint32_t)v15 + 1;
                }
            continue_b43:
                sub_141e40290(v12 << 1);
            }
        break_b18:
            v25 = (void *)(v14 + (uint64_t)(uint32_t)v21 * 24);
            v26 = *(uint16_u *)(v25 + 16);
            if (v26 != 0) {
                v27 = *(ptr_u *)(v25 + 8);
                v28 = 0;
                do {
                    if (*(uint64_u *)(v27 + v28) == v4) goto continue_b33;
                    v28 = v28 + 8;
                } while ((uint32_t)v26 << 3 != v28);
            }
            v29 = *(uint32_u *)v8;
            v30 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
            for (;;) {
                v32 = *(uint32_u *)&g_14ab76138;
                if (v32 == 0) goto continue_b44;
                v33 = v32 - 1;
                v34 = *(uint64_u *)&g_14ab76140;
                v35 = v33 & ((v31 >> 16) ^ v31);
                v36 = (void *)(v34 + v35 * 24);
                v37 = *(uint32_u *)v36;
                v38 = v37;
                while (v38 != v29) {
                    if (v38 != 0) goto continue_141e400c9;
                    if (*(uint32_u *)&g_14ab7613c == v32 * 75 / 100) goto continue_b44;
                    *(uint32_u *)v36 = v29;
                    *(uint32_u *)&g_14ab7613c = *(uint32_u *)&g_14ab7613c + 1;
                    v34 = *(uint64_u *)&g_14ab76140;
                    v39 = (uint32_t)(((uint64_t)v36 - v34) >> 3) * 0xaaaaaaab;
                    v40 = *(uint32_u *)&g_14ab76138;
                    if (v40 == v39) {
                        v41 = v39;
                    } else {
                        v41 = v39;
                        for (;;) {
                            if (*(uint32_u *)(v34 + (uint64_t)(uint32_t)v41 * 24) != 0) break;
                            v42 = (uint32_t)v41 + 1;
                            if (v40 == v42) {
                                v41 = v40;
                                break;
                            }
                            v41 = v42;
                        }
                    }
                    v43 = (void *)(v34 + (uint64_t)(uint32_t)v41 * 24);
                    *(uint64_u *)(v43 + 8) = 0;
                    *(uint32_u *)(v43 + 16) = 0;
                    goto break_b31;
                continue_141e400c9:
                    v35 = ((uint32_t)(((uint64_t)v36 - v34 + 24) >> 3) * 0xaaaaaaab) & v33;
                    v36 = (void *)(v34 + v35 * 24);
                    v44 = *(uint32_u *)v36;
                    v38 = v44;
                }
                for (;;) {
                    if (v32 == (uint32_t)v35) {
                        v41 = v32;
                        goto break_b31;
                    }
                    v41 = (uint32_t)v35;
                    if (*(uint32_u *)(v34 + v41 * 24) != 0) goto break_b31;
                    v35 = (uint32_t)v35 + 1;
                }
            continue_b44:
                sub_141e40290(v32 << 1);
            }
        break_b31:
            v45 = (void *)(v34 + (uint64_t)(uint32_t)v41 * 24);
            v46 = v45 + 8;
            v47 = v45 + 16;
            v48 = *(uint16_u *)v47;
            v49 = *(ptr_u *)v46;
            v50 = v45 + 18;
            if (v48 == *(uint16_u *)v50) {
                v51 = (uint64_t)v48 << 3;
                v52 = (void *)sub_144d9c140(8, v51 + 128);
                memcpy(v52, v49, v51);
                if (v49 != NULL) {
                    sub_144d9c130(v49);
                }
                *(uint16_u *)v50 = v48 + 16;
                *(ptr_u *)v46 = v52;
                v53 = *(uint16_u *)v47;
            } else {
                v53 = v48;
                v52 = v49;
            }
            *(uint16_u *)v47 = v53 + 1;
            *(uint64_u *)(v52 + ((uint64_t)(uint16_t)v53 << 3)) = v4;
        continue_b33:
            v8 = v8 + 4;
        } while ((uint64_t)v8 != (uint64_t)v7 + ((uint64_t)v6 << 2));
        v3 = *(uint16_u *)&g_14ab76120;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_141e40290(uint32_t a1)
{
    struct s_141e40290_32 *v1, *v22;
    uint32_t v2, v3, v23, v25, v26, v27;
    void *v4;
    uint128_t v5, v8;
    v256_t v6, v7, v9, v11, v12, v15, v17, v20, v21;
    uint64_t v10, v13, v14, v16, v18, v19, v24, v28;
    struct s_141e40290_33 *v29;

    v1 = *(ptr_u *)&g_14ab76140;
    v2 = *(uint32_u *)&g_14ab76138;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_14ab76140 = v4;
    *(uint32_u *)&g_14ab76138 = v3;
    v6 = zext256_64((uint64_t)v3 - 1);
    v7 = v_shuffle64x4(v6, v6, 0, 0, 0, 0);
    v8 = trunc128_256(v7) ^ u128(0x8000000000000000, 0x8000000000000000);
    v9 = xor256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
        v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v5);
        if (((uint8_t)v14 & 1) != 0) {
            *(uint32_u *)v4 = 0;
        }
        if (((uint8_t)(v14 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 24) = 0;
        }
        v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v4 + 48) = 0;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 72) = 0;
        }
        v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
        v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
        v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v5);
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 96) = 0;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 120) = 0;
        }
        v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
        v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 144) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 168) = 0;
        }
        v10 = v10 + 8;
        v4 = v4 + 192;
    } while ((((uint64_t)v3 + 7) & 0xfffffffffffffff8) != v10);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v22 = v1;
    do {
        v23 = v22->f0x0_32;
        if (v23 == 0) goto continue_b27;
        v24 = *(uint64_u *)&g_14ab76140;
        v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = *(uint32_u *)&g_14ab76138 - 1;
        v28 = ((v26 >> 16) ^ v26) & v27;
        v29 = (struct s_141e40290_33 *)(v24 + v28 * 24);
        if (v29->f0x0_32 != 0) {
            for (;;) {
                v28 = ((uint32_t)((v24 + 24 + v28 * 24 - v24) >> 3) * 0xaaaaaaab) & v27;
                v29 = (struct s_141e40290_33 *)(v24 + v28 * 24);
                if (v29->f0x0_32 == 0) break;
            }
        }
        v29->f0x0_32 = v23;
        v29->f0x8_64 = v22->f0x8_64;
        v29->f0x10_32 = v22->f0x10_32;
        v22->f0x8_64 = 0;
        v22->f0x10_32 = 0;
        v22->f0x0_32 = 0;
    continue_b27:
        v22 = (void *)v22 + 24;
    } while ((uint64_t)v22 != (uint64_t)v1 + (uint64_t)v2 * 24);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
