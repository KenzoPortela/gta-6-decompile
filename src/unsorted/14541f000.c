#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14541f000.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14162b2a0.h"
#include "unsorted/141e1cc40.h"
#include "unsorted/1441a8820.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14554bd30.h"
#include "unsorted/1455db8cc.h"

void sub_14541f000(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v23, v32;
    void *v3, *v6, *v7, *v10, *v14, *v29, *v30;
    uint32_t v8, v9, v12, v13, v16, v17, v18, v19, v20, v21, v22, v31;
    uint128_t v11, v15;
    struct s_14541f000_33 *v24;
    uint8_t v25, v27;
    struct s_14541f000_34 *v26;
    struct s_14541f000_35 *v28;
    uint8_t local_6c[12];
    uint64_t local_60;
    uint8_t local_58[17];

    if (a2 == NULL) {
        return;
    }
    v1 = a1;
    v2 = v1 * 88;
    v3 = (void *)(*(uint64_u *)&g_1499fed18 + v2);
    if ((*(uint8_t *)(v3 + 80) & 2) == 0) {
        return;
    }
    sub_1400fd6e0(v3);
    if (*(uint8_t *)a2 == 0) {
        sub_140522430(v3);
        return;
    }
    v4 = v1 << 4;
    *(uint64_u *)&local_6c[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    do {
        v5 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1499fed18 + v2 + 40))(a2);
        v6 = *(ptr_u *)&g_1499fed10;
        *(uint32_u *)local_6c = v5;
        v7 = v6 + v4;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) {
            v9 = v8 << 4;
        } else {
            v10 = *(ptr_u *)(v7 + 8);
            v11 = (uint8_t)v5 & 0x7f;
            v12 = (uint32_t)v5 >> 7;
            for (;;) {
                v13 = v12 & (v8 - 1);
                v14 = v10 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (v18 << 4)) != (uint32_t)v5) goto continue_14541f263;
                        v19 = v18 | (v13 << 4);
                        if (v19 == -1) {
                            v9 = v8 << 4;
                            goto L_b15;
                        }
                        v20 = v8 << 4;
                        if (v19 == v20) {
                            v9 = v19;
                            goto L_b15;
                        }
                        v9 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto L_b15;
                            v21 = v9 + 1;
                            if (v20 == v21) {
                                v9 = v20;
                                goto L_b15;
                            }
                            v9 = v21;
                        }
                    continue_14541f263:
                        v22 = (v17 - 1) & v17;
                        v17 = v22;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
            v9 = v8 << 4;
        }
    L_b15:
        if ((uint8_t)(v9 << 4) + (uint64_t)(v9 >> 4) * 272 != (uint64_t)(v8 & 0xfffffff) * 272) goto continue_14541f21a;
        if ((uint8_t)sub_144fd9e60(a2) == 0) {
            __trap("bp");
        }
        v23 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + v2 + 56);
        if (v23 == 0) {
            v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v25 = v24->f0x8_8;
            if (v25 == 0) {
                sub_1455db994();
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v27 = v26->f0x8_8;
            } else {
                v27 = v25;
            }
            v23 = *(uint64_u *)*(uint64_u *)&local_6c[4];
            if (v23 == 0) {
                v23 = *(uint64_u *)&g_14aad45b0;
                if (v27 == 0) {
                    sub_1455db994();
                    v28 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v27 = v28->f0x8_8;
                }
                *(uint64_u *)*(uint64_u *)&local_6c[4] = v23;
            }
            if (v27 == 0) {
                sub_1455db994();
                v23 = *(uint64_u *)*(uint64_u *)&local_6c[4];
            }
        }
        sub_144fd9dd0(&local_60, v23);
        v29 = (void *)(*(uint64_u *)&g_1499fed10 + v4);
        if (*(uint64_u *)&g_1499fed38 > (uint64_t)a2 || *(uint64_u *)&g_1499fed40 <= (uint64_t)a2) {
            v30 = (void *)sub_144fb5bf0(a2, 0xffffffff);
        } else {
            v30 = a2;
        }
        sub_14541f310(v29, local_58, local_6c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v31 = *(uint32_u *)&local_58[12];
            v32 = ((v31 & 0xf) << 4) + ((uint64_t)(v31 >> 4) * 272 + *(uint64_u *)local_58);
            *(uint32_u *)(v32 + 16) = *(uint32_u *)local_6c;
            *(ptr_u *)(v32 + 24) = v30;
        }
        sub_144fd9d80(local_60);
    continue_14541f21a:
        a2 = a2 + strlen(a2) + 1;
    } while (*(uint8_t *)a2 != 0);
    sub_140522430(v3);
    return;
}

void sub_14541f310(struct s_14541f310_0 *a1, struct s_14541f310_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26;
    void *v3, *v7, *v23;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    for (;;) {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(v7 + 16 + (v11 << 4)) == v2) {
                            v12 = v1 << 4;
                            v13 = v11 | (v6 << 4);
                            if (v13 == v12) {
                                v14 = v12;
                            } else {
                                v15 = v13;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                                        v14 = v15;
                                        goto L_b20;
                                    }
                                    v16 = v15 + 1;
                                    v15 = v16;
                                } while (v12 != v15);
                                v14 = v12;
                            }
                        L_b20:
                            a2->f0x8_32 = v12;
                            a2->f0xc_32 = v14;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v3;
                            return;
                        }
                        v17 = (v10 - 1) & v10;
                        if (v17 == 0) break;
                        v10 = v17;
                    }
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b22;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(v7 + v21) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v6 << 4) | v21;
            v23 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v23;
            a2->f0x8_32 = v24;
            a2->f0xc_32 = v25;
            a2->f0x10_8 = 1;
            break;
        }
        v20 = 0;
    continue_b22:
        sub_14554bd30(a1, v20 << 1);
    }
    return;
}
