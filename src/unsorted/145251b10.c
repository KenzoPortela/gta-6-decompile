#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145251b10.h"
#include "unsorted/140034cb0.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140140e40.h"
#include "unsorted/14019a000.h"
#include "unsorted/1403aa170.h"
#include "unsorted/1403dfea0.h"
#include "unsorted/1403dfee0.h"
#include "unsorted/1403e0020.h"
#include "unsorted/1403e02b0.h"
#include "unsorted/1403e0310.h"
#include "unsorted/1403e0370.h"
#include "unsorted/1403e0520.h"
#include "unsorted/140a79920.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fc3c00.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145054ec0.h"
#include "unsorted/145647140.h"

void sub_145251b10(struct class_14633bd40 *a1)
{
    uint32_t v1, v8, v10, v20, v28;
    void *v2, *v4, *v5, *v7, *v9, *v11, *v12, *v16, *v19, *v27, *v29, *v31;
    uint64_t v3, v6, v13, v15, v18, v22, v23, v24, v25, v26, v30;
    struct s_145252030_0 *v14;
    struct s_1403e0520_0 *v17;
    struct s_145054ec0_0 *v21;
    uint32_t local_44;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x68_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            v5 = v4 + 40;
            if ((*(uint8_t *)v5 & 0x10) == 0) {
                v6 = *(uint32_u *)(v4 + 48);
            } else {
                v6 = 0xffffffff;
            }
            sub_1403aa180(v6);
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xef;
            *(uint64_u *)(v4 + 48) = 0xffffffffff;
            v7 = v4 + 32;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = 0xffffffff;
            if (v8 != -1) {
                sub_1403dfea0(v8, 0);
                sub_1403e0020(v8);
            }
            v9 = v2 + 36 + v3;
            sub_144f16940(v9, &local_44);
            if ((~local_44 & 0xfffffff) != 0) {
                sub_144fefc30(v9);
            }
            v3 = v3 + 56;
        } while ((uint64_t)v1 * 56 != v3);
    }
    sub_145251e70(a1, 1, 0);
    a1->f0x1d0_64 = 0;
    v10 = a1->f0x180_32;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = v11 + v10;
        VCALL(v12, 2)(v12, v11);
        a1->f0x180_32 = 0;
    }
    v13 = a1->f0xf8_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v14 = (struct s_145252030_0 *)a1->f0xf0_64;
    if (v14 != NULL) {
        sub_145252030(v14);
        sub_144d9c130(v14);
    }
    v15 = a1->f0xe8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = (void *)a1->f0xe0_64;
    if (v16 != NULL) {
        VCALL(v16, 0)(v16, 1);
    }
    v17 = (struct s_1403e0520_0 *)a1->f0xd8_64;
    if (v17 != NULL) {
        sub_1403e0520(v17);
        sub_144d9c130(v17);
    }
    a1->f0xc4_32 = 0;
    v18 = a1->f0xc8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    v19 = (void *)a1->f0xb8_64;
    v20 = a1->f0xb4_32;
    if (v20 != 0) {
        v21 = v19 + 8;
        v22 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
        do {
            sub_145054ec0(v21);
            v21 = (void *)v21 + 24;
            v22 = v22 - 24;
        } while (v22 != 0);
        v19 = (void *)a1->f0xb8_64;
    }
    a1->f0xb4_32 = 0;
    if (v19 != NULL) {
        sub_144d9c130(v19);
    }
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    sub_1403dfee0((void *)a1 + 160);
    v23 = a1->f0xa8_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0xa8_64 = 0;
    sub_1403dfee0((void *)a1 + 144);
    v24 = a1->f0x98_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x98_64 = 0;
    sub_1403dfee0((void *)a1 + 128);
    v25 = a1->f0x88_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v26 = a1->f0x78_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v27 = (void *)a1->f0x68_64;
    v28 = a1->f0x64_32;
    if (v28 != 0) {
        v29 = v27 + 36;
        v30 = (uint64_t)v28 * 56;
        do {
            sub_144fefc30(v29);
            v31 = *(ptr_u *)(v29 - 28);
            if (v31 != NULL) {
                VCALL(v31, 2)(v31);
            }
            v29 = v29 + 56;
            v30 = v30 - 56;
        } while (v30 != 0);
        v27 = (void *)a1->f0x68_64;
    }
    a1->f0x64_32 = 0;
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    return;
}

void sub_145251e70(struct class_14633bd40 *a1, uint8_t a2, struct s_140a79920_2 *a3)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2;
    struct s_145251e70_32 *v3;
    uint64_t v4, v5, v6, v7;
    uint8_t local_3c68[44];
    uint32_t local_3c3c;
    uint64_t local_38;

    local_38 = rbx;
    __chkstk();
    v1 = a1->f0xd0_32;
    a1->f0xd0_32 = 0xffffffff;
    v2 = *(ptr_u *)&g_14ab83db8;
    local_3c3c = v1;
    v3 = (struct s_145251e70_32 *)sub_145251fc0(v2, a1->f0xd4_32, &local_3c3c);
    if (v3 == NULL) {
        return;
    }
    if (a2 != 0) {
        for (;;) {
            sub_1403e0310(v3, 1);
            v3 = (struct s_145251e70_32 *)sub_145251fc0(*(uint64_u *)&g_14ab83db8, a1->f0xd4_32, &local_3c3c);
            if (v3 == NULL) {
                return;
            }
        }
    }
    v4 = (uint64_t)&local_38;
    v5 = 0;
    do {
        if ((uint8_t)sub_145252000(v3) == 0) goto continue_b7;
        v6 = (*(uint32_u *)(g_14633bcb0 + ((uint64_t)v3->f0x2_8 << 2)) + 7) & 0xfffffff8;
        if (v4 >= (uint64_t)local_3c68 + v6 + 48) {
            v4 = v4 - v6;
            sub_1403e0370(v4, v3);
            v5 = (uint32_t)v5 + 1;
        }
    continue_b7:
        sub_1403e0310(v3, 1);
        v3 = (struct s_145251e70_32 *)sub_145251fc0(*(uint64_u *)&g_14ab83db8, a1->f0xd4_32, &local_3c3c);
    } while (v3 != NULL);
    if ((uint16_t)v5 != 0) {
        for (;;) {
            sub_140a79920(a1, v4, a3);
            v7 = ((*(uint32_u *)(g_14633bcb0 + ((uint64_t)*(uint8_t *)(v4 + 2) << 2)) + 7) & 0xfffffff8) + v4;
            sub_1403e0310(v4, 0);
            if ((uint16_t)v5 == 1) break;
            v4 = v7;
            v5 = (v5 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v5 - 1);
        }
    }
    return;
}

void *sub_145251fc0(void *a1, int32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = *(uint32_u *)a3;
    v1 = sub_1403e02b0(a1, (uint32_t)a2, &local_c);
    if (v1 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)v1;
        if (*(uint32_u *)a3 != 0x7f7f7f7f) {
            return (void *)(v1 + 4);
        }
    }
    *(uint32_u *)a3 = 0xffffffff;
    return NULL;
}

int8_t sub_145252000(struct s_145252000_0 *a1)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3;

    if (a1->f0x2_8 > 30) {
        v1 = 0;
    } else {
        v2 = a1->f0x0_16;
        v3 = sub_144fc3c20(a1);
        v1 = v2 == (uint16_t)v3;
    }
    return v1;
}

void sub_145252030(struct s_145252030_0 *a1)
{
    struct s_145054ec0_0 *v1;
    uint64_t v2;
    void *v3, *v5;
    uint32_t v4, v6, v7;

    v1 = (struct s_145054ec0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        sub_145054ec0(v1);
        sub_144d9c130(v1);
    }
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v3;
    v6 = v4;
    while (v6 != 0) {
        if (*(uint32_u *)v5 != 0) {
            *(uint32_u *)v5 = 0;
            v7 = a1->f0x4_32 - 1;
            a1->f0x4_32 = v7;
            v6 = v7;
        }
        v5 = v5 + 20;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
