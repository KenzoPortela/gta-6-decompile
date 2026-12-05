#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415a0b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140032130.h"
#include "unsorted/140091fc0.h"
#include "unsorted/1402af490.h"
#include "unsorted/14038c8f0.h"
#include "unsorted/140794d70.h"
#include "unsorted/140b4c230.h"
#include "unsorted/141478470.h"
#include "unsorted/1435f2060.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/14517df60.h"
#include "unsorted/14522b4e0.h"
#include "unsorted/1453bc230.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"

void sub_1415a0b20(struct s_1415a0b20_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint16_t v1, v59;
    void *v2, *v9, *v16, *v23, *v24, *v26, *v27, *v29, *v30, *v32, *v46, *v48, *v51, *v52;
    struct s_1415a0b20_32 *v3;
    v256_t v4, v5;
    uint128_t v6, v19, v21;
    int32_t v7, v13;
    uint32_t v8, v12, v15, v17, v28, v31, v33, v34, v35, v36, v39, v41, v42, v44, v45, v49, v50, v54,
        v55, v56, v58, v60, v62;
    int64_t v10;
    uint64_t v11, v14, v18, v20, v22, v25, v37, v38, v40, v43, v47, v53, v57, v61;
    uint8_t local_258[52];
    uint8_t local_224[12];
    uint32_t local_214;
    uint8_t local_210[64];
    uint8_t local_1cc[4];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a0[164];
    uint8_t local_f8[48];
    uint8_t local_c8[80];

    v1 = a1->f0xbe0_16;
    if (v1 > 4799) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f678;
    v3 = *(ptr_u *)(v2 + ((uint64_t)v1 << 3) + 32);
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x8_16 == 0) {
        return;
    }
    if ((uint8_t)sub_141478470(a1->f0xbe0_32) == 0) {
        return;
    }
    v4 = concat256_128(ymm0h, xmm0);
    v5 = v_eq32x8(v4, v4);
    a1->f0xc5d_8 = 1;
    *(v256_u *)&local_1a0[100] = v5;
    *(v256_u *)&local_1a0[68] = v5;
    *(v256_u *)&local_1a0[36] = v5;
    *(v256_u *)&local_1a0[4] = v5;
    *(uint32_u *)local_1a0 = 0;
    *(uint64_u *)&local_1a0[136] = 0;
    *(uint64_u *)&local_1a0[144] = 4;
    *(uint64_u *)&local_1a0[152] = 0;
    *(uint32_u *)&local_1a0[160] = 0xffffffff;
    v6 = v_fsub32x4(*(uint128_t *)((void *)a1 + 3104), *(uint128_u *)((void *)a1 + 3088));
    sub_14038c8f0(local_f8);
    *(uint128_t *)&local_f8[16] = *(uint128_t *)((void *)a1 + 3072);
    *(float_u *)&local_f8[32] = f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
    *(ptr_u *)local_f8 = (void *)sub_1435f2060;
    *(ptr_u *)&local_f8[40] = local_1a0;
    sub_14522b4e0(v2, local_f8);
    v7 = *(uint32_u *)local_1a0;
    if (v7 < 1) {
        return;
    }
    a1->f0xc4a_8 = 1;
    v8 = a1->f0x4_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1 + 8;
    *(ptr_u *)&local_210[24] = (void *)a1 + 2272;
    *(ptr_u *)&local_210[56] = v9;
    v10 = 0;
    v11 = 1;
    v12 = v8;
    v13 = v7;
    for (;;) {
        *(uint64_u *)&local_210[48] = v10;
        if ((uint32_t)v11 == 0) {
            v11 = 0;
        } else {
            v14 = (uint64_t)local_258 + (v10 << 3);
            v15 = *(uint32_u *)(v14 + 188);
            v16 = *(ptr_u *)&g_14ab7f678;
            v17 = *(uint32_u *)(v14 + 192);
            *(uint64_u *)&local_224[4] = 0;
            v18 = *(uint64_u *)*(uint64_u *)(v16 + ((uint64_t)(v15 & 0xffff) << 3) + 32) + (v15 >> 16 << 6);
            v19 = *(uint128_t *)(v18 + 32);
            *(uint64_u *)&local_210[40] = v18;
            v20 = *(uint64_u *)*(uint64_u *)(v16 + ((uint64_t)(v17 & 0xffff) << 3) + 32) + (v17 >> 16 << 6);
            v21 = *(uint128_t *)(v20 + 32);
            *(uint64_u *)&local_210[32] = v20;
            v22 = 0;
            do {
                v23 = v9 + v22 * 80;
                v24 = v23 + 12;
                if (*(uint32_u *)v24 == 0) goto continue_b25;
                v25 = 0;
                for (;;) {
                    v26 = (void *)(*(uint64_u *)(v23 + 16) + v25 * 176);
                    v27 = v26 + 108;
                    if (*(uint32_u *)v27 > 7) break;
                    sub_144e2cc80(local_c8);
                    sub_1453bc230(a1->f0xbe0_32, *(uint32_u *)(v23 + 24), *(uint8_t *)(v23 + 70), v26, local_c8);
                    local_214 = 0;
                    local_1c8 = v21;
                    local_1b8 = v19;
                    if ((uint8_t)sub_14517e0f0(local_c8, &local_1b8, &local_1c8, local_1cc, &local_214) != 0) {
                        if (*(uint64_u *)&local_224[4] == 0) {
                            v28 = a1->f0x8dc_32;
                            v29 = (void *)(*(uint64_u *)&local_210[24] + (uint64_t)v28 * 20);
                            a1->f0x8dc_32 = v28 + 1;
                            sub_1415a10d0(v29);
                            sub_1415a1140(v29);
                            v30 = *(ptr_u *)&local_210[40];
                            *(ptr_u *)&local_224[4] = v29;
                            v31 = *(uint32_u *)v30;
                            v32 = *(ptr_u *)&local_210[32];
                            *(uint32_u *)v29 = v31;
                            *(uint32_u *)(v29 + 4) = *(uint32_u *)v32;
                            v33 = a1->f0x754_32;
                            if (v33 != 0) {
                                v34 = a1->f0xbf0_32;
                                if (v34 == -1) {
                                    v35 = 0;
                                    do {
                                        v36 = v35 + 1;
                                        v37 = *(uint64_u *)&local_224[4] + ((uint64_t)(v35 >> 5) << 2) + 8;
                                        *(uint32_u *)v37 = *(uint32_u *)v37 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                                        v35 = v36;
                                    } while (v33 != v35);
                                } else {
                                    v38 = *(uint64_u *)&local_224[4] + ((uint64_t)(v34 >> 5) << 2) + 8;
                                    *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v34 & 0x1f));
                                }
                            }
                            *(uint32_u *)local_224 = v31;
                            sub_1415a1160(&g_14a1e78e0, local_210, local_224);
                            if (*(uint8_t *)&local_210[16] == 1) {
                                v39 = *(uint32_u *)&local_210[12];
                                v40 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + *(uint64_u *)local_210);
                                *(uint32_u *)(v40 + 16) = v31;
                                *(ptr_u *)(v40 + 24) = a1;
                            }
                            v41 = *(uint32_u *)(*(uint64_u *)&local_224[4] + 4);
                            *(uint32_u *)local_224 = v41;
                            sub_1415a1160(&g_14a1e78e0, local_210, local_224);
                            if (*(uint8_t *)&local_210[16] == 1) {
                                v42 = *(uint32_u *)&local_210[12];
                                v43 = ((v42 & 0xf) << 4) + ((uint64_t)(v42 >> 4) * 272 + *(uint64_u *)local_210);
                                *(uint32_u *)(v43 + 16) = v41;
                                *(ptr_u *)(v43 + 24) = a1;
                            }
                        }
                        v44 = a1->f0x8dc_32;
                        v45 = *(uint32_u *)v27;
                        v46 = v26 + 104;
                        if (v45 != *(uint32_u *)v46) {
                            v47 = v45;
                            v48 = *(ptr_u *)(v26 + 112);
                        } else {
                            v49 = (v45 < 2 ? 1 : v45 >> 1) + v45;
                            v48 = (void *)sub_144d9c140(4, (uint64_t)v49 << 2);
                            v50 = *(uint32_u *)v27;
                            if (v50 != 0) {
                                v51 = *(ptr_u *)(v26 + 112);
                                if (v50 != 1) {
                                    memcpy(v48, v51, (uint64_t)v50 << 2);
                                } else {
                                    *(uint32_u *)v48 = *(uint32_u *)v51;
                                }
                            }
                            v52 = v26 + 112;
                            v53 = *(uint64_u *)v52;
                            if (v53 != 0) {
                                sub_144d9c130(v53);
                            }
                            *(ptr_u *)v52 = v48;
                            *(uint32_u *)v46 = v49;
                            v47 = *(uint32_u *)v27;
                        }
                        *(uint32_u *)v27 = v47 + 1;
                        *(uint32_u *)(v48 + ((uint64_t)(uint32_t)v47 << 2)) = v44 - 1;
                        v9 = *(ptr_u *)&local_210[56];
                        v54 = a1->f0x754_32;
                        if (v54 != 0 && a1->f0xbf0_32 == -1) {
                            v55 = *(uint32_u *)(v26 + 120);
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)(uint16_t)v55 << 3) + 3120) + (uint64_t)(v55 >> 16) * 52 + 43) <= 4) {
                                if (0.33f > as_f32(local_214)) {
                                    v56 = v54;
                                } else {
                                    v57 = sub_1402b1050(v26);
                                    v58 = a1->f0x754_32;
                                    if (((v58 != 0) & ((uint32_t)v57 == 1)) != 1) goto L_b14;
                                    v56 = v58;
                                }
                                v59 = *(uint16_u *)(v23 + 68);
                                v60 = 0;
                                do {
                                    if (((uint32_t)v59 >> (v60 & 0x1f)) & 1) {
                                        v61 = *(uint64_u *)&local_224[4] + ((uint64_t)(v60 >> 5) << 2) + 8;
                                        *(uint32_u *)v61 = *(uint32_u *)v61 & rol32(0xfffffffe, (uint8_t)v60 & 0x1f);
                                        v56 = a1->f0x754_32;
                                    }
                                    v62 = v60 + 1;
                                    v60 = v62;
                                } while (v60 < v56);
                            }
                        }
                    }
                L_b14:
                    v25 = v25 + 1;
                    if (v25 >= *(uint32_u *)v24) break;
                }
                v12 = a1->f0x4_32;
            continue_b25:
                v22 = v22 + 1;
                v11 = v12;
            } while (v22 < v11);
            v13 = *(uint32_u *)local_1a0;
        }
        v10 = *(uint64_u *)&local_210[48] + 1;
        if (v10 >= v13) break;
    }
    return;
}

struct s_1415a10d0_0 *sub_1415a10d0(struct s_1415a10d0_0 *a1)
{
    a1->f0x0_64 = 0xffffffffffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    a1->f0xc_64 = 0;
    sub_1415a1140(a1);
    return a1;
}

int32_t sub_1415a1140(struct s_1415a1140_0 *a1)
{
    uint32_t v1;

    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_32 = 0;
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_32;
    a1->f0x10_32 = 0;
    return v1;
}

void sub_1415a1160(struct s_1415a1160_0 *a1, struct s_1415a1160_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (v14 << 4)) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b20;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b20:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b22;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b22:
        sub_1415a1340(a1, v23 << 1);
    }
    return;
}

void sub_1415a1340(struct s_1415a1340_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v17;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 272;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(v18 + (v24 << 4) + 16) = *(uint128_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
