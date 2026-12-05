#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ec7c70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140037af0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/140961290.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142236690.h"
#include "unsorted/142493550.h"
#include "unsorted/144dee900.h"
#include "unsorted/144e3eb00.h"
#include "unsorted/145543660.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144ec7c70(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1468929b0;
    if (v1 != (uint64_t)sub_144ec7c90) {
        return ((fn_t)v1)(a1, a2, a3, a4);
    }
    return sub_144ec7c90(a1, (uint32_t)a2, __noarg, a4);
}

uint64_t sub_144ec7c90(uint64_t a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v7;
    struct s_145543660_0 *v2;
    struct s_144ec7c90_34 *v4, *v5;
    uint32_t v6;

    v1 = sub_144ec7d70(a1);
    if (v1 != 0) {
        return v1;
    }
    if (*(uint64_u *)&g_1498d2698 != 0) {
        v1 = sub_144ec7e70(a1, a4);
        if (v1 != 0) {
            return v1;
        }
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816);
    if (v2 != NULL) {
        v1 = sub_145543660(v2, a2);
        if (v1 != 0) {
            return v1;
        }
    }
    v3 = *(uint64_u *)&g_14760af00;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_144ec7c90_34 *)sub_144ec7f90();
    v5 = (struct s_144ec7c90_34 *)(v3 != (uint64_t)sub_144ec7f90 ? (uint64_t)v4 : *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1728);
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = 0;
    for (;;) {
        v1 = sub_145543660(*(uint64_u *)((void *)v5 + v7 + 8), a2);
        if (v1 != 0) {
            return v1;
        }
        v7 = v7 + 8;
        if ((uint64_t)v6 << 3 == v7) {
            return 0;
        }
    }
}

void *sub_144ec7d70(uint64_t a1)
{
    uint32_t v1, v2, v13, v15;
    uint64_t v3, v4, v5, v6, v8, v10, v12;
    void *v7, *v14;
    uint8_t v9, v11;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1475ddb80;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(uint64_u *)&g_1475ddb88;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v2;
    v7 = (void *)(v4 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (v8 != 0 && v8 != a1) {
        do {
            v6 = (uint32_t)(((v6 << 4) + (v4 + 16) - v4) >> 4) & v2;
            v7 = (void *)(v4 + (v6 << 4));
            v10 = *(uint64_u *)v7;
            v11 = v10 != 0;
            v9 = v11;
        } while ((v11 & (v10 != a1)) != 0);
    }
    if (v9 == 0) {
        return NULL;
    }
    v12 = (uint64_t)v7 - v4;
    if (v1 == (uint32_t)(v12 >> 4)) {
        return NULL;
    }
    v13 = v12 >> 4;
    for (;;) {
        v14 = (void *)(v4 + ((uint64_t)v13 << 4));
        if (*(uint64_u *)v14 != 0) break;
        v15 = v13 + 1;
        if (v1 == v15) {
            return NULL;
        }
        v13 = v15;
    }
    if (v13 != v1) {
        return *(ptr_u *)(v14 + 8);
    }
    return NULL;
}

uint64_t sub_144ec7e70(uint64_t a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2, v5, v6, v8;
    struct s_144ec7e70_34 *v4;
    struct s_144ec7e70_35 *v7;
    uint32_t v9, v11, v12, v13;
    uint8_t v10;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 3960);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint64_t)*(uint32_u *)sub_140037af0(*(uint32_u *)v1) & 0x3ffff;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1498cc2d8;
    v4 = v3 + ((uint32_t)(v2 * 3) << 4) - 48;
    if (*(uint64_u *)v4 > a1) goto L_b4;
L_b6:
    v5 = v4->f0x25_8;
    if (*(uint64_u *)((void *)v4 + (v5 << 3)) >= a1) {
        v6 = 0;
        while (*(uint64_u *)((void *)v4 + (v6 << 3)) != a1) {
            v6 = v6 + 1;
            if (v5 + 1 == v6) {
                return 0;
            }
        }
        v7 = (struct s_144ec7e70_35 *)sub_144dee900((void *)v4 + (v6 << 1) + 38);
        if (v7 == NULL) {
            return 0;
        }
        *(ptr_u *)a2 = v7;
        v8 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v7->f0x6_16 << 4);
        v9 = *(uint32_u *)(v8 + 12);
        v10 = *(uint8_t *)(v8 + 14);
        if ((uint8_t)(v10 < (uint8_t)v9 ? (uint32_t)v10 : v9) == 0) {
            return 0;
        }
        return *(uint64_u *)v8;
    }
    v11 = ((v4->f0x24_32 & 0xc) << 14) | v4->f0x22_16;
    if (v11 == 0) {
        return 0;
    }
    v12 = v11;
L_b8:
    v4 = v3 - 48 + (uint64_t)v12 * 48;
    if (*(uint64_u *)v4 <= a1) goto L_b6;
L_b4:
    v13 = (((uint32_t)v4->f0x24_8 & 3) << 16) | v4->f0x20_16;
    if (v13 != 0) {
        v12 = v13;
        goto L_b8;
    }
    return 0;
}

void *sub_144ec7f90(void)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1728);
}
