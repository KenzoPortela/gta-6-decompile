#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450eae60.h"
#include "unsorted/140007980.h"
#include "unsorted/140008b80.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140037af0.h"
#include "unsorted/1400e9be0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1425d7320.h"
#include "unsorted/144dab690.h"
#include "unsorted/144dee900.h"
#include "unsorted/144e3eb00.h"

void sub_1450eae60(struct s_140226750_0 *a1)
{
    sub_1450eae80(a1);
    sub_140226750(a1); return;
}

void sub_1450eae80(struct s_1450eae80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    a1->f0x2a8_64 = 0;
    if ((uint8_t)sub_1450eaee0(a1) == 0) {
        return;
    }
    v1 = a1->f0x2b8_32;
    if (v1 != 0) {
        v2 = sub_1425d7320(v1);
        a1->f0x2a8_64 = v2;
        if (v2 != 0) {
            return;
        }
    }
    a1->f0x2a8_64 = sub_1450eaf10(a1->f0x2c0_32, a1->f0x298_64);
    return;
}

int8_t sub_1450eaee0(struct s_1450eaee0_0 *a1)
{
    if ((a1->f0x7c_8 & 0x20) == 0) {
        return 0;
    }
    return (a1->f0x2b8_32 != 0) | (a1->f0x298_64 != 0);
}

uint64_t sub_1450eaf10(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v6;
    struct s_1450eaf10_32 *v3;
    struct s_1450eaf10_33 *v7;
    uint32_t v9, v11, v12, v13;
    uint8_t v10;

    if (a2 == 0) {
        return 0;
    }
    if ((a1 & 0x1fffffff) == 0) {
        return 0;
    }
    v1 = (uint64_t)*(uint32_u *)sub_140037af0(a1) & 0x3ffff;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1498cc2d8;
    v3 = v2 + ((uint32_t)(v1 * 3) << 4) - 48;
    if (*(uint64_u *)v3 > a2) goto L_b5;
L_b7:
    v4 = v3->f0x25_8;
    if (*(uint64_u *)((void *)v3 + (v4 << 3)) >= a2) {
        v5 = 0;
        while (*(uint64_u *)((void *)v3 + (v5 << 3)) != a2) {
            v5 = v5 + 1;
            if (v4 + 1 == v5) {
                return 0;
            }
        }
        v6 = (void *)v3 + (v5 << 1) + 38;
        if ((uint8_t)sub_144dab980(v6) == 0) {
            return 0;
        }
        if (sub_144dee900(v6) == 0) {
            return 0;
        }
        v7 = (struct s_1450eaf10_33 *)sub_144dee900(v6);
        v8 = *(uint64_u *)&g_149c3e108 + ((uint32_t)v7->f0x6_16 << 4);
        v9 = *(uint32_u *)(v8 + 12);
        v10 = *(uint8_t *)(v8 + 14);
        if ((uint8_t)(v10 < (uint8_t)v9 ? (uint32_t)v10 : v9) == 0) {
            return 0;
        }
        return *(uint64_u *)v8;
    }
    v11 = ((v3->f0x24_32 & 0xc) << 14) | v3->f0x22_16;
    if (v11 == 0) {
        return 0;
    }
    v12 = v11;
L_b9:
    v3 = v2 - 48 + (uint64_t)v12 * 48;
    if (*(uint64_u *)v3 <= a2) goto L_b7;
L_b5:
    v13 = (((uint32_t)v3->f0x24_8 & 3) << 16) | v3->f0x20_16;
    if (v13 != 0) {
        v12 = v13;
        goto L_b9;
    }
    return 0;
}
