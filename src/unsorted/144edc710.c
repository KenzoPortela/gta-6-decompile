#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144edc710.h"
#include "unsorted/140003340.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140030e90.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013b300.h"
#include "unsorted/1402648b0.h"
#include "unsorted/140844220.h"
#include "unsorted/1415bd000.h"
#include "unsorted/144db6760.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e71070.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144edcb40.h"
#include "unsorted/144edcb60.h"
#include "unsorted/144edcba0.h"
#include "unsorted/144edcbf0.h"
#include "unsorted/144edcc50.h"
#include "unsorted/144edcf90.h"
#include "unsorted/144edcff0.h"
#include "unsorted/144edd090.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450a1260.h"

uint64_t sub_144edc710(struct s_144edc710_0 *a1, struct s_144edc710_1 *a2)
{
    void *v1, *v2, *v15, *v24;
    uint128_t v3, v8;
    uint64_t v4, v9, v12, v17, v19, v20, v21, v22, v25, v27, v29, v30, v35, v36, v37, v38, v43, v44, v45;
    struct s_144edc710_32 *v5;
    struct s_144edc710_33 *v6;
    uint32_t v7, v18;
    uint8_t v10, v11, v13, v14, v16, v23, v28, v31, v32, v33, v34, v39, v41, v42, v46;
    struct s_140066b50_0 *v26;
    struct s_144edc710_34 *v40;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    a1->f0x24_32 = a2->f0x14a0_32;
    a1->f0x28_32 = (uint32_t)sub_144e2d5a0(sub_144edcaf0(a2), v1, &local_58, 0, 0);
    v2 = v1 + 156;
    ((void (*)(FD_ANYARGS))sub_144edcf90)(*(uint32_u *)v2, a2->f0x149c_32,   &v3);
    a1->f0x2c_32 = v3;
    v4 = sub_144e71070(*(uint32_u *)v2);
    v5 = (struct s_144edc710_32 *)sub_144edcb10(a2);
    if ((void *)v5 != a1) {
        *(uint128_t *)a1 = *(uint128_t *)v5;
        a1->f0x10_64 = v5->f0x10_64;
        a1->f0x18_8 = v5->f0x18_8;
    }
    a1->f0x50_32 = a2->f0x1318_32;
    v6 = (struct s_144edc710_33 *)sub_144edcb20(a2);
    v7 = v6->f0x10_32;
    local_48 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_48, v7, 1,   &v8);
    a1->f0x54_32 = v8;
    a1->f0x58_32 = a2->f0x1634_32;
    a1->f0x5c_32 = a2->f0x1638_32;
    v9 = sub_1450a1410(a2);
    v10 = (a1->f0x64_8 & 0xfe) | (uint8_t)v9;
    a1->f0x64_8 = v10;
    v11 = (v10 & 0xfd) | ((uint8_t)sub_144db68c0(a2->f0x1708_32) << 1);
    a1->f0x64_8 = v11;
    v12 = sub_144f14c70(a2->f0x14_32, 1);
    v13 = (v11 & 0xfb) | ((uint8_t)v12 << 2);
    a1->f0x64_8 = v13;
    v14 = (v13 & 0xdf) | ((a2->f0x1bd0_32 != -1) << 5);
    a1->f0x64_8 = v14;
    v15 = (void *)a2->f0x1f30_64;
    v16 = a2->f0x1e68_64 == 0;
    if (((v15 == NULL) | v16) == 0) {
        a1->f0x64_8 = v14 | 0x40;
        v17 = sub_144f3a1d0(*(uint32_u *)v2);
        if (v17 == 0) {
            v18 = 1;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_144edcff0)(v17 + 5136, 0,   &v19);
            v18 = (uint32_t)v19 == 0;
        }
        v20 = v18;
        VCALL(v15, 9)(v15, &local_58, v20);
        *(uint128_t *)((void *)a1 + 48) = local_58;
        v21 = VCALL(v15, 7)(v15, &local_58, v20);
        *(uint128_t *)((void *)a1 + 64) = local_58;
        v22 = __clobbered_rdx;
    } else {
        a1->f0x64_8 = v14 & 0xbf;
        v22 = 1;
        v21 = (v12 & 0xffffffffffffff00) | v16;
    }
    if ((uint8_t)v4 != 0) {
        a1->f0x60_32 = 0;
        sub_1408490d0((void *)a1 + 32);
        a1->f0x64_8 = a1->f0x64_8 & 0x6f;
        v23 = 0;
        v24 = (void *)a1 + 101;
    } else {
        v25 = sub_144e6ea40(*(uint32_u *)v2);
        if (v25 == 0) {
            a1->f0x60_32 = 0;
            a1->f0x65_8 = a1->f0x65_8 & 0x70;
        } else {
            v26 = (struct s_140066b50_0 *)sub_144e6e9f0(v25);
            a1->f0x60_32 = (uint32_t)sub_1402648b0(v26, 0x6e2a4a53);
            if ((uint8_t)sub_140066b50(v26, 0x128064589) != 0) {
                v27 = sub_144e52850(*(uint32_u *)v2);
                v28 = (uint8_t)v27 << 3;
            } else {
                v28 = 0;
            }
            a1->f0x65_8 = (a1->f0x65_8 & 0xf7) | v28;
            v29 = sub_140066b50(v26, 0x2e43e7a8);
            v30 = sub_140066b50(v26, 0x11fcd7457);
            v31 = a1->f0x65_8;
            if ((uint8_t)v29 != 0 || (uint8_t)v30 != 0) {
                v32 = v31 | 2;
                v33 = 4;
            } else {
                v34 = v31 & 0xfd;
                a1->f0x65_8 = v34;
                v35 = sub_144edcb60(*(uint32_u *)v2);
                v32 = v34;
                v33 = (uint8_t)v35 << 2;
            }
            a1->f0x65_8 = (v32 & 0xfb) | v33;
            v36 = sub_144edcb40(v26);
            a1->f0x65_8 = (a1->f0x65_8 & 0xfe) | (uint8_t)v36;
            v37 = sub_144edcb30(v26);
            a1->f0x65_8 = (a1->f0x65_8 & 0x7f) | ((uint8_t)v37 << 7);
            v22 = __clobbered_rdx;
        }
        v38 = sub_144edd090(v1, (v22 & 0xffffffffffffff00) | 1, 1);
        v39 = a1->f0x64_8;
        a1->f0x64_8 = (v39 & 0x7f) | ((uint8_t)v38 << 7);
        v40 = (struct s_144edc710_34 *)a2->f0x28d8_64;
        if (v40 == NULL) {
            if ((v39 & 0x10) != 0) {
                sub_1408490d0((void *)a1 + 32);
                v41 = a1->f0x64_8 & 0xef;
                a1->f0x64_8 = v41;
            }
        } else {
            sub_144edcae0((void *)a1 + 32, v40->f0x50_32);
            v42 = a1->f0x64_8 | 0x10;
            a1->f0x64_8 = v42;
        }
        v43 = sub_144ead890(v1);
        a1->f0x65_8 = (a1->f0x65_8 & 0xef) | ((uint8_t)v43 << 4);
        v44 = sub_144edcba0(v1);
        a1->f0x65_8 = (a1->f0x65_8 & 0xdf) | ((uint8_t)v44 << 5);
        v45 = sub_144edcbf0(v1);
        v46 = (uint8_t)v45 << 6;
        v23 = (a1->f0x65_8 & 0xbf) | v46;
        v24 = (void *)a1 + 101;
        v21 = (v45 & 0xffffffffffffff00) | v46;
    }
    *(uint8_t *)v24 = v23;
    return v21;
}

void sub_144edcae0(void *a1, float a2)
{
    *(float_u *)a1 = a2;
    return;
}

uint64_t sub_144edcaf0(void *a1)
{
    return sub_144edcb00(a1 + 5296);
}

void *sub_144edcb00(void *a1)
{
    return a1 + 32;
}

void *sub_144edcb10(void *a1)
{
    return a1 + 4752;
}

void *sub_144edcb20(void *a1)
{
    return a1 + 5440;
}

int32_t sub_144edcb30(struct s_140066b50_0 *a1)
{
    return sub_140066b50(a1, 0xf95c0205);
}
