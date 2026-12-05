#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e3c00.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14026bba0.h"
#include "unsorted/140428560.h"
#include "unsorted/1404da610.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/140556360.h"
#include "unsorted/140faf780.h"
#include "unsorted/143245db0.h"
#include "unsorted/144ea5460.h"
#include "unsorted/144ebbf60.h"
#include "unsorted/1452e3f90.h"
#include "unsorted/1452e40c0.h"

uint64_t sub_1452e3c00(struct s_1452e3c00_0 *a1, struct s_1452e3f20_0 *a2, struct s_1452e3f90_0 *a3)
{
    uint64_t rbp;
    struct s_1452e3c00_32 *v1;
    uint16_t v2, v10, v23;
    uint32_t v3, v5;
    struct s_1452e40c0_0 *v4;
    void *v6, *v16, *v19, *v24;
    struct s_14050fc40_0 *v7;
    int64_t v8, v21;
    uint64_t v9, v12, v14, v18, v22, v25;
    struct s_14050fc40_0 *v11, *v20;
    struct s_1452e3f20_1 *v13;
    uint8_t v15;
    struct s_1452e3c00_33 *v17;
    struct s_1452e3f20_1 *v26;
    uint8_t local_44[4];

    v1 = (struct s_1452e3c00_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        if (v2 != 0) {
            v3 = v1->f0x10_32;
            v4 = (struct s_1452e40c0_0 *)sub_144ebc240(v2, v3);
            if ((uint8_t)(uint64_t)v4 == 0) {
                return (uint64_t)v4;
            }
        }
    }
    v5 = a1->f0x30_32;
    v6 = (void *)a2 + 4;
    if (v5 == 0x10000) {
        v7 = (struct s_14050fc40_0 *)a1->f0x1c0_64;
        if (v7 == NULL) {
            v4 = (struct s_1452e40c0_0 *)(uint64_t)v5;
            v8 = (rbp & 0xffffffffffffff00) | 255;
        } else {
            v9 = sub_1452e3f50(v6, v7);
            v8 = (uint32_t)v9;
            v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, v7);
            if ((uint8_t)(uint64_t)v4 != 0) {
                sub_1452e40c0(v7, local_44, (uint8_t)v9, 0xffffffff);
                sub_1452e3f90(a3, local_44);
                v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
            }
        }
        v10 = a1->f0x1d8_16;
        if (v10 == 0) {
            return (uint64_t)v4;
        }
        v11 = (struct s_14050fc40_0 *)a1->f0x1d0_64;
        v12 = 0;
        do {
            v13 = *(ptr_u *)((void *)v11 + v12);
            if (v13 == NULL) goto continue_b14;
            v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, v13);
            if ((uint8_t)(uint64_t)v4 != 0) {
                sub_1452e40c0(v13, local_44, (uint8_t)v8, 0xffffffff);
                sub_1452e3f90(a3, local_44);
                v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
            }
        continue_b14:
            v12 = v12 + 8;
        } while ((uint32_t)v10 << 3 != v12);
        return (uint64_t)v4;
    }
    if (v5 != 0x200000) {
        v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, a1);
        if ((uint8_t)(uint64_t)v4 == 0) {
            return (uint64_t)v4;
        }
        v14 = sub_1452e3f50(v6, a1);
        sub_1452e40c0(a1, local_44, (uint8_t)v14, 0xffffffff);
        sub_1452e3f90(a3, local_44);
        v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
        v15 = a1->f0x15d_8;
        if (v15 == 0) {
            return (uint64_t)v4;
        }
        v16 = (void *)a1->f0x140_64;
        v17 = *(ptr_u *)&g_149dc5d28;
        v18 = 0;
        for (;;) {
            v19 = v16 + v18;
            v4 = (struct s_1452e40c0_0 *)sub_140faf780(v17->f0x10_64, v17->f0x88_8, *(uint32_u *)(v19 + 8), *(uint32_u *)(v19 + 12));
            if (v4 != NULL) {
                sub_1452e40c0(v4, local_44, (uint8_t)v14, 0xffffffff);
                sub_1452e3f90(a3, local_44);
                v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
                v17 = *(ptr_u *)&g_149dc5d28;
            }
            v18 = v18 + 16;
            if ((uint32_t)v15 << 4 == v18) {
                return (uint64_t)v4;
            }
        }
    }
    v20 = (struct s_14050fc40_0 *)a1->f0x1d0_64;
    if (v20 == NULL) {
        v4 = (struct s_1452e40c0_0 *)(uint64_t)v5;
        v21 = (rbp & 0xffffffffffffff00) | 255;
    } else {
        v22 = sub_1452e3f50(v6, v20);
        v21 = (uint32_t)v22;
        v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, v20);
        if ((uint8_t)(uint64_t)v4 != 0) {
            sub_1452e40c0(v20, local_44, (uint8_t)v22, 0xffffffff);
            sub_1452e3f90(a3, local_44);
            v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
        }
    }
    v23 = a1->f0x1e8_16;
    if (v23 == 0) {
        return (uint64_t)v4;
    }
    v24 = (void *)a1->f0x1e0_64;
    v25 = 0;
    do {
        v26 = *(ptr_u *)(v24 + v25);
        if (v26 == NULL) goto continue_b27;
        v4 = (struct s_1452e40c0_0 *)sub_1452e3f20(a2, v26);
        if ((uint8_t)(uint64_t)v4 != 0) {
            sub_1452e40c0(v26, local_44, (uint8_t)v21, 0xffffffff);
            sub_1452e3f90(a3, local_44);
            v4 = (struct s_1452e40c0_0 *)sub_144ea5460(local_44);
        }
    continue_b27:
        v25 = v25 + 8;
    } while ((uint32_t)v23 << 3 != v25);
    return (uint64_t)v4;
}

int8_t sub_1452e3f20(struct s_1452e3f20_0 *a1, struct s_1452e3f20_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0x190_8 & a1->f0x7_8;
    if (v1 == 0) {
        return 0;
    }
    if ((v1 & 1) != 0) {
        v2 = a2->f0x194_32;
        if (v2 != 0 && (a1->f0x0_32 & v2) == 0) {
            return 0;
        }
    }
    return (a2->f0x18f_8 & a1->f0x8_8) != 0;
}

int8_t sub_1452e3f50(void *a1, struct s_14050fc40_0 *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v3;

    v1 = *(uint8_t *)(a1 + 2);
    v2 = (rax & 0xffffffffffffff00) | 255;
    if (v1 == 2) {
        v3 = sub_14050fc40(a2);
        if ((uint8_t)v3 == 255) {
            return (v3 & 0xffffffffffffff00) | 255;
        }
        v2 = (uint8_t)v3;
        a1 = a1 + v2;
    } else if (v1 != 1) {
        return v2;
    }
    return (v2 & 0xffffffffffffff00) | *(uint8_t *)a1;
}
