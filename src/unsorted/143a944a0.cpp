#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a944a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014250.h"
#include "unsorted/1401526c0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1414088d0.h"
#include "unsorted/143a92d20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451040e0.h"
#include "unsorted/1455181b0.h"
#include "unsorted/14045ca60.h"

void sub_143a944a0(void)
{
    struct s_143a948a0_0 *v1;

    v1 = (struct s_143a948a0_0 *)sub_144d9c160(304);
    if (v1 != NULL) {
        sub_143a948a0(v1);
    }
    return;
}

void sub_143a944d0(uint64_t a1, struct s_143a948a0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143a948a0(a2); return;
}

void sub_143a944e0(uint64_t a1, struct s_143a94690_0 *a2)
{
    sub_143a94690(a2); return;
}

void sub_143a944f0(struct s_143a944f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;
    struct s_1455181b0_0 *v4;

    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_143a94570(((struct s_143a94570_0 *)(a1)));
        if (a1->f0xa0_16 == 0) {
            a1->f0x0_32 = 5;
            v4 = ((struct s_1455181b0_0 *)(*(ptr_u *)&g_1492e3560));
            if (v4 == NULL) {
                return;
            }
            ((struct class_146527878 *)(v4))->sub_1455181b0(((struct s_140014c20_0 *)(a1)), 1); return;
        }
        v3 = a1->f0x0_32;
    }
    if (v3 <= 2) {
        __trap("bp");
    }
    v4 = ((struct s_1455181b0_0 *)(*(ptr_u *)&g_1492e3560));
    if (v4 == NULL) {
        return;
    }
    ((struct class_146527878 *)(v4))->sub_1455181b0(((struct s_140014c20_0 *)(a1)), 1); return;
}

void sub_143a94570(struct s_143a94570_0 *a1)
{
    uint16_t v1, v2;
    void *v3;
    uint64_t v4, v6;
    uint32_t v5, v7;

    v1 = a1->f0x90_16;
    if (v1 != 0) {
        a1->f0x4_32 = v1;
        return;
    }
    a1->f0x4_32 = 0;
    v2 = a1->f0x38_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + 16;
            v7 = v5 + *(uint16_u *)(((char *)(v3)) + v4 + 8);
            v4 = v6;
            v5 = v7;
        } while ((uint32_t)v2 << 4 != v4);
        a1->f0x4_32 = v7;
    }
    return;
}

void sub_143a945c0(struct s_143a945c0_0 *a1, uint8_t a2)
{
    uint64_t v1, v4, v7;
    uint16_t v2;
    void *v3, *v5, *v6, *v8;
    uint128_t local_28;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14924f928)));
    if (a1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
    }
    local_28 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 32), *(uint128_u *)(((char *)((void *)a1)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v1 = sub_145104670(&local_28);
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
    }
    v2 = *(uint16_u *)&g_14924f950;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
    }
    v3 = *(ptr_u *)&g_14924f948;
    v4 = v2;
    while (*(uint32_u *)v3 != (uint32_t)v1) {
        if (v4 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
        }
        v3 = ((char *)(v3)) + 36;
        v4 = v4 - 1;
    }
    v5 = ((char *)(v3)) + 4;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    v6 = (void *)(a1->f0x30_64 + 8);
    v7 = 0;
    do {
        if (*(uint16_u *)v6 != 0) {
            v8 = ((char *)(v5)) + ((uint64_t)((uint32_t)v7 >> 5) << 2);
            *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
        }
        v6 = ((char *)(v6)) + 16;
        v7 = v7 + 1;
    } while (v7 != 256);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14924f928))); return;
}

void sub_143a94690(struct s_143a94690_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v8, v10, v11, v12, v13, v16, v18, v19, v20, v21, v24, v26;
    uint16_t v6, v14, v22;
    void *v7, *v9, *v15, *v17, *v23, *v25;

    sub_1414088d0(a1);
    if (a1->f0x122_16 != 0) {
        v1 = a1->f0x118_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x112_16 != 0) {
        v2 = a1->f0x108_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x102_16 != 0) {
        v3 = a1->f0xf8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a1->f0xf2_16 != 0) {
        v4 = a1->f0xe8_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a1->f0xe2_16 != 0) {
        v5 = a1->f0xd8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v6 = a1->f0xca_16;
    if (v6 != 0) {
        v7 = (void *)a1->f0xc0_64;
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (*(uint16_u *)(((char *)(v9)) + 18) == 0) goto continue_b20;
            v10 = *(uint64_u *)(((char *)(v9)) + 8);
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        continue_b20:
            v8 = v8 + 24;
        } while ((uint64_t)((uint32_t)v6 << 3) * 3 != v8);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
    if (a1->f0xb2_16 != 0) {
        v11 = a1->f0xa8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0xa2_16 != 0) {
        v12 = a1->f0x98_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0x92_16 != 0) {
        v13 = a1->f0x88_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    v14 = a1->f0x82_16;
    if (v14 != 0) {
        v15 = (void *)a1->f0x78_64;
        v16 = 0;
        do {
            v17 = ((char *)(v15)) + v16;
            if (*(uint16_u *)(((char *)(v17)) + 18) == 0) goto continue_b37;
            v18 = *(uint64_u *)(((char *)(v17)) + 8);
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b37:
            v16 = v16 + 24;
        } while ((uint64_t)((uint32_t)v14 << 3) * 3 != v16);
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
    }
    if (a1->f0x6a_16 != 0) {
        v19 = a1->f0x60_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v20 = a1->f0x50_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x4a_16 != 0) {
        v21 = a1->f0x40_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    v22 = a1->f0x3a_16;
    if (v22 == 0) {
        return;
    }
    v23 = (void *)a1->f0x30_64;
    v24 = 0;
    do {
        v25 = ((char *)(v23)) + v24;
        if (*(uint16_u *)(((char *)(v25)) + 10) == 0) goto continue_b54;
        v26 = *(uint64_u *)v25;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
    continue_b54:
        v24 = v24 + 16;
    } while ((uint32_t)v22 << 4 != v24);
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23))); return;
    }
    return;
}

struct s_143a948a0_0 *sub_143a948a0(struct s_143a948a0_0 *a1)
{
    a1->f0x8_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0xff7fffffff7fffff;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x70_8 = 1;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_32 = 0;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)a1)) + 168)));
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0xb8_8 = 1;
    a1->f0xd8_64 = 0;
    a1->f0xe0_32 = 0;
    a1->f0xd0_8 = 1;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x0_32 = 5;
    return a1;
}
