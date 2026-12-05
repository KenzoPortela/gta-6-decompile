#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a532b0.h"
#include "unsorted/140004850.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140344ca0.h"
#include "unsorted/1417aa7d0.h"
#include "unsorted/141a31e90.h"
#include "unsorted/141cf2c00.h"
#include "unsorted/141ddd7e0.h"
#include "unsorted/143153db0.h"
#include "unsorted/144895ea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145503b80.h"
#include "unsorted/145bdf1a0.h"

void sub_145a532b0(struct s_145a532b0_0 *a1, struct s_145a532b0_1 *a2)
{
    struct class_1463245e0 *v1, *v3;
    void *v2, *v4;
    struct s_145a532b0_32 *v5;
    struct s_145a532b0_33 *v6;
    uint64_t v7, v8;
    uint32_t v9;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 == NULL) {
        v2 = (void *)a1->f0x8_64;
        v3 = NULL;
        v4 = ((char *)((void *)a1)) + 8;
    } else {
        ((struct class_1463245e0 *)(v1))->ctor();
        v2 = (void *)a1->f0x8_64;
        v3 = v1;
        v4 = ((char *)((void *)a1)) + 8;
    }
    sub_141a320e0(((char *)(v2)) + 80, v3);
    sub_141cf2c00(v1->f0x24_32, ((void *)(v1->f0x28_64)));
    v5 = ((struct s_1401b6250_0 *)(*(ptr_u *)v4));
    v6 = (struct s_145a532b0_33 *)sub_144f93d60(v5->f0x74_32, ((void *)(v5->f0x78_64)), 12);
    if (v6 != NULL && v6->f0xc_8 == 0) {
        sub_145bdf1a0(a1, ((char *)((void *)v1)) + 24);
        v7 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 10)));
        *(uint64_u *)local_38 = v7;
        if (v7 != 0) {
            sub_141ddd900(a1->f0x48_64, local_38);
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149fd6498)));
    sub_144e523e0(&local_40, a2->f0x5c_32);
    v8 = local_40;
    do {
        v8 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
        local_40 = v8;
    } while (sub_144f1f810((uint32_t)v8) != 0);
    a1->f0x128_32 = v8;
    v1->f0x14_32 = v8;
    sub_145a53410(((struct s_1400155c0_1 *)(local_38)), ((char *)((void *)a1)) + 296);
    v9 = *(uint32_u *)&local_38[12];
    *(ptr_u *)(((v9 & 0xf) << 4) + ((uint64_t)(v9 >> 4) * 272 + *(uint64_u *)local_38) + 24) = a1;
    sub_1417aaa90(v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149fd6498)));
    return;
}

void sub_145a53410(struct s_145a53410_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_145a53460(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint64_u *)(v2 + 24) = 0;
    }
    return;
}

void sub_145a53460(struct s_145a53460_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149fd6488;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149fd6490;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 4)) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_149fd648c;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                *(uint32_u *)&g_149fd648c = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b18;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b18:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145a53640(v2 << 1);
    }
    return;
}

void sub_145a53640(uint32_t a1)
{
    void *v1, *v7, *v9, *v17;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v16, v19, v20;
    uint64_t v4, v5, v6, v8, v10;
    uint128_t v18;

    v1 = *(ptr_u *)&g_149fd6490;
    v2 = *(uint32_u *)&g_149fd6488;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149fd6490 = v5;
    *(uint32_u *)&g_149fd6488 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint32_u *)v10;
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & (v3 - 1);
                v17 = (void *)(v5 + (uint64_t)v16 * 272);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(((char *)(v17)) + v20) = (uint8_t)v14 & 0x7f;
            *(uint128_u *)(((char *)(v17)) + (v20 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
