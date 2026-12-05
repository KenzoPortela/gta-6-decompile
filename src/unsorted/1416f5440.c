#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f5440.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1400b1f90.h"
#include "unsorted/14018ab90.h"
#include "unsorted/140253860.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/1414c1780.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213fe0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145352350.h"
#include "unsorted/145412a40.h"

void sub_1416f5440(struct s_1416f5440_0 *a1, struct s_1416f54e0_1 *a2)
{
    struct s_1416f5440_32 *v1;
    struct s_1416f56e0_1 *v2;
    struct s_1416f5440_33 *v3;
    struct s_1452cda60_1 *v4;
    uint32_t local_20;

    if (a2 != NULL) {
        v1 = (struct s_1416f5440_32 *)a1->f0x68_64;
        if (v1 != NULL) {
            v2 = (struct s_1416f56e0_1 *)sub_1416f54e0(v1->f0x14_32, a2);
            if (v2 != NULL) {
                sub_1416f56e0(a1, v2);
            }
        }
    }
    sub_145213ee0((void *)a1 + 112, &local_20);
    if (local_20 - 1 <= 0xfffffffc) {
        a1->f0x90_8 = 1;
        a1->f0x78_64 = (uint64_t)a2;
        v3 = (struct s_1416f5440_33 *)a1->f0x48_64;
        if ((v3->f0x1e_8 & 8) == 0 && v3->f0x1d_8 == 0) {
            v4 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
            sub_1452cda60(v3, v4, 0, 0); return;
        }
    }
    return;
}

void *sub_1416f54e0(uint32_t a1, struct s_1416f54e0_1 *a2)
{
    struct s_1451e3ff0_1 *v1;
    uint32_t v2, v6, v7, v8, v10, v11, v12, v13, v15;
    int32_t v3;
    uint64_t v4, v5;
    void *v9;
    struct s_1451e3ff0_1 *v14;
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[20];

    *(uint64_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0xffffffff00000000;
    *(uint32_u *)&local_58[16] = 0;
    sub_145412a40(local_58, (uint64_t)a1 | 0xffffffff00000000);
    v1 = *(ptr_u *)local_58;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a2->f0x4_32;
    v3 = (uint32_t)sub_145352f90(v1);
    if (v3 >= 1) {
        v4 = 0;
        v5 = (uint32_t)(v3 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < v2) {
                v4 = v6 + 1;
            } else {
                if (v7 <= v2) {
                    sub_1451e3fc0(&local_5c, v1, v6);
                    v8 = local_5c;
                    if (v8 + 2 <= 2) goto L_b10;
                    v9 = (void *)sub_144dd3550(sub_144ddb100(0), v8, 78);
                    return v9;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
L_b10:
    v10 = (uint32_t)sub_145352f90(v1);
    if (v10 == 0) {
        return NULL;
    }
    v11 = 0;
    do {
        sub_1451e3fc0(&local_74, v1, v11);
        v12 = local_74;
        if (v12 + 2 >= 3) {
            local_68 = (uint64_t)v12 | 0xffffffff00000000;
            sub_145213ee0(&local_68, &local_70);
            v13 = local_70;
            v14 = (struct s_1451e3ff0_1 *)sub_144dd3550(sub_144ddb100(0), v13, 168);
            if (v14 != NULL) {
                v9 = (void *)sub_1416f5650(v14, a2->f0x4_32);
                if (v9 != NULL) {
                    return v9;
                }
            }
        }
        v15 = v11 + 1;
        v11 = v15;
    } while (v10 != v11);
    return NULL;
}

uint64_t sub_1416f5650(struct s_1451e3ff0_1 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6;
    uint32_t local_34;

    v1 = (uint32_t)sub_145352f90(a1);
    if (v1 < 1) {
        return sub_144dd3550(sub_144ddb100(0), 0xffffffff, 78);
    }
    if (a1 == NULL) {
        return sub_144dd3550(sub_144ddb100(0), 0xffffffff, 78);
    }
    v2 = 0;
    v3 = (uint32_t)(v1 - 1);
    do {
        v4 = (uint32_t)(v2 + v3) >> 1;
        v5 = (uint32_t)sub_145352f70(a1, v4);
        if (v5 < a2) {
            v2 = v4 + 1;
        } else {
            if (v5 <= a2) {
                sub_1451e3fc0(&local_34, a1, v4);
                v6 = local_34;
                return sub_144dd3550(sub_144ddb100(0), v6, 78);
            }
            v3 = v4 - 1;
        }
    } while ((int32_t)v2 <= (int32_t)v3);
    return sub_144dd3550(sub_144ddb100(0), 0xffffffff, 78);
}

void sub_1416f56e0(struct s_1416f56e0_0 *a1, struct s_1416f56e0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v6, v7, v10, v18, v21;
    float v3, v5, v9, v11;
    void *v8;
    uint32_t v12, v14, v16, v19;
    struct s_144dd3550_0 *v13;
    struct s_144dd3550_0 *v15;
    struct s_144dd3550_0 *v17;
    struct s_144dd3550_0 *v20;
    uint8_t local_38[8];

    a1->f0x70_64 = 0xffffffffffffffff;
    a1->f0x88_64 = 0;
    *(uint128_u *)((void *)a1 + 120) = 0;
    v1 = a2->f0xc_8;
    if (v1 == 0) {
        v2 = *(uint64_u *)&g_14ab7ef38;
        *(uint64_u *)&g_14ab7ef38 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    } else {
        v3 = 0.0f;
        v4 = 0;
        for (;;) {
            v5 = v3 + *(float_u *)((void *)a2 + v4 + 24);
            v4 = v4 + 20;
            if (((uint64_t)v1 << 2) + ((uint64_t)v1 << 4) != v4) {
                v3 = v5;
            } else {
                break;
            }
        }
        v6 = *(uint64_u *)&g_14ab7ef38;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v7;
        v8 = (void *)a2 + 16;
        v9 = v5 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v7 & 0x7fffff);
        v10 = v1;
        for (;;) {
            v11 = *(float_u *)(v8 + 8);
            if (v11 > v9) break;
            if (v10 == 1) {
                return;
            }
            v8 = v8 + 20;
            v9 = v9 - v11;
            v10 = v10 - 1;
        }
        sub_145213fe0((uint8_t)*(uint32_u *)v8, *(uint32_u *)(v8 + 4), local_38);
        a1->f0x70_64 = *(uint64_u *)local_38;
        v12 = a2->f0x8_32;
        v13 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v12, local_38);
        a1->f0x88_64 = sub_144dd3550(v13, *(uint32_u *)local_38, 79);
        v14 = a2->f0x4_32;
        v15 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v14, local_38);
        a1->f0x80_64 = sub_144dd3550(v15, *(uint32_u *)local_38, 80);
        v16 = *(uint32_u *)(v8 + 16);
        v17 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v16, local_38);
        v18 = sub_144dd3550(v17, *(uint32_u *)local_38, 79);
        if (v18 != 0) {
            a1->f0x88_64 = v18;
        }
        v19 = *(uint32_u *)(v8 + 12);
        v20 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v19, local_38);
        v21 = sub_144dd3550(v20, *(uint32_u *)local_38, 80);
        if (v21 != 0) {
            a1->f0x80_64 = v21;
        }
    }
    return;
}
