#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186faa0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140005970.h"
#include "unsorted/14000a040.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140434eb0.h"
#include "unsorted/1412d6c70.h"
#include "unsorted/14186fc50.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/144f97b70.h"
#include "unsorted/145145d00.h"
#include "unsorted/145299ca0.h"

void class_146722680::vf17()
{
    uint8_t v1, v3, v5;
    uint64_t v2;
    struct s_14186faa0_33 *v4;
    struct s_14186faa0_32 *v6;
    uint32_t v7;
    struct s_14186faa0_34 *v8;
    struct s_14186fc50_0 *v9;
    uint128_t v10;
    uint8_t local_19;

    if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x65_8) == 0) {
        return;
    }
    sub_144f97b70(((void *)(sub_144d9fa40(*(uint32_u *)(this->f0x50_64 + 156)))), &local_19);
    this->f0x64_8 = local_19;
    if ((uint8_t)sub_14186fc10(this) != 0) {
        v1 = 0;
        this->f0x64_8 = v1;
    } else if (this->f0x64_8 != 0) {
        v2 = sub_145146220(((struct s_1400c9040_32 *)(this->f0x50_64)), 0);
        if ((uint8_t)v2 == 0) {
            v3 = 255;
            this->f0x64_8 = v3;
        }
    }
    v4 = (struct s_14186faa0_33 *)this->f0x40_64;
    if ((uint8_t)sub_144ee2e60(v4, 12) != 0) {
        v5 = (uint8_t)sub_14529a9c0(v4->f0x5b4_32, 12);
    } else {
        v5 = 0;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v6 = (struct s_14186faa0_32 *)this->f0x50_64;
            if ((~v5 & ((v6->f0xe8_8 & 1) == 0)) != 0) {
                v7 = v6->f0x9c_32;
                v8 = (struct s_14186faa0_34 *)sub_144dd7540(v7);
                if (v8 != NULL && (v8->f0x10_8 & 0x20) != 0) {
                    return;
                }
                v9 = (struct s_14186fc50_0 *)sub_144e63d10(v7);
                if (v9 == NULL) {
                    this->f0x64_8 = 255;
                    return;
                }
                if ((uint8_t)sub_145146220(v6, 0) != 0) {
                    v10 = 0x40000000;
                } else {
                    v10 = 0x501502f9;
                }
                sub_14186fc50(v9, 0.25f, v10, 0.7853982f); return;
            }
        }
    }
    if (v5 != 0) {
        this->f0x64_8 = 255;
    }
    return;
}

int8_t sub_14186fc10(struct class_146722680 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14186fc10_33 *v3;

    v1 = sub_1451461e0(((struct s_1400c9040_32 *)(a1->f0x50_64)));
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_14186fc10_33 *)sub_144f12500(*(uint32_u *)(a1->f0x50_64 + 156));
        v2 = v3->f0x216_8 & 1;
    }
    return v2;
}
