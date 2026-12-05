#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b6e820.h"
#include "unsorted/14089bf50.h"
#include "unsorted/140982620.h"
#include "unsorted/14152fbc0.h"
#include "unsorted/141a7b710.h"
#include "unsorted/141c1a200.h"
#include "unsorted/141de7530.h"
#include "unsorted/141fcf220.h"
#include "unsorted/142bebe50.h"
#include "unsorted/142c0ecb0.h"
#include "unsorted/144d9a260.h"

void sub_145b6e820(void)
{
    uint32_t v1, v3, v4, v5, v7, v8, v9, v11, v12;
    void *v2, *v6, *v10, *v14;
    uint16_t v13;
    uint64_t v15;
    struct s_142bebe50_0 *v16;

    sub_145b6ea30();
    sub_145b6e9a0();
    sub_145b6e940(&g_149eddcc0);
    sub_145b6e940(&g_149eddcd0);
    v1 = *(uint32_u *)&g_149eddce4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149eddce8;
        v3 = v1;
        for (;;) {
            if (*(uint64_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v2 = 0;
                *(uint32_u *)&g_149eddce4 = v4;
                v3 = v4;
            }
            if (v3 == 0) break;
            v2 = v2 + 16;
        }
    }
    v5 = *(uint32_u *)&g_149eddcf4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_149eddcf8;
        v7 = v5;
        for (;;) {
            if (*(uint64_u *)v6 != 0) {
                v8 = v7 - 1;
                *(uint64_u *)v6 = 0;
                *(uint32_u *)&g_149eddcf4 = v8;
                v7 = v8;
            }
            if (v7 == 0) break;
            v6 = v6 + 16;
        }
    }
    v9 = *(uint32_u *)&g_149eddd7c;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_149eddd80;
        v11 = v9;
        for (;;) {
            if (*(uint32_u *)v10 != 0) {
                v12 = v11 - 1;
                *(uint32_u *)v10 = 0;
                *(uint32_u *)&g_149eddd7c = v12;
                v11 = v12;
            }
            if (v11 == 0) break;
            v10 = v10 + 8;
        }
    }
    v13 = *(uint16_u *)&g_149eddcb8;
    if (v13 == 0) {
        *(uint16_u *)&g_149eddcb8 = 0;
        return;
    }
    v14 = *(ptr_u *)&g_149eddcb0;
    v15 = 0;
    for (;;) {
        v16 = *(ptr_u *)(v14 + v15);
        if (v16 != NULL) {
            sub_142bebe50(v16);
            sub_144d9c130(v16);
        }
        v15 = v15 + 16;
        if ((uint32_t)v13 << 4 == v15) break;
    }
    *(uint16_u *)&g_149eddcb8 = 0;
    return;
}

void sub_145b6e940(struct s_145b6e940_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_145b6e940_32 *v2;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145b6e940_32 *)a1->f0x8_64;
    v3 = v1;
    for (;;) {
        if (v2->f0x0_64 != 0) {
            v2->f0x0_64 = 0;
            if (v2->f0x12_16 != 0) {
                v4 = v2->f0x8_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                    v3 = a1->f0x4_32;
                }
            }
            v5 = v3 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        if (v3 == 0) break;
        v2 = (void *)v2 + 24;
    }
    return;
}

int8_t sub_145b6e9a0(void)
{
    uint32_t v1, v2, v6;
    uint8_t v3, v4, v11;
    uint64_t v5, v8;
    void *v7;
    struct s_145b6e9a0_32 *v9, *v10;

    v1 = *(uint32_u *)&g_149eddd08;
    v2 = *(uint32_u *)&g_149eddd10;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = v3;
        *(uint32_u *)&g_149eddd10 = 0;
        return v4;
    }
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = *(ptr_u *)&g_149eddd00;
        v8 = v5 << 3;
        v9 = *(ptr_u *)(v7 + v8);
        if (v9 != NULL) {
            do {
                v10 = (struct s_145b6e9a0_32 *)v9->f0x10_64;
                sub_144d9c130(v9);
                v6 = v6 - 1;
                v9 = v10;
            } while (v9 != NULL);
            v7 = *(ptr_u *)&g_149eddd00;
        }
        *(uint64_u *)(v7 + v8) = 0;
        v5 = v5 + 1;
        v11 = v5 < v1;
        if ((v11 & (v6 != 0)) == 0) {
            v4 = v11;
            break;
        }
    }
    *(uint32_u *)&g_149eddd10 = 0;
    return v4;
}

int32_t sub_145b6ea30(void)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3, *v5;
    uint64_t v4;

    v1 = *(uint32_u *)&g_149eddd18;
    v2 = *(ptr_u *)&g_149eddd20;
    if (v1 != 0) {
        v3 = v2;
        v4 = 0;
        for (; *(uint64_u *)v3 == 0; v3 = (uint64_t)v3 + 16) {
            v4 = v4 + 1;
            if (v1 == v4) goto L_b2;
        }
    } else {
        v4 = 0;
    }
    if ((uint32_t)v4 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v4 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v4 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = *(ptr_u *)&g_149eddd20;
                        goto L_b2;
                    }
                    v4 = v6;
                } else {
                    if (*(uint64_u *)(v2 + ((uint64_t)v6 << 4)) != 0) break;
                    v4 = v6;
                }
            }
            v4 = v6;
        }
    }
L_b2:
    v7 = *(uint32_u *)&g_149eddd1c;
    for (;;) {
        if (v7 == 0) break;
        if (*(uint64_u *)v2 != 0) {
            v8 = v7 - 1;
            *(uint64_u *)v2 = 0;
            *(uint32_u *)&g_149eddd1c = v8;
            v7 = v8;
        }
        v2 = v2 + 16;
    }
    return v7;
}
