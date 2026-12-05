#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141858e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140057960.h"
#include "unsorted/1400b0140.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140216ca0.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/14153c960.h"
#include "unsorted/1417862a0.h"
#include "unsorted/141786510.h"
#include "unsorted/1417865c0.h"
#include "unsorted/1419667b0.h"
#include "unsorted/14255ca20.h"
#include "unsorted/1432cbd10.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f95310.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1450e1520.h"

int32_t sub_141858e00(struct s_141858e00_0 *a1, struct s_141858f90_0 *a2, struct s_1432cbd10_2 *a3)
{
    uint8_t local_40[28];

    sub_141858f90(a2);
    ((struct class_1463e3e00 *)((struct class_1463e3e00 *)local_40))->ctor();
    *(uint32_u *)&local_40[16] = a1->f0x10_32;
    *(uint32_u *)&local_40[12] = 1;
    *(uint32_u *)&local_40[24] = 0;
    sub_141858e60(((struct s_141858e60_0 *)(local_40)), a2, a3);
    return 0;
}

int32_t sub_141858e60(struct s_141858e60_0 *a1, void *a2, struct s_1432cbd10_2 *a3)
{
    sub_141858ef0(a1->f0xc_32, ((uint64_t)(a2)), a3, a1->f0x10_32, a1->f0x18_32);
    return 0;
}

struct class_1463e3e00 *class_1463e3e00::ctor()
{
    ((struct class_1463e3d60 *)((struct class_1463e3d60 *)this))->ctor();
    this->vt = ((struct class_1463e3e00_vtbl *)((void *)&g_1463e3e00));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f800000;
    return this;
}

struct class_1463e3d60 *class_1463e3d60::ctor()
{
    this->vt = ((struct class_1463e3d60_vtbl *)((void *)&g_1463e3d60));
    this->f0x8_64 = 0;
    return this;
}

void sub_141858ef0(uint32_t a1, uint64_t a2, struct s_1432cbd10_2 *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144f95310_0 *v5;

    v1 = a5;
    v2 = (void *)sub_1432cbd10(a1, a2, a3);
    if (v2 != NULL) {
        v3 = VCALL(v2, 36)(v2);
        v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a95df30 + 192);
        if (v4 != 255) {
            v5 = ((struct s_14153c960_0 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
            if (v5 != NULL) {
                sub_144f95310(v5, a4, v1); return;
            }
        }
    }
    return;
}

int32_t sub_141858f60(struct s_141858f60_0 *a1, void *a2, struct s_1432cbd10_2 *a3)
{
    sub_141858ef0(a1->f0xc_32, ((uint64_t)(a2)), a3, a1->f0x10_32, a1->f0x14_32);
    return 0;
}

uint64_t sub_141858f90(struct s_141858f90_0 *a1)
{
    uint32_t v1, v16, v18, v19, v20, v27, v30, v31;
    struct s_141858f90_32 *v2;
    uint8_t v3, v8, v11, v23, v24, v39, v40;
    struct s_141858f90_33 *v4;
    struct s_141858f90_34 *v5;
    uint64_t v6, v7, v14, v22, v25, v28, v32, v33, v34, v35, v36, v38, v41;
    struct s_1417865c0_0 *v9;
    struct s_141858f90_35 *v10;
    struct s_141858f90_36 *v12;
    struct s_141858f90_37 *v13;
    struct s_141858f90_39 *v15;
    struct s_141858f90_38 *v17;
    struct s_141858f90_40 *v21;
    void *v26, *v37;
    struct s_141858f90_41 *v29;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141858f90_32 *)sub_1450da490(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_141858f90_33 *)v2->f0xb48_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x7c_32 != 0;
        }
    }
    v5 = (struct s_141858f90_34 *)sub_144f3a1d0(v1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = sub_14255e6c0(v5->f0x644_32, ((struct s_1400668b0_32 *)(v5->f0x648_64)));
    }
    v7 = sub_141786370(a1);
    v8 = ((uint8_t)v7 ^ 1) | (v3 | (uint8_t)v6);
    if (v8 != 0) {
        return (v7 & 0xffffffffffffff00) | v8;
    }
    v9 = (struct s_1417865c0_0 *)sub_144eda820(v1);
    v10 = (struct s_141858f90_35 *)sub_1450e1520(v1);
    v11 = v9 == NULL;
    if (((v10 == NULL) | v11) != 0) {
        return ((uint64_t)v10 & 0xffffffffffffff00) | v11;
    }
    v12 = (struct s_141858f90_36 *)sub_140216ca0(((struct s_140216ca0_0 *)(((char *)((void *)v10)) + 88)), 0x6378d9b9, 1);
    v13 = (struct s_141858f90_37 *)v12->f0x8_64;
    if (v13 == NULL) {
        v14 = __clobbered_r8;
        v15 = NULL;
    } else {
        v16 = v13->f0x18_32;
        if (v16 == 0x1ffff) {
            v14 = v16;
            v15 = NULL;
        } else {
            v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v18 = v16 & 0x1ffff;
            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
            if ((~v19 & v17->f0x30_32) != 0) {
                v14 = v16;
                v15 = NULL;
            } else {
                v20 = v16 & 0xfffe0000;
                if ((v19 & 0x7fe0000) != v20) {
                    v14 = v20;
                    v15 = NULL;
                } else {
                    v14 = v20;
                    v15 = (struct s_141858f90_39 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                }
            }
        }
    }
    v21 = (struct s_141858f90_40 *)v12->f0x0_64;
    if (v21 == NULL) {
        v22 = v10->f0x88_64;
        v23 = v22 != v10->f0x90_64;
        v24 = 0;
        v25 = (v14 & 0xffffffffffffff00) | 1;
        v26 = NULL;
    } else {
        v27 = v21->f0x18_32;
        if (v27 == 0x1ffff) {
            v28 = v10->f0x88_64;
            v23 = v28 != v10->f0x90_64;
            v24 = 0;
            v25 = (v14 & 0xffffffffffffff00) | 1;
            v26 = NULL;
        } else {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v30 = v27 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if ((~v31 & v29->f0x30_32) != 0) {
                v32 = v30;
                v33 = v10->f0x88_64;
                v23 = v33 != v10->f0x90_64;
                v24 = 0;
                v25 = (v32 & 0xffffffffffffff00) | 1;
                v26 = NULL;
            } else if ((v31 & 0x7fe0000) != (v27 & 0xfffe0000)) {
                v34 = v30;
                v35 = v10->f0x88_64;
                v23 = v35 != v10->f0x90_64;
                v24 = 0;
                v25 = (v34 & 0xffffffffffffff00) | 1;
                v26 = NULL;
            } else {
                v36 = v10->f0x88_64;
                v37 = (void *)v29->f0x0_64;
                v23 = v36 != v10->f0x90_64;
                if (v37 == NULL) {
                    v38 = v30;
                    v24 = 0;
                    v25 = (v38 & 0xffffffffffffff00) | 1;
                    v26 = NULL;
                } else {
                    v26 = ((char *)(v37)) + v30 * v29->f0x8_32;
                    v24 = *(uint8_t *)(((char *)(v26)) + 52) & 1;
                    v25 = 0;
                }
            }
        }
    }
    if (v15 == NULL) {
        v39 = 0;
    } else {
        v39 = v15->f0x34_8 & 1;
    }
    if (v24 != 0) {
        v40 = 1;
    } else {
        v40 = (uint8_t)v25 & v23 & v39;
    }
    local_2c = 0;
    local_30 = 0;
    sub_1419667b0(a1, ((uint64_t)(v26)), &local_2c, &local_30, 0);
    sub_1417865c0(v9, v40, local_2c, local_30);
    v41 = ((uint64_t)(sub_141786510(a1->f0x9c_32, v40)));
    return v41;
}
