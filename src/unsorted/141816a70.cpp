#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141816a70.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140323c90.h"
#include "unsorted/14038b000.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140982620.h"
#include "unsorted/140a20530.h"
#include "unsorted/140c3f380.h"
#include "unsorted/14100aec0.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/1411e2b60.h"
#include "unsorted/1414c0120.h"
#include "unsorted/141fccc20.h"
#include "unsorted/143755e20.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"
#include "unsorted/145ec4a30.h"

void sub_141816a70(struct class_14633e6b0 *a1)
{
    uint32_t v1, v12, v17, v21, v25;
    struct s_1403c9020_0 *v2, *v14;
    uint64_t v3, v10, v13, v18, v19, v22, v23, v26, v27;
    struct s_141816a70_32 *v4;
    uint16_t v5;
    struct s_141816a70_33 *v6, *v7;
    void *v8, *v9, *v15;
    int64_t v11;
    struct s_1411e2830_0 *v16;
    struct s_1411e2830_0 *v20;
    struct s_1411e2830_0 *v24;
    uint8_t local_1d4[12];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[136];
    uint8_t local_f0[8];
    uint8_t local_e8[144];

    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = (struct s_1403c9020_0 *)a1->f0x58_64;
        v3 = (uint64_t)v1 << 5;
        for (;;) {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v2)) + 16)));
            sub_1403c9020(v2);
            if (v3 == 32) break;
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 32));
            v3 = v3 - 32;
        }
    }
    a1->f0x54_32 = 0;
    v4 = (struct s_141816a70_32 *)a1->f0x40_64;
    v5 = v4->f0x70_16;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_141816a70_33 *)v4->f0x68_64;
    *(ptr_u *)&local_1d4[4] = ((char *)((void *)a1)) + 80;
    v7 = v6;
    do {
        if ((v7->f0x34_8 & 2) == 0) {
            *(uint64_u *)local_188 = 0x100000009;
            sub_1414c0120(((struct s_1414c0120_0 *)(local_180)), v7->f0x2c_32);
            sub_141816e70(local_1d4, v7->f0x28_32);
            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_1c8))->ctor_2(*(uint32_u *)local_1d4, ((uint64_t)(local_188)));
            v8 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_1c8[8])), ((void *)(__noarg)));
            if (v8 != NULL) {
                *(uint64_u *)local_f0 = 0x100000009;
                sub_141816da0(((struct s_140c3f7d0_33 *)(local_e8)), ((struct s_140c3fa10_1 *)(local_1c8)));
                ((struct class_1467165d0 *)((struct class_1467165d0 *)local_1b8))->ctor_2(0x8c069f79, ((uint64_t)(local_f0)));
                v9 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_1b8[8])), ((void *)(__noarg)));
                v10 = strlen(v8);
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_1a8)), v8, (uint32_t)v10);
                if (v9 == NULL) {
                    v11 = 0;
                } else {
                    v11 = (uint32_t)strlen(v9);
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_198)), v9, v11);
                v12 = a1->f0x54_32;
                if (v12 == a1->f0x50_32) {
                    sub_141fccc20(((struct s_1413b6810_0 *)(*(uint64_u *)&local_1d4[4])), (v12 > 1 ? v12 >> 1 : 1) + v12);
                    v13 = a1->f0x54_32;
                } else {
                    v13 = v12;
                }
                v14 = (struct s_1403c9020_0 *)a1->f0x58_64;
                a1->f0x54_32 = v13 + 1;
                if (v14 != NULL) {
                    v15 = ((char *)((void *)v14)) + ((uint64_t)(uint32_t)v13 << 5);
                    *(uint128_u *)v15 = local_1a8;
                    local_1a8 = 0;
                    *(uint128_u *)(((char *)(v15)) + 16) = local_198;
                    local_198 = 0;
                }
                sub_1403c9020(((struct s_140008d40_0 *)(&local_198)));
                sub_1403c9020(((struct s_140008d40_0 *)(&local_1a8)));
                *(ptr_u *)local_1b8 = (void *)&g_1467165d0;
                v16 = ((struct class_146501920 *)(*(ptr_u *)&local_1b8[8]));
                if (v16 != NULL) {
                    sub_1411e2830(v16);
                }
                v17 = *(uint32_u *)&local_f0[4];
                if (v17 != 0) {
                    v18 = (uint64_t)local_e8;
                    v19 = (uint64_t)v17 << 4;
                    do {
                        sub_1411e2b50(((struct s_140c3f7d0_33 *)(v18)));
                        v18 = v18 + 16;
                        v19 = v19 - 16;
                    } while (v19 != 0);
                }
                *(ptr_u *)local_1c8 = (void *)&g_1467165d0;
                v20 = ((struct class_146501920 *)(*(ptr_u *)&local_1c8[8]));
                if (v20 != NULL) {
                    sub_1411e2830(v20);
                }
                v21 = *(uint32_u *)&local_188[4];
                if (v21 == 0) goto continue_b20;
                v22 = (uint64_t)local_180;
                v23 = (uint64_t)v21 << 4;
                for (;;) {
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(v22)));
                    if (v23 == 16) goto continue_b20;
                    v22 = v22 + 16;
                    v23 = v23 - 16;
                }
            }
            *(ptr_u *)local_1c8 = (void *)&g_1467165d0;
            v24 = ((struct class_146501920 *)(*(ptr_u *)&local_1c8[8]));
            if (v24 != NULL) {
                sub_1411e2830(v24);
            }
            v25 = *(uint32_u *)&local_188[4];
            if (v25 != 0) {
                v26 = (uint64_t)local_180;
                v27 = (uint64_t)v25 << 4;
                do {
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(v26)));
                    v26 = v26 + 16;
                    v27 = v27 - 16;
                } while (v27 != 0);
            }
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_188)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_178)), 0, 0);
        sub_145ec4a30(((struct s_1413b6810_0 *)(*(uint64_u *)&local_1d4[4])), local_188);
        sub_1403c9020(((struct s_140008d40_0 *)(local_178)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_188)));
    continue_b20:
        v7 = ((struct s_141816a70_33 *)(((char *)((void *)v7)) + 128));
    } while ((uint64_t)v7 != ((uint32_t)v5 << 7) + (uint64_t)v6);
    return;
}

struct s_141816da0_0 *sub_141816da0(struct s_141816da0_0 *a1, struct s_141816e20_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    sub_141816e20(a1, a2);
    return a1;
}

struct class_1467165d0 *class_1467165d0::ctor_2(uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a2;
    this->vt = ((struct class_1467165d0_vtbl *)((void *)&g_1467165d0));
    this->f0x8_64 = 0;
    sub_143756d50(this, 0xffffffff00000000, v1, 0, 0, 0, a3);
    return this;
}

void sub_141816e20(struct s_141816e20_0 *a1, struct s_141816e20_1 *a2)
{
    struct s_141816e20_32 *v1;

    v1 = (struct s_141816e20_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0x559d2541)   != 0) {
            sub_140c3fa70(((struct class_146501920 *)(a2->f0x8_64)));
            sub_1411e2b60(a1);
            a1->f0x8_8 = 3;
            a1->f0x0_64 = (uint64_t)v1;
        }
    }
    return;
}

void sub_141816e70(void *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v7, *v10;
    uint128_t v3, v11;
    struct s_141816e70_32 *v5;
    uint32_t v6, v8, v9, v12, v13, v14, v15, v19, v23;
    uint64_t v16, v17, v21;
    struct s_141816e70_33 *v18, *v20;
    struct class_146600350 *v22;
    uint8_t local_138[258];

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        *(uint32_u *)a1 = a2;
        return;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = v2;
    do {
        v5 = ((struct s_140019090_34 *)(*(ptr_u *)v4));
        v6 = v5->f0x20_32;
        if (v6 == 0) goto L_141816f2e;
        v7 = (void *)v5->f0x28_64;
        v8 = a2 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = ((char *)(v7)) + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 5)) != a2) goto continue_141816f08;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto L_141816f2e;
                    v16 = *(uint64_u *)&g_14ab56e38;
                    *(uint16_u *)local_138 = 0;
                    *(uint8_t *)&local_138[2] = 1;
                    *(uint16_u *)&local_138[72] = 0;
                    v17 = ((v14 & 0xf) << 5) + ((uint64_t)v7 + (uint64_t)(v15 >> 4) * 528);
                    v18 = (struct s_141816e70_33 *)(v17 + 24);
                    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_138[112] = 0;
                    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_138, 0, ((void *)(v16)));
                    v19 = *(uint32_u *)(v17 + 36);
                    if (v19 == 0) {
                        *(uint32_u *)a1 = v18->f0x0_32;
                        return;
                    }
                    v20 = ((struct s_140323ec0_32 *)(*(ptr_u *)(v17 + 40)));
                    v21 = (uint64_t)v19 << 4;
                    for (;;) {
                        v22 = (struct class_146600350 *)v20->f0x8_64;
                        if (v22 == NULL) break;
                        if ((uint8_t)sub_14519fae0(v22, ((struct s_1400704c0_1 *)(local_138))) != 0) break;
                        if (v21 == 16) {
                            *(uint32_u *)a1 = v18->f0x0_32;
                            return;
                        }
                        v20 = ((struct s_140323ec0_32 *)(((char *)((void *)v20)) + 16));
                        v21 = v21 - 16;
                    }
                    v18 = v20;
                    *(uint32_u *)a1 = v18->f0x0_32;
                    return;
                continue_141816f08:
                    v23 = (v13 - 1) & v13;
                    v13 = v23;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_141816f2e:
        v4 = ((char *)(v4)) + 16;
    } while ((uint64_t)v4 != ((uint32_t)v1 << 4) + (uint64_t)v2);
    *(uint32_u *)a1 = a2;
    return;
}
