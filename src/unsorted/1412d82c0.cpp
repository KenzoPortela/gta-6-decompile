#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d82c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400fcfb0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140215840.h"
#include "unsorted/140269d30.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408ff6b0.h"
#include "unsorted/1409f27c0.h"
#include "unsorted/141162a40.h"
#include "unsorted/1443bbb60.h"
#include "unsorted/1454d6430.h"

void class_1466cb1e0::vf30()
{
    struct s_1443bd060_0 *v1;
    struct s_1443bd060_0 *v2;
    struct s_140482540_0 *v3;

    sub_1412d8350(((struct class_1463fa7c0 *)(this)));
    v1 = (struct s_1443bd060_0 *)this->f0xa20_64;
    if (v1 != NULL) {
        sub_1443bd060(v1, 0, 0);
    }
    v2 = (struct s_1443bd060_0 *)this->f0xa28_64;
    if (v2 != NULL) {
        sub_1443bd060(v2, 0, 0);
    }
    v3 = (struct s_140482540_0 *)this->f0xa50_64;
    if (v3 != NULL) {
        sub_1454d6430(((char *)((void *)this)) + 2640, 0);
        sub_140482540(v3);
    }
    sub_1408ff6b0(((struct class_14632f570 *)(this))); return;
}

uint64_t sub_1412d8350(struct s_1412d8350_0 *a1)
{
    struct s_1412d8350_32 *v1;
    struct s_1412d8350_34 *v2;
    uint32_t v3, v4, v6, v7, v9, v10, v12, v13;
    struct s_1412d8350_35 *v5;
    struct s_1412d8350_33 *v8;
    struct class_14633d7c0 *v11;
    struct class_1466cc9a0 *v14;
    struct class_1466cc9a8 *v15;

    v1 = (struct s_1412d8350_32 *)a1->f0xa00_64;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v2 = (struct s_1412d8350_34 *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 1)(v2);
                v4 = v2->f0xc_32;
                v2->f0xc_32 = v4 - 1;
                if (v4 == 1) {
                    VCALL(v2, 2)(v2);
                }
            }
        }
        *(uint128_u *)(((char *)((void *)v1)) + 8) = 0;
        v5 = (struct s_1412d8350_35 *)a1->f0xa08_64;
        if (v5 != NULL) {
            v6 = v5->f0x8_32;
            v5->f0x8_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v5, 1)(v5);
                v7 = v5->f0xc_32;
                v5->f0xc_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v5, 2)(v5);
                }
            }
        }
        *(uint128_t *)&a1->f0xa00_64 = 0;
    }
    v8 = (struct s_1412d8350_33 *)a1->f0xa18_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_32;
        v8->f0x8_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = v8->f0xc_32;
            v8->f0xc_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 2576) = 0;
    v11 = (struct class_14633d7c0 *)a1->f0x200_64;
    if (v11 != NULL) {
        v12 = v11->f0x8_32;
        v11->f0x8_32 = v12 - 1;
        if (v12 == 1) {
            v11->vt->vf1(v11);
            v13 = v11->f0xc_32;
            v11->f0xc_32 = v13 - 1;
            if (v13 == 1) {
                v11->vt->vf2(v11);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 504) = 0;
    v14 = (struct class_1466cc9a0 *)a1->f0xb40_64;
    if (v14 != NULL) {
        v14->vt->vf0(v14, 1);
    }
    a1->f0xb40_64 = 0;
    v15 = (struct class_1466cc9a8 *)a1->f0xb38_64;
    if (v15 != NULL) {
        v15 = (struct class_1466cc9a8 *)v15->vt->vf0_deleting_dtor(v15, 1);
    }
    a1->f0xb38_64 = 0;
    return (uint64_t)v15;
}
