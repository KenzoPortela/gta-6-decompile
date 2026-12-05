#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b26130.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004550.h"
#include "unsorted/140005030.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400fce80.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1402150f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140487bd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140c8a340.h"
#include "unsorted/140c8aa30.h"
#include "unsorted/140c8aab0.h"
#include "unsorted/1416a7740.h"
#include "unsorted/1416a7780.h"
#include "unsorted/1416a7860.h"
#include "unsorted/141ac6610.h"
#include "unsorted/141dab870.h"
#include "unsorted/142078b30.h"
#include "unsorted/142b93a00.h"
#include "unsorted/143b1ac50.h"
#include "unsorted/143b1ec60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145b2dec0.h"
#include "unsorted/145b97040.h"

void sub_143b26130(struct s_143b26130_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v4;
    uint64_t v2, v6, v7, v8, v9;
    void *v3, *v5, *v10;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_141dab870(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v2 + 1;
    a1->f0x8_16 = v4;
    v5 = ((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 3);
    *(uint32_u *)v5 = a3;
    *(uint32_u *)(((char *)(v5)) + 4) = a2;
    if (v4 < 2) {
        return;
    }
    v6 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) - 8);
    v7 = (uint64_t)v4 - 2;
    v8 = (uint64_t)v4 - 1;
    for (;;) {
        v9 = v7 >> 1;
        v10 = ((char *)(v3)) + (v9 << 3);
        if (*(uint32_u *)v10 <= (uint32_t)v6) break;
        *(uint64_u *)(((char *)(v3)) + (v8 << 3)) = *(uint64_u *)v10;
        if (v7 <= 1) {
            v8 = 0;
            break;
        }
        v7 = v9 - 1;
        v8 = v9;
    }
    *(uint64_u *)(((char *)(v3)) + (v8 << 3)) = v6;
    return;
}

int32_t sub_143b261c0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = ((char *)(a1)) + v1;
        if (*(uint32_u *)(((char *)(v3)) + 4) != a3) goto continue_b6;
        v4 = *(uint32_u *)v3;
        if (v2 == 0) {
            v2 = v4;
        } else {
            v2 = v2 >= v4 ? v4 : v2;
        }
    continue_b6:
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return v2;
}

void sub_143b26200(void *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((char *)(a1)) + v1;
        if (*(uint32_u *)(((char *)(v2)) + 4) == a3) {
            *(uint32_u *)v2 = a4;
        }
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}

void sub_143b26230(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_143b26250();
    sub_143b264c0(); return;
}

uint64_t sub_143b26250(void)
{
    uint32_t v1, v6, v10, v15, v17, v18, v19, v20;
    void *v2, *v7, *v11, *v13, *v16, *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v37, *v38;
    uint64_t v3, v8, v12, v22;
    struct s_143b26250_32 *v4;
    struct s_143b265a0_0 *v5;
    struct s_1450cb0e0_0 *v9;
    uint16_t v14;

    v1 = *(uint32_u *)&g_149df7a4c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df7a50;
        v3 = 0;
        do {
            v4 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            if (v4 == NULL) goto continue_b5;
            v5 = (struct s_143b265a0_0 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 44);
            if (v5 != NULL) {
                sub_143b265a0(v5);
            }
        continue_b5:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
        v6 = *(uint32_u *)&g_149df7a4c;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_149df7a50;
            v8 = (uint64_t)v6 << 3;
            do {
                v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
                if (v9 != NULL) {
                    sub_1450cb0e0(v9, v7);
                }
                *(uint64_u *)v7 = 0;
                v7 = ((char *)(v7)) + 8;
                v8 = v8 - 8;
            } while (v8 != 0);
        }
    }
    *(uint32_u *)&g_149df7a4c = 0;
    v10 = *(uint32_u *)&g_149df7a28;
    v11 = *(ptr_u *)&g_149df7a30;
    if (v10 == 0) {
        v12 = 0;
    } else {
        v13 = v11;
        v12 = 0;
        while (*(uint32_u *)v13 == 0) {
            v12 = v12 + 1;
            if (v10 == v12) goto L_b26;
            v13 = ((char *)(v13)) + 12;
        }
    }
    if ((uint32_t)v12 != v10) {
        for (;;) {
            v14 = *(uint16_u *)(((char *)(v11)) + (uint64_t)(uint32_t)v12 * 12 + 4);
            v15 = 1000;
            for (;;) {
                if (*(uint32_u *)&g_149df79f4 <= v14) break;
                v16 = (void *)(*(uint64_u *)&g_149df79f8 + (uint64_t)v14 * 12);
                v14 = *(uint16_u *)(((char *)(v16)) + 8);
                sub_1416a7860(v16, 0);
                if (v15 == 1) break;
                v15 = v15 - 1;
            }
            for (;;) {
                v17 = (uint32_t)v12 + 1;
                if (v17 >= v10) {
                    if (v17 == v10) {
                        v11 = *(ptr_u *)&g_149df7a30;
                        goto L_b26;
                    }
                    v12 = v17;
                } else {
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v17 * 12) != 0) break;
                    v12 = v17;
                }
            }
            v12 = v17;
        }
    }
L_b26:
    v18 = *(uint32_u *)&g_149df7a2c;
    for (;;) {
        if (v18 == 0) break;
        if (*(uint32_u *)v11 != 0) {
            v19 = v18 - 1;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)&g_149df7a2c = v19;
            v18 = v19;
        }
        v11 = ((char *)(v11)) + 12;
    }
    *(uint16_u *)&g_149df7a90 = 0;
    *(uint16_u *)&g_149df7a80 = 0;
    v20 = *(uint32_u *)&g_149df7a98;
    if (v20 == 0) {
        v21 = NULL;
        *(uint32_u *)&g_149df7a9c = 0;
        return (uint64_t)v21;
    }
    v21 = *(ptr_u *)&g_149df7aa0;
    v22 = 0;
    do {
        v23 = ((char *)(v21)) + v22;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v23)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v23)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v23)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = ((char *)(v23)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = ((char *)(v23)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = ((char *)(v23)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = ((char *)(v23)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = ((char *)(v23)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = ((char *)(v23)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = ((char *)(v23)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = ((char *)(v23)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v23)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v23)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v23)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v23)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v22 = v22 + 144;
    } while (((uint64_t)v20 << 4) + ((uint64_t)v20 << 7) != v22);
    *(uint32_u *)&g_149df7a9c = 0;
    return (uint64_t)v21;
}

void sub_143b264c0(void)
{
    struct s_143b264c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_143b264c0_33 *v4;
    void *v5;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff000001ea;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 490) {
            v4 = ((struct s_140061300_0 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v4->f0x94_32 != -1) {
        sub_145b2dec0(v4); return;
    }
    return;
}

void sub_143b265a0(struct s_143b265a0_0 *a1)
{
    sub_1416a7740(((void *)(a1->f0x8_64)), a1->f0x10_16);
    a1->f0x20_8 = 0;
    return;
}

void sub_143b265c0(uint32_t a1)
{
    if (a1 == 8) {
        sub_143b26250(); return;
    }
    return;
}

int32_t sub_143b265d0(void)
{
    uint32_t v1, v5, v9, v10, v11, v12, v13, v16, v18;
    uint64_t v2, v3, v4;
    void *v6, *v7, *v14, *v15, *v17, *v19;
    uint16_t v8;

    v1 = *(uint32_u *)&g_149df7a04;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_149df79f4;
    } else {
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = ((uint32_t)v4 & 0x7fff) % v1;
        v6 = *(ptr_u *)&g_149df7a08;
        v7 = ((char *)(v6)) + ((uint64_t)v5 << 1);
        v8 = *(uint16_u *)v7;
        v9 = v1 - 1;
        if (v9 == v5) {
            v10 = v5;
        } else {
            *(uint16_u *)v7 = *(uint16_u *)(((char *)(v6)) + ((uint64_t)v9 << 1));
            v10 = *(uint32_u *)&g_149df7a04 - 1;
        }
        *(uint32_u *)&g_149df7a04 = v10;
        v11 = *(uint32_u *)&g_149df79f4;
        if (v11 > v8) {
            return (uint32_t)v8;
        }
        v2 = v11;
    }
    v12 = *(uint32_u *)&g_149df79f0;
    if ((uint32_t)v2 >= v12) {
        v13 = v12 + 16;
        if (v13 > 0xfffe) {
            return ((uint64_t)v12 & 0xffffffffffff0000) | 0xffff;
        }
        if ((uint32_t)v2 == v12) {
            sub_145b97150(v13);
            v2 = *(uint32_u *)&g_149df79f4;
        }
        v14 = *(ptr_u *)&g_149df79f8;
        *(uint32_u *)&g_149df79f4 = v2 + 1;
        v15 = ((char *)(v14)) + (uint64_t)(uint32_t)v2 * 12;
        *(uint32_u *)v15 = 0;
        *(uint16_u *)(((char *)(v15)) + 4) = 0;
        *(uint32_u *)(((char *)(v15)) + 6) = 0xffff0001;
        *(uint16_u *)(((char *)(v15)) + 10) = 0xffff;
        v16 = *(uint32_u *)&g_149df79f4;
    } else {
        v17 = *(ptr_u *)&g_149df79f8;
        v18 = v2 + 1;
        *(uint32_u *)&g_149df79f4 = v18;
        if (v17 == NULL) {
            v16 = v18;
        } else {
            v19 = ((char *)(v17)) + (uint64_t)(uint32_t)v2 * 12;
            *(uint32_u *)v19 = 0;
            *(uint8_t *)(((char *)(v19)) + 4) = 0;
            *(uint32_u *)(((char *)(v19)) + 6) = 0xffff0001;
            *(uint16_u *)(((char *)(v19)) + 10) = 0xffff;
            v16 = v18;
        }
    }
    return v16 - 1;
}

void *sub_143b26700(uint32_t a1)
{
    uint32_t v1, v2, v5, v8;
    uint64_t v3, v4, v9;
    uint8_t v6, v7;
    void *v10;
    uint32_t local_24;
    uint8_t local_20[17];

    v1 = *(uint32_u *)&g_149df7a28;
    local_24 = a1;
    if (v1 != 0) {
        v2 = v1 - 1;
        v3 = *(uint64_u *)&g_149df7a30;
        v4 = v2 & a1;
        v5 = *(uint32_u *)(v3 + v4 * 12);
        v6 = v5 != 0;
        if (((v5 != a1) & v6) != 1) {
            v7 = v6;
        } else {
            do {
                v4 = ((uint32_t)((v3 + 12 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
                v8 = *(uint32_u *)(v3 + v4 * 12);
                v7 = v8 != 0;
            } while (v8 != 0 && v8 != a1);
        }
        if (v7 != 0) {
            return (void *)(v3 + ((v4 * 3) << 2) + 4);
        }
    }
    sub_140c8aab0(a1, 0, 0);
    sub_143b26960(((struct s_143b26960_0 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        *(uint64_u *)(*(uint64_u *)local_20 + (uint64_t)*(uint32_u *)&local_20[12] * 12 + 4) = 0xffff;
    }
    sub_143b26960(((struct s_143b26960_0 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 0) {
        v9 = *(uint32_u *)&local_20[12];
        v3 = *(uint64_u *)local_20;
    } else {
        v9 = *(uint32_u *)&local_20[12];
        v3 = *(uint64_u *)local_20;
        v10 = (void *)(v3 + v9 * 12);
        *(uint16_u *)(((char *)(v10)) + 4) = 0xffff;
        *(uint32_u *)(((char *)(v10)) + 8) = 0;
    }
    return (void *)(v3 + ((v9 * 3) << 2) + 4);
}

void sub_143b26810(void *a1, uint16_t a2)
{
    uint16_t v1;
    void *v2, *v3;

    v1 = *(uint16_u *)a1;
    v2 = *(ptr_u *)&g_149df79f8;
    if (((v2 == NULL) | (*(uint32_u *)&g_149df79f4 <= v1)) == 0) {
        *(uint16_u *)(((char *)(v2)) + (uint64_t)v1 * 12 + 10) = a2;
    }
    v3 = ((char *)(v2)) + (uint64_t)a2 * 12;
    *(uint16_u *)(((char *)(v3)) + 10) = 0xffff;
    *(uint16_u *)(((char *)(v3)) + 8) = v1;
    *(uint16_u *)a1 = a2;
    return;
}

void sub_143b26860(uint32_t a1)
{
    struct s_143b26860_32 *v1;
    struct class_1462b03e0 *v2;
    uint64_t v3;
    uint32_t local_d4;
    uint8_t local_d0[172];

    v1 = (struct s_143b26860_32 *)sub_143b1ec60(a1);
    if (v1->f0x8_8 == 1) {
        local_d4 = a1;
        sub_142b96360(((struct s_140003fc0_0 *)(&g_149df7a38)), ((struct s_1400155c0_1 *)(local_d0)), &local_d4);
    }
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    if (v2 != NULL) {
        v3 = v1->f0x0_64;
        ((struct class_146209880 *)((struct class_146209880 *)local_d0))->ctor();
        *(uint32_u *)&local_d0[160] = a1;
        *(uint64_u *)&local_d0[164] = v3;
        *(uint32_u *)&local_d0[16] = 366;
        *(ptr_u *)local_d0 = (void *)&g_14652a480;
        v2->vt->vf1(v2, local_d0, 0);
        class_146209880__dtor((struct class_146209880 *)local_d0);
    }
    return;
}

struct class_14652a8f0 *class_14652a8f0::vf1()
{
    struct class_14652a8f0 *v1;

    v1 = (struct class_14652a8f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14652a8f0_vtbl *)((void *)&g_14652a8f0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 366;
    }
    return v1;
}

void sub_143b26960(struct s_143b26960_0 *a1, void *a2)
{
    uint128_t xmm7;
    uint128_t v1, v22, v29;
    uint32_t v2, v5, v6, v9, v10, v11, v13, v14, v15, v16, v17, v18, v38, v40;
    struct s_143b26960_32 *v3, *v37;
    bool v4;
    uint64_t v7, v24, v27, v28, v31, v33, v34, v39, v41;
    void *v8, *v19;
    uint8_t v12;
    v256_t v20, v21, v23, v25, v26, v30, v32, v35, v36;
    struct s_143b26960_33 *v42;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = *(uint32_u *)&g_149df7a28;
        v3 = ((struct s_1402150f0_33 *)(*(ptr_u *)&g_149df7a30));
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint32_u *)a2;
            v6 = v2 - 1;
            v7 = v5 & v6;
            v8 = ((char *)((void *)v3)) + v7 * 12;
            v9 = *(uint32_u *)v8;
            if (v9 != v5) {
                v10 = v9;
                while (v10 != 0) {
                    v7 = ((uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 12) >> 2) * 0xaaaaaaab) & v6;
                    v8 = ((char *)((void *)v3)) + v7 * 12;
                    v11 = *(uint32_u *)v8;
                    if (v11 == v5) goto L_b40;
                    v10 = v11;
                }
                if (*(uint32_u *)&g_149df7a2c == v2 * 75 / 100) goto L_b8;
                *(uint32_u *)v8 = v5;
                *(uint32_u *)&g_149df7a2c = *(uint32_u *)&g_149df7a2c + 1;
                v12 = 1;
                v3 = ((struct s_1402150f0_33 *)(*(ptr_u *)&g_149df7a30));
                v13 = *(uint32_u *)&g_149df7a28;
                v14 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 2) * 0xaaaaaaab;
                if (v13 == v14) {
                    v15 = v14;
                    v7 = v14;
                    break;
                }
                v7 = v14;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v7 * 12) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v7 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v7 = v15;
                        goto break_b44;
                    }
                    v7 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v7) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v7 * 12) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v15 = v2;
            v12 = 0;
            v7 = v15;
            break;
        }
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (void *)sub_144d9c140(4, ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3));
        *(ptr_u *)&g_149df7a30 = v19;
        *(uint32_u *)&g_149df7a28 = v18;
        v20 = zext256_64((uint64_t)v18 - 1);
        v21 = v_shuffle64x4(v20, v20, 0, 0, 0, 0);
        v22 = trunc128_256(v21) ^ u128(0x8000000000000000, 0x8000000000000000);
        v23 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v24 = 0;
        do {
            v25 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
            v26 = or256(v25, v256(0x3, 0x2, 0x1, 0x0));
            v27 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v1);
            if (((uint8_t)v28 & 1) != 0) {
                *(uint32_u *)v19 = 0;
            }
            if (((uint8_t)(v28 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 12) = 0;
            }
            v29 = v_truncsats32to16x8(zext256_128(v22));
            v30 = concat256_128(v29, v_truncsats32to16x8(v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23)));
            v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v31 & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 24) = 0;
            }
            if (((uint8_t)(v31 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 36) = 0;
            }
            v32 = or256(v25, v256(0x7, 0x6, 0x5, 0x4));
            v33 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v32) ^ u128(0x8000000000000000, 0x8000000000000000), v22));
            v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v1);
            if (((uint8_t)(v34 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 48) = 0;
            }
            if (((uint8_t)(v34 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 60) = 0;
            }
            v35 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v23);
            v36 = concat256_128(v_truncsats32to16x8(v35), v29);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 72) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v35, v35, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v19)) + 84) = 0;
            }
            v24 = v24 + 8;
            v19 = ((char *)(v19)) + 96;
        } while ((((uint64_t)v18 + 7) & 0xfffffffffffffff8) != v24);
        if (!v4) {
            v37 = v3;
            do {
                v38 = v37->f0x0_32;
                if (v38 == 0) goto continue_b35;
                v39 = *(uint64_u *)&g_149df7a30;
                v40 = *(uint32_u *)&g_149df7a28 - 1;
                v41 = v40 & v38;
                v42 = (struct s_143b26960_33 *)(v39 + v41 * 12);
                if (v42->f0x0_32 != 0) {
                    do {
                        v41 = ((uint32_t)((v39 + 12 + v41 * 12 - v39) >> 2) * 0xaaaaaaab) & v40;
                        v42 = (struct s_143b26960_33 *)(v39 + v41 * 12);
                    } while (v42->f0x0_32 != 0);
                }
                v42->f0x0_32 = v38;
                v42->f0x4_64 = v37->f0x4_64;
                v37->f0x0_32 = 0;
            continue_b35:
                v37 = ((struct s_1402150f0_33 *)(((char *)((void *)v37)) + 12));
            } while ((uint64_t)v37 != (uint64_t)v3 + (uint64_t)v2 * 12);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_32 = v15;
    a1->f0xc_32 = v7;
    a1->f0x10_8 = v12;
    return;
}

void sub_143b26d60(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v13;
    void *v2, *v10, *v12;
    uint64_t v6, v9, v11, v14;
    struct s_143b26d60_32 *v7;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_149df7a98;
    v2 = *(ptr_u *)&g_149df7aa0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 16;
    if (v6 >= (uint64_t)(v1 & 0xfffffff) * 144 + 16) {
        return;
    }
    v7 = ((struct s_140005030_32 *)(((char *)(v2)) + v6));
    v8 = 0;
    v9 = 0;
    v10 = NULL;
    do {
        if (v7->f0x4_32 == (uint32_t)a1) {
            v11 = v8;
            local_4c = a1;
            local_48 = v11;
            if (v8 != (uint32_t)v9) {
                local_58 = (uint64_t)v10;
                v12 = v10;
            } else {
                v9 = (v8 > 1 ? v8 >> 1 : 1) + v8;
                v12 = (void *)sub_144d9c140(4, v9 << 2);
                local_58 = (uint64_t)v12;
                if (v8 != 0) {
                    memcpy(v12, v10, v11 << 2);
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
            }
            *(uint32_u *)(((char *)(v12)) + (v11 << 2)) = v7->f0x0_32;
            a1 = (uint32_t)a1;
            v8 = v8 + 1;
            v10 = v12;
        }
        if (v4 == v3) {
            v13 = v3;
            goto continue_b15;
        }
        v13 = v4 + 1;
        for (;;) {
            if (v13 >= v3) {
                if (v13 == v3) {
                    v13 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b15:
        v7 = ((struct s_140005030_32 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16));
        v4 = v13;
    } while ((uint64_t)v7 < *(uint64_u *)&g_149df7aa0 + (uint64_t)(*(uint32_u *)&g_149df7a98 & 0xfffffff) * 144 + 16);
    if (v8 != 0) {
        v14 = 0;
        for (;;) {
            sub_141ac6620(*(uint32_u *)(((char *)(v10)) + v14));
            v14 = v14 + 4;
            if ((uint64_t)v8 << 2 == v14) break;
        }
    }
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

uint64_t sub_143b26f80(uint32_t a1)
{
    return ((uint64_t)(sub_1416a78f0(a1)));
}

void sub_143b26f90(uint32_t a1, struct s_143b26f90_1 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_143b1ec60(a1)));
    a2->f0x0_32 = a1;
    a2->f0x4_64 = *(uint64_u *)v1;
    return;
}

void sub_143b26fb0(struct s_143b26fb0_0 *a1)
{
    uint32_t v1, v3, v5, v9, v13, v14, v15, v16, v17, v20, v21, v24, v25;
    void *v2, *v6, *v8, *v10, *v19, *v23;
    uint64_t v4, v7, v18, v22;
    uint16_t v11;
    struct s_143b26fb0_32 *v12;
    uint32_t local_44;

    v1 = *(uint32_u *)&g_149df7a2c;
    if (a1->f0x0_32 < v1) {
        v2 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3));
        v3 = a1->f0x4_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(a1->f0x8_64)), ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3));
        }
        v4 = a1->f0x8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        a1->f0x8_64 = (uint64_t)v2;
        a1->f0x0_32 = v1;
    }
    v5 = *(uint32_u *)&g_149df7a28;
    v6 = *(ptr_u *)&g_149df7a30;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v8 = v6;
        v7 = 0;
        while (*(uint32_u *)v8 == 0) {
            v7 = v7 + 1;
            if (v5 == v7) {
                return;
            }
            v8 = ((char *)(v8)) + 12;
        }
    }
    if ((uint32_t)v7 == v5) {
        return;
    }
    v9 = *(uint32_u *)(((char *)(v6)) + (uint64_t)(uint32_t)v7 * 12);
    for (;;) {
        v10 = ((char *)(v6)) + (uint64_t)(uint32_t)v7 * 12;
        if (*(uint32_u *)(((char *)(v10)) + 8) == 0) {
            v11 = *(uint16_u *)(((char *)(v10)) + 4);
            v12 = (struct s_143b26fb0_32 *)sub_143b26f80(v9);
            if (v12 != NULL) {
                if (v12->f0x4_8 != 1) {
                    v13 = ((uint32_t)v12->f0x6_16 << 16) | v11;
                    v14 = (uint32_t)sub_143b261c0(((void *)(*(uint64_u *)&g_149df7a88)), *(uint16_u *)&g_149df7a90, v13);
                    v15 = (uint32_t)sub_143b261c0(((void *)(*(uint64_u *)&g_149df7a78)), *(uint16_u *)&g_149df7a80, v13);
                    v16 = v15 == 0 ? v15 : v15 - *(uint32_u *)&g_14abbef40;
                    v17 = a1->f0x4_32;
                    if (v17 != a1->f0x0_32) {
                        v18 = v17;
                        v19 = (void *)a1->f0x8_64;
                    } else {
                        local_44 = v14;
                        v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                        v19 = (void *)sub_144d9c140(4, ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
                        v21 = a1->f0x4_32;
                        if (v21 != 0) {
                            memcpy(v19, ((void *)(a1->f0x8_64)), ((uint64_t)v21 << 2) + ((uint64_t)v21 << 3));
                        }
                        v22 = a1->f0x8_64;
                        if (v22 != 0) {
                            sub_144d9c130(v22);
                        }
                        a1->f0x8_64 = (uint64_t)v19;
                        a1->f0x0_32 = v20;
                        v18 = a1->f0x4_32;
                    }
                    a1->f0x4_32 = v18 + 1;
                    v23 = ((char *)(v19)) + (uint64_t)(uint32_t)v18 * 12;
                    *(uint32_u *)v23 = v9;
                    *(uint32_u *)(((char *)(v23)) + 4) = v14;
                    *(uint32_u *)(((char *)(v23)) + 8) = v16;
                }
            }
        }
        for (;;) {
            v24 = (uint32_t)v7 + 1;
            if (v24 >= v5) {
                if (v5 == v24) {
                    return;
                }
                v7 = v24;
            } else {
                v25 = *(uint32_u *)(((char *)(v6)) + (uint64_t)v24 * 12);
                if (v25 != 0) break;
                v7 = v24;
            }
        }
        v7 = v24;
        v9 = v25;
    }
}

void sub_143b27190(struct s_143b27190_0 *a1, uint8_t a2)
{
    uint32_t v1, v6, v8, v12, v13, v16, v17, v18, v22;
    void *v2, *v4, *v5, *v9, *v14, *v15;
    uint64_t v3, v10, v19;
    struct s_143b27190_33 *v7;
    uint16_t v11, v21;
    struct s_143b27190_32 *v20;

    if (a2 != 0) {
        v1 = *(uint32_u *)&g_149df7a28;
        v2 = *(ptr_u *)&g_149df7a30;
        if (v1 == 0) {
            v3 = 0;
        } else {
            v4 = v2;
            v3 = 0;
            while (*(uint32_u *)v4 == 0) {
                v3 = v3 + 1;
                if (v1 == v3) goto L_b7;
                v4 = ((char *)(v4)) + 12;
            }
        }
        if ((uint32_t)v3 != v1) {
            for (;;) {
                v5 = ((char *)(v2)) + (uint64_t)(uint32_t)v3 * 12;
                if (*(uint32_u *)(((char *)(v5)) + 8) == 0) {
                    v6 = *(uint32_u *)v5;
                    v7 = (struct s_143b27190_33 *)sub_1416a78f0(v6);
                    if (v7 != NULL) {
                        if (v7->f0x4_8 != 1) {
                            v8 = a1->f0x4_32;
                            if (v8 != 0) {
                                v9 = (void *)a1->f0x8_64;
                                v10 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v9)) + v10) == v6) goto L_b24;
                                    v10 = v10 + 12;
                                } while (((uint64_t)v8 << 2) + ((uint64_t)v8 << 3) != v10);
                            }
                            v11 = (uint16_t)sub_1416a78d0(v7);
                            if (*(uint32_u *)&g_149df79f4 > v11) {
                                sub_1416a7780(((uint32_t)v7->f0x6_16 << 16) | v11);
                            }
                        }
                    }
                }
                for (;;) {
                L_b24:
                    v12 = (uint32_t)v3 + 1;
                    if (v12 >= v1) {
                        if (v12 == v1) goto L_b7;
                        v3 = v12;
                    } else {
                        if (*(uint32_u *)(((char *)(v2)) + (uint64_t)v12 * 12) != 0) break;
                        v3 = v12;
                    }
                }
                v3 = v12;
            }
        }
    }
L_b7:
    v13 = a1->f0x4_32;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)a1->f0x8_64;
    v15 = v14;
    do {
        v16 = *(uint32_u *)v15;
        v17 = *(uint32_u *)(((char *)(v15)) + 4);
        v18 = *(uint32_u *)(((char *)(v15)) + 8);
        if (((uint8_t)sub_1400fce80(v16) & a2) == 0) {
            v19 = sub_140c8aa30(v16, 0);
            if (v17 != 0) {
                sub_143b26130(((struct s_140c8a470_0 *)(&g_149df7a88)), (uint32_t)v19, v17);
            }
            if (v18 != 0) {
                sub_143b26130(((struct s_140c8a470_0 *)(&g_149df7a78)), (uint32_t)v19, v18 + *(uint32_u *)&g_14abbef40);
            }
        } else {
            if ((v17 | v18) == 0) goto continue_b21;
            v20 = (struct s_143b27190_32 *)sub_1416a78f0(v16);
            if (v20 == NULL) goto continue_b21;
            v21 = (uint16_t)sub_1416a78d0(v20);
            if (*(uint32_u *)&g_149df79f4 <= v21) goto continue_b21;
            v22 = ((uint32_t)v20->f0x6_16 << 16) | v21;
            if (v17 != 0) {
                sub_143b26200(((void *)(*(uint64_u *)&g_149df7a88)), *(uint16_u *)&g_149df7a90, v22, v17);
            }
            if (v18 != 0) {
                sub_143b26200(((void *)(*(uint64_u *)&g_149df7a78)), *(uint16_u *)&g_149df7a80, v22, v18 + *(uint32_u *)&g_14abbef40);
            }
        }
    continue_b21:
        v15 = ((char *)(v15)) + 12;
    } while ((uint64_t)v15 != (uint64_t)v14 + (uint64_t)v13 * 12);
    return;
}
