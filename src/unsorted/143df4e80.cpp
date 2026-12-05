#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143df4e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051860.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/140095400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14020a340.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/140643e70.h"
#include "unsorted/140670e00.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/1407cb700.h"
#include "unsorted/14081b9a0.h"
#include "unsorted/140976e40.h"
#include "unsorted/140bccb60.h"
#include "unsorted/140d95330.h"
#include "unsorted/140dd2cf0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1412d1940.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/14131c000.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/14196f130.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143de05a0.h"
#include "unsorted/143de05b0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_143df4e80(struct s_143df6500_1 *a1, uint32_t a2)
{
    struct s_143df4e80_32 *v1;
    uint64_t v2;
    uint64_t local_28;

    sub_1402a5ca0(&local_28, ((struct s_1400bd5f0_0 *)(&g_1498cb880)));
    v1 = (struct s_143df4e80_32 *)local_28;
    if (v1 == NULL) {
        ((struct class_146501850 *)((struct class_146501850 *)8))->ctor_5(a1, a2);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_146501850 *)((struct class_146501850 *)((uint64_t)v1 + 8)))->ctor_5(a1, a2);
        sub_145171ef0((uint32_t)v2);
    }
    return v1->f0x10_64;
}

void sub_143df4ef0(struct s_143df4ef0_0 *a1)
{
    struct s_143df4ef0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143df4ef0_32 *)a1->f0x0_64;
    v2 = sub_143df4e80(((struct s_14020a340_34 *)(v1->f0x0_64)), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v2;
    return;
}

uint64_t sub_143df4f20(struct s_143df5540_1 *a1)
{
    return ((uint64_t)(sub_143df5040(a1, 0)));
}

void sub_143df4f30(struct s_143df4f30_0 *a1)
{
    struct s_143df5540_1 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_10;

    v1 = ((struct s_143df5540_1 *)(*(ptr_u *)a1->f0x0_64));
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_143df5540_1 *)local_10;
        }
    }
    v5 = sub_143df4f20(v1);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

uint64_t sub_143df4fb0(struct s_143df5540_1 *a1)
{
    return ((uint64_t)(sub_143df5120(a1, 0)));
}

void sub_143df4fc0(struct s_143df4fc0_0 *a1)
{
    struct s_143df5540_1 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_10;

    v1 = ((struct s_143df5540_1 *)(*(ptr_u *)a1->f0x0_64));
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v1;
    if (((v2 + 0x1fffff >= (uint64_t)v1) & (v2 <= (uint64_t)v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = (struct s_143df5540_1 *)local_10;
        }
    }
    v5 = sub_143df4fb0(v1);
    *(uint64_u *)a1->f0x8_64 = v5;
    return;
}

struct s_143df5540_16 *sub_143df5040(struct s_143df5540_1 *a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (struct s_143df5540_16 *)sub_143df5540(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208), a1, &local_10, 0, 0x8000002e);
}

void sub_143df50a0(struct s_143df50a0_0 *a1)
{
    struct s_143df50a0_32 *v1;
    uint64_t v2, v4, v5, v6, v7;
    struct s_143df5540_1 *v3;
    uint64_t local_10;

    v1 = (struct s_143df50a0_32 *)a1->f0x0_64;
    v2 = v1->f0x8_64;
    v3 = (struct s_143df5540_1 *)v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v3;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = (struct s_143df5540_1 *)local_10;
        }
    }
    v7 = ((uint64_t)(sub_143df5040(v3, v2)));
    *(uint64_u *)a1->f0x8_64 = v7;
    return;
}

struct s_143df5540_16 *sub_143df5120(struct s_143df5540_1 *a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return (struct s_143df5540_16 *)sub_143df5540(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208), a1, &local_10, 1, 0x8000002e);
}

void sub_143df5180(struct s_143df5180_0 *a1)
{
    struct s_143df5180_32 *v1;
    uint64_t v2, v4, v5, v6, v7;
    struct s_143df5540_1 *v3;
    uint64_t local_10;

    v1 = (struct s_143df5180_32 *)a1->f0x0_64;
    v2 = v1->f0x8_64;
    v3 = (struct s_143df5540_1 *)v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v3;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = (struct s_143df5540_1 *)local_10;
        }
    }
    v7 = ((uint64_t)(sub_143df5120(v3, v2)));
    *(uint64_u *)a1->f0x8_64 = v7;
    return;
}

void sub_143df5200(struct s_143df5200_0 *a1)
{
    struct s_143df5200_33 *v1;
    uint32_t v2;
    struct s_143df5540_1 *v3;
    uint64_t v4, v5, v6;
    struct s_143df5540_16 *v7;
    uint64_t local_20;

    v1 = (struct s_143df5200_33 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    v3 = (struct s_143df5540_1 *)v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_20 = (uint64_t)v3;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_20 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_20 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = (struct s_143df5540_1 *)local_20;
        }
    }
    local_20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_143df5540_16 *)sub_143df5540(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208), v3, &local_20, 1, v2);
    *(ptr_u *)a1->f0x8_64 = v7;
    return;
}

void sub_143df52d0(struct s_143df52d0_0 *a1)
{
    struct s_143df52d0_33 *v1;
    uint32_t v2;
    struct s_143df5540_1 *v3;
    uint64_t v4, v5, v6;
    struct s_143df5540_16 *v7;
    uint64_t local_20;

    v1 = (struct s_143df52d0_33 *)a1->f0x0_64;
    v2 = v1->f0x8_32;
    v3 = (struct s_143df5540_1 *)v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_20 = (uint64_t)v3;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_20 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_20 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = (struct s_143df5540_1 *)local_20;
        }
    }
    local_20 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (struct s_143df5540_16 *)sub_143df5540(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208), v3, &local_20, 0, v2);
    *(ptr_u *)a1->f0x8_64 = v7;
    return;
}

void sub_143df53a0(struct s_143df53a0_0 *a1)
{
    struct s_143df53a0_33 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7;
    struct s_143df5540_1 *v4;
    struct s_143df5540_16 *v8;
    uint64_t local_20;

    v1 = (struct s_143df53a0_33 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x8_64;
    v4 = (struct s_143df5540_1 *)v1->f0x0_64;
    v5 = *(uint64_u *)&g_14abce178;
    local_20 = (uint64_t)v4;
    if (((v5 + 0x1fffff >= (uint64_t)v4) & (v5 <= (uint64_t)v4)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_20 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_20 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v4 = (struct s_143df5540_1 *)local_20;
        }
    }
    local_20 = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (struct s_143df5540_16 *)sub_143df5540(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208), v4, &local_20, 1, v2);
    *(ptr_u *)a1->f0x8_64 = v8;
    return;
}

void sub_143df5470(struct s_143df5470_0 *a1)
{
    struct s_143df5470_33 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6, v7;
    struct s_143df5540_1 *v4;
    struct s_143df5540_16 *v8;
    uint64_t local_20;

    v1 = (struct s_143df5470_33 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x8_64;
    v4 = (struct s_143df5540_1 *)v1->f0x0_64;
    v5 = *(uint64_u *)&g_14abce178;
    local_20 = (uint64_t)v4;
    if (((v5 + 0x1fffff >= (uint64_t)v4) & (v5 <= (uint64_t)v4)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_20 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_20 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v4 = (struct s_143df5540_1 *)local_20;
        }
    }
    local_20 = v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (struct s_143df5540_16 *)sub_143df5540(*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208), v4, &local_20, 0, v2);
    *(ptr_u *)a1->f0x8_64 = v8;
    return;
}

struct s_143df5540_16 *sub_143df5540(uint32_t a1, struct s_143df5540_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    void *v1, *v14, *v22, *v23, *v41;
    uint32_t v2, v10, v15, v18, v25, v27;
    uint64_t v3, v8, v12, v13, v16, v17, v19, v20, v21, v28, v30, v31, v32, v33, v34, v35, v37, v38, v39,
        v40, v42, v43, v44, v45, v46;
    struct s_143df5540_34 *v4, *v24;
    struct s_143df5540_35 *v5;
    struct s_143df5540_36 *v6;
    struct s_143df5540_39 *v7;
    struct s_143df5540_37 *v9, *v11;
    struct s_143df5540_16 *v26, *v29;
    struct s_143df5540_40 *v36;
    struct s_143df5540_41 *v47;
    struct s_143df5540_42 *v48;
    uint8_t v49;
    uint8_t local_7d;
    uint32_t local_7c;
    uint8_t local_78[12];
    uint8_t local_6c[4];
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    local_7d = a4;
    *(uint32_u *)&local_78[8] = a1;
    v2 = a5;
    v3 = *(uint64_u *)v1 + 5240;
    v4 = ((struct s_1407cb700_1 *)(*(ptr_u *)v3));
    sub_144f61f00(local_78);
    v5 = (struct s_143df5540_35 *)sub_144f61f30(*(uint32_u *)local_78);
    v6 = (struct s_143df5540_36 *)VCALL(v4, 4)(v4);
    if ((int32_t)v2 < 0) {
        if ((v2 >> 30) & 1) {
            v7 = (struct s_143df5540_39 *)sub_1414a2270(v2);
        } else {
            v8 = v2 & 0x3fffffff;
            v7 = ((struct s_140064f50_34 *)(((char *)((void *)&g_14abc3cb0)) + ((v8 << 7) + (v8 << 3))));
        }
    } else {
        v9 = (struct s_143df5540_37 *)v6->f0x148_64;
        v10 = v6->f0x144_32;
        if (v10 == 0) {
            v11 = v9;
        } else {
            v12 = v10;
            v11 = v9;
            do {
                v13 = v12 >> 1;
                v14 = ((char *)((void *)v11)) + ((v13 + (v12 & 0xfffffffffffffffe)) << 3);
                v15 = *(uint32_u *)(((char *)(v14)) + 20);
                v12 = v15 > v2 ? v13 : ~v13 + v12;
                v11 = (struct s_143df5540_37 *)(v15 <= v2 ? (uint64_t)v14 + 24 : (uint64_t)v11);
            } while ((int64_t)v12 > 0);
        }
        if ((uint64_t)v11 == (uint64_t)v9 + (uint64_t)v10 * 24) {
            v7 = NULL;
        } else {
            v16 = v2 - v11->f0x10_32;
            v7 = (struct s_143df5540_39 *)(*(uint64_u *)(v11->f0x0_64 + 48) + ((v16 << 7) + (v16 << 3)));
            if ((int32_t)v7->f0x6c_32 <= -1) {
                v17 = (((uint64_t)v7 >> 33) ^ (uint64_t)v7) * 0xff51afd7ed558ccd;
                v18 = *(uint32_u *)&g_14aae3870 - 1;
                v19 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v20 = *(uint64_u *)&g_14aae3878;
                v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v18;
                v22 = *(ptr_u *)(v20 + (v21 << 4));
                if (v22 != NULL && v22 != v7) {
                    do {
                        v21 = (uint32_t)(((v21 << 4) + (v20 + 16) - v20) >> 4) & v18;
                        v23 = *(ptr_u *)(v20 + (v21 << 4));
                    } while (v23 != NULL && v23 != v7);
                }
                v7 = ((struct s_140064f50_34 *)(*(ptr_u *)(v20 + (v21 << 4) + 8)));
            }
        }
    }
    v24 = ((struct s_1407cb700_1 *)(*(ptr_u *)v3));
    v25 = *(uint32_u *)&g_1498c1934 + 1;
    *(uint32_u *)&g_1498c1934 = v25;
    v24->f0x14_32 = v25;
    v26 = (struct s_143df5540_16 *)sub_1412d1d40(((struct s_140007210_32 *)(v7)), v25);
    if (v26 == NULL) {
        v27 = 0xffffffff;
    } else {
        v27 = (uint32_t)sub_145171ec0(((uint64_t)(v26)));
    }
    v26->f0x13_8 = v26->f0x13_8 | 0x20;
    local_58 = (uint64_t)v26;
    v28 = *(uint64_u *)&g_14abce178;
    if (((v28 + 0x1fffff >= (uint64_t)v26) & (v28 <= (uint64_t)v26)) != 1) {
        v29 = v26;
    } else {
        v30 = *(uint64_u *)&g_14abce1e8;
        v31 = (uint64_t)&local_58 - v30;
        if (((v31 > 0xffffff) | ((uint64_t)&local_58 < v30)) != 0) {
            v29 = v26;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v31 >> 9)) = 1;
            v29 = (struct s_143df5540_16 *)local_58;
        }
    }
    sub_14196f390(local_6c, ((uint64_t)(v29)));
    v32 = *(uint64_u *)a3;
    if (v32 == 0) {
        local_7c = 0;
    } else {
        v33 = *(uint64_u *)&g_14abce178;
        local_60 = v32;
        if (((v33 + 0x1fffff >= v32) & (v33 <= v32)) == 1) {
            v34 = *(uint64_u *)&g_14abce1e8;
            v35 = (uint64_t)&local_60 - v34;
            if (((v35 > 0xffffff) | ((uint64_t)&local_60 < v34)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v35 >> 9)) = 1;
                v32 = local_60;
            }
        }
        sub_14196f390(&local_7c, v32);
    }
    v36 = (struct s_143df5540_40 *)a2->f0x10_64;
    if (v36 != NULL) {
        v37 = v36->f0x28_64;
        v38 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)local_78 = v37;
        if (((v38 + 0x1fffff >= v37) & (v38 <= v37)) == 1) {
            v39 = *(uint64_u *)&g_14abce1e8;
            v40 = (uint64_t)local_78 - v39;
            if (((v40 > 0xffffff) | ((uint64_t)local_78 < v39)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v40 >> 9)) = 1;
                v37 = *(uint64_u *)local_78;
            }
        }
        v41 = (void *)(v37 == 0 ? v37 : v37 + 8);
    } else {
        v41 = ((char *)((void *)a2)) + 8;
    }
    v42 = *(uint64_u *)(((char *)(v41)) + 32);
    if (v42 == 0) {
        *(uint32_u *)local_78 = 0;
    } else {
        v43 = *(uint64_u *)&g_14abce178;
        local_68 = v42;
        if (((v43 + 0x1fffff >= v42) & (v43 <= v42)) == 1) {
            v44 = *(uint64_u *)&g_14abce1e8;
            v45 = (uint64_t)&local_68 - v44;
            if (((v45 > 0xffffff) | ((uint64_t)&local_68 < v44)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v45 >> 9)) = 1;
                v42 = local_68;
            }
        }
        sub_14196f390(local_78, v42);
    }
    v46 = *(uint32_u *)&local_78[8];
    *(uint64_u *)local_50 = *(uint64_u *)(((char *)(v41)) + 16);
    *(uint64_u *)&local_50[8] = *(uint64_u *)(((char *)(v41)) + 24);
    v47 = (struct s_143df5540_41 *)sub_143de0890(v5->f0x348_32, v25, local_50, v46, ((uint64_t)(local_78)), ((uint64_t)(local_6c)), ((uint64_t)(&local_7c)));
    if (v47 != NULL) {
        v47->f0x3c_8 = local_7d;
        v48 = (struct s_143df5540_42 *)v26->f0x0_64;
        v49 = v48->f0x72_8;
        v47->f0x38_32 = (uint16_t)(v48->f0x70_32 - v48->f0x73_8) + ((uint32_t)((uint64_t)v26 + 24) - (uint32_t)((uint64_t)v26 + (v49 != 3 ? (uint32_t)(uint8_t)((uint64_t)1 << (v49 & 0x3f)) : 16) + 24));
        v47->f0x0_64 = (uint64_t)sub_143df59f0;
        v47->f0x8_32 = 0;
        v47->f0xc_16 = 1280;
        v47->f0xb_8 = 1;
        v5->f0x368_32 = v5->f0x368_32 + 1;
        sub_143de0c10(v47);
    }
    sub_14131d9d0(local_78);
    sub_14131d9d0(&local_7c);
    sub_14131d9d0(local_6c);
    sub_145171ef0(v27);
    return v26;
}

int8_t sub_143df59f0(struct s_143df59f0_0 *a1)
{
    uint32_t v1, v11, v17, v26, v30, v31, v32, v33, v36, v39;
    uint64_t v2, v3, v4, v5, v6, v12, v13, v14, v15, v19, v20, v21, v22, v25, v27, v29;
    struct s_143df59f0_35 *v7;
    uint8_t v8, v9;
    struct s_143df59f0_36 *v10;
    void *v16, *v24, *v28, *v35;
    struct s_140dd2cf0_0 *v18;
    uint16_t v23;
    int32_t v34;
    struct s_140051860_0 *v37;
    struct s_143df59f0_38 *v38;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[97];

    sub_140644b10(((struct s_140005030_32 *)(local_90)), a1->f0x34_32);
    sub_140644ef0();
    v1 = a1->f0x30_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((int32_t)v1 > -1) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v1 & 0xf) << 6);
        v2 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
    }
    v4 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_88 = v2;
    if (((v4 + 0x1fffff >= v2) & (v4 <= v2)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)local_88 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)local_88 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v2 = *(uint64_u *)local_88;
        }
    }
    v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v8 = v7->f0x8_8;
    if (v2 == 0) {
        v9 = v8;
        v10 = NULL;
    } else {
        v11 = a1->f0x30_32;
        if (v8 == 0) {
            sub_1455db994();
        }
        if ((int32_t)v11 > -1) {
            v10 = NULL;
        } else {
            v12 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v11 & 0xf) << 6);
            v10 = (struct s_143df59f0_36 *)(*(uint64_u *)(*(uint64_u *)(v12 + 5520) + ((v11 >> 4) & 0xffff) * *(uint32_u *)(v12 + 5532)) & 0xffffffffffffff);
        }
        v13 = *(uint64_u *)&g_14abce178;
        local_98 = (uint64_t)v10;
        if (((v13 + 0x1fffff >= (uint64_t)v10) & (v13 <= (uint64_t)v10)) == 1) {
            v14 = *(uint64_u *)&g_14abce1e8;
            v15 = (uint64_t)&local_98 - v14;
            if (((v15 > 0xffffff) | ((uint64_t)&local_98 < v14)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
                v10 = (struct s_143df59f0_36 *)local_98;
            }
        }
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint8_t *)(*(uint64_u *)(((char *)(v16)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
    v17 = a1->f0x2c_32;
    if (v9 == 0) {
        sub_1455db994();
    }
    if ((int32_t)v17 > -1) {
        v18 = NULL;
    } else {
        v19 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v17 & 0xf) << 6);
        v18 = (struct s_140dd2cf0_0 *)(*(uint64_u *)(*(uint64_u *)(v19 + 5520) + ((v17 >> 4) & 0xffff) * *(uint32_u *)(v19 + 5532)) & 0xffffffffffffff);
    }
    v20 = *(uint64_u *)&g_14abce178;
    *(ptr_u *)local_88 = v18;
    if (((v20 + 0x1fffff >= (uint64_t)v18) & (v20 <= (uint64_t)v18)) == 1) {
        v21 = *(uint64_u *)&g_14abce1e8;
        v22 = (uint64_t)local_88 - v21;
        if (((v22 > 0xffffff) | ((uint64_t)local_88 < v21)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
            v18 = ((struct s_140671f60_36 *)(*(ptr_u *)local_88));
        }
    }
    sub_1454bfed0(&local_9c, a1->f0x10_32);
    if (v10 != NULL) {
        v23 = v10->f0x18_16;
        if (v23 != 0) {
            v24 = (void *)v10->f0x10_64;
            v25 = 0;
            do {
                v26 = *(uint32_u *)(((char *)(v24)) + (v25 << 2));
                if (v26 == 0) goto continue_143df5c11;
                v27 = ((uint32_t)(uint16_t)v25 << 5) | ctz32(v26);
                for (;;) {
                    if (*(int16_u *)(*(uint64_u *)&g_14aad4518 + ((uint64_t)(uint32_t)v27 << 1)) < 0) {
                        sub_140dd2cf0(v18, (v27 & 0xffffffffffffff00) | 6);
                        goto L_143df5ca7;
                    }
                    v28 = (void *)v10->f0x10_64;
                    v29 = (uint32_t)((int32_t)((int32_t)v27 > -1 ? (uint32_t)v27 : (uint32_t)(v27 + 31)) >> 5);
                    v30 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v27 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v28)) + (v29 << 2));
                    if (v30 != 0) {
                        v31 = v30;
                    } else {
                        v32 = (uint32_t)v10->f0x18_16 - 1;
                        do {
                            if (v32 == (uint32_t)v29) goto break_b20;
                            v29 = (uint32_t)v29 + 1;
                            v33 = *(uint32_u *)(((char *)(v28)) + (v29 << 2));
                        } while (v33 == 0);
                        v31 = v33;
                    }
                    v34 = ((uint32_t)v29 << 5) | ctz32(v31);
                    if (v34 >= v10->f0x1a_16) goto break_b20;
                    if (v34 == -1) goto break_b20;
                    v27 = (uint32_t)v34;
                }
            continue_143df5c11:
                v25 = v25 + 1;
            } while (v23 != v25);
        }
    }
break_b20:
    v35 = (void *)sub_144f61f30(local_9c);
    v36 = a1->f0x14_32;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_88[32] = 0;
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[96] = 1;
    sub_140066080(v35, 0, ((struct s_140066080_2 *)(local_88)), 1, v36);
    v37 = ((struct class_14654fd20 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    if (a1->f0x3c_8 != 1) {
        sub_143df6140(v37, a1, v18);
    } else {
        sub_143df5e70(((struct s_140050480_35 *)(v37)), a1, v18);
    }
    if (*(uint8_t *)&local_88[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_88)), ((void *)(__noarg)));
    }
L_143df5ca7:
    sub_143de0c20(a1);
    v38 = (struct s_143df59f0_38 *)sub_144f61f30(local_9c);
    v39 = v38->f0x368_32;
    v38->f0x368_32 = v39 - 1;
    if (v39 == 0x80000001) {
        SetEvent(((void *)(v38->f0x370_64)));
    }
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_90)));
    return 1;
}

void sub_143df5e70(struct s_143df5e70_0 *a1, struct s_143df5e70_1 *a2, struct s_143df5e70_2 *a3)
{
    uint32_t v1, v15, v27, v28;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v11, v12, v14, v16, v17, v18, v19, v20, v29;
    void *v3;
    uint8_t v10, v13, v21, v23, v24, v26;
    struct s_143df5e70_33 *v22;
    struct s_143df5e70_37 *v25;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a2->f0x28_32;
    if (v1 == 0) {
        local_40 = 1;
        v2 = (uint64_t)&local_30;
        v3 = ((char *)((void *)a2)) + 24;
        v4 = 0;
        v5 = (uint64_t)&local_38;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v1 > -1) {
            v6 = 0;
        } else {
            v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v1 & 0xf) << 6);
            v6 = *(uint64_u *)(*(uint64_u *)(v7 + 5520) + ((v1 >> 4) & 0xffff) * *(uint32_u *)(v7 + 5532)) & 0xffffffffffffff;
        }
        v8 = *(uint64_u *)&g_14abce178;
        local_28 = v6;
        v9 = v8 + 0x1fffff;
        v10 = (v9 >= v6) & (v8 <= v6);
        if (v10 == 1) {
            v11 = *(uint64_u *)&g_14abce1e8;
            v12 = (uint64_t)&local_28 - v11;
            v13 = (uint64_t)&local_28 < v11;
            v14 = (v9 & 0xffffffffffffff00) | v13;
            if (((v12 > 0xffffff) | v13) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                v6 = local_28;
            }
        } else {
            v14 = (v9 & 0xffffffffffffff00) | v10;
        }
        local_30 = v6;
        v15 = a2->f0x1c_32;
        if ((v15 >> 29) & 1) {
            v16 = *(uint64_u *)&g_14abce178;
            v17 = a2->f0x20_64;
            local_38 = v6;
            v18 = v16 + 0x1fffff;
            if (((v18 >= v6) & (v16 <= v6)) == 1) {
                v19 = *(uint64_u *)&g_14abce1e8;
                v20 = (uint64_t)&local_38 - v19;
                v21 = (v20 > 0xffffff) | ((uint64_t)&local_38 < v19);
                v18 = (v18 & 0xffffffffffffff00) | v21;
                if (v21 == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
                }
            }
            v22 = (struct s_143df5e70_33 *)((fn_t)v17)(&local_38, v17, v18);
            v14 = __clobbered_rdx;
            goto L_b16;
        }
        if (v6 == 0) {
            v22 = (struct s_143df5e70_33 *)(uint64_t)v1;
            goto L_b16;
        }
        if ((v15 >> 30) & 1) {
            local_30 = v6 + 8;
        }
        local_40 = 1;
        v2 = (uint64_t)&local_38;
        v3 = ((char *)((void *)a2)) + 24;
        v4 = 1;
        v5 = (uint64_t)&local_30;
    }
    sub_140051860(((struct class_14654fd20 *)(a1)), v3, v4, ((void *)(v5)), v2, local_40);
    v22 = ((struct s_141074ea0_1 *)(*(ptr_u *)v2));
    v14 = __clobbered_rdx;
L_b16:
    if (v22 == NULL) {
        sub_143df64f0(a3, v14);
    } else {
        v23 = v22->f0x12_8;
        if (v23 == 5) {
            if (a2->f0x38_32 != 0) {
                v24 = *(uint8_t *)(v22->f0x0_64 + 114);
                v25 = (struct s_143df5e70_37 *)a3->f0x0_64;
                v26 = v25->f0x72_8;
                sub_140bccb60(a3, ((char *)((void *)v22)) + (v24 != 3 ? (uint64_t)(uint8_t)((uint64_t)1 << (v24 & 0x3f)) : 16) + 24, (uint16_t)(v25->f0x70_32 - v25->f0x73_8) + ((uint32_t)((uint64_t)a3 + 24) - (uint32_t)((uint64_t)a3 + (v26 != 3 ? (uint32_t)(uint8_t)((uint64_t)1 << (v26 & 0x3f)) : 16) + 24)));
                v14 = __clobbered_rdx;
            }
            v27 = a1->f0x14_32;
            v28 = *(uint32_u *)&g_1498c1934 + 1;
            *(uint32_u *)&g_1498c1934 = v28;
            a1->f0x14_32 = v28;
            v22->f0xc_32 = v27;
            v29 = (v14 & 0xffffffffffffff00) | 5;
        } else {
            if (v23 == 7) {
                sub_143de05a0(a3, v14);
                return;
            }
            if (v23 != 6) {
                a3->f0x13_8 = a3->f0x13_8 | 2;
                v22->f0x13_8 = v22->f0x13_8 | 0x20;
                sub_141074fc0(v22, a3);
                return;
            }
            v29 = (v14 & 0xffffffffffffff00) | 6;
        }
        sub_140dd2cf0(a3, v29);
    }
    return;
}

void sub_143df6140(struct s_140051860_0 *a1, struct s_143df6140_1 *a2, struct s_140dd2cf0_0 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v12, v22;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v32, v33;
    void *v4, *v23, *v31;
    uint8_t v18;
    uint32_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    v1 = a2->f0x38_32;
    if (v1 == 0) {
        v2 = a2->f0x28_32;
        if (v2 == 0) {
            local_60 = 1;
            v3 = (uint64_t)&local_40;
            v4 = ((char *)((void *)a2)) + 24;
            v5 = 0;
            v6 = (uint64_t)&local_48;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)v2 > -1) {
                v7 = 0;
            } else {
                v8 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v2 & 0xf) << 6);
                v7 = *(uint64_u *)(*(uint64_u *)(v8 + 5520) + ((v2 >> 4) & 0xffff) * *(uint32_u *)(v8 + 5532)) & 0xffffffffffffff;
            }
            v9 = *(uint64_u *)&g_14abce178;
            local_50 = v7;
            if (((v9 + 0x1fffff >= v7) & (v9 <= v7)) == 1) {
                v10 = *(uint64_u *)&g_14abce1e8;
                v11 = (uint64_t)&local_50 - v10;
                if (((v11 > 0xffffff) | ((uint64_t)&local_50 < v10)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                    v7 = local_50;
                }
            }
            local_48 = v7;
            v12 = a2->f0x1c_32;
            if ((v12 >> 29) & 1) {
                v13 = *(uint64_u *)&g_14abce178;
                v14 = a2->f0x20_64;
                local_40 = v7;
                v15 = v13 + 0x1fffff;
                if (((v15 >= v7) & (v13 <= v7)) == 1) {
                    v16 = *(uint64_u *)&g_14abce1e8;
                    v17 = (uint64_t)&local_40 - v16;
                    v18 = (v17 > 0xffffff) | ((uint64_t)&local_40 < v16);
                    v15 = (v15 & 0xffffffffffffff00) | v18;
                    if (v18 == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v17 >> 9)) = 1;
                    }
                }
                ((fn_t)v14)(&local_40, v14, v15);
                v19 = __clobbered_rdx;
                sub_140dd2cf0(a3, (v19 & 0xffffffffffffff00) | 5);
                return;
            }
            if (v7 == 0) {
                v19 = v12;
                sub_140dd2cf0(a3, (v19 & 0xffffffffffffff00) | 5);
                return;
            }
            if ((v12 >> 30) & 1) {
                local_48 = v7 + 8;
            }
            local_60 = 1;
            v3 = (uint64_t)&local_40;
            v4 = ((char *)((void *)a2)) + 24;
            v5 = 1;
            v6 = (uint64_t)&local_48;
        }
        sub_140051860(a1, v4, v5, ((void *)(v6)), v3, local_60);
        v19 = __clobbered_rdx;
        sub_140dd2cf0(a3, (v19 & 0xffffffffffffff00) | 5);
        return;
    }
    v20 = (uint64_t)v1 + 7;
    __chkstk();
    v21 = (uint64_t)local_58 - ((uint32_t)((v20 >> 3) + 15) & 0xfffffff0);
    v22 = a2->f0x28_32;
    if (v22 == 0) {
        *(uint32_u *)(v21 - 8) = (uint32_t)(v20 >> 3);
        *(uint64_u *)(v21 - 16) = v21;
        v23 = ((char *)((void *)a2)) + 24;
        v24 = 0;
        v25 = (uint64_t)&local_40;
        sub_140051860(a1, v23, v24, ((void *)(v25)), __unset(stack_28), __unset(stack_30));
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((int32_t)v22 > -1) {
            v26 = 0;
        } else {
            v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v22 & 0xf) << 6);
            v26 = *(uint64_u *)(*(uint64_u *)(v27 + 5520) + ((v22 >> 4) & 0xffff) * *(uint32_u *)(v27 + 5532)) & 0xffffffffffffff;
        }
        v28 = *(uint64_u *)&g_14abce178;
        local_48 = v26;
        if (((v28 + 0x1fffff >= v26) & (v28 <= v26)) == 1) {
            v29 = *(uint64_u *)&g_14abce1e8;
            v30 = (uint64_t)&local_48 - v29;
            if (((v30 > 0xffffff) | ((uint64_t)&local_48 < v29)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v30 >> 9)) = 1;
                v26 = local_48;
            }
        }
        local_40 = v26;
        if (v26 != 0) {
            if ((a2->f0x1f_8 & 0x40) != 0) {
                local_40 = v26 + 8;
            }
            *(uint32_u *)(v21 - 8) = (uint32_t)(v20 >> 3);
            *(uint64_u *)(v21 - 16) = v21;
            v31 = ((char *)((void *)a2)) + 24;
            v32 = 1;
            v33 = (uint64_t)&local_40;
            sub_140051860(a1, v31, v32, ((void *)(v33)), __unset(stack_28), __unset(stack_30));
            sub_140bccb60(a3, ((void *)(v21)), a2->f0x38_32);
            v19 = __clobbered_rdx;
            sub_140dd2cf0(a3, (v19 & 0xffffffffffffff00) | 5);
            return;
        }
    }
    sub_140bccb60(a3, ((void *)(v21)), a2->f0x38_32);
    v19 = __clobbered_rdx;
    sub_140dd2cf0(a3, (v19 & 0xffffffffffffff00) | 5);
    return;
}

void sub_143df64f0(struct s_140dd2cf0_0 *a1, uint32_t a2)
{
    sub_143de05a0(a1, a2); return;
}

struct class_146501850 *class_146501850::ctor_5(struct s_14020a340_34 *a2, uint32_t a3)
{
    struct class_146501850 *self = this;
    void *v1, *v8, *v17, *v18, *v26;
    struct s_143df6500_34 *v2;
    struct s_143df6500_35 *v3, *v5;
    uint32_t v4, v9, v13, v29, v30, v31, v34, v35;
    uint64_t v6, v7, v11, v12, v14, v15, v16, v19, v20, v21, v23, v24, v25, v27, v28, v32;
    struct s_143df6500_37 *v10;
    struct s_140dd2cf0_0 *v22;
    struct s_143df6500_38 *v33;
    uint64_t local_28;

    self->vt = ((struct class_146501850_vtbl *)((void *)&g_146501850));
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v2 = (struct s_143df6500_34 *)VCALL(v1, 4)(v1);
    v3 = (struct s_143df6500_35 *)v2->f0x148_64;
    v4 = v2->f0x144_32;
    if (v4 == 0) {
        v5 = v3;
    } else {
        v6 = v4;
        v5 = v3;
        do {
            v7 = v6 >> 1;
            v8 = ((char *)((void *)v5)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
            v9 = *(uint32_u *)(((char *)(v8)) + 20);
            v6 = v9 > a3 ? v7 : ~v7 + v6;
            v5 = (struct s_143df6500_35 *)(v9 <= a3 ? (uint64_t)v8 + 24 : (uint64_t)v5);
        } while ((int64_t)v6 > 0);
    }
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v4 * 24) {
        v10 = NULL;
    } else {
        v11 = a3 - v5->f0x10_32;
        v10 = (struct s_143df6500_37 *)(*(uint64_u *)(v5->f0x0_64 + 48) + ((v11 << 7) + (v11 << 3)));
        if ((int32_t)v10->f0x6c_32 <= -1) {
            v12 = (((uint64_t)v10 >> 33) ^ (uint64_t)v10) * 0xff51afd7ed558ccd;
            v13 = *(uint32_u *)&g_14aae3870 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v15 = *(uint64_u *)&g_14aae3878;
            v16 = ((uint32_t)(v14 >> 33) ^ (uint32_t)v14) & v13;
            v17 = *(ptr_u *)(v15 + (v16 << 4));
            if (v17 != NULL && v17 != v10) {
                do {
                    v16 = (uint32_t)(((v16 << 4) + (v15 + 16) - v15) >> 4) & v13;
                    v18 = *(ptr_u *)(v15 + (v16 << 4));
                } while (v18 != NULL && v18 != v10);
            }
            v10 = ((struct s_140064f50_34 *)(*(ptr_u *)(v15 + (v16 << 4) + 8)));
        }
    }
    self->f0x10_64 = (uint64_t)a2;
    v19 = *(uint64_u *)&g_14abce178;
    if (((v19 + 0x1fffff >= (uint64_t)a2) & (v19 <= (uint64_t)a2)) == 1) {
        v20 = *(uint64_u *)&g_14abce1e8;
        v21 = (uint64_t)&self->f0x10_64 - v20;
        if (((v21 > 0xffffff) | ((uint64_t)&self->f0x10_64 < v20)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
        }
    }
    v22 = (struct s_140dd2cf0_0 *)sub_1412d1d40(((struct s_140007210_32 *)(v10)), 0);
    self->f0x8_64 = (uint64_t)v22;
    v23 = *(uint64_u *)&g_14abce178;
    if (((v23 + 0x1fffff >= (uint64_t)v22) & (v23 <= (uint64_t)v22)) == 1) {
        v24 = *(uint64_u *)&g_14abce1e8;
        v25 = (uint64_t)&self->f0x8_64 - v24;
        if (((v25 > 0xffffff) | ((uint64_t)&self->f0x8_64 < v24)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v25 >> 9)) = 1;
            v23 = *(uint64_u *)&g_14abce178;
            v22 = (struct s_140dd2cf0_0 *)self->f0x8_64;
        }
    }
    v26 = ((char *)((void *)self)) - 8;
    local_28 = (uint64_t)v26;
    if (((v23 + 0x1fffff >= (uint64_t)v26) & (v23 <= (uint64_t)v26)) == 1) {
        v27 = *(uint64_u *)&g_14abce1e8;
        v28 = (uint64_t)&local_28 - v27;
        if (((v28 > 0xffffff) | ((uint64_t)&local_28 < v27)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v28 >> 9)) = 1;
            v26 = (void *)local_28;
        }
    }
    sub_141074f60(((struct s_140014c60_34 *)(v22)), ((uint64_t)(v26)));
    v29 = a2->f0x8_32;
    if (v29 == 0) {
        return self;
    }
    v30 = a2->f0x10_32;
    v31 = 0;
    v32 = v29;
    do {
        v33 = ((struct s_1400c87d0_33 *)(*(ptr_u *)(((char *)((void *)a2)) + v31 + 40)));
        local_28 = (uint64_t)v33;
        if ((uint8_t)(v33->f0x12_8 - 5) < 3) {
            sub_143de0d10(((struct s_140671f60_36 *)(self->f0x8_64)), &local_28);
            return self;
        }
        v31 = v31 + v30;
        v32 = v32 - 1;
    } while (v32 != 0);
    v34 = 0;
    do {
        sub_141074fc0(((struct s_141074ea0_1 *)(*(uint64_u *)(((char *)((void *)a2)) + a2->f0x10_32 * v34 + 40))), ((struct s_140671f60_36 *)(self->f0x8_64)));
        v35 = v34 + 1;
        v34 = v35;
    } while (v34 < a2->f0x8_32);
    return self;
}
