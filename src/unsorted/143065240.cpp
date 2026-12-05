#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143065240.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140101320.h"
#include "unsorted/140116260.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140531240.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140f975c0.h"
#include "unsorted/141318fa0.h"
#include "unsorted/141786510.h"
#include "unsorted/1417865c0.h"
#include "unsorted/142524630.h"
#include "unsorted/144eda820.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1455db8cc.h"

void class_146333980::sub_143065240()
{
    uint32_t v1, v3, v4;
    struct s_143065240_32 *v2;
    struct s_1430652c0_0 *v5;

    if (this->f0x48_32 == 0) {
        return;
    }
    v1 = this->f0xa8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (struct s_1430652c0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
            sub_1430652c0(v5, ((struct s_140001550_33 *)(((char *)((void *)this)) + 176)), ((char *)((void *)this)) + 352, ((struct s_140001550_33 *)(((char *)((void *)this)) + 888))); return;
        }
    }
    sub_1430652c0(0, ((struct s_140001550_33 *)(((char *)((void *)this)) + 176)), ((char *)((void *)this)) + 352, ((struct s_140001550_33 *)(((char *)((void *)this)) + 888))); return;
}

int32_t sub_1430652c0(struct s_1430652c0_0 *a1, struct s_1430652c0_1 *a2, void *a3, struct s_1430652c0_3 *a4)
{
    uint32_t v1, v4, v7, v8, v13, v14, v20, v22, v23;
    uint64_t v2, v3, v5, v11, v16, v18;
    struct s_1430652c0_33 *v6;
    void *v9, *v10, *v17, *v24;
    struct s_1430652c0_34 *v12;
    struct s_1430652c0_35 *v15;
    struct s_1430652c0_36 *v19;
    struct s_1430652c0_37 *v21;
    struct s_1417865c0_0 *v25;
    uint8_t local_69;
    uint128_t local_68;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(uint32_u *)(((char *)((void *)a2)) + v3 + 8);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_b8;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) goto continue_b8;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                sub_141318fa0(a1, ((struct s_1400016d0_33 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32)), 0, 0, 0, 0);
                v2 = 0x14abbe701;
            }
        continue_b8:
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    if (a1 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v10 = ((char *)(a3)) + 4;
    if (*(uint32_u *)v10 != 0) {
        v11 = 0;
        do {
            v12 = (struct s_1430652c0_34 *)sub_1404cdb40(a1, *(uint32_u *)(((char *)(a3)) + (v11 << 2) + 8));
            if (v12 != NULL && ((uint32_t)28 >> (v12->f0x30_32 & 0x1f)) & 1) {
                sub_141318fa0(a1, v12, 0, 0, 0, 0);
                v2 = (v2 & 0xffffffffffffff00) | 1;
            }
            v11 = v11 + 1;
        } while (v11 < *(uint32_u *)v10);
    }
    v13 = a4->f0x4_32;
    if (v13 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = a1->f0x9c_32;
    v15 = (struct s_1430652c0_35 *)sub_1450e1520(v14);
    if (v15 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v16 = ((uint64_t)(sub_1451cada0(v14)));
    v17 = ((char *)((void *)a4)) + 8;
    v18 = (uint64_t)v13 << 4;
    do {
        v19 = (struct s_1430652c0_36 *)sub_140533e30(v15->f0x17c_32, ((void *)(v15->f0x180_64)), v17);
        if (v19 == NULL) goto continue_b33;
        v20 = v19->f0x18_32;
        if (v20 != 0x1ffff) {
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v22 = v20 & 0x1ffff;
            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
            if ((~v23 & v21->f0x30_32) == 0 && (v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                v24 = (void *)v21->f0x0_64;
                if (v24 != NULL) {
                    sub_141318fa0(a1, ((struct s_1400016d0_33 *)(((char *)(v24)) + v22 * v21->f0x8_32)), 0, 0, 0, 0);
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if (v19->f0x30_32 != 0x6378d9b9) goto continue_b33;
                    v25 = (struct s_1417865c0_0 *)sub_144eda820(a1->f0x9c_32);
                    if (v25 == NULL) goto continue_b33;
                    sub_1417865c0(v25, 0, 0, 0);
                    sub_141786510(a1->f0x9c_32, 0);
                    goto continue_b33;
                }
            }
        }
        if (v16 == 0) goto continue_b33;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_69 = 24;
        local_68 = 0;
        sub_1425258d0(((struct s_140407090_0 *)(v16 + 5136)), v17, &local_69, &local_68, 1);
        v2 = (v2 & 0xffffffffffffff00) | 1;
    continue_b33:
        v17 = ((char *)(v17)) + 16;
        v18 = v18 - 16;
    } while (v18 != 0);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
