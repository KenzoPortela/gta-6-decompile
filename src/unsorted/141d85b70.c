#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d85b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/1455db8cc.h"

void *sub_141d85b70(struct s_141d85b70_0 *a1, uint32_t a2)
{
    uint64_t v1, v11, v12, v18, v22, v37;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v15, v16, v17, v19, v20, v21, v23, v24, v25, v26, v27, v30,
        v31, v32, v33, v34, v35, v36, v38;
    uint8_t v6;
    void *v9, *v13;
    uint128_t v14, v28, v29;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = __undef64();
        v2 = __undef32();
    } else {
        v1 = 0;
        v2 = 0;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    for (;;) {
        v7 = a1->f0xc20_32;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)a1->f0xc28_64;
            v10 = v7 - 1;
            v11 = (v5 >> 7) & v10;
            if ((uint16_t)a2 != 0xffff) {
                for (;;) {
                    v12 = (uint32_t)v11;
                    v13 = v9 + v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        for (;;) {
                            v17 = ctz32(v16);
                            v18 = (uint64_t)v13 + 16 + (v17 << 4);
                            if (*(uint16_u *)v18 != 0xffff && *(uint32_u *)v18 == a2) {
                                v19 = v7 << 4;
                                v20 = v17 | ((uint32_t)v11 << 4);
                                if (v20 == v19) {
                                    v21 = v19;
                                    v22 = v21 >> 4;
                                    return v9 + v22 * 272 + ((v21 & 0xf) << 4) + 20;
                                }
                                v23 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                        v21 = v23;
                                        v22 = v21 >> 4;
                                        return v9 + v22 * 272 + ((v21 & 0xf) << 4) + 20;
                                    }
                                    v24 = v23 + 1;
                                    v23 = v24;
                                } while (v19 != v23);
                                v21 = v19;
                                v22 = v21 >> 4;
                                return v9 + v22 * 272 + ((v21 & 0xf) << 4) + 20;
                            }
                            v25 = (v16 - 1) & v16;
                            if (v25 == 0) break;
                            v16 = v25;
                        }
                    }
                    v26 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                    if (v26 != 0) {
                        v27 = v26;
                        break;
                    }
                    v11 = ((uint32_t)v11 + 1) & v10;
                }
            } else {
                v28 = *(uint128_t *)(v9 + v11 * 272);
                v27 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                v12 = v11;
                while (v27 == 0) {
                    v11 = ((uint32_t)v11 + 1) & v10;
                    v29 = *(uint128_t *)(v9 + v11 * 272);
                    v27 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                    v12 = v11;
                }
            }
            v30 = a1->f0xc24_32;
            if (v30 != v7 * 1392 / 100) {
                v31 = ctz32(v27);
                *(uint8_t *)(v9 + v12 * 272 + v31) = v6;
                a1->f0xc24_32 = a1->f0xc24_32 + 1;
                v32 = ((uint32_t)v11 << 4) | v31;
                v9 = (void *)a1->f0xc28_64;
                v33 = a1->f0xc20_32 << 4;
                if (v32 == v33) {
                    v34 = v32;
                } else {
                    v34 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) break;
                        v35 = v34 + 1;
                        if (v33 == v35) {
                            v34 = v33;
                            break;
                        }
                        v34 = v35;
                    }
                }
                v36 = v34 & 0xf;
                v22 = v34 >> 4;
                v37 = (v36 << 4) + (v22 * 272 + (uint64_t)v9);
                *(uint32_u *)(v37 + 16) = a2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint32_u *)(v37 + 28) = v2;
                *(uint64_u *)(v37 + 20) = v1;
                v38 = v36;
                break;
            }
            v8 = v30;
        }
        sub_141d85e80((void *)a1 + 3104, v8 << 1);
    }
    return v9 + v22 * 272 + (v38 << 4) + 20;
}

void sub_141d85e80(struct s_141d85e80_0 *a1, uint32_t a2)
{
    void *v1, *v8, *v10, *v11, *v19, *v26, *v27;
    uint32_t v2, v3, v13, v14, v15, v16, v17, v21, v23, v24, v25;
    uint64_t v4, v5, v6, v7, v9, v12, v18;
    uint128_t v20, v22;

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
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b13;
            v11 = (void *)a1->f0x8_64;
            v12 = (uint64_t)v8 + 16 + (v9 << 4);
            v13 = *(uint32_u *)v12;
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = a1->f0x0_32 - 1;
            v18 = (v16 >> 7) & v17;
            v19 = v11 + v18 * 272;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v17;
                    v19 = v11 + v18 * 272;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v16 & 0x7f;
            v26 = v19 + (v25 << 4);
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = v26 + 20;
            if (*(uint64_u *)v7 == 0) {
                *(uint32_u *)(v26 + 28) = 0;
                *(uint64_u *)v27 = 0;
            }
            *(uint32_u *)(v26 + 28) = *(uint32_u *)(v12 + 12);
            *(uint64_u *)v27 = *(uint64_u *)(v12 + 4);
            *(uint8_t *)v10 = 128;
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 272;
    } while ((uint64_t)v8 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
