#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b2b00.h"
#include "unsorted/140006bb0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140040480.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140de50d0.h"
#include "unsorted/140f5be80.h"
#include "unsorted/14134bf30.h"
#include "unsorted/141657570.h"
#include "unsorted/14198c780.h"
#include "unsorted/14225fcc0.h"
#include "unsorted/1422d33d0.h"
#include "unsorted/1442b2840.h"
#include "unsorted/144ec8b40.h"

void class_1465cfd80::vf6()
{
    uint64_t rdx;
    struct s_1442b2b00_32 *v1;
    struct s_1442b2b00_33 *v2, *v3;
    struct s_14225fcc0_0 *v4;
    uint8_t v5;
    struct s_1442b2b00_34 *v6;
    struct s_1442b2b00_35 *v7;
    uint32_t local_28;
    uint32_t local_24;

    if ((uint8_t)this->vt->vf11(this, rdx)   != 0) {
        return;
    }
    v1 = (struct s_1442b2b00_32 *)this->f0x30_64;
    v2 = (struct s_1442b2b00_33 *)this->f0x40_64;
    sub_1442b2c60(((struct s_1401fc5c0_39 *)(v1)), ((struct s_140040480_32 *)(v2)), &local_24);
    if (local_24 == 0) {
        v3 = v2;
    } else {
        sub_144ec8b40();
        v4 = (struct s_14225fcc0_0 *)sub_1422d33d0();
        sub_1442b2c60(((struct s_1401fc5c0_39 *)(this->f0x30_64)), ((struct s_140040480_32 *)(this->f0x40_64)), &local_28);
        sub_14225fcc0(v4, local_28, 0);
        v2 = (struct s_1442b2b00_33 *)this->f0x40_64;
        v3 = (struct s_1442b2b00_33 *)__clobbered_rdx;
        v1 = (struct s_1442b2b00_32 *)this->f0x30_64;
    }
    v5 = v2->f0x20_8;
    if (v1 != NULL) {
        v5 = (uint8_t)sub_14134bf30(v1->f0xf8_32, ((uint64_t)v3 & 0xffffffffffffff00) | v5);
    }
    if (v5 != 0) {
        v6 = (struct s_1442b2b00_34 *)sub_140de5eb0(((struct s_140214df0_32 *)(this->f0x10_64)));
        if (v6 != NULL) {
            v6->f0x1728_8 = 0;
        }
    }
    v7 = (struct s_1442b2b00_35 *)sub_140de5e80(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x38_32);
    if (v7 != NULL) {
        sub_141657c90(((struct s_141657c90_0 *)(v7)), ((struct class_14647ba30 *)(this)));
        if ((uint8_t)this->vt->vf12(this)   != 0) {
            v7->f0x559_8 = 1;
        }
    }
    return;
}

void class_1465cfd80::vf11(uint64_t a2)
{
    struct s_1442b2bf0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1442b2bf0_32 *)this->f0x30_64;
    v2 = (a2 & 0xffffffffffffff00) | *(uint8_t *)(this->f0x40_64 + 20);
    if (v1 == NULL) {
        return;
    }
    sub_14134bf30(v1->f0xf4_32, v2); return;
}

int32_t class_1465cfd80::vf12()
{
    uint64_t rdx;
    uint64_t v1, v2;
    struct s_1442b2c10_32 *v3;

    v1 = this->f0x30_64;
    v2 = this->vt->vf11(this, rdx);
    if (v1 == 0) {
        if ((uint8_t)v2 == 0) {
            v3 = (struct s_1442b2c10_32 *)this->f0x40_64;
            return ((uint64_t)v3 & 0xffffffffffffff00) | v3->f0x15_8;
        }
    } else if ((uint8_t)v2 == 0) {
        return sub_14134bf30(*(uint32_u *)(this->f0x30_64 + 188), (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(this->f0x40_64 + 21));
    }
    return 0;
}

int32_t sub_1442b2c60(struct s_1442b2c60_0 *a1, struct s_1442b2c60_1 *a2, void *a3)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        v1 = a1->f0xfc_32;
        if (v1 != 0x79301c77) {
            v2 = v1;
            *(uint32_u *)a3 = v2;
            return v2;
        }
    }
    v2 = a2->f0x24_32;
    *(uint32_u *)a3 = v2;
    return v2;
}
