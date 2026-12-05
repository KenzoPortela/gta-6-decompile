#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14197fc50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/140b036a0.h"
#include "unsorted/140c3b8c0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1412527d0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144f01260.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ffea40.h"
#include "unsorted/145311e60.h"
#include "unsorted/1457edfa0.h"

void class_14640ee90::vf31()
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_14197fc50_34 *v4;
    void *v6, *v7;
    struct s_14197fc50_35 *v8;

    v1 = this->f0x10_64 + 156;
    v2 = sub_144fa1860(*(uint32_u *)v1) + 3656;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfbffffbf;
    v3 = *(uint32_u *)v1;
    v4 = (struct s_14197fc50_34 *)sub_144dd79f0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        v6 = (void *)v4->f0x11e8_64;
        if (v6 == NULL) {
            v5 = v3;
        } else {
            v7 = ((char *)(v6)) + 0x28e2;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfd;
            *(uint8_t *)(((char *)(v6)) + 0x2b98) = 0;
            v5 = *(uint32_u *)v1;
        }
    }
    v8 = (struct s_14197fc50_35 *)sub_144d9f7c0(v5);
    if (v8 != NULL) {
        if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v8)) + 5296))) != 0 && (v8->f0x170_32 & 0x800) == 0 && v8->f0x1610_64 == (uint64_t)this) {
            sub_14004f4b0(v8);
        }
    }
    sub_14197fd10(this);
    sub_14197fd60(this);
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31(); return;
}

void sub_14197fd10(struct class_14640ee90 *a1)
{
    struct s_14197fd10_33 *v1;
    uint64_t v2;

    sub_140c3b8c0(((struct s_14067fcb0_0 *)(((char *)((void *)a1)) + 1712)));
    v1 = (struct s_14197fd10_33 *)sub_144f01260(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144ffea40(v1->f0x54_32);
    sub_140b042a0((uint16_t)v1->f0x10_32, (uint8_t)v2); return;
}

void sub_14197fd60(struct class_14640ee90 *a1)
{
    struct s_14197fd60_32 *v1;
    struct s_14197fd60_34 *v2;
    struct s_14197fd60_35 *v3;

    if (a1->f0x6f8_8 != 1) {
        return;
    }
    if ((uint8_t)sub_145311e60(((char *)((void *)a1)) + 800) == 0) {
        return;
    }
    v1 = (struct s_14197fd60_32 *)sub_144f200a0(a1->f0x368_32);
    if (v1 != NULL) {
        v2 = (struct s_14197fd60_34 *)sub_144f01260(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v2 != NULL) {
            v3 = (struct s_14197fd60_35 *)sub_144f01260(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1457edfa0((uint16_t)v2->f0x10_32, (uint16_t)v3->f0x10_32); return;
            }
        }
    }
    return;
}
