#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14593f7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1405e56a0.h"
#include "unsorted/140844220.h"
#include "unsorted/141460120.h"
#include "unsorted/14168b940.h"
#include "unsorted/141694e30.h"
#include "unsorted/14195f600.h"
#include "unsorted/142d46840.h"
#include "unsorted/143b90d60.h"
#include "unsorted/14593f940.h"

void class_14652eac0::vf15(struct s_14593f7b0_1 *a2, struct s_140001440_32 *a3, uint8_t a4)
{
    struct s_14593f7b0_32 *v1;
    struct s_14593f940_0 *v2;
    uint64_t v3;
    struct s_14593f7b0_33 *v4;

    ((struct class_14652e780 *)((struct class_14652e780 *)this))->vf15(((struct s_14593f860_1 *)(a2)), a3, a4);
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14593f7b0_32 *)a2->f0x6140_64;
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        return;
    }
    v2 = (struct s_14593f940_0 *)VCALL(v1, 40)(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_14593f940(v2, 1, 0);
    v4 = (struct s_14593f7b0_33 *)sub_141460980(a3->f0x9c_32);
    if ((uint8_t)v3 != 0) {
        if (v4 == NULL) {
            return;
        }
    } else {
        if (v4 == NULL) {
            return;
        }
        if ((v1->f0xb242_8 & 0x20) == 0) {
            if ((v1->f0xb274_8 & 4) != 0) {
                sub_14195f600(v4->f0x14_32, 103, 0); return;
            }
        }
    }
    if ((v1->f0xb274_8 & 2) != 0) {
        sub_14195f600(v4->f0x14_32, 104, 0); return;
    }
    return;
}

void class_14652e780::vf15(struct s_14593f860_1 *a2, struct s_140001440_32 *a3, uint8_t a4)
{
    struct s_14593f860_32 *v1;

    ((struct class_14652e5e0 *)((struct class_14652e5e0 *)this))->vf15(((struct s_143b91190_1 *)(a2)), a3, a4);
    if (a2 != NULL) {
        v1 = (struct s_14593f860_32 *)a2->f0x6120_64;
        if (v1 != NULL && (v1->f0x60_8 & 4) != 0) {
            return;
        }
    }
    if ((uint8_t)this->vt->vf21(this)   == 0) {
        return;
    }
    if ((*(uint8_t *)sub_14168ba10(this->f0xd0_32) & 1) == 0) {
        return;
    }
    this->vt->vf25(this, a2); return;
}

void class_14652e5e0::vf15(struct s_143b91190_1 *a2, struct s_140001440_32 *a3, uint8_t a4)
{
    this->f0xe4_8 = this->f0xe4_8 | 2;
    if (((a3 != NULL) & (a2 != NULL) & a4) == 1) {
        if (this->vt->vf22(this)   != 0) {
            this->sub_143b91190(a2, a3, 0x665ae5d); return;
        }
    }
    return;
}
