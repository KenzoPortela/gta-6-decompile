#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f77e70.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401e5630.h"
#include "unsorted/1401e6890.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1406ae160.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/14118e7b0.h"
#include "unsorted/141440760.h"
#include "unsorted/1414d2170.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/141c81eb0.h"
#include "unsorted/141cd5580.h"
#include "unsorted/141d88cb0.h"
#include "unsorted/141dad9f0.h"
#include "unsorted/141e031d0.h"
#include "unsorted/142f75220.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145966b90.h"
#include "unsorted/1459733c0.h"

void sub_142f77e70(void)
{
    uint16_t v1;

    *(ptr_u *)&g_147f005d0 = (void *)&g_1463aeee0;
    v1 = *(uint16_u *)&g_147f005f2;
    if (v1 != 0) {
        sub_1459733c0(((void *)(*(uint64_u *)&g_147f005e8)), v1);
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f005d0))->dtor(); return;
}

void sub_142f77eb0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f00608))->dtor(); return;
}

void sub_142f77ec0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f00a70))->dtor(); return;
}

void sub_142f77ed0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147f00a98 = (void *)&g_1463b0000;
    if (*(uint16_u *)&g_147f00b12 != 0) {
        v1 = *(uint64_u *)&g_147f00b08;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f00a98))->dtor(); return;
}

void sub_142f77f10(void)
{
    uint128_t xmm4;
    void *v1, *v10;
    uint32_t v2;
    uint128_t v3, v7;
    uint64_t v4, v5, v9, v13, v14, v16, v18, v19;
    v256_t v6, v8, v11, v12, v15, v17, v20, v21;

    v1 = *(ptr_u *)&g_149e24ca0;
    v2 = *(uint32_u *)&g_149e24c9c;
    if (v2 != 0) {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)v2 + 0x3ffffffffffffff;
        v5 = v4 & 0x3ffffffffffffff;
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = trunc128_256(v6) | u128(0x8000000000000000, 0x8000000000000000);
        v8 = or256(v6, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = ((char *)(v1)) + 448;
        do {
            v11 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v12 = or256(v11, v256(0x3, 0x2, 0x1, 0x0));
            v13 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v14 = v_truncsats32to16x4((((uint128_t)v13 << 64) | v13) ^ v3);
            if (((uint8_t)v14 & 1) != 0) {
                *(uint32_u *)(((char *)(v10)) - 448) = 0x1ffff;
            }
            if (((uint8_t)(v14 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v10)) - 384) = 0x1ffff;
            }
            v15 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v16 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v16 & 1) != 0) {
                *(uint32_u *)(((char *)(v10)) - 320) = 0x1ffff;
            }
            if (((uint8_t)(v16 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v10)) - 256) = 0x1ffff;
            }
            v17 = or256(v11, v256(0x7, 0x6, 0x5, 0x4));
            v18 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v7));
            v19 = v_truncsats32to16x4((((uint128_t)v18 << 64) | v18) ^ v3);
            if (((uint8_t)(v19 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v10)) - 192) = 0x1ffff;
            }
            if (((uint8_t)(v19 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v10)) - 128) = 0x1ffff;
            }
            v20 = v_sgt64x4(xor256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v21 = concat256_128(v_truncsats32to16x8(v20), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v10)) - 64) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v20, v20, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v10 = 0x1ffff;
            }
            v9 = v9 + 8;
            v10 = ((char *)(v10)) + 512;
        } while (v5 - ((uint32_t)v4 & 7) + 8 != v9);
    }
    *(uint32_u *)&g_149e24c9c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149e24c98 = 0;
    *(uint64_u *)&g_149e24ca0 = 0;
    return;
}

void sub_142f78190(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00b84 = 0;
    v1 = *(uint64_u *)&g_147f00b88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00b80 = 0;
    *(uint64_u *)&g_147f00b88 = 0;
    return;
}

void sub_142f781d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00bb4 = 0;
    v1 = *(uint64_u *)&g_147f00bb8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00bb0 = 0;
    *(uint64_u *)&g_147f00bb8 = 0;
    return;
}

void sub_142f78210(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00c1c = 0;
    v1 = *(uint64_u *)&g_147f00c20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00c18 = 0;
    *(uint64_u *)&g_147f00c20 = 0;
    return;
}

void sub_142f78250(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00c4c = 0;
    v1 = *(uint64_u *)&g_147f00c50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00c48 = 0;
    *(uint64_u *)&g_147f00c50 = 0;
    return;
}

void sub_142f78290(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00c7c = 0;
    v1 = *(uint64_u *)&g_147f00c80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00c78 = 0;
    *(uint64_u *)&g_147f00c80 = 0;
    return;
}

void sub_142f782d0(void)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34;
    uint32_t v2;
    uint64_t v3;
    struct class_1463b44d8 *v5;
    struct class_1463b44d8 *v7;
    struct class_1463b44d8 *v9;
    struct class_1463b44d8 *v11;
    struct class_1463b44d8 *v13;
    struct class_1463b44d8 *v15;
    struct class_1463b44d8 *v17;
    struct class_1463b44d8 *v19;
    struct class_1463b44d8 *v21;
    struct class_1463b44d8 *v23;
    struct class_1463b44d8 *v25;
    struct class_1463b44d8 *v27;
    struct class_1463b44d8 *v29;
    struct class_1463b44d8 *v31;
    struct class_1463b44d8 *v33;
    struct class_1463b44d8 *v35;

    v1 = *(ptr_u *)&g_147f00d90;
    v2 = *(uint32_u *)&g_147f00d88;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                v5 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 24)));
                if (v5 != NULL) {
                    class_1463b44d8__dtor(v5);
                    sub_144d9c130(((uint64_t)(v5)));
                }
            }
            v6 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                v7 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 40)));
                if (v7 != NULL) {
                    class_1463b44d8__dtor(v7);
                    sub_144d9c130(((uint64_t)(v7)));
                }
            }
            v8 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                v9 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 56)));
                if (v9 != NULL) {
                    class_1463b44d8__dtor(v9);
                    sub_144d9c130(((uint64_t)(v9)));
                }
            }
            v10 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                v11 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 72)));
                if (v11 != NULL) {
                    class_1463b44d8__dtor(v11);
                    sub_144d9c130(((uint64_t)(v11)));
                }
            }
            v12 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                v13 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 88)));
                if (v13 != NULL) {
                    class_1463b44d8__dtor(v13);
                    sub_144d9c130(((uint64_t)(v13)));
                }
            }
            v14 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                v15 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 104)));
                if (v15 != NULL) {
                    class_1463b44d8__dtor(v15);
                    sub_144d9c130(((uint64_t)(v15)));
                }
            }
            v16 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                v17 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 120)));
                if (v17 != NULL) {
                    class_1463b44d8__dtor(v17);
                    sub_144d9c130(((uint64_t)(v17)));
                }
            }
            v18 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                v19 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 136)));
                if (v19 != NULL) {
                    class_1463b44d8__dtor(v19);
                    sub_144d9c130(((uint64_t)(v19)));
                }
            }
            v20 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                v21 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 152)));
                if (v21 != NULL) {
                    class_1463b44d8__dtor(v21);
                    sub_144d9c130(((uint64_t)(v21)));
                }
            }
            v22 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                v23 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 168)));
                if (v23 != NULL) {
                    class_1463b44d8__dtor(v23);
                    sub_144d9c130(((uint64_t)(v23)));
                }
            }
            v24 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                v25 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 184)));
                if (v25 != NULL) {
                    class_1463b44d8__dtor(v25);
                    sub_144d9c130(((uint64_t)(v25)));
                }
            }
            v26 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                v27 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 200)));
                if (v27 != NULL) {
                    class_1463b44d8__dtor(v27);
                    sub_144d9c130(((uint64_t)(v27)));
                }
            }
            v28 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                v29 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 216)));
                if (v29 != NULL) {
                    class_1463b44d8__dtor(v29);
                    sub_144d9c130(((uint64_t)(v29)));
                }
            }
            v30 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                v31 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 232)));
                if (v31 != NULL) {
                    class_1463b44d8__dtor(v31);
                    sub_144d9c130(((uint64_t)(v31)));
                }
            }
            v32 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                v33 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 248)));
                if (v33 != NULL) {
                    class_1463b44d8__dtor(v33);
                    sub_144d9c130(((uint64_t)(v33)));
                }
            }
            v34 = ((char *)(v4)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b50;
            *(uint8_t *)v34 = 128;
            v35 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v4)) + 264)));
            if (v35 != NULL) {
                class_1463b44d8__dtor(v35);
                sub_144d9c130(((uint64_t)(v35)));
            }
        continue_b50:
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
        v1 = *(ptr_u *)&g_147f00d90;
    }
    *(uint32_u *)&g_147f00d8c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147f00d88 = 0;
    *(uint64_u *)&g_147f00d90 = 0;
    return;
}

void sub_142f78630(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_149e43db0 = (void *)&g_1463b0050;
    if (*(uint16_u *)&g_149e43f62 != 0) {
        v1 = *(uint64_u *)&g_149e43f58;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145966b90(((struct s_140003fc0_0 *)(&g_149e43e68)));
    v2 = *(uint64_u *)&g_149e43e70;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149e43e70 = 0;
    sub_145966b90(((struct s_140003fc0_0 *)(&g_149e43e58)));
    v3 = *(uint64_u *)&g_149e43e60;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_149e43e60 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e43db0))->dtor(); return;
}

void sub_142f786c0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147f02550))->dtor(); return;
}

void sub_142f786d0(void)
{
    *(uint64_u *)&g_147f02600 = 10;
    return;
}

void sub_142f786e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149999bd4 = 0;
    v1 = *(uint64_u *)&g_149999bd8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149999be0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149999bd0 = 1;
    *(uint64_u *)&g_149999bd8 = 0;
    return;
}

void sub_142f78730(void)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v5;

    *(ptr_u *)&g_149aa3678 = (void *)&g_1463b6610;
    if (*(uint16_u *)&g_149aa391a != 0) {
        v1 = *(uint64_u *)&g_149aa3910;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_149aa3902;
    if (v2 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_149aa3678))->dtor(); return;
    }
    v3 = *(ptr_u *)&g_149aa38f8;
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 26) == 0) goto continue_b8;
        v6 = *(uint64_u *)(((char *)(v5)) + 16);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b8:
        v4 = v4 + 32;
    } while ((uint32_t)v2 << 5 != v4);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149aa3678))->dtor(); return;
}
