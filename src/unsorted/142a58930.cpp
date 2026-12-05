#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a58930.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006170.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003b530.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140073030.h"
#include "unsorted/14007a980.h"
#include "unsorted/140080df0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140118560.h"
#include "unsorted/14011a030.h"
#include "unsorted/14011a080.h"
#include "unsorted/14011a0f0.h"
#include "unsorted/14011a6c0.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/140164480.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1401d6340.h"
#include "unsorted/1401f4640.h"
#include "unsorted/140229980.h"
#include "unsorted/1402af090.h"
#include "unsorted/1402af310.h"
#include "unsorted/140324f20.h"
#include "unsorted/140427a00.h"
#include "unsorted/140427c60.h"
#include "unsorted/140427cb0.h"
#include "unsorted/140435530.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140440660.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14052faa0.h"
#include "unsorted/1406741c0.h"
#include "unsorted/1406748f0.h"
#include "unsorted/1406b9a20.h"
#include "unsorted/1406e9390.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140936a60.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/140a1b0d0.h"
#include "unsorted/140b44c90.h"
#include "unsorted/140c753c0.h"
#include "unsorted/141077750.h"
#include "unsorted/141077b30.h"
#include "unsorted/141093220.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1412d6dd0.h"
#include "unsorted/1413d46b0.h"
#include "unsorted/1415609c0.h"
#include "unsorted/14168bd30.h"
#include "unsorted/1416c3540.h"
#include "unsorted/141b17990.h"
#include "unsorted/141b78840.h"
#include "unsorted/141e197f0.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/142261740.h"
#include "unsorted/1422a69d0.h"
#include "unsorted/1422b4780.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/14236d6e0.h"
#include "unsorted/1423d3fb0.h"
#include "unsorted/142493550.h"
#include "unsorted/142a4d930.h"
#include "unsorted/142a571d0.h"
#include "unsorted/142a5dca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144e77710.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144f16940.h"
#include "unsorted/144faf600.h"
#include "unsorted/144fc81d0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/145266ef0.h"
#include "unsorted/145272ec0.h"
#include "unsorted/1452f3130.h"
#include "unsorted/14535c920.h"
#include "unsorted/1453c6320.h"
#include "unsorted/145647140.h"
#include "unsorted/1456f3170.h"
#include "unsorted/14573bac0.h"
#include "unsorted/14586f4b0.h"

int32_t sub_142a58930(struct s_142a58930_0 *a1, int32_t a2)
{
    uint32_t v1;

    if (a2 > -556794297) {
        if (a2 == -556794296) {
            v1 = a1->f0x1024_32;
        } else {
            if (a2 == 227584209) {
                return a1->f0x101c_32;
            }
            v1 = 0;
        }
    } else {
        if (a2 == -1191593232) {
            return a1->f0x1018_32;
        }
        if (a2 == -1066529936) {
            return a1->f0x1020_32;
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_142a58980(void *a1, int32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 8;
    return (*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v1 >> 5) << 2) + 2872) >> (v1 & 0x1f)) & 1;
}

int8_t sub_142a589a0(uint64_t a1, uint8_t a2, int32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (a2 != 2) {
        v1 = 2040;
    } else {
        v1 = 1624;
    }
    v2 = a3 >> 8;
    return (*(uint32_u *)(a1 + v1 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1;
}

uint64_t sub_142a589d0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_1407abda0(a1, a2)));
}

void *sub_142a589e0(void *a1, uint32_t a2)
{
    struct s_142a589e0_32 *v1;
    void *v2;
    struct s_142a589e0_33 *v3;

    v1 = (struct s_142a589e0_32 *)sub_142a589d0(a1, a2);
    if ((uint8_t)sub_140006170(v1->f0x14_32) == 0 || v1->f0x8_32 != 0) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140014250_35 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v1->f0x20_32)));
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = *(ptr_u *)v3->f0x30_64;
        }
    }
    return v2;
}

void sub_142a58a30(struct s_142a58a30_0 *a1)
{
    uint64_t v1, v2;

    sub_142a58a80(a1);
    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_142a58a80(struct s_142a58a80_0 *a1)
{
    uint64_t v1;

    if (a1->f0x8_16 != 0) {
        v1 = 0;
        do {
            sub_142a58ad0(((struct s_140073030_34 *)(*(uint64_u *)(a1->f0x0_64 + (v1 << 3)))), *(uint32_u *)a1->f0x20_64);
            v1 = v1 + 1;
        } while (v1 < a1->f0x8_16);
    }
    a1->f0x8_16 = 0;
    a1->f0x20_64 = 0;
    return;
}

void sub_142a58ad0(struct s_142a58ad0_0 *a1, uint32_t a2)
{
    uint16_t v1, v8;
    void *v2, *v3;
    uint64_t v4, v5, v6, v9;
    int32_t v7, v10;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2;
    v4 = 0;
    v5 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a2) {
        if (v5 == 4) {
            return;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 + 1;
        v5 = v5 - 4;
    }
    v6 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v6 >> 2) != 0) {
        v7 = (uint32_t)v1 - 1;
        if (v7 <= (int32_t)(((uint32_t)v6 >> 2) & 0xffff)) {
            v8 = v7;
        } else {
            do {
                v9 = a1->f0x10_64 + (v4 << 2);
                *(uint32_u *)v9 = *(uint32_u *)(v9 + 4);
                v4 = v4 + 1;
                v10 = (uint32_t)a1->f0x18_16 - 1;
            } while (v10 > (int32_t)v4);
            v8 = v10;
        }
        a1->f0x18_16 = v8;
        return;
    }
    return;
}

int8_t sub_142a58b40(void *a1, uint16_t a2)
{
    uint64_t v1;
    struct s_142a58b40_32 *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(((char *)(a1)) + v1)));
        if (v2 != NULL && v2->f0x28_32 == 7) break;
        v1 = v1 + 16;
        if ((uint32_t)a2 << 4 == v1) {
            return 0;
        }
    }
    return 1;
}

uint64_t sub_142a58b70(struct s_142a58b70_0 *a1)
{
    uint64_t v1, v2, v3;
    uint64_t local_18;

    v1 = sub_142a58bf0(a1);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        sub_144fc9930(&local_18, 0);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1 = ((uint64_t)(sub_144fd9d80(local_18)));
    }
    if (a1->f0xa_16 != 0) {
        v3 = a1->f0x0_64;
        sub_144fc9930(&local_18, 0);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v1 = ((uint64_t)(sub_144fd9d80(local_18)));
    }
    return v1;
}

uint64_t sub_142a58bf0(struct s_142a58bf0_0 *a1)
{
    void *v1, *v4;
    uint16_t v2;
    uint64_t v3, v5;
    uint64_t local_28;

    a1->f0x20_64 = 0;
    a1->f0x18_16 = 0;
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint32_t)v2 << 3 != v3);
        v1 = (void *)a1->f0x0_64;
    }
    sub_144fc9930(&local_28, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    v5 = ((uint64_t)(sub_144fd9d80(local_28)));
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return v5;
}

struct class_146315cb0 *class_146315cb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_20;

    this->vt = ((struct class_146315cb0_vtbl *)((void *)&g_146315cb0));
    if (this->f0x42_16 != 0) {
        v1 = this->f0x38_64;
        sub_144fc9930(&local_20, 0);
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        sub_144fd9d80(local_20);
    }
    this->vt = ((struct class_146315cb0_vtbl *)((void *)&g_146315c50));
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 16)));
    v2 = this->f0x18_64;
    sub_144fc9930(&local_20, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_20);
    this->f0x18_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 12);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146315cb0::vf1(uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26;
    uint64_t v10;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a2 % *(uint32_u *)&g_14a92e798) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14a92e780;
        v4 = v1;
        for (;;) {
            v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
            if (*(uint64_u *)v5 == a2) break;
            v6 = *(uint32_u *)(((char *)(v5)) + 12);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    this->f0x20_32 = v2;
    v8 = this->f0x10_32;
    if (v8 == 0) {
        this->f0x14_32 = 0;
        return (~v2 & 0x3fffff) != 0;
    }
    v9 = (void *)this->f0x18_64;
    v10 = 0;
    do {
        v11 = ((char *)(v9)) + v10;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v11)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v11)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v11)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v11)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v11)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v11)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v11)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v11)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v11)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v11)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v11)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v11)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v11)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v11)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v11)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v10 = v10 + 80;
    } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
    v2 = this->f0x20_32;
    this->f0x14_32 = 0;
    return (~v2 & 0x3fffff) != 0;
}

int32_t sub_142a58eb0(struct s_142a58eb0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v17, v18, v19, v24, v25, v27, v28, v33;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v13, v14, v15, v16, v22, v23, v26, v31, v32, v34, v35, v37;
    void *v4, *v8, *v20, *v29, *v36;
    uint128_t v5, v9, v21, v30;
    uint32_t local_5c;
    uint8_t local_58[17];

    local_5c = a3;
    if (a2 != 0) {
        if ((~a1->f0x20_32 & 0x3fffff) != 0) {
            v1 = sub_140006170(a1->f0x14_32);
            sub_142a593f0(((struct s_141e197f0_0 *)(((char *)((void *)a1)) + 16)), ((uint64_t)(local_58)), ((uint64_t)(&local_5c)));
            if (*(uint8_t *)&local_58[16] == 1) {
                v2 = *(uint32_u *)&local_58[12];
                *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v2 & 0xf) << 2) + 16) = a3;
            }
            if ((uint8_t)v1 == 0) {
                sub_1451d0a60(local_58, a1->f0x20_32, *(uint32_u *)&g_14a92e70c);
                sub_144fefc40(((char *)((void *)a1)) + 12, *(uint32_u *)local_58, (__clobbered_r8 & 0xffffffffffff0000) | 44);
                a1->f0x30_64 = 0;
            }
            return ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1);
        }
    }
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x18_64;
        v5 = (uint8_t)a3 & 0x7f;
        v6 = a3 >> 7;
        for (;;) {
            v7 = v6 & (v3 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 80;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 2) + 16) != a3) goto continue_142a58f34;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b31;
                    v14 = v13 >> 4;
                    v15 = v14;
                    v16 = v12 & 0xf;
                    v17 = v3;
                    for (;;) {
                        v18 = v14;
                        v19 = v18 * 80;
                        v20 = ((char *)(v4)) + v19;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v14 != v15) {
                            if (v23 == 0) break;
                            v24 = 0;
                            for (;;) {
                                v25 = (uint64_t)v20 + (v24 << 2) + 16;
                                v26 = (*(uint32_u *)v25 >> 7) & (uint32_t)(v17 + 0x1ffffff);
                                if ((v15 < v26 ? (uint32_t)v17 : 0) + (v15 - v26) <= (v14 < v26 ? (uint32_t)v17 : 0) + (v14 - v26)) break;
                                v24 = v24 + 1;
                                if (v23 == v24) {
                                    v27 = v23;
                                    goto L_b28;
                                }
                            }
                            v28 = v16;
                            v29 = ((char *)(v4)) + (uint64_t)v15 * 80;
                            *(uint8_t *)(((char *)(v29)) + v28) = *(uint8_t *)(((char *)(v20)) + v24);
                            *(uint32_u *)(((char *)(v29)) + (v28 << 2) + 16) = *(uint32_u *)v25;
                            v4 = (void *)a1->f0x18_64;
                            v20 = ((char *)(v4)) + v19;
                            v30 = *(uint128_t *)v20;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v27 = v31 == 0 ? 16 : ctz32(v31);
                        } else {
                            v27 = v23;
                            v24 = v16;
                        }
                        v32 = v27 - 1;
                        if (v32 != (uint32_t)v24) {
                            v33 = (uint32_t)v24;
                            *(uint8_t *)(((char *)(v20)) + v33) = *(uint8_t *)(((char *)(v20)) + v32);
                            *(uint32_u *)(((char *)(v20)) + (v33 << 2) + 16) = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v32 << 2) + 16);
                            v4 = (void *)a1->f0x18_64;
                            v15 = v18;
                            v16 = v32;
                        } else {
                            v15 = v18;
                            v16 = v24;
                        }
                    L_b28:
                        if ((uint32_t)v27 != 16) break;
                        v34 = a1->f0x10_32;
                        v14 = (v14 + 1) & (v34 - 1);
                        v17 = v34;
                    }
                    *(uint8_t *)(((char *)(v4)) + (uint64_t)v15 * 80 + v16) = 128;
                    a1->f0x14_32 = a1->f0x14_32 - 1;
                    goto break_b31;
                continue_142a58f34:
                    v35 = (v11 - 1) & v11;
                    v11 = v35;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b31:
    if ((uint8_t)sub_140006170(a1->f0x14_32) != 0) {
        return 0;
    }
    v36 = ((char *)((void *)a1)) + 12;
    sub_144f16940(v36, local_58);
    if ((~*(uint32_u *)local_58 & 0xfffffff) == 0) {
        return 0;
    }
    if (a1->f0x2c_8 == 1) {
        v37 = a1->f0x20_32;
        if ((~v37 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14a92e708, v37);
        }
    }
    a1->f0x2c_8 = 0;
    sub_144fefc30(v36);
    return 0;
}

int8_t class_146315cb0::vf3()
{
    void *v1, *v7, *v20, *v22;
    uint64_t v2, v4, v13, v21, v24, v25, v28;
    uint32_t v3, v23, v26, v27;
    struct s_142a59190_32 *v5;
    uint16_t v6, v8;
    uint128_t v9, v12, v14, v15, v18;
    v256_t v10, v11, v16, v17, v19;
    bool v29;
    int32_t v30, v31;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;

    v1 = ((char *)((void *)this)) + 12;
    sub_144f16940(v1, &local_70);
    if ((~local_70 & 0xfffffff) == 0) {
        return 0;
    }
    if (this->f0x2c_8 != 0) {
        return 0;
    }
    v2 = sub_144e7ac10(v1);
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    sub_144f16940(v1, &local_6c);
    v3 = local_6c;
    if ((~v3 & 0xfffffff) == 0) {
        v4 = 0x3fffff;
    } else {
        sub_1453c6320(&local_74, v3);
        v4 = local_74;
    }
    v5 = ((struct s_14011ab90_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v4)));
    this->f0x30_64 = (uint64_t)v5;
    v6 = this->f0x40_16;
    if (v6 == 0) {
        this->f0x2c_8 = 1;
        return 0;
    }
    v7 = (void *)this->f0x38_64;
    v8 = v5->f0x28_16;
    if (v8 == 0) {
        v9 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v10 = zext256_64((uint64_t)v6 - 1);
        v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
        v12 = u128(0x1, 0x0);
        v13 = 0;
        v14 = u128(0x3, 0x2);
        for (;;) {
            v15 = v_sgt64x2(v12 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v15 & 1) != 0) {
                *(uint64_u *)(((char *)(v7)) + v13 + 48) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v9) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v7)) + v13 + 112) = 0;
            }
            v16 = concat256_128(v14, v12);
            v17 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v18 = extract64_256(v17, 128);
            if (((uint8_t)((v_shuffle64x2(v18, v18, 0, 0) ^ v9) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v7)) + v13 + 176) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v17, 128), extract128_256(v17, 128), 2, 2, 2, 2) ^ v9) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v7)) + v13 + 240) = 0;
            }
            v19 = v_add64x4(v16, v256(0x4, 0x4, 0x4, 0x4));
            v13 = v13 + 256;
            if ((uint32_t)((uint64_t)v6 + 3) >> 2 << 8 == v13) {
                this->f0x2c_8 = 1;
                return 0;
            }
            v12 = trunc128_256(v19);
            v14 = extract128_256(v19, 128);
        }
    }
    v20 = (void *)v5->f0x20_64;
    v21 = 0;
    do {
        v22 = ((char *)(v7)) + (v21 << 6);
        v23 = *(uint32_u *)v22;
        v24 = 0;
        v25 = (uint32_t)v8 - 1;
        for (;;) {
            v26 = (uint32_t)(v24 + v25) >> 1;
            v27 = *(uint32_u *)(((char *)(v20)) + ((uint64_t)v26 << 2));
            if (v27 == v23) {
                v28 = *(uint64_u *)(v5->f0x30_64 + ((uint64_t)v26 << 3));
                break;
            }
            v29 = v27 < v23;
            v30 = v29 ? (uint32_t)v25 : v26 - 1;
            v31 = v29 ? v26 + 1 : (uint32_t)v24;
            if (v31 > v30) {
                v28 = 0;
                break;
            }
            v24 = (uint32_t)v31;
            v25 = (uint32_t)v30;
        }
        v21 = v21 + 1;
        *(uint64_u *)(((char *)(v22)) + 48) = v28;
    } while (v21 != v6);
    this->f0x2c_8 = 1;
    return 0;
}

int8_t sub_142a593e0(struct s_142a593e0_0 *a1)
{
    return a1->f0x2c_8;
}

void sub_142a593f0(struct s_142a593f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v26, v27, v28, v30, v44, v46, v47, v52;
    void *v2, *v9, *v25, *v40, *v42, *v45, *v50;
    uint8_t v7;
    uint128_t v10, v51;
    struct s_142a593f0_32 *v19;
    struct s_142a593f0_33 *v29;
    uint64_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v48, v49, v53;
    uint64_t local_70;
    uint8_t local_68[16];

    *(uint64_u *)&local_68[8] = a3;
    local_70 = a2;
    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)*(uint64_u *)&local_68[8];
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 80;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 2) + 16) != v6) goto continue_142a59497;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v17 >> 4) * 80 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b31;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b31:
                        v19 = (struct s_142a593f0_32 *)local_70;
                        v19->f0x8_32 = v14;
                        v19->f0xc_32 = v16;
                        v19->f0x10_8 = 0;
                        v19->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142a59497:
                        v20 = (v12 - 1) & v12;
                        v12 = v20;
                    } while (v12 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = a1->f0x4_32;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v8 << 4) | v23;
                v25 = (void *)a1->f0x8_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = (struct s_142a593f0_33 *)local_70;
                v29->f0x0_64 = (uint64_t)v25;
                v29->f0x8_32 = v26;
                v29->f0xc_32 = v27;
                v29->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v30 = v3 << 1;
        v31 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
        v32 = (v31 >> 1) | v31;
        v33 = (v32 >> 2) | v32;
        v34 = (v33 >> 4) | v33;
        v35 = (v34 >> 8) | v34;
        v36 = ((v35 >> 16) | v35) + 1;
        v37 = (v36 & 0xfffffffffffffff0) * 5;
        sub_144fc9930(local_68, 0);
        v38 = sub_144d9c140(16, v37);
        sub_144fd9d80(*(uint64_u *)local_68);
        a1->f0x8_64 = v38;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v39 = 0;
        do {
            *(uint64_u *)(v38 + v39) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v38 + v39))) + 8) = 0x8080808080808080;
            v39 = v39 + 80;
        } while (v37 != v39);
        if (v4 != 0) {
            v40 = v2;
            do {
                v41 = 0;
                do {
                    v42 = ((char *)(v40)) + v41;
                    if (sub_overflow_s8(0, *(uint8_t *)v42)) goto continue_b20;
                    v43 = (uint64_t)v40 + (v41 << 2) + 16;
                    v44 = *(uint32_u *)v43;
                    v45 = (void *)a1->f0x8_64;
                    v46 = a1->f0x0_32 - 1;
                    v47 = (v44 >> 7) & v46;
                    v48 = v47 * 80;
                    v49 = v47;
                    for (;;) {
                        v50 = ((char *)(v45)) + v48;
                        v51 = *(uint128_t *)v50;
                        v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                        if (v52 != 0) break;
                        v49 = ((uint32_t)v49 + 1) & v46;
                        v48 = v49 * 80;
                    }
                    v53 = ctz32(v52);
                    *(uint8_t *)(((char *)(v50)) + v53) = (uint8_t)v44 & 0x7f;
                    *(uint32_u *)(((char *)(v50)) + (v53 << 2) + 16) = *(uint32_u *)v43;
                    *(uint8_t *)v42 = 128;
                continue_b20:
                    v41 = v41 + 1;
                } while (v41 != 16);
                v40 = ((char *)(v40)) + 80;
            } while ((uint64_t)v40 != (uint64_t)v4 * 80 + (uint64_t)v2);
        }
        sub_144fc9930(local_68, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(*(uint64_u *)local_68);
    }
    return;
}

struct class_146315c20 *class_146315c20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_146315c20_vtbl *)((void *)&g_146315c50));
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x18_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 12);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146315c20::vf1(uint64_t a2)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26;
    uint64_t v10;
    v256_t v27;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a2 % *(uint32_u *)&g_14a92e798) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14a92e780;
        v4 = v1;
        for (;;) {
            v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
            if (*(uint64_u *)v5 == a2) break;
            v6 = *(uint32_u *)(((char *)(v5)) + 12);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    this->f0x20_32 = v2;
    v8 = this->f0x10_32;
    if (v8 != 0) {
        v9 = (void *)this->f0x18_64;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v11)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v11)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v11)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v11)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v11)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v11)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v11)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v11)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v11)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v11)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v11)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v11)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v11)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v11)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v11)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v10 = v10 + 80;
        } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
        v2 = this->f0x20_32;
    }
    v27 = concat256_128(ymm0h, xmm0);
    this->f0x14_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 60) = v_eq32x8(v27, v27);
    return (~v2 & 0x3fffff) != 0;
}

int8_t class_146315c20::vf3(struct s_140004ce0_1 *a2)
{
    void *v1, *v9, *v10, *v11;
    uint64_t v2, v4, v12, v13, v15, v16;
    uint32_t v3, v6, v7, v14, v17, v18, v19;
    struct s_142a59920_32 *v5;
    uint16_t v8;
    bool v20;
    int32_t v21, v22;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = ((char *)((void *)this)) + 12;
    sub_144f16940(v1, &local_38);
    if ((~local_38 & 0xfffffff) == 0) {
        return 0;
    }
    if (this->f0x2c_8 != 0) {
        return 0;
    }
    v2 = sub_144e7ac10(v1);
    if ((uint8_t)v2 == 0) {
        return 1;
    }
    sub_144f16940(v1, &local_34);
    v3 = local_34;
    if ((~v3 & 0xfffffff) == 0) {
        v4 = 0x3fffff;
    } else {
        sub_1453c6320(&local_3c, v3);
        v4 = local_3c;
    }
    v5 = ((struct s_140080e00_33 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14a92e700)), v4)));
    this->f0x30_64 = (uint64_t)v5;
    if (this->f0x38_32 != 0) {
        this->f0x2c_8 = 1;
        return 0;
    }
    v6 = a2->f0x8_32;
    v7 = (uint16_t)v6 < 8 ? v6 : 8;
    if (v5 == NULL) {
        this->f0x38_32 = 0;
    } else {
        v8 = v5->f0x28_16;
        this->f0x38_32 = v8;
        if ((uint16_t)v6 == 0) {
            this->f0x2c_8 = 1;
            return 0;
        }
        v9 = ((char *)((void *)this)) + 60;
        if (v8 == 0) {
            memset(v9, (__clobbered_rdx & 0xffffffffffffff00) | 255, ((((uint64_t)(v7 & 0x3fff) << 2) + 0x3fffffffc) & 0x3fffffffc) + 4);
        } else {
            v10 = (void *)a2->f0x0_64;
            v11 = (void *)v5->f0x20_64;
            v12 = 0;
            do {
                v13 = v12 << 2;
                v14 = *(uint32_u *)(((char *)(v10)) + v13);
                v15 = 0;
                v16 = (uint32_t)v8 - 1;
                for (;;) {
                    v17 = (uint32_t)(v15 + v16) >> 1;
                    v18 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v17 << 2));
                    if (v18 == v14) {
                        v19 = v17;
                        break;
                    }
                    v20 = v18 < v14;
                    v21 = v20 ? (uint32_t)v16 : v17 - 1;
                    v22 = v20 ? v17 + 1 : (uint32_t)v15;
                    if (v22 > v21) {
                        v19 = 0xffffffff;
                        break;
                    }
                    v15 = (uint32_t)v22;
                    v16 = (uint32_t)v21;
                }
                *(uint32_u *)(((char *)(v9)) + v13) = v19;
                v12 = v12 + 1;
            } while (v12 != (uint16_t)v7);
        }
    }
    this->f0x2c_8 = 1;
    return 0;
}

int8_t class_146315c20::vf4(uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v10, v11;
    void *v2, *v4, *v9;
    uint8_t v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14a92e790 + ((a2 % *(uint32_u *)&g_14a92e798) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a92e780;
    v3 = v1;
    do {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 != a2) goto continue_142a59ad5;
        v5 = *(uint32_u *)(((char *)(v4)) + 8);
        if (v5 == -1) break;
        v6 = v5 & 0x3fffff;
        if (v6 == 0x3fffff) break;
        if ((this->f0x20_32 & 0x3fffff) == v6) break;
        v7 = ((*(uint32_u *)&g_14a92e70c & 0x3f) << 22) | v6;
        if ((uint8_t)sub_140006170(this->f0x14_32) == 0) {
            v8 = 0;
            this->f0x20_32 = v7;
            return v8;
        }
        v9 = ((char *)((void *)this)) + 12;
        sub_144f16940(v9, &local_28);
        if ((~local_28 & 0xfffffff) == 0) {
            v8 = 0;
            this->f0x20_32 = v7;
            return v8;
        }
        if (this->f0x2c_8 == 1) {
            v10 = this->f0x20_32;
            if ((~v10 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14a92e708, v10);
            }
            sub_144fefc30(v9);
        }
        this->f0x38_32 = 0;
        this->f0x2c_8 = 0;
        sub_1451d0a60(&local_24, v7, *(uint32_u *)&g_14a92e70c);
        sub_144fefc40(v9, local_24, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        this->f0x30_64 = 0;
        v8 = 1;
        this->f0x20_32 = v7;
        return v8;
    continue_142a59ad5:
        v11 = *(uint32_u *)(((char *)(v4)) + 12);
        v3 = v11;
    } while (v3 != -1);
    return 0;
}

struct class_146315c80 *class_146315c80::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    this->vt = ((struct class_146315c80_vtbl *)((void *)&g_146315c50));
    sub_1422ac0e0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 16)));
    v1 = this->f0x18_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x18_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 12);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_146315c80::vf1(uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5, *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26;
    uint64_t v10;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a2 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_14ab42f08;
        v4 = v1;
        for (;;) {
            v5 = ((char *)(v3)) + ((uint64_t)v4 << 4);
            if (*(uint64_u *)v5 == a2) break;
            v6 = *(uint32_u *)(((char *)(v5)) + 12);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(((char *)(v5)) + 8);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    this->f0x20_32 = v2;
    v8 = this->f0x10_32;
    if (v8 == 0) {
        this->f0x14_32 = 0;
        return (~v2 & 0x3fffff) != 0;
    }
    v9 = (void *)this->f0x18_64;
    v10 = 0;
    do {
        v11 = ((char *)(v9)) + v10;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v11)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v11)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v11)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v11)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v11)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v11)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v11)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v11)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v11)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v11)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = ((char *)(v11)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = ((char *)(v11)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = ((char *)(v11)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = ((char *)(v11)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = ((char *)(v11)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v10 = v10 + 80;
    } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 6) != v10);
    v2 = this->f0x20_32;
    this->f0x14_32 = 0;
    return (~v2 & 0x3fffff) != 0;
}

int32_t class_146315c80::vf2(uint8_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v33, v35, v37;
    void *v2, *v6, *v18, *v27, *v34;
    uint128_t v3, v7, v19, v28;
    uint64_t v15, v16, v17, v22, v23, v25, v26, v31, v36;
    uint32_t local_5c;
    uint8_t local_58[17];

    local_5c = a3;
    if (a2 == 0) {
        v1 = this->f0x10_32;
        if (v1 != 0) {
            v2 = (void *)this->f0x18_64;
            v3 = (uint8_t)a3 & 0x7f;
            v4 = a3 >> 7;
            for (;;) {
                v5 = v4 & (v1 - 1);
                v6 = ((char *)(v2)) + (uint64_t)v5 * 80;
                v7 = *(uint128_t *)v6;
                v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v8 != 0) {
                    v9 = (uint16_t)v8;
                    do {
                        v10 = ctz32(v9);
                        if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2) + 16) != a3) goto continue_142a59eb1;
                        v11 = (v5 << 4) | v10;
                        if (v11 == -1) goto break_b29;
                        v12 = v11 >> 4;
                        v13 = v12;
                        v14 = v10 & 0xf;
                        v15 = v1;
                        for (;;) {
                            v16 = v12;
                            v17 = v16 * 80;
                            v18 = ((char *)(v2)) + v17;
                            v19 = *(uint128_t *)v18;
                            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                            v21 = v20 == 0 ? 16 : ctz32(v20);
                            if (v12 != v13) {
                                if (v21 == 0) break;
                                v22 = 0;
                                for (;;) {
                                    v23 = (uint64_t)v18 + (v22 << 2) + 16;
                                    v24 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v15 + 0x1ffffff);
                                    if ((v13 < v24 ? (uint32_t)v15 : 0) + (v13 - v24) <= (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24)) break;
                                    v22 = v22 + 1;
                                    if (v21 == v22) {
                                        v25 = v21;
                                        goto L_b26;
                                    }
                                }
                                v26 = v14;
                                v27 = ((char *)(v2)) + (uint64_t)v13 * 80;
                                *(uint8_t *)(((char *)(v27)) + v26) = *(uint8_t *)(((char *)(v18)) + v22);
                                *(uint32_u *)(((char *)(v27)) + (v26 << 2) + 16) = *(uint32_u *)v23;
                                v2 = (void *)this->f0x18_64;
                                v18 = ((char *)(v2)) + v17;
                                v28 = *(uint128_t *)v18;
                                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                                v25 = v29 == 0 ? 16 : ctz32(v29);
                            } else {
                                v25 = v21;
                                v22 = v14;
                            }
                            v30 = v25 - 1;
                            if (v30 != (uint32_t)v22) {
                                v31 = (uint32_t)v22;
                                *(uint8_t *)(((char *)(v18)) + v31) = *(uint8_t *)(((char *)(v18)) + v30);
                                *(uint32_u *)(((char *)(v18)) + (v31 << 2) + 16) = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v30 << 2) + 16);
                                v2 = (void *)this->f0x18_64;
                                v13 = v16;
                                v14 = v30;
                            } else {
                                v13 = v16;
                                v14 = v22;
                            }
                        L_b26:
                            if ((uint32_t)v25 != 16) break;
                            v32 = this->f0x10_32;
                            v12 = (v12 + 1) & (v32 - 1);
                            v15 = v32;
                        }
                        *(uint8_t *)(((char *)(v2)) + (uint64_t)v13 * 80 + v14) = 128;
                        this->f0x14_32 = this->f0x14_32 - 1;
                        goto break_b29;
                    continue_142a59eb1:
                        v33 = (v9 - 1) & v9;
                        v9 = v33;
                    } while (v9 != 0);
                }
                if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
                v4 = v5 + 1;
            }
        }
    break_b29:
        if ((uint8_t)sub_140006170(this->f0x14_32) != 0) {
            return 0;
        }
        v34 = ((char *)((void *)this)) + 12;
        sub_144f16940(v34, local_58);
        if ((~*(uint32_u *)local_58 & 0xfffffff) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144e7ac10(v34) != 0) {
            v35 = this->f0x20_32;
            if ((~v35 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14ab42e90, v35);
            }
        }
        sub_144fefc30(v34);
    } else {
        v36 = sub_140006170(this->f0x14_32);
        sub_142a593f0(((struct s_141e197f0_0 *)(((char *)((void *)this)) + 16)), ((uint64_t)(local_58)), ((uint64_t)(&local_5c)));
        if (*(uint8_t *)&local_58[16] == 1) {
            v37 = *(uint32_u *)&local_58[12];
            *(uint32_u *)((uint64_t)(v37 >> 4) * 80 + *(uint64_u *)local_58 + ((uint64_t)(v37 & 0xf) << 2) + 16) = a3;
        }
        if ((uint8_t)v36 == 0) {
            sub_1451d0a60(local_58, this->f0x20_32, *(uint32_u *)&g_14ab42e94);
            sub_144fefc40(((char *)((void *)this)) + 12, *(uint32_u *)local_58, (__clobbered_r8 & 0xffffffffffff0000) | 44);
        }
    }
    return 0;
}

int8_t class_146315c80::vf5()
{
    return sub_144e7ac10(((char *)((void *)this)) + 12);
}

struct class_146318dc0 *class_146318dc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146318dc0_vtbl *)((void *)&g_146318dc0));
    while (this->f0x38_32 != 0) {
        sub_14573bac0(this);
    }
    sub_141b18a00(((struct class_146568950 *)(((char *)((void *)this)) + 8)), 0, 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_142a5a100(struct s_142a5a100_0 *a1)
{
    uint64_t v1, v2, v5, v23, v24, v27, v44;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v25, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43;
    uint32_t v4, v26;
    uint16_t v22;
    uint64_t local_30;

    sub_142a5a630(a1);
    a1->f0x24c_32 = 0;
    v1 = a1->f0x250_64;
    sub_144fc9930(&local_30, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    a1->f0x250_64 = 0;
    a1->f0x248_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x250_64 = 0;
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 568)));
    v2 = a1->f0x240_64;
    sub_144fc9930(&local_30, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_30);
    a1->f0x240_64 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 544);
    v3 = (void *)a1->f0x218_64;
    v4 = a1->f0x210_32;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v3)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 144;
        } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 7) != v5);
        v3 = (void *)a1->f0x218_64;
    }
    a1->f0x214_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    sub_144fd9d80(local_30);
    a1->f0x218_64 = 0;
    a1->f0x210_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x218_64 = 0;
    a1->f0x190_64 = (uint64_t)&g_146318dc0;
    while (a1->f0x1c8_32 != 0) {
        sub_14573bac0(((char *)((void *)a1)) + 400);
    }
    sub_141b18a00(((struct class_146568950 *)(((char *)((void *)a1)) + 408)), 0, 0);
    v22 = a1->f0x142_16;
    if (v22 != 0) {
        v23 = a1->f0x138_64;
        v24 = 0;
        do {
            sub_142a58a30(((struct s_142a58a30_0 *)(v23 + v24)));
            v24 = v24 + 48;
        } while ((uint64_t)((uint32_t)v22 << 4) * 3 != v24);
        sub_144fc9930(&local_30, 0);
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        sub_144fd9d80(local_30);
    }
    v25 = (void *)a1->f0x130_64;
    v26 = a1->f0x128_32;
    if (v26 != 0) {
        v27 = 0;
        do {
            v28 = ((char *)(v25)) + v27;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 24)));
            }
            v29 = ((char *)(v28)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 72)));
            }
            v30 = ((char *)(v28)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 120)));
            }
            v31 = ((char *)(v28)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 168)));
            }
            v32 = ((char *)(v28)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 216)));
            }
            v33 = ((char *)(v28)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 264)));
            }
            v34 = ((char *)(v28)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 312)));
            }
            v35 = ((char *)(v28)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 360)));
            }
            v36 = ((char *)(v28)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 408)));
            }
            v37 = ((char *)(v28)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 456)));
            }
            v38 = ((char *)(v28)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 504)));
            }
            v39 = ((char *)(v28)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 552)));
            }
            v40 = ((char *)(v28)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 600)));
            }
            v41 = ((char *)(v28)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 648)));
            }
            v42 = ((char *)(v28)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 696)));
            }
            v43 = ((char *)(v28)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v28)) + 744)));
            }
            v27 = v27 + 784;
        } while ((uint64_t)v26 * 784 != v27);
        v25 = (void *)a1->f0x130_64;
    }
    a1->f0x12c_32 = 0;
    sub_144fc9930(&local_30, 0);
    if (v25 != NULL) {
        sub_144d9c130(((uint64_t)(v25)));
    }
    sub_144fd9d80(local_30);
    a1->f0x130_64 = 0;
    a1->f0x128_32 = 0;
    sub_144fc9930(&local_30, 0);
    sub_144fd9d80(local_30);
    a1->f0x130_64 = 0;
    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)a1)) + 280)));
    v44 = a1->f0x120_64;
    sub_144fc9930(&local_30, 0);
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    sub_144fd9d80(local_30);
    a1->f0x120_64 = 0;
    sub_142a4d940(((struct s_142a4d940_0 *)(a1)));
    return;
}

int32_t sub_142a5a630(struct s_142a5a630_0 *a1)
{
    uint32_t v1, v9, v11;
    void *v2, *v3, *v6, *v10, *v13;
    uint64_t v4, v5, v12;
    struct s_142a5a630_32 *v7;
    struct s_142a5a630_33 *v8;
    uint8_t local_50[8];
    uint32_t local_44;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149df79c4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149df79c8;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)sub_142a5a7d0) {
            if (v4 == 8) goto L_b8;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        }
        v5 = v1 - 1;
        v6 = ((char *)(v2)) + (v5 << 3);
        if (v6 != v3) {
            *(uint64_u *)v3 = *(uint64_u *)v6;
            v5 = *(uint32_u *)&g_149df79c4 - 1;
        }
        *(uint32_u *)&g_149df79c4 = v5;
    }
L_b8:
    while (a1->f0x1c8_32 != 0) {
        local_40 = 0;
        sub_145272ec0(((struct class_146568950 *)(((char *)((void *)a1)) + 408)), &local_40, local_50);
        v7 = (struct s_142a5a630_32 *)local_40;
        VCALL(v7, 1)(v7, local_50);
        sub_1410de4a0(&local_44);
        if (*(uint32_u *)local_50 != local_44) goto continue_b13;
        v8 = (struct s_142a5a630_33 *)v7->f0x8_64;
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    continue_b13:
        sub_14573bac0(((char *)((void *)a1)) + 400);
    }
    v10 = (void *)a1->f0x250_64;
    v11 = a1->f0x24c_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + v12);
            if (v13 != NULL) {
                VCALL(v13, 4)(v13, 1);
            }
            v12 = v12 + 8;
        } while ((uint64_t)v11 << 3 != v12);
        v10 = (void *)a1->f0x250_64;
    }
    a1->f0x24c_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x250_64 = 0;
    a1->f0x248_32 = 0;
    sub_142a5a7f0(a1);
    sub_144fefc30(((char *)((void *)a1)) + 544);
    a1->f0x270_8 = 0;
    a1->f0x272_8 = 0;
    return 0;
}

void sub_142a5a7d0(uint64_t a1, uint8_t a2)
{
    struct s_142a5c440_0 *v1;

    if (a2 == 0) {
        v1 = ((struct s_142a5c440_0 *)(*(ptr_u *)&g_147bc7e60));
        if (v1 != NULL) {
            sub_142a5c440(v1, a1); return;
        }
    }
    return;
}

uint64_t sub_142a5a7f0(struct s_142a5a7f0_0 *a1)
{
    void *v1, *v13, *v18, *v21, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v39, *v40, *v41;
    int64_t v2, v6;
    uint64_t v3, v7, v10, v11, v15, v17, v19, v22, v23, v24, v25;
    struct s_142a5a7f0_32 *v4;
    uint32_t v5, v9, v12, v14, v16, v20;
    struct s_142a5a7f0_33 *v8;

    v1 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v1)));
    if ((int32_t)a1->f0x158_32 >= 1) {
        v2 = 0;
        do {
            v3 = (uint64_t)a1 + (v2 << 3) + 328;
            sub_142a5ac00(((struct s_142a5ae50_0 *)(*(uint64_u *)v3)));
            sub_142a5ac40(((void *)(*(uint64_u *)v3)));
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v3));
            v5 = v4->f0x8_32;
            v4->f0x8_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0x158_32);
    }
    a1->f0x158_32 = 0;
    sub_144e9b630(((struct s_140c75480_0 *)(v1)));
    if ((int32_t)a1->f0x188_32 >= 1) {
        v6 = 0;
        do {
            v7 = (uint64_t)a1 + (v6 << 3) + 376;
            sub_142a5ac00(((struct s_142a5ae50_0 *)(*(uint64_u *)v7)));
            sub_142a5ac40(((void *)(*(uint64_u *)v7)));
            v8 = ((struct s_140004ce0_1 *)(*(ptr_u *)v7));
            v9 = v8->f0x8_32;
            v8->f0x8_32 = v9 - 1;
            if (v9 == 1) {
                VCALL(v8, 0)(v8, 1);
            }
            v6 = v6 + 1;
        } while (v6 < (int32_t)a1->f0x188_32);
    }
    a1->f0x188_32 = 0;
    if (a1->f0x140_16 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            sub_142a58a80(((struct s_142a58a30_0 *)(a1->f0x138_64 + v10)));
            v11 = v11 + 1;
            v10 = v10 + 48;
        } while (v11 < a1->f0x140_16);
    }
    a1->f0x140_16 = 0;
    v12 = a1->f0x128_32;
    v13 = (void *)a1->f0x130_64;
    v14 = v12 << 4;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v15 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v15 >> 4) * 784 + ((uint32_t)v15 & 0xf)))) break;
            v16 = (uint32_t)v15 + 1;
            if (v14 == v16) {
                v15 = v14;
                break;
            }
            v15 = v16;
        }
    }
    v17 = (uint64_t)((uint32_t)v15 >> 4) * 784 + ((uint32_t)v15 & 0xf) * 48;
    if (v17 != (uint64_t)(v12 & 0xfffffff) * 784) {
        v18 = ((char *)(v13)) + (v17 + 16);
        do {
            sub_142a58bf0(((struct s_142a58b70_0 *)(((char *)(v18)) + 8)));
            if ((uint32_t)v15 == v14) {
                v19 = v14;
                goto continue_b30;
            }
            v19 = (uint32_t)v15 + 1;
            for (;;) {
                if ((uint32_t)v19 >= v14) {
                    if ((uint32_t)v19 == v14) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)((uint32_t)v19 >> 4) * 784 + ((uint32_t)v19 & 0xf)))) goto continue_b30;
                v19 = (uint32_t)v19 + 1;
            }
            v19 = v14;
        continue_b30:
            v20 = a1->f0x128_32;
            v21 = (void *)a1->f0x130_64;
            v22 = ((uint32_t)v19 & 0xf) * 48 + ((uint64_t)((uint32_t)v19 >> 4) * 784 + (uint64_t)v13);
            v18 = (void *)(v22 + 16);
            v15 = (uint32_t)v19;
        } while (v22 != (uint64_t)(v20 & 0xfffffff) * 784 + (uint64_t)v21);
        v23 = v20;
        v13 = v21;
    } else {
        v23 = v12;
    }
    if ((uint32_t)v23 == 0) {
        a1->f0x12c_32 = 0;
        return v23;
    }
    v24 = (uint32_t)v23;
    v25 = 0;
    v23 = v24;
    do {
        v26 = ((char *)(v13)) + v25;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 24)));
        }
        v27 = ((char *)(v26)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 72)));
        }
        v28 = ((char *)(v26)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 120)));
        }
        v29 = ((char *)(v26)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 168)));
        }
        v30 = ((char *)(v26)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 216)));
        }
        v31 = ((char *)(v26)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 264)));
        }
        v32 = ((char *)(v26)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 312)));
        }
        v33 = ((char *)(v26)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 360)));
        }
        v34 = ((char *)(v26)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 408)));
        }
        v35 = ((char *)(v26)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 456)));
        }
        v36 = ((char *)(v26)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 504)));
        }
        v37 = ((char *)(v26)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 552)));
        }
        v38 = ((char *)(v26)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 600)));
        }
        v39 = ((char *)(v26)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 648)));
        }
        v40 = ((char *)(v26)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 696)));
        }
        v41 = ((char *)(v26)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            v23 = sub_142a58b70(((struct s_142a58b70_0 *)(((char *)(v26)) + 744)));
        }
        v25 = v25 + 784;
    } while (v24 * 784 != v25);
    a1->f0x12c_32 = 0;
    return v23;
}

void sub_142a5ac00(struct s_142a5ae50_0 *a1)
{
    sub_142a5adb0(((struct s_140964080_52 *)(((char *)((void *)a1)) + 0x1a4e0)));
    sub_142a5adc0(((struct s_142a5adc0_0 *)(((char *)((void *)a1)) + 16)));
    sub_142a5ae50(a1);
    sub_1423d7970(((struct s_140b85cc0_0 *)(((char *)((void *)a1)) + 0x1d8e0))); return;
}

void sub_142a5ac40(void *a1)
{
    sub_142a5ac50(((struct s_142a5ac60_0 *)(((char *)(a1)) + 0x19bd0))); return;
}

void sub_142a5ac50(struct s_142a5ac60_0 *a1)
{
    sub_142a5ac60(a1); return;
}

void sub_142a5ac60(struct s_142a5ac60_0 *a1)
{
    sub_1456f39a0(((struct s_1454a8650_44 *)(a1)));
    a1->f0x760_64 = 0;
    sub_142a5ac90(((struct s_142a5ac90_0 *)(a1))); return;
}

void sub_142a5ac90(struct s_142a5ac90_0 *a1)
{
    struct s_14236ed60_0 *v1;
    struct s_14236ed60_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_1406b9a20_0 *v4;
    void *v5, *v6, *v7;
    uint8_t local_48[56];

    *(v256_u *)(a1->f0x758_64 + 0x198a0) = v256(0, 0, 0, 0);
    v1 = (struct s_14236ed60_0 *)a1->f0x818_64;
    if (v1 != NULL) {
        sub_14236ed60(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x818_64 = 0;
    v2 = (struct s_14236ed60_0 *)a1->f0x820_64;
    if (v2 != NULL) {
        sub_14236ed60(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x820_64 = 0;
    v3 = (struct s_141b78860_0 *)a1->f0x7c0_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x7c0_64 = 0;
    }
    v4 = (struct s_1406b9a20_0 *)a1->f0x7c8_64;
    if (v4 != NULL) {
        sub_1406b9a20(v4);
        a1->f0x7c8_64 = 0;
    }
    v5 = ((char *)((void *)a1)) + 1928;
    v6 = *(ptr_u *)&g_147bc7e78;
    *(uint128_t *)local_48 = *(uint128_u *)v5;
    v7 = ((char *)((void *)a1)) + 1952;
    *(v256_u *)&local_48[24] = *(v256_u *)v7;
    VCALL(v6, 3)(v6, *(uint32_u *)(a1->f0x758_64 + 0x19a20), local_48);
    *(v256_u *)v7 = v256(0, 0, 0, 0);
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    return;
}

void sub_142a5adb0(struct s_142a5aeb0_0 *a1)
{
    sub_142a5aeb0(a1); return;
}

void sub_142a5adc0(struct s_142a5adc0_0 *a1)
{
    struct s_142a5adc0_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;

    sub_142a5ae80(((char *)((void *)a1)) + 0x198f0);
    v1 = (struct s_142a5adc0_32 *)a1->f0x19b68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144faf600_0 *)v1->f0x0_64;
    if (v2 != NULL) {
        sub_144faf600(v2);
        v1->f0x0_64 = 0;
    }
    v3 = (struct s_144faf600_0 *)v1->f0x8_64;
    if (v3 != NULL) {
        sub_144faf600(v3);
        v1->f0x8_64 = 0;
    }
    v4 = (struct s_144faf600_0 *)v1->f0x10_64;
    if (v4 != NULL) {
        sub_144faf600(v4);
        v1->f0x10_64 = 0;
    }
    sub_142495980(((struct s_140a8c260_32 *)(v1)));
    sub_144d9c130(((uint64_t)(v1)));
    a1->f0x19b68_64 = 0;
    return;
}

void sub_142a5ae50(struct s_142a5ae50_0 *a1)
{
    uint32_t local_4;

    local_4 = a1->f0x19a30_32;
    sub_1423d7af0(((struct s_140b85cc0_0 *)(((char *)((void *)a1)) + 0x1d8e0)), &local_4);
    return;
}

void sub_142a5ae80(void *a1)
{
    VCALL(a1, 1)(a1);
    sub_14586f4b0(((struct class_146568950 *)(((char *)(a1)) + 32)));
    sub_14586f4b0(((struct class_146568950 *)(((char *)(a1)) + 120)));
    VCALL(a1, 2)(a1); return;
}

void sub_142a5aeb0(struct s_142a5aeb0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_142a5aeb0_33 *v3;
    uint64_t v4;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    sub_142a5af50(((struct s_142a5af50_0 *)(a1)));
    v2 = a1->f0x338c_32;
    if (v2 != 0) {
        v3 = (struct s_142a5aeb0_33 *)a1->f0x3390_64;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            v3->f0x41_8 = 0;
            sub_142a5b0c0(((struct s_142a5b0c0_0 *)(v3)));
            v3 = ((struct s_140090e10_37 *)(((char *)((void *)v3)) + 72));
            v4 = v4 - 72;
        } while (v4 != 0);
    }
    sub_141077750(a1);
    sub_142a5afd0(a1);
    sub_142a5b030(((struct s_142a5b030_0 *)(a1)));
    sub_142a5b090(a1);
    VCALL(v1, 2)(v1); return;
}

int32_t sub_142a5af50(struct s_142a5af50_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v4;

    v1 = a1->f0x32b0_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_142a5c2c0(((struct s_142a5c2c0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v2 + 0x3230))), 0);
            v2 = v2 + 8;
        } while ((uint64_t)((int64_t)v1 << 3) != v2);
    }
    a1->f0x32b0_32 = 0;
    v3 = a1->f0x3338_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_142a5c2c0(((struct s_142a5c2c0_0 *)(*(uint64_u *)(((char *)((void *)a1)) + v4 + 0x32b8))), 0);
            v4 = v4 + 8;
        } while ((uint64_t)((int64_t)v3 << 3) != v4);
    }
    a1->f0x3338_32 = 0;
    a1->f0x33bc_32 = 0;
    return 0;
}

void sub_142a5afd0(struct s_142a5afd0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    sub_142a5b7d0(a1);
    sub_142a5b7e0(a1);
    sub_142a5b7f0(((struct s_142a5b7f0_0 *)(a1)));
    sub_142a5bbc0(a1);
    VCALL(v1, 2)(v1); return;
}

void sub_142a5b030(struct s_142a5b030_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    sub_142a5b520(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1968)));
    v1 = a1->f0x7b8_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x7b8_64 = 0;
    a1->f0x7b0_32 = 0;
    return;
}

void sub_142a5b090(void *a1)
{
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)(a1)) + 1888)));
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)(a1)) + 1904))); return;
}

void sub_142a5b0c0(struct s_142a5b0c0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v12, v15, v34, v53;
    void *v2, *v9, *v10, *v13, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v31, *v32, *v33, *v35, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v51, *v52, *v54, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65,
        *v66, *v67, *v68, *v69, *v70, *v71;
    uint64_t v8, v14, v16, v17, v36, v55;

    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v6 = v3;
                goto L_b11;
            }
            v4 = v5;
        }
    }
    if (v4 == v3) {
        v6 = v3;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) {
                v6 = v4;
                goto L_b11;
            }
            v7 = v4 + 1;
            v4 = v7;
        } while (v3 != v4);
        v6 = v3;
    }
L_b11:
    v8 = (uint64_t)(v6 >> 4) * 80 + ((uint64_t)(v6 & 0xf) << 2);
    if (v8 != (uint64_t)v3 * 5) {
        v9 = ((char *)(v2)) + (v8 + 16);
        do {
            v10 = (void *)sub_1407abda0(((void *)(*(uint64_u *)*(uint64_u *)(a1->f0x8_64 + 8))), *(uint32_u *)v9);
            VCALL(v10, 2)(v10, 0, a1->f0x0_32);
            if (v6 == v3) {
                v11 = v3;
                goto continue_b22;
            }
            v11 = v6 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) goto continue_b22;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b22:
            v12 = a1->f0x20_32;
            v13 = (void *)a1->f0x28_64;
            v14 = (uint64_t)(v11 >> 4) * 80 + (uint64_t)v2 + ((uint64_t)(v11 & 0xf) << 2);
            v9 = (void *)(v14 + 16);
            v6 = v11;
        } while (v14 != (uint64_t)(v12 & 0xfffffff) * 80 + (uint64_t)v13);
        v15 = v12;
        v2 = v13;
    } else {
        v15 = v1;
    }
    if (v15 != 0) {
        v16 = v15;
        v17 = 0;
        do {
            v18 = ((char *)(v2)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 80;
        } while ((v16 << 4) + (v16 << 6) != v17);
    }
    a1->f0x24_32 = 0;
    v34 = a1->f0x10_32;
    if (v34 != 0) {
        v35 = (void *)a1->f0x18_64;
        v36 = 0;
        do {
            v37 = ((char *)(v35)) + v36;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v37)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v37)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v37)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v37)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v37)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v37)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v37)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v37)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v37)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v37)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v37)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v37)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v37)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v37)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v37)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v36 = v36 + 80;
        } while (((uint64_t)v34 << 4) + ((uint64_t)v34 << 6) != v36);
    }
    a1->f0x14_32 = 0;
    v53 = a1->f0x30_32;
    if (v53 == 0) {
        a1->f0x34_32 = 0;
        return;
    }
    v54 = (void *)a1->f0x38_64;
    v55 = 0;
    do {
        v56 = ((char *)(v54)) + v55;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = ((char *)(v56)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = ((char *)(v56)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = ((char *)(v56)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = ((char *)(v56)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v61 = ((char *)(v56)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
            *(uint8_t *)v61 = 128;
        }
        v62 = ((char *)(v56)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
            *(uint8_t *)v62 = 128;
        }
        v63 = ((char *)(v56)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
            *(uint8_t *)v63 = 128;
        }
        v64 = ((char *)(v56)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
            *(uint8_t *)v64 = 128;
        }
        v65 = ((char *)(v56)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
            *(uint8_t *)v65 = 128;
        }
        v66 = ((char *)(v56)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
            *(uint8_t *)v66 = 128;
        }
        v67 = ((char *)(v56)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
            *(uint8_t *)v67 = 128;
        }
        v68 = ((char *)(v56)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
            *(uint8_t *)v68 = 128;
        }
        v69 = ((char *)(v56)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
            *(uint8_t *)v69 = 128;
        }
        v70 = ((char *)(v56)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
            *(uint8_t *)v70 = 128;
        }
        v71 = ((char *)(v56)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
            *(uint8_t *)v71 = 128;
        }
        v55 = v55 + 144;
    } while (((uint64_t)v53 << 4) + ((uint64_t)v53 << 7) != v55);
    a1->f0x34_32 = 0;
    return;
}

void sub_142a5b520(struct s_142a5b520_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;
    uint64_t v3;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            v5 = ((char *)(v4)) + 56;
            *(uint8_t *)v4 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v5)));
            class_1461ac380__dtor((struct class_1461ac380 *)v5);
        }
        v6 = ((char *)(v4)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            v7 = ((char *)(v4)) + 112;
            *(uint8_t *)v6 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v7)));
            class_1461ac380__dtor((struct class_1461ac380 *)v7);
        }
        v8 = ((char *)(v4)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            v9 = ((char *)(v4)) + 168;
            *(uint8_t *)v8 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v9)));
            class_1461ac380__dtor((struct class_1461ac380 *)v9);
        }
        v10 = ((char *)(v4)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            v11 = ((char *)(v4)) + 224;
            *(uint8_t *)v10 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v11)));
            class_1461ac380__dtor((struct class_1461ac380 *)v11);
        }
        v12 = ((char *)(v4)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            v13 = ((char *)(v4)) + 280;
            *(uint8_t *)v12 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v13)));
            class_1461ac380__dtor((struct class_1461ac380 *)v13);
        }
        v14 = ((char *)(v4)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            v15 = ((char *)(v4)) + 336;
            *(uint8_t *)v14 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v15)));
            class_1461ac380__dtor((struct class_1461ac380 *)v15);
        }
        v16 = ((char *)(v4)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            v17 = ((char *)(v4)) + 392;
            *(uint8_t *)v16 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v17)));
            class_1461ac380__dtor((struct class_1461ac380 *)v17);
        }
        v18 = ((char *)(v4)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            v19 = ((char *)(v4)) + 448;
            *(uint8_t *)v18 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v19)));
            class_1461ac380__dtor((struct class_1461ac380 *)v19);
        }
        v20 = ((char *)(v4)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            v21 = ((char *)(v4)) + 504;
            *(uint8_t *)v20 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v21)));
            class_1461ac380__dtor((struct class_1461ac380 *)v21);
        }
        v22 = ((char *)(v4)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            v23 = ((char *)(v4)) + 560;
            *(uint8_t *)v22 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v23)));
            class_1461ac380__dtor((struct class_1461ac380 *)v23);
        }
        v24 = ((char *)(v4)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            v25 = ((char *)(v4)) + 616;
            *(uint8_t *)v24 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v25)));
            class_1461ac380__dtor((struct class_1461ac380 *)v25);
        }
        v26 = ((char *)(v4)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            v27 = ((char *)(v4)) + 672;
            *(uint8_t *)v26 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v27)));
            class_1461ac380__dtor((struct class_1461ac380 *)v27);
        }
        v28 = ((char *)(v4)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            v29 = ((char *)(v4)) + 728;
            *(uint8_t *)v28 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v29)));
            class_1461ac380__dtor((struct class_1461ac380 *)v29);
        }
        v30 = ((char *)(v4)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            v31 = ((char *)(v4)) + 784;
            *(uint8_t *)v30 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v31)));
            class_1461ac380__dtor((struct class_1461ac380 *)v31);
        }
        v32 = ((char *)(v4)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            v33 = ((char *)(v4)) + 840;
            *(uint8_t *)v32 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v33)));
            class_1461ac380__dtor((struct class_1461ac380 *)v33);
        }
        v34 = ((char *)(v4)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            v35 = ((char *)(v4)) + 896;
            *(uint8_t *)v34 = 128;
            sub_1452f3130(((struct s_14052fd40_0 *)(v35)));
            class_1461ac380__dtor((struct class_1461ac380 *)v35);
        }
        v3 = v3 + 912;
    } while ((uint64_t)v1 * 912 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_142a5b7d0(void *a1)
{
    sub_142a5bbe0(((struct s_141ec3a30_34 *)(((char *)(a1)) + 1984))); return;
}

void sub_142a5b7e0(void *a1)
{
    sub_142a5bbd0(((struct s_14052fd40_0 *)(((char *)(a1)) + 2016))); return;
}

void sub_142a5b7f0(struct s_142a5b7f0_0 *a1)
{
    uint32_t v1, v20;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38;
    uint64_t v3, v22;

    v1 = a1->f0x790_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x798_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 24));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 48));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 72));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 96));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 120));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 144));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 168));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 192));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 216));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 240));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 264));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 288));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 312));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 336));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 360));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v4 + 384));
            }
            v3 = v3 + 400;
        } while ((uint64_t)v1 * 400 != v3);
    }
    a1->f0x794_32 = 0;
    v20 = a1->f0x7a0_32;
    if (v20 == 0) {
        a1->f0x7a4_32 = 0;
        sub_1452f3130(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 1920))); return;
    }
    v21 = (void *)a1->f0x7a8_64;
    v22 = 0;
    do {
        v23 = ((char *)(v21)) + v22;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 24));
        }
        v24 = ((char *)(v23)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 64));
        }
        v25 = ((char *)(v23)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 104));
        }
        v26 = ((char *)(v23)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 144));
        }
        v27 = ((char *)(v23)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 184));
        }
        v28 = ((char *)(v23)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 224));
        }
        v29 = ((char *)(v23)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 264));
        }
        v30 = ((char *)(v23)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 304));
        }
        v31 = ((char *)(v23)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 344));
        }
        v32 = ((char *)(v23)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 384));
        }
        v33 = ((char *)(v23)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 424));
        }
        v34 = ((char *)(v23)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 464));
        }
        v35 = ((char *)(v23)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 504));
        }
        v36 = ((char *)(v23)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 544));
        }
        v37 = ((char *)(v23)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 584));
        }
        v38 = ((char *)(v23)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            class_1461ac380__dtor((struct class_1461ac380 *)((uint64_t)v23 + 624));
        }
        v22 = v22 + 656;
    } while ((uint64_t)v20 * 656 != v22);
    a1->f0x7a4_32 = 0;
    sub_1452f3130(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 1920))); return;
}

void sub_142a5bbc0(void *a1)
{
    sub_142a5bbd0(((struct s_14052fd40_0 *)(((char *)(a1)) + 2032))); return;
}

void sub_142a5bbd0(struct s_1452f3130_0 *a1)
{
    sub_1452f3130(a1); return;
}

void sub_142a5bbe0(struct s_142a5bbe0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v13, v15, v17, v18, v19, v22;
    void *v2, *v16, *v21;
    uint64_t v6, v10, v14, v20, v23;
    struct s_142a5bbe0_32 *v7;
    struct s_14011a080_0 *v8, *v12;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_142a5bbe0_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_14011a080_0 *)v7->f0x10_64;
            v9 = v7->f0xc_32;
            if (v9 != 0) {
                v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
                do {
                    sub_14011a080(v8);
                    v8 = ((struct s_14011a080_0 *)(((char *)((void *)v8)) + 40));
                    v10 = v10 - 40;
                } while (v10 != 0);
                v8 = (struct s_14011a080_0 *)v7->f0x10_64;
                v11 = v7->f0xc_32;
                if (v11 != 0) {
                    v12 = v8;
                    do {
                        sub_14011a080(v12);
                        sub_144fefc30(((char *)((void *)v12)) + 4);
                        v12 = ((struct s_14011a080_0 *)(((char *)((void *)v12)) + 40));
                    } while ((uint64_t)v12 != (uint64_t)v8 + (uint64_t)v11 * 40);
                    v8 = (struct s_14011a080_0 *)v7->f0x10_64;
                }
            }
            v7->f0xc_32 = 0;
            sub_144fc9930(&local_48, 0);
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            sub_144fd9d80(local_48);
            v7->f0x10_64 = 0;
            v7->f0x8_32 = 0;
            if (v4 == v3) {
                v13 = v3;
                goto continue_b25;
            }
            v13 = v4 + 1;
            for (;;) {
                if (v13 >= v3) {
                    if (v13 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_b25;
                v13 = v13 + 1;
            }
            v13 = v3;
        continue_b25:
            v14 = (uint64_t)(v13 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v13 & 0xf) * 24;
            v7 = (struct s_142a5bbe0_32 *)(v14 + 16);
            v4 = v13;
        } while (v14 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64);
    }
    sub_142a5bea0(a1);
    v15 = a1->f0x10_32;
    v16 = (void *)a1->f0x18_64;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 1424 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v18 >> 4) * 1424 + (v18 & 0xf) * 88;
    if (v20 == (uint64_t)(v15 & 0xfffffff) * 1424) {
        sub_142a5bff0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
        return;
    }
    v21 = ((char *)(v16)) + (v20 + 16);
    do {
        sub_14011a030(((struct s_14011a030_0 *)(((char *)(v21)) + 8)));
        if (v18 == v17) {
            v22 = v17;
            goto continue_b42;
        }
        v22 = v18 + 1;
        for (;;) {
            if (v22 >= v17) {
                if (v22 == v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v22 >> 4) * 1424 + (v22 & 0xf)))) goto continue_b42;
            v22 = v22 + 1;
        }
        v22 = v17;
    continue_b42:
        v23 = (uint64_t)(v22 & 0xf) * 88 + ((uint64_t)(v22 >> 4) * 1424 + (uint64_t)v16);
        v21 = (void *)(v23 + 16);
        v18 = v22;
    } while (v23 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 1424 + a1->f0x18_64);
    sub_142a5bff0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
    return;
}

void sub_142a5bea0(struct s_142a5bea0_0 *a1)
{
    void *v1, *v4, *v6, *v8;
    uint32_t v2, v9;
    uint64_t v3, v5;
    struct s_14011a080_0 *v7, *v10;
    uint8_t local_58[24];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        *(ptr_u *)&local_58[8] = a1;
        *(ptr_u *)&local_58[16] = ((char *)(v1)) + (uint64_t)v2 * 400;
        do {
            v3 = 0;
            do {
                v4 = ((char *)(v1)) + v3;
                if (sub_overflow_s8(0, *(uint8_t *)v4)) goto continue_b11;
                *(uint8_t *)v4 = 128;
                v5 = (uint64_t)v1 + 16 + v3 * 24;
                v6 = (void *)(v5 + 16);
                v7 = ((struct s_14011a080_0 *)(*(ptr_u *)v6));
                v8 = (void *)(v5 + 12);
                v9 = *(uint32_u *)v8;
                if (v9 != 0) {
                    v10 = v7;
                    do {
                        sub_14011a080(v10);
                        sub_144fefc30(((char *)((void *)v10)) + 4);
                        v10 = ((struct s_14011a080_0 *)(((char *)((void *)v10)) + 40));
                    } while ((uint64_t)v10 != (uint64_t)v7 + (uint64_t)v9 * 40);
                    v7 = ((struct s_14011a080_0 *)(*(ptr_u *)v6));
                }
                *(uint32_u *)v8 = 0;
                sub_144fc9930(local_58, 0);
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
                sub_144fd9d80(*(uint64_u *)local_58);
                *(uint64_u *)v6 = 0;
                *(uint32_u *)(v5 + 8) = 0;
                sub_144fc9930(local_58, 0);
                sub_144fd9d80(*(uint64_u *)local_58);
                *(uint64_u *)v6 = 0;
            continue_b11:
                v3 = v3 + 1;
            } while (v3 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != *(uint64_u *)&local_58[16]);
        a1 = ((struct s_141ec3a30_34 *)(*(ptr_u *)&local_58[8]));
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(local_58, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(*(uint64_u *)local_58);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142a5bff0(struct s_142a5bff0_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28;
    uint32_t v2, v11;
    uint64_t v4, v6, v8, v12;
    uint8_t local_50[16];

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        *(ptr_u *)&local_50[8] = a1;
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b44;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 88;
                v7 = (void *)(v6 + 8);
                sub_14011a030(((struct s_14011a030_0 *)(v7)));
                if (*(uint16_u *)(v6 + 58) != 0) {
                    v8 = *(uint64_u *)(v6 + 48);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
                v9 = (void *)(v6 + 16);
                v10 = *(ptr_u *)v9;
                v11 = *(uint32_u *)v7;
                if (v11 != 0) {
                    v12 = 0;
                    do {
                        v13 = ((char *)(v10)) + v12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                            *(uint8_t *)v13 = 128;
                        }
                        v14 = ((char *)(v13)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                            *(uint8_t *)v14 = 128;
                        }
                        v15 = ((char *)(v13)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v13)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v13)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v13)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v13)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v13)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v13)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v13)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v13)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v13)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v13)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v13)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v13)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v13)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v12 = v12 + 464;
                    } while ((uint64_t)v11 * 464 != v12);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)(v6 + 12) = 0;
                sub_144fc9930(local_50, 0);
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v7 = 0;
                sub_144fc9930(local_50, 0);
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v9 = 0;
            continue_b44:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 1424;
        } while ((uint64_t)v3 != (uint64_t)v2 * 1424 + (uint64_t)v1);
        a1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_50[8]));
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_144fc9930(local_50, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(*(uint64_u *)local_50);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_142a5c2c0(struct s_142a5c2c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 32) + 20) != 0) {
        v1 = 0;
        do {
            sub_142a5c310(((struct s_140026830_32 *)(a1)), v1, a2);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + 32) + 20));
    }
    return;
}

void sub_142a5c310(struct s_142a5c310_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    if ((uint8_t)sub_142a5c390(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2) != a3) {
        sub_140937150(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        if (*(uint8_t *)&local_38[16] == 1) {
            v1 = *(uint32_u *)&local_38[12];
            v2 = (uint64_t)(v1 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v1 & 0xf) << 3);
            *(uint32_u *)(v2 + 16) = a2;
            *(uint8_t *)(v2 + 20) = a3;
        }
    }
    return;
}

int8_t sub_142a5c390(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2) + 16) == a3) {
                    return (v11 | (v6 << 4)) != -1;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_142a5c440(struct s_142a5c440_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v14, v16, v17, v18, v19, v22, v23, v24, v26, v27, v29, v30,
        v31, v32, v33, v35, v36, v37, v38, v53, v55, v59, v61;
    void *v2, *v8, *v13, *v15, *v20, *v34, *v49, *v51, *v54, *v57;
    uint8_t v3;
    uint128_t v5, v9, v21, v58;
    struct s_144e9b630_0 *v25;
    uint64_t v28, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v52, v56, v60;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[16];

    v1 = a1->f0x78_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x80_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = (uint32_t)a2 >> 7;
    v5 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v4;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = ((char *)(v2)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 24) != a2) goto continue_142a5c4c2;
                if ((v12 | (v7 << 4)) == -1) {
                    return;
                }
                v13 = ((char *)((void *)a1)) + 352;
                local_84 = v4;
                local_88 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v3;
                local_80 = (uint64_t)v13;
                sub_140c75480(((struct s_140c75480_0 *)(v13)));
                for (;;) {
                    v14 = a1->f0x210_32;
                    v15 = (void *)a1->f0x218_64;
                    if (v14 == 0) {
                        v16 = 0;
                        v17 = 0;
                    } else {
                        v18 = local_84;
                        for (;;) {
                            v19 = v18 & (v14 - 1);
                            v20 = ((char *)(v15)) + (uint64_t)v19 * 144;
                            v21 = *(uint128_t *)v20;
                            v22 = movemask8x16(v_eq8x16(v21, v5));
                            if (v22 != 0) {
                                v23 = (uint16_t)v22;
                                do {
                                    v24 = ctz32(v23);
                                    if (*(uint64_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != a2) goto continue_142a5c576;
                                    v25 = (struct s_144e9b630_0 *)local_80;
                                    v26 = v14 << 4;
                                    v27 = v24 | (v19 << 4);
                                    if (v27 == v26) {
                                        sub_144e9b630(v25);
                                        return;
                                    }
                                    v28 = v27;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)((uint32_t)v28 >> 4) * 144 + ((uint32_t)v28 & 0xf)))) {
                                            sub_144e9b630(v25);
                                            return;
                                        }
                                        if (v26 - 1 != (uint32_t)v28) {
                                            v28 = (uint32_t)(v28 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    sub_144e9b630(v25);
                                    return;
                                continue_142a5c576:
                                    v29 = (v23 - 1) & v23;
                                    v23 = v29;
                                } while (v23 != 0);
                            }
                            v30 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                            if (v30 != 0) break;
                            v18 = v19 + 1;
                        }
                        v31 = a1->f0x214_32;
                        if (v31 != v14 * 1392 / 100) {
                            v32 = ctz32(v30);
                            v33 = (v19 << 4) | v32;
                            *(uint8_t *)(((char *)(v20)) + v32) = local_88;
                            a1->f0x214_32 = a1->f0x214_32 + 1;
                            v34 = (void *)a1->f0x218_64;
                            v35 = a1->f0x210_32 << 4;
                            if (v33 == v35) {
                                v36 = v33;
                            } else {
                                v36 = v33;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) break;
                                    v37 = v36 + 1;
                                    if (v35 == v37) {
                                        v36 = v35;
                                        break;
                                    }
                                    v36 = v37;
                                }
                            }
                            *(uint64_u *)(((char *)(v34)) + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 16) = a2;
                            v25 = (struct s_144e9b630_0 *)local_80;
                            break;
                        }
                        v16 = v31;
                        v17 = v14;
                    }
                    v38 = v16 << 1;
                    *(uint64_u *)&local_78[8] = v17;
                    v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
                    v40 = (v39 >> 1) | v39;
                    v41 = (v40 >> 2) | v40;
                    v42 = (v41 >> 4) | v41;
                    v43 = (v42 >> 8) | v42;
                    v44 = ((v43 >> 16) | v43) + 1;
                    v45 = (v44 & 0xfffffffffffffff0) * 9;
                    sub_144fc9930(local_78, 0);
                    v46 = sub_144d9c140(16, v45);
                    sub_144fd9d80(*(uint64_u *)local_78);
                    a1->f0x218_64 = v46;
                    a1->f0x210_32 = (uint32_t)(v44 >> 4);
                    v47 = 0;
                    do {
                        *(uint64_u *)(v46 + v47) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
                        v47 = v47 + 144;
                    } while (v45 != v47);
                    v48 = *(uint64_u *)&local_78[8];
                    if (v48 != 0) {
                        v49 = v15;
                        do {
                            v50 = 0;
                            do {
                                v51 = ((char *)(v49)) + v50;
                                if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b29;
                                v52 = (uint64_t)v49 + (v50 << 3) + 16;
                                v53 = *(uint64_u *)v52;
                                v54 = (void *)a1->f0x218_64;
                                v55 = a1->f0x210_32 - 1;
                                v56 = (v53 >> 7) & v55;
                                for (;;) {
                                    v57 = ((char *)(v54)) + v56 * 144;
                                    v58 = *(uint128_t *)v57;
                                    v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                    if (v59 != 0) break;
                                    v56 = ((uint32_t)v56 + 1) & v55;
                                }
                                v60 = ctz32(v59);
                                *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v53 & 0x7f;
                                *(uint64_u *)(((char *)(v57)) + (v60 << 3) + 16) = *(uint64_u *)v52;
                                *(uint8_t *)v51 = 128;
                            continue_b29:
                                v50 = v50 + 1;
                            } while (v50 != 16);
                            v49 = ((char *)(v49)) + 144;
                        } while ((uint64_t)v49 != v48 * 144 + (uint64_t)v15);
                    }
                    sub_144fc9930(local_78, 0);
                    if (v15 != NULL) {
                        sub_144d9c130(((uint64_t)(v15)));
                    }
                    sub_144fd9d80(*(uint64_u *)local_78);
                }
                sub_144e9b630(v25);
                return;
            continue_142a5c4c2:
                v61 = (v11 - 1) & v11;
                v11 = v61;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_142a5c820(struct s_142a5c820_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v17, *v20;
    uint32_t v2, v16, v18, v22;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v19, v23;
    uint128_t v21;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 9;
    sub_144fc9930(&local_48, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 144;
    } while (v9 != v11);
    if (v2 != 0) {
        v12 = v1;
        do {
            v13 = 0;
            do {
                v14 = ((char *)(v12)) + v13;
                if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
                v15 = (uint64_t)v12 + (v13 << 3) + 16;
                v16 = *(uint32_u *)v15;
                v17 = (void *)a1->f0x8_64;
                v18 = a1->f0x0_32 - 1;
                v19 = (v16 >> 7) & v18;
                for (;;) {
                    v20 = ((char *)(v17)) + v19 * 144;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) break;
                    v19 = ((uint32_t)v19 + 1) & v18;
                }
                v23 = ctz32(v22);
                *(uint8_t *)(((char *)(v20)) + v23) = (uint8_t)v16 & 0x7f;
                *(uint64_u *)(((char *)(v20)) + (v23 << 3) + 16) = *(uint64_u *)v15;
                *(uint8_t *)v14 = 128;
            continue_b10:
                v13 = v13 + 1;
            } while (v13 != 16);
            v12 = ((char *)(v12)) + 144;
        } while ((uint64_t)v12 != (uint64_t)v2 * 144 + (uint64_t)v1);
    }
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_48);
    return;
}

int32_t sub_142a5c9c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10, v11;
    void *v4;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = ((char *)(a2)) + (uint64_t)v3 * 144;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 16) != a3) goto continue_142a5ca19;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0xffffffff;
                }
                return *(uint32_u *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v8 & 0xf) << 3) + 20);
            continue_142a5ca19:
                v10 = (v7 - 1) & v7;
                v7 = v10;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            v11 = 0xffffffff;
            break;
        }
        v2 = v3 + 1;
    }
    return v11;
}

void sub_142a5ca60(struct s_142a5ca60_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v10;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    uint128_t v7, v11;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1);
    v2 = a1->f0x950_32;
    if (v2 == 0) {
        VCALL(v1, 2)(v1); return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x958_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v6)) + (uint64_t)v9 * 1424;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v10)) + 16 + (uint64_t)v14 * 88) == a2) {
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        VCALL(v1, 2)(v1); return;
                    }
                    sub_14052faa0(((struct s_14052f920_1 *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 1424 + (uint64_t)(v14 & 0xf) * 88 + 24)), a3);
                    VCALL(v1, 2)(v1); return;
                }
                v16 = (v13 - 1) & v13;
                if (v16 == 0) break;
                v13 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    VCALL(v1, 2)(v1); return;
}

void sub_142a5cb70(uint32_t a1, struct s_142a5cb70_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v6, v8, v9, v12, v13, v14, v15, v16;
    uint128_t v4, v11;
    struct s_142a5cb70_1 *v5;
    void *v7, *v10;

    if (a1 == 0) {
        return;
    }
    v1 = ((a4 >> 16) ^ a4) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = a2;
    do {
        if (*(uint32_u *)(*(uint64_u *)v5->f0x8_64 + 48) != a3) goto L_b12;
        v6 = v5->f0x20_32;
        if (v6 == 0) goto L_b12;
        v7 = (void *)v5->f0x28_64;
        v8 = v3 >> 7;
        for (;;) {
            v9 = v8 & (v6 - 1);
            v10 = ((char *)(v7)) + (uint64_t)v9 * 80;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2) + 16) != a4) goto continue_142a5cc13;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) goto L_b12;
                    sub_1415609c0(((struct s_140937310_0 *)(((char *)((void *)v5)) + 32)), v15);
                    v5->f0x40_8 = 1;
                    return;
                continue_142a5cc13:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    L_b12:
        v5 = ((struct s_142a5cb70_1 *)(((char *)((void *)v5)) + 72));
    } while ((uint64_t)v5 != (uint64_t)a2 + (uint64_t)a1 * 72);
    return;
}

void sub_142a5cc60(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t xmm3;
    float v1, v2, v16;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v17;
    uint128_t v8, v12;
    void *v11;

    v1 = as_f32(a6);
    v2 = as_f32(a7);
    v3 = a5;
    v4 = *(uint32_u *)a3;
    if (v4 == 0) {
        return;
    }
    if (a1 != 0) {
        v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (a1 - 1);
            v11 = ((char *)(a2)) + (uint64_t)v10 * 1424;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 88) == v3) {
                        if ((v15 | (v10 << 4)) == -1) goto break_b12;
                        v16 = (float)(int32_t)(*(uint32_u *)&g_14ab73138 - v4) * 0.004f;
                        *(float_u *)a4 = f32_fma(as_f32((uint32_t)sub_140427cb0(~insert128(xmm3, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32), 5)), v2 - v1, v1);
                        goto break_b12;
                    }
                    v17 = (v14 - 1) & v14;
                    if (v17 == 0) break;
                    v14 = v17;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b12:
    if ((int32_t)(*(uint32_u *)&g_14ab73138 - v4) >= 250) {
        *(uint32_u *)a3 = 0;
    }
    return;
}

void sub_142a5cdc0(void *a1, struct s_144fc81d0_1 *a2)
{
    sub_144fc81d0(((struct s_144fc81d0_0 *)(*(uint64_u *)a1)), a2); return;
}

int8_t sub_142a5cdd0(uint32_t a1, struct s_142a5cdd0_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    float v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_142a5cdd0_32 *v5;

    v1 = as_f32(a6);
    v2 = a5;
    if (((a3 == -1) | (a4 == 0)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140006170(v2) == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v3 = a1;
    v4 = (v3 << 3) + (v3 << 6);
    for (;;) {
        v5 = ((struct s_142a5cdd0_32 *)(*(ptr_u *)a2->f0x8_64));
        if (v5->f0x10_8 == a4 && v1 >= v5->f0x0_f32 && v5->f0xc_f32 >= v1) break;
        if (v4 == 72) {
            return 0;
        }
        a2 = ((struct s_142a5cdd0_1 *)(((char *)((void *)a2)) + 72));
        v4 = v4 - 72;
    }
    v6 = sub_140006170(a2->f0x24_32);
    return (uint8_t)v6 ^ 1;
}

void sub_142a5ce60(struct s_142a5ce60_0 *a1)
{
    void *v1, *v8;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v12;
    uint64_t v7, v11, v13;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = (void *)a1->f0x18_64;
    v2 = a1->f0x10_32 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v5 = v2;
                goto L_b12;
            }
            v3 = v4;
        }
    }
    if (v3 == v2) {
        v5 = v2;
    } else {
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) {
                v5 = v3;
                goto L_b12;
            }
            v6 = v3 + 1;
            v3 = v6;
        } while (v2 != v3);
        v5 = v2;
    }
L_b12:
    v7 = (uint64_t)(v5 >> 4) * 80 + ((uint64_t)(v5 & 0xf) << 2);
    if (v7 == (uint64_t)v2 * 5) {
        return;
    }
    v8 = ((char *)(v1)) + (v7 + 16);
    do {
        v9 = *(uint32_u *)v8;
        local_5c = v9;
        sub_140937150(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), ((struct s_1400155c0_1 *)(local_58)), &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v10 = *(uint32_u *)&local_58[12];
            v11 = (uint64_t)(v10 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v10 & 0xf) << 3);
            *(uint32_u *)(v11 + 16) = v9;
            *(uint8_t *)(v11 + 20) = 0;
        }
        if (v5 == v2) {
            v12 = v2;
            goto continue_b24;
        }
        v12 = v5 + 1;
        for (;;) {
            if (v12 >= v2) {
                if (v12 == v2) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v12 >> 4) * 80 + (v12 & 0xf)))) goto continue_b24;
            v12 = v12 + 1;
        }
        v12 = v2;
    continue_b24:
        v13 = (uint64_t)(v12 >> 4) * 80 + (uint64_t)v1 + ((uint64_t)(v12 & 0xf) << 2);
        v8 = (void *)(v13 + 16);
        v5 = v12;
    } while (v13 != (uint64_t)(a1->f0x10_32 & 0xfffffff) * 80 + a1->f0x18_64);
    return;
}

int8_t sub_142a5cff0(struct s_142a5cff0_0 *a1)
{
    uint64_t v1;
    uint8_t v2, v3;
    int8_t v4;

    v1 = sub_140937110();
    v2 = *(uint8_t *)(v1 + 2);
    if ((uint32_t)((uint64_t)v2 - 2) > 3) {
        if (v2 != 0) {
            v3 = 0;
        } else {
            v3 = (a1->f0x2f9bc_8 & 2) == 0;
        }
    } else {
        v4 = *(uint8_t *)(v1 + 3);
        v3 = ((uint32_t)*(uint8_t *)(v1 + ((uint32_t)v4 >> 3) + 4) >> ((uint32_t)(uint8_t)v4 & 7)) & 1;
    }
    return v3;
}

uint64_t sub_142a5d040(struct s_142a5d040_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29;
    float v26;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else if (a1->f0x2f990_8 == 3 || (a1->f0x17cc8_8 & 2) != 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)(v1 - 1) << 4) + 160);
        v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2f9a0), v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmul32x4(v8, v4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))), v9);
        v13 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v12, v12, 1, 2, 4, 7)));
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fmul32x4(v13, rsqrtps(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))));
        v17 = v_fadd32x4(v_fmuladd32x4(v16, u128(0x4100000041000000, 0x4100000041000000), v_fneg32x4(v3)), *(uint128_u *)(((char *)((void *)a1)) + 0x2fab0));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v17, v21);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v16), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v20) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v20);
        v26 = as_f32((uint32_t)v25) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (!(v26 >= 0.0f) || !(16.0f >= v26)) {
            v2 = 0;
        } else {
            v27 = v_shuffle32x4(v_fmul32x4(v22, v9), 0, 0, 1, 2, 7);
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v25);
            v2 = (uint32_t)(v_fcmp_ole32x4(0, v29) & v_fcmp_ole32x4(v29, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v7)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(as_f32((uint32_t)v8) * as_f32((uint32_t)v8) * as_f32((uint32_t)v7), -0.5f, 0.5f), as_f32((uint32_t)v8), as_f32((uint32_t)v8)) * as_f32((uint32_t)v7)), 0, 32)));
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_142a5d220(struct s_142a5d220_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    float v3, v8, v9, v10;
    uint128_t v4, v5, v6, v7, v11, v12, v13, v14, v15, v16;

    v1 = a1->f0x10_32;
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    if (a1->f0x2f990_8 == 3) {
        return 0;
    }
    v3 = a1->f0x2fa70_f32;
    if (!(v3 >= 15.0f)) {
        return 0;
    }
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x2f9a0);
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x2fab0), v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8));
    if (v3 > v10 || a1->f0x2fa74_f32 > v10) {
        return v2;
    }
    if (a1->f0x2fa64_8 == 0) {
        v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 160), v4);
        v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + ((uint64_t)(v1 - 1) << 4) + 160), v4);
        v13 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            return v2;
        }
    }
    return 0;
}

void *sub_142a5d320(void)
{
    return *(ptr_u *)&g_147bc7e90;
}

void sub_142a5d330(struct s_142a5d330_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v6;
    uint64_t v3, v4;
    v256_t v5;
    uint64_t local_30;

    v1 = (void *)a1->f0x0_64;
    sub_144fc9930(&local_30, 0);
    v2 = (void *)sub_144d9c140(4, 320);
    sub_144fd9d80(local_30);
    v3 = a2;
    v4 = (v3 << 3) + (v3 << 5);
    memcpy(v2, v1, v4);
    if (a2 != 8) {
        v5 = concat256_128(__clobbered_ymm0h, __clobbered_xmm0);
        do {
            if (v2 != NULL) {
                v6 = ((char *)(v2)) + v4;
                *(v256_u *)v6 = v_eq32x8(v5, v5);
                *(uint64_u *)(((char *)(v6)) + 32) = 0xffffffffffffffff;
            }
            v4 = v4 + 40;
        } while (v4 != 320);
    }
    sub_144fc9930(&local_30, 0);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    sub_144fd9d80(local_30);
    a1->f0xa_16 = 8;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

int32_t sub_142a5d3f0(struct s_142a5d3f0_0 *a1, struct s_142a5d3f0_1 *a2)
{
    if (((a2->f0x140_32 >> 14) & 3) == *(uint16_u *)(a1->f0x18_64 + 2)) {
        sub_142a5d4b0(((struct s_142a5d4b0_0 *)(a1->f0x0_64)), ((void *)(a1->f0x8_64)), ((void *)(a1->f0x10_64)), a2);
    }
    return 0;
}

int32_t sub_142a5d430(struct s_142a5d430_0 *a1, struct s_142a5d430_1 *a2)
{
    if (((a2->f0x140_32 >> 14) & 3) == *(uint16_u *)(a1->f0x18_64 + 2)) {
        sub_14535c920(((struct s_14535c920_0 *)(a1->f0x0_64)), a2);
    }
    return 0;
}

int32_t sub_142a5d460(uint32_t a1, void *a2, struct s_1401d6340_0 *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v1 = sub_1401d6340(a3, *(uint32_u *)(((char *)(a2)) + v2));
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            if (((uint64_t)a1 << 2) - 4 != v2) {
                v2 = v2 + 4;
            } else {
                break;
            }
        }
    }
    return v1;
}

int32_t sub_142a5d4b0(struct s_142a5d4b0_0 *a1, void *a2, void *a3, struct s_142a5d4b0_3 *a4)
{
    uint32_t v1, v3, v7, v8, v10, v11, v12, v14, v15, v18, v19, v20, v21;
    void *v2, *v9, *v16, *v26, *v33, *v35;
    uint64_t v4, v5, v22, v23, v24, v27, v29, v32;
    uint16_t v6;
    uint128_t v13, v17;
    uint8_t v25, v28, v30, v31, v34, v36;
    uint64_t local_60;

    v1 = a4->f0x140_32;
    v2 = ((char *)((void *)a1)) + (int64_t)((int32_t)v1 >> 8) * 3;
    v3 = *(uint32_u *)(a1->f0x758_64 + 0x19a80);
    v4 = VCALL(a3, 32)(a3, a4);
    v5 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0 && (*(uint32_u *)*(uint64_u *)(*(uint64_u *)(a1->f0x758_64 + 0x199c0) + 32) != 0xe252ca8b || (int16_t)a4->f0x114_16 <= -1)) {
        v5 = sub_142a5d730(((struct s_140427a00_1 *)(a4)), ((struct s_14007cb40_32 *)(((char *)((void *)a1)) + 2064)), ((struct s_1401d6340_0 *)(a1->f0x33c8_64)), a1->f0x33dd_8, v3);
    }
    *(uint8_t *)(((char *)(v2)) + 2400) = v5;
    v6 = a1->f0x3372_16;
    if (v6 == 0) {
        return v5;
    }
    v7 = a1->f0x950_32;
    local_60 = (uint64_t)a2;
    if (v7 == 0) {
        v8 = 0xffffffff;
        v9 = (void *)a1->f0x958_64;
    } else {
        v10 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v9 = (void *)a1->f0x958_64;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & (v7 - 1);
            v16 = ((char *)(v9)) + (uint64_t)v15 * 1424;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                for (;;) {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(((char *)(v16)) + 16 + (uint64_t)v20 * 88) == v1) {
                        v8 = v20 | (v15 << 4);
                        goto break_b15;
                    }
                    v21 = (v19 - 1) & v19;
                    if (v21 == 0) break;
                    v19 = v21;
                }
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v8 = 0xffffffff;
                break;
            }
            v14 = v15 + 1;
        }
    }
break_b15:
    v22 = (uint64_t)(v8 & 0xf) * 88;
    v23 = (uint64_t)(v8 >> 4) * 1424 + (uint64_t)v9;
    v24 = v22 + v23;
    v25 = (uint8_t)v5 - 3;
    v26 = (void *)((v8 != -1 ? v24 + 16 : 0) + 8);
    if (v25 > 253) {
        if (v8 == -1) {
            v27 = (v5 & 0xffffffffffffff00) | v25;
            v28 = 0;
        } else {
            v29 = sub_1406748f0(((struct s_140674320_0 *)(v26)), 2, v6);
            v27 = sub_140674320(((struct s_140674320_0 *)(v26)), 2, a1->f0x3372_16);
            v30 = *(uint8_t *)(v24 + 99);
            v28 = v30;
            v23 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v2)) + 2401) != v30);
            if ((uint8_t)v29 == 0) goto L_b22;
        }
        v31 = 2;
        goto L_b26;
    }
    v32 = VCALL(a3, 33)(a3, a4, v6, v22);
    if ((uint8_t)v32 != 0) {
        v27 = (v32 & 0xffffffffffffff00) | 1;
    } else {
        v27 = sub_142a5d860(a2, v1);
    }
    v33 = ((char *)(v2)) + 2402;
    *(uint8_t *)v33 = (*(uint8_t *)v33 & 0xfe) | (uint8_t)v27;
    if (v8 == -1) {
        v28 = 0;
        v31 = 2;
        goto L_b26;
    }
    v27 = sub_140674320(((struct s_140674320_0 *)(v26)), 1, a1->f0x3372_16);
    v34 = *(uint8_t *)(v24 + 99);
    v23 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(((char *)(v2)) + 2401) != v34);
    v28 = v34;
L_b22:
    if ((uint8_t)v27 != 0) {
        v31 = 2;
    } else {
        v31 = (uint8_t)v23 << 1;
    }
L_b26:
    v35 = ((char *)(v2)) + 2402;
    v36 = (*(uint8_t *)v35 & 0xfd) | v31;
    *(uint8_t *)v35 = v36;
    *(uint8_t *)(((char *)(v2)) + 2401) = v28;
    return (v27 & 0xffffffffffffff00) | v36;
}

int32_t sub_142a5d730(struct s_142a5d730_0 *a1, struct s_142a5d730_1 *a2, struct s_1401d6340_0 *a3, uint8_t a4, uint32_t a5)
{
    struct s_142a5d730_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v8, v10, v11;
    uint128_t v6;
    void *v7, *v9;
    uint32_t v12, v13;
    int32_t v14;
    uint128_t local_28;

    v1 = (struct s_142a5d730_32 *)a1->f0x60_64;
    if (((v1 == NULL) | a4) == 0) {
        v2 = v1->f0x64_8;
        if (((a3 != NULL) & (v2 < 2)) == 0) {
            if (v2 <= 1) goto L_b7;
            return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        }
    } else if (a3 == NULL) goto L_b7;
    v3 = sub_142a5d460(a1->f0x44_32, ((void *)(a1->f0x48_64)), a3);
    if ((uint8_t)v3 == 0) {
        return (v3 & 0xffffffffffffff00) | 1;
    }
L_b7:
    v4 = sub_140427c60(a2->f0x120_32);
    v5 = sub_145266ef0(a1, (uint8_t)v4);
    if ((uint32_t)v5 == -88) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v6 = a5;
    v7 = (void *)a1->f0xb0_64;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v8 = VCALL(v7, 19)(v7, &local_28, a2, v6);
    v9 = (void *)a1->f0xb0_64;
    v10 = (uint32_t)v8;
    v11 = VCALL(v9, 28)(v9);
    if ((uint32_t)v5 == -5) {
        v12 = (v10 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v8 << 1) + 2);
    } else {
        if ((uint32_t)v5 == -66) {
            if ((uint8_t)v8 != 0) {
                return (v11 & 0xffffffffffffff00) | 4;
            }
            v13 = *(uint32_u *)&g_14999aa68;
            v14 = v13 * v13;
            return ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | (!((float)v14 >= a1->f0x108_f32) ^ 3);
        }
        if ((uint32_t)v5 != -100) {
            return (float)(int32_t)((uint32_t)v5 * (uint32_t)v5) >= a1->f0x108_f32 ? (uint32_t)(uint8_t)((uint8_t)v8 + 3) : 2;
        }
        v12 = (v10 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v8 | (uint8_t)v11) + 3);
    }
    return v12;
}

int8_t sub_142a5d860(void *a1, int32_t a2)
{
    uint32_t v1;

    v1 = a2 >> 8;
    return (*(uint32_u *)(((char *)(a1)) + 432) == (uint32_t)a2) | ((*(uint32_u *)(((char *)(a1)) + ((uint64_t)(v1 >> 5) << 2)) >> (v1 & 0x1f)) & 1);
}

void sub_142a5d890(struct s_142a5d890_0 *a1, uint8_t a2, uint128_t a3, float a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_142a58930_0 *v1;
    uint32_t v2, v5, v7, v8, v9, v13, v14, v16, v18, v20, v22, v23, v24, v26;
    int32_t v3;
    float v4;
    void *v6, *v12, *v15, *v19, *v21;
    uint64_t v10, v11, v17, v25, v27;
    uint8_t local_d8[8];
    uint8_t local_d0[40];
    uint8_t local_a8[40];
    uint8_t local_80[16];
    uint8_t local_70[7];
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    a1->f0x800_8 = 0;
    *(uint32_u *)local_70 = 0;
    local_69 = 0;
    *(uint32_u *)&local_80[4] = 0;
    v1 = ((struct s_142a58930_0 *)(*(ptr_u *)&g_14999abd0));
    v2 = a1->f0x930_32;
    v3 = (uint32_t)sub_142a58930(v1, v2);
    __chkstk();
    *(uint8_t *)&local_70[6] = a2;
    *(ptr_u *)&local_80[8] = ((char *)((void *)local_d8)) - ((uint64_t)(((int64_t)v3 << 2) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)local_80 = v3;
    if (!(0.0f > as_f32((uint32_t)a3))) {
        if (!(as_f32((uint32_t)a3) > 360.0f)) {
            v4 = as_f32((uint32_t)a3);
        } else {
            v4 = as_f32((uint32_t)as_u128(fmodf(as_f32((uint32_t)a3) + -360.0f, 360.0f)));
        }
    } else {
        v4 = 360.0f - as_f32((uint32_t)as_u128(fmodf(a3 ^ u128(0x8000000080000000, 0x8000000080000000), 360.0f)));
    }
    *(ptr_u *)local_d0 = a1;
    *(float_u *)&local_d0[8] = v4;
    *(float_u *)&local_d0[12] = a4;
    *(ptr_u *)&local_d0[16] = local_80;
    *(ptr_u *)local_a8 = local_d0;
    *(ptr_u *)&local_a8[8] = (void *)sub_142a5dca0;
    *(ptr_u *)&local_d0[24] = local_70;
    *(ptr_u *)&local_a8[16] = (void *)sub_1422e66b0;
    *(ptr_u *)&local_d0[32] = &local_69;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_140a1b0d0(v1, ((struct s_140007b80_0 *)(local_a8)), v2);
    a1->f0x3224_32 = 0;
    if (*(int32_u *)local_70 < (int32_t)a1->f0x3204_32) {
        v5 = a1->f0x950_32;
        v6 = (void *)a1->f0x958_64;
        v7 = v5 << 4;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 1424 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (v8 & 0xf) * 88;
        v11 = (uint64_t)(v8 >> 4) * 1424 + v10;
        if (v11 != (uint64_t)(v5 & 0xfffffff) * 1424) {
            *(ptr_u *)&local_a8[32] = ((char *)((void *)a1)) + 2384;
            v12 = ((char *)(v6)) + (v11 + 16);
            v13 = v7;
            do {
                v14 = *(uint32_u *)&local_80[4];
                if (v14 != 0) {
                    v15 = *(ptr_u *)&local_80[8];
                    v16 = *(uint32_u *)v12;
                    v17 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v15)) + v17) != v16) goto continue_142a5db3b;
                        v18 = a1->f0x3224_32;
                        v19 = (void *)a1->f0x3228_64;
                        a1->f0x3224_32 = v18 + 1;
                        *(ptr_u *)(((char *)(v19)) + ((uint64_t)v18 << 3)) = ((char *)(v12)) + 8;
                        if (v8 == v13) {
                            v13 = v8;
                            goto continue_b31;
                        }
                        for (;;) {
                            v20 = v8 + 1;
                            if (v20 >= v13) {
                                if (v20 == v13) break;
                                v8 = v20;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v20 >> 4) * 1424 + (v20 & 0xf)))) {
                                    v8 = v20;
                                    goto continue_b31;
                                }
                                v8 = v20;
                            }
                        }
                        v8 = v13;
                        goto continue_b31;
                    continue_142a5db3b:
                        v17 = v17 + 4;
                    } while ((uint64_t)v14 << 2 != v17);
                    v10 = v16;
                }
                v21 = (void *)(a1->f0x758_64 + 0x198f0);
                VCALL(v21, 1)(v21, v10);
                sub_141077b30(((struct s_141077b30_0 *)(((char *)(v12)) + 8)));
                if (v8 != v13) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 1424 + (v8 & 0xf)))) break;
                        v22 = v8 + 1;
                        if (v13 == v22) {
                            v8 = v13;
                            break;
                        }
                        v8 = v22;
                    }
                }
                sub_1416c3540(((struct s_140003fc0_0 *)(*(uint64_u *)&local_a8[32])), v8);
                v6 = (void *)a1->f0x958_64;
                v23 = a1->f0x950_32 << 4;
                if (v8 != v23) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 1424 + (v8 & 0xf)))) break;
                        v24 = v8 + 1;
                        if (v23 == v24) {
                            v8 = v23;
                            break;
                        }
                        v8 = v24;
                    }
                }
                VCALL(v21, 2)(v21);
                v13 = v23;
            continue_b31:
                v10 = (uint64_t)(v8 & 0xf) * 88;
                v25 = v10 + ((uint64_t)(v8 >> 4) * 1424 + (uint64_t)v6);
                v12 = (void *)(v25 + 16);
            } while (v25 != (uint64_t)(a1->f0x950_32 & 0xfffffff) * 1424 + a1->f0x958_64);
        }
    }
    if (local_69 == 1) {
        qsort(((void *)(a1->f0x3228_64)), a1->f0x3224_32, 8, sub_140b44c90);
        v26 = a1->f0x3224_32;
        if (v26 != 0) {
            v27 = 0;
            do {
                sub_141093270(((void *)(*(uint64_u *)(a1->f0x3228_64 + (v27 << 3)))), (uint32_t)v27);
                v27 = v27 + 1;
            } while (v26 != v27);
        }
    }
    a1->f0x33dc_8 = 0;
    sub_1409f63b0(((struct s_140964080_53 *)(a1->f0x758_64)), 2, *(uint8_t *)&local_70[6] & a1->f0x800_8);
    return;
}
