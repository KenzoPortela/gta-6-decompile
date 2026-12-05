#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443a4de0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140014c60.h"
#include "unsorted/140046000.h"
#include "unsorted/140048780.h"
#include "unsorted/140048f30.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400fc120.h"
#include "unsorted/14010feb0.h"
#include "unsorted/140128cb0.h"
#include "unsorted/1403e1500.h"
#include "unsorted/14068bf70.h"
#include "unsorted/140c89d20.h"
#include "unsorted/1414373a0.h"
#include "unsorted/1414e8a60.h"
#include "unsorted/141869280.h"
#include "unsorted/141a743b0.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/141d73cc0.h"
#include "unsorted/141e09fb0.h"
#include "unsorted/141e74010.h"
#include "unsorted/141e74390.h"
#include "unsorted/1420cde40.h"
#include "unsorted/14259e340.h"
#include "unsorted/143ebf590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"
#include "unsorted/14574f900.h"

void sub_1443a4de0(void)
{
    sub_1443a59b0(); return;
}

void sub_1443a4df0(void)
{
    uint64_t v1;

    sub_1443a5870();
    v1 = *(uint64_u *)&g_149ab7d20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149ab7d20 = 0;
    return;
}

int32_t sub_1443a4e20(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1443a4e20_32 *v4, *v5;

    v1 = *(uint32_u *)&g_149ab7d30;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1443a4e20_32 *)(*(ptr_u *)(*(uint64_u *)&g_149ab7d28 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1443a4e20_32 *)v4->f0x10_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149ab7d30;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149ab7d28;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149ab7d28 = 0;
    *(uint32_u *)&g_149ab7d38 = 0;
    *(uint32_u *)&g_149ab7d30 = 0;
    return 0;
}

int32_t sub_1443a4ea0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_1443a4ea0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_149ab7d48;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1443a4ea0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149ab7d40 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1443a4ea0_32 *)v4->f0x10_64;
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_149ab7d48;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_149ab7d40;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_149ab7d40 = 0;
    *(uint32_u *)&g_149ab7d50 = 0;
    *(uint32_u *)&g_149ab7d48 = 0;
    return 0;
}

void sub_1443a4f20(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149ab7d68 != 0) {
        v1 = *(uint64_u *)&g_149ab7d58;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1443a4f40(void)
{
    uint64_t v1;

    sub_1443a5730();
    v1 = *(uint64_u *)&g_149ab7d78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149ab7d78 = 0;
    return;
}

void sub_1443a4f70(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149ab7d88;
    v2 = *(uint32_u *)&g_149ab7d80;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 400;
        } while ((uint64_t)v2 * 400 != v3);
    }
    *(uint32_u *)&g_149ab7d84 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149ab7d80 = 0;
    *(uint64_u *)&g_149ab7d88 = 0;
    return;
}

void sub_1443a50b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149ab7d94 = 0;
    v1 = *(uint64_u *)&g_149ab7d98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149ab7d90 = 0;
    *(uint64_u *)&g_149ab7d98 = 0;
    return;
}

void sub_1443a50f0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149ab7e30;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_149ab7e38;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_1443a5120(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149ab7e50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_149ab7e58;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_1443a5150(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149ab80e8;
    v2 = *(uint32_u *)&g_149ab80e0;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_149ab80e4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149ab80e0 = 0;
    *(uint64_u *)&g_149ab80e8 = 0;
    return;
}

void sub_1443a5290(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_149ab8108;
    if (v1 != 0) {
        sub_14574f900(((void *)(*(uint64_u *)&g_149ab80f8)), v1); return;
    }
    return;
}

void sub_1443a52b0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149ab8180;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_149ab8188;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_1443a52e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ce1100))); return;
}

void sub_1443a52f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ae8910))); return;
}

void sub_1443a5300(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149ae8920))); return;
}

void sub_1443a5310(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149ae8958 != 0) {
        v1 = *(uint64_u *)&g_149ae8948;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1443a5330(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_149ae8c84 = 0;
    v1 = *(uint64_u *)&g_149ae8c88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149ae8c80 = 0;
    *(uint64_u *)&g_149ae8c88 = 0;
    *(uint32_u *)&g_149ae8c74 = 0;
    v2 = *(uint64_u *)&g_149ae8c78;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149ae8c70 = 0;
    *(uint64_u *)&g_149ae8c78 = 0;
    return;
}

void sub_1443a53a0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_149ae9960 != 0) {
        v1 = *(uint64_u *)&g_149ae9950;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1443a53c0(void)
{
    CloseHandle(((void *)(*(uint64_u *)&g_149ae9a10))); return;
}

void sub_1443a53d0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149aea288))->dtor(); return;
}

void sub_1443a53e0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149aea2c0))->dtor(); return;
}

void sub_1443a53f0(void)
{
    struct s_1443a53f0_32 *v1, *v2;
    bool v3;
    struct s_1443a53f0_33 *v4;
    struct s_1443a53f0_36 *v5;
    struct s_1443a53f0_37 *v6;
    struct s_1443a53f0_34 *v7;

    v1 = ((struct s_1443a53f0_32 *)(*(ptr_u *)&g_149aea318));
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_1443a53f0_32 *)(*(ptr_u *)&g_149aea318));
    v3 = v1 == v2;
    *(uint64_u *)&g_149aea318 = v3 ? 0 : (uint64_t)v2;
    if ((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
        return;
    }
    v4 = (struct s_1443a53f0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_149aea2f8 && v4->f0x18_64 != (uint64_t)&g_149aea2f8) {
            v4->f0x8_64 = *(uint64_u *)&g_149aea308;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_1443a53f0_33 *)v4->f0x0_64;
    }
    if (v1->f0x0_64 == (uint64_t)&g_149aea2f8) {
        v1->f0x0_64 = *(uint64_u *)&g_149aea308;
        *(uint64_u *)&g_149aea308 = 0;
        v5 = (struct s_1443a53f0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_149aea2f8) {
        v1->f0x8_64 = *(uint64_u *)&g_149aea310;
        *(uint64_u *)&g_149aea310 = 0;
        v6 = (struct s_1443a53f0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_149aea308));
        *(ptr_u *)(*(uint64_u *)&g_149aea310 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_149aea310;
        *(uint128_u *)&g_149aea308 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

void sub_1443a54e0(void)
{
    sub_144de1380(&g_149af2a08); return;
}

uint128_t sub_1443a54f0(void)
{
    *(uint128_u *)&g_14a9240e8 = 0;
    *(uint128_u *)&g_14a924100 = 0;
    *(uint128_u *)&g_14a924118 = 0;
    *(uint128_u *)&g_14a924130 = 0;
    *(uint128_u *)&g_14a924148 = 0;
    *(uint128_u *)&g_14a924160 = 0;
    *(uint128_u *)&g_14a924178 = 0;
    *(uint128_u *)&g_14a924190 = 0;
    *(uint128_u *)&g_14a9241a8 = 0;
    *(uint128_u *)&g_14a9241c0 = 0;
    *(uint128_u *)&g_14a9241d8 = 0;
    *(uint128_u *)&g_14a9241f0 = 0;
    *(uint128_u *)&g_14a924208 = 0;
    *(uint128_u *)&g_14a924220 = 0;
    *(uint128_u *)&g_14a924238 = 0;
    *(uint128_u *)&g_14a924250 = 0;
    *(uint128_u *)&g_14a924268 = 0;
    *(uint128_u *)&g_14a924280 = 0;
    *(uint128_u *)&g_14a924298 = 0;
    *(uint128_u *)&g_14a9242b0 = 0;
    *(uint128_u *)&g_14a9242c8 = 0;
    *(uint128_u *)&g_14a9242e0 = 0;
    *(uint128_u *)&g_14a9242f8 = 0;
    *(uint128_u *)&g_14a924310 = 0;
    *(uint128_u *)&g_14a924328 = 0;
    *(uint128_u *)&g_14a924340 = 0;
    *(uint128_u *)&g_14a924358 = 0;
    *(uint128_u *)&g_14a924370 = 0;
    *(uint128_u *)&g_14a924388 = 0;
    *(uint128_u *)&g_14a9243a0 = 0;
    *(uint128_u *)&g_14a9243b8 = 0;
    *(uint128_u *)&g_14a9243d0 = 0;
    *(uint128_u *)&g_14a9243e8 = 0;
    *(uint128_u *)&g_14a924400 = 0;
    *(uint128_u *)&g_14a924418 = 0;
    *(uint128_u *)&g_14a924430 = 0;
    *(uint128_u *)&g_14a924448 = 0;
    *(uint128_u *)&g_14a924460 = 0;
    *(uint128_u *)&g_14a924478 = 0;
    *(uint128_u *)&g_14a924490 = 0;
    *(uint128_u *)&g_14a9244a8 = 0;
    *(uint128_u *)&g_14a9244c0 = 0;
    *(uint128_u *)&g_14a9244d8 = 0;
    *(uint128_u *)&g_14a9244f0 = 0;
    *(uint128_u *)&g_14a924508 = 0;
    *(uint128_u *)&g_14a924520 = 0;
    *(uint128_u *)&g_14a924538 = 0;
    *(uint128_u *)&g_14a924550 = 0;
    *(uint128_u *)&g_14a924568 = 0;
    *(uint128_u *)&g_14a924580 = 0;
    *(uint128_u *)&g_14a924598 = 0;
    *(uint128_u *)&g_14a9245b0 = 0;
    *(uint128_u *)&g_14a9245c8 = 0;
    *(uint128_u *)&g_14a9245e0 = 0;
    *(uint128_u *)&g_14a9245f8 = 0;
    *(uint128_u *)&g_14a924610 = 0;
    *(uint128_u *)&g_14a924628 = 0;
    *(uint128_u *)&g_14a924640 = 0;
    *(uint128_u *)&g_14a924658 = 0;
    *(uint128_u *)&g_14a924670 = 0;
    *(uint128_u *)&g_14a924688 = 0;
    *(uint128_u *)&g_14a9246a0 = 0;
    *(uint128_u *)&g_14a9246b8 = 0;
    *(uint128_u *)&g_14a9246d0 = 0;
    return 0;
}

void sub_1443a5700(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149af3f20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_149af3f28;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void sub_1443a5730(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149ab7d78;
    v2 = *(uint32_u *)&g_149ab7d70;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_149ab7d74 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149ab7d78 = 0;
    *(uint32_u *)&g_149ab7d70 = 0;
    return;
}

void sub_1443a5870(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149ab7d20;
    v2 = *(uint32_u *)&g_149ab7d18;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_149ab7d1c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149ab7d20 = 0;
    *(uint32_u *)&g_149ab7d18 = 0;
    return;
}

void sub_1443a59b0(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6;

    v1 = *(uint16_u *)&g_149ce116a;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_149ce1160;
        v3 = 1460;
        for (;;) {
            sub_144de1380(((void *)(v2 + v3)));
            if ((uint64_t)v1 * 0xfffffffffffffa40 + v3 != -12) {
                v3 = v3 + 1472;
            } else {
                break;
            }
        }
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = *(uint64_u *)&g_149ce1150;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&g_149ce1158;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    if (*(uint16_u *)&g_149ce113a != 0) {
        v6 = *(uint64_u *)&g_149ce1130;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}
