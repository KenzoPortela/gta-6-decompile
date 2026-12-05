#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a83320.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140069d60.h"
#include "unsorted/141254e70.h"
#include "unsorted/1413956b0.h"
#include "unsorted/141b27590.h"
#include "unsorted/141bb68d0.h"
#include "unsorted/141c86b00.h"
#include "unsorted/141d0a7c0.h"
#include "unsorted/14433e3d0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14584c290.h"

void class_1465d7e10__vf1(uint64_t a1, struct s_145a83320_1 *a2)
{
    struct s_145a83320_32 *v1;
    struct s_145a83320_33 *v2;
    struct s_145a83320_34 *v3;
    struct s_145a83320_35 *v4;
    struct s_145a83320_36 *v5;
    struct s_145a83320_37 *v6;
    uint32_t v7;
    void *v8;
    uint64_t v9, v10;
    struct s_141bb7f80_0 *v11;
    uint32_t local_24;

    v1 = (struct s_145a83320_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145a83320_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v2 = (struct s_145a83320_33 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v3 = (struct s_145a83320_34 *)sub_141c86b00(v2->f0x20_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145a83320_35 *)sub_141d0a7c0(v1->f0x10_64, v1->f0x18_64);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145a83320_36 *)v4->f0x28_64;
    v6 = (struct s_145a83320_37 *)sub_141bb7df0(v5->f0x780_64, v5->f0x7c8_32);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x15c_32;
    v8 = (void *)v6->f0x2a0_64;
    v9 = sub_141256390(v7, v6->f0x170_64);
    if (v8 == NULL) {
        return;
    }
    if (v7 <= (uint32_t)v9) {
        v10 = 0xffffffff;
    } else {
        v10 = *(uint16_u *)(v6->f0x160_64 + ((int64_t)(int32_t)v9 << 1));
    }
    v11 = (struct s_141bb7f80_0 *)VCALL(v8, 37)(v8, v10);
    if (v11 != NULL) {
        local_24 = 0;
        if ((uint8_t)sub_141bb7f80(v11, &local_24) != 0) {
            v3->f0x88_32 = local_24;
        }
    }
    return;
}
