#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14223fe70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400598b0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14087d240.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/1419588f0.h"
#include "unsorted/141dd7e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457e3fe0.h"

void sub_14223fe70(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v32,
        v41, v42;
    void *v2, *v11, *v21, *v28, *v31, *v39, *v40;
    uint128_t v8, v12;
    uint64_t v20, v26, v27, v29, v30, v33, v34, v35, v36, v37, v38;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147453bf8;
    v2 = *(ptr_u *)&g_147453c00;
    if (v1 == 0) {
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v2 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != a1) goto continue_14223ff14;
                    v16 = v15 | (v10 << 4);
                    if (v16 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b10;
                    }
                    v17 = v1 << 4;
                    if (v16 == v17) {
                        v4 = v16;
                        v3 = v16;
                        goto L_b10;
                    }
                    v4 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v3 = v17;
                            goto L_b10;
                        }
                        v18 = v4 + 1;
                        if (v17 == v18) {
                            v3 = v17;
                            v4 = v3;
                            goto L_b10;
                        }
                        v4 = v18;
                    }
                continue_14223ff14:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b10:
    v20 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v20 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v21 = v2 + (v20 + 16);
    v22 = *(uint32_u *)(v21 + 8);
    local_60 = *(uint64_u *)(v21 + 16);
    v23 = v22 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v24 & 0xf) + ((uint64_t)(v24 >> 4) * 144 + local_60)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)v23 * 9;
    v27 = (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3);
    if (v27 != v26) {
        v28 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_50[8] = v26 + 16;
        v29 = *(uint64_u *)v28;
        local_70 = v29 + 5232;
        local_58 = v29 + 5208;
        v30 = v27 + 16;
        do {
            v31 = (void *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)local_68 = *(uint32_u *)(local_60 + v30 + 4);
            if (*(uint8_t *)(*(uint64_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(int32_u *)local_68 < 0) {
                v32 = *(uint64_u *)local_68;
                v33 = *(uint64_u *)local_70 + ((v32 & 0xf) << 6);
                v34 = *(uint64_u *)(*(uint64_u *)(v33 + 5520) + ((v32 >> 4) & 0xffff) * *(uint32_u *)(v33 + 5532)) & 0xffffffffffffff;
            } else {
                v34 = 0;
            }
            v35 = *(uint64_u *)&g_14abce178;
            *(uint64_u *)local_50 = v34;
            if (((v35 + 0x1fffff >= v34) & (v35 <= v34)) == 1) {
                v36 = *(uint64_u *)&g_14abce1e8;
                v37 = (uint64_t)local_50 - v36;
                if (((v37 > 0xffffff) | ((uint64_t)local_50 < v36)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v37 >> 9)) = 1;
                    v34 = *(uint64_u *)local_50;
                }
            }
            if (v34 != 0) {
                v38 = sub_145171ec0(v34);
                sub_1457e3fe0(v34 + 8);
                sub_145171ef0((uint32_t)v38);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v39 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 136);
            sub_140004b40(v39);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v40 = *(ptr_u *)local_70;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v40 = *(ptr_u *)local_70;
            }
            sub_140c18c80(v40 + 5512, *(uint64_u *)local_68, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)local_58 << 3)) + 129) & 1);
            sub_144d9dab0(v39);
            if (v24 == v23) {
                v41 = v23;
                goto continue_b40;
            }
            v41 = v24 + 1;
            for (;;) {
                if (v41 >= v23) {
                    if (v41 == v23) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v41 & 0xf) + ((uint64_t)(v41 >> 4) * 144 + local_60)))) goto continue_b40;
                v41 = v41 + 1;
            }
            v41 = v23;
        continue_b40:
            v30 = (uint64_t)(v41 >> 4) * 144 + ((uint64_t)(v41 & 0xf) << 3) + 16;
            v24 = v41;
        } while (v30 != *(uint64_u *)&local_50[8]);
    }
    if (v4 == v3) {
        sub_1422402f0(v3);
        return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
            v3 = v4;
            sub_1422402f0(v3);
            return;
        }
        v42 = v4 + 1;
        v4 = v42;
    } while (v3 != v4);
    sub_1422402f0(v3);
    return;
}

void sub_1422402f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v22, v24, v25;
    void *v2, *v7, *v12, *v20, *v21, *v27, *v28, *v31, *v32;
    uint64_t v5, v6, v13, v18, v19, v26, v29, v30, v33;
    uint128_t v8, v23;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_147453c00;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_147453bf8;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b12;
                }
                v12 = v12 + 24;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            v22 = *(uint32_u *)v12;
            *(uint32_u *)(v21 + 16) = v22;
            sub_1422404e0(v21 + 24, v12 + 8, v22);
            v2 = *(ptr_u *)&g_147453c00;
            v7 = v2 + v6;
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v18 = v10;
            v13 = v4;
        }
        v25 = v18 - 1;
        if (v25 != (uint32_t)v13) {
            v26 = (uint32_t)v13;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 24;
            v28 = v7 + v26 * 24;
            *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
            sub_1422404e0(v28 + 24, v27 + 24, v7);
            v2 = *(ptr_u *)&g_147453c00;
            v3 = v5;
            v4 = v25;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_147453bf8 - 1);
    }
    v29 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v30 = v4;
    *(uint8_t *)(v30 + v29) = 128;
    v31 = (void *)(v29 + v30 * 24);
    sub_14087d240(v31 + 24);
    v32 = v31 + 32;
    v33 = *(uint64_u *)v32;
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    *(uint64_u *)v32 = 0;
    *(uint32_u *)&g_147453bfc = *(uint32_u *)&g_147453bfc - 1;
    return;
}

struct s_1422404e0_0 *sub_1422404e0(struct s_1422404e0_0 *a1, struct s_1422404e0_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v4, v11, v17, v23, v25, v29;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v16, v20, v22, v26, v30;
    void *v15, *v18, *v19, *v21, *v24, *v27;
    uint128_t v28;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_14087d240(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, (v12 << 4) + (v12 << 7));
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        do {
            *(uint64_u *)(v15 + v16) = 0x8080808080808080;
            *(uint64_u *)(v15 + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 144;
        } while ((v12 << 4) + (v12 << 7) != v16);
        v17 = a2->f0x0_32;
        if (v17 != 0) {
            v18 = (void *)a2->f0x8_64;
            v19 = v18;
            do {
                v20 = 0;
                do {
                    v21 = v19 + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b19;
                    v22 = (uint64_t)v19 + (v20 << 3) + 16;
                    v23 = *(uint32_u *)v22;
                    v24 = (void *)a1->f0x8_64;
                    v25 = a1->f0x0_32 - 1;
                    v26 = (v23 >> 7) & v25;
                    for (;;) {
                        v27 = v24 + v26 * 144;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v29 != 0) break;
                        v26 = ((uint32_t)v26 + 1) & v25;
                    }
                    v30 = ctz32(v29);
                    *(uint8_t *)(v27 + v30) = (uint8_t)v23 & 0x7f;
                    *(uint64_u *)(v27 + (v30 << 3) + 16) = *(uint64_u *)v22;
                    *(uint8_t *)v21 = 128;
                continue_b19:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v19 = v19 + 144;
            } while ((uint64_t)v19 != (uint64_t)v17 * 144 + (uint64_t)v18);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = (void *)a2 + 4;
    }
    a2->f0x0_32 = 0;
    return a1;
}
