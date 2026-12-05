#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c88dc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140229980.h"
#include "unsorted/140a21470.h"
#include "unsorted/140c92be0.h"
#include "unsorted/141b6d930.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/144c61980.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/14544ed30.h"
#include "unsorted/145d2eda0.h"

void class_1466feb10::vf44(struct s_14023cbc0_0 *a2)
{
    uint64_t v1, v2, v6, v10;
    uint32_t v3;
    struct s_141c88dc0_32 *v4;
    void *v5;
    struct s_145d2eda0_0 *v7;
    double v8;
    uint128_t v9;
    uint64_t local_40;

    v1 = sub_14544ed30(8, 16);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    sub_140c92be0(((struct class_146707380 *)(this)), 0);
    this->f0xf0_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0xbf800000;
    sub_140a21bd0(((char *)((void *)this)) + 176);
    v3 = a2->f0x48_32;
    a2->f0x48_32 = v3 | 0x400000;
    v4 = (struct s_141c88dc0_32 *)this->f0x8_64;
    if ((uint8_t)sub_144c62b50(((struct s_141b6d930_32 *)(v4)), 0) != 0) {
        a2->f0x48_32 = v3 | 0x600000;
    }
    v5 = (void *)v4->f0x118_64;
    if (v5 != NULL && (*(uint8_t *)v5 & 0x20) == 0) {
        if ((uint8_t)sub_144c631d0(((struct s_141b6d930_32 *)(v4)), a2) != 0) {
            v6 = sub_14544ed30(1, 4);
            this->f0x80_32 = this->f0x80_32 | (uint32_t)v6;
        }
    }
    if ((uint8_t)sub_1450fe3e0(a2) == 0) {
        sub_145227d40(((struct class_1463cda20 *)(this->f0x48_64)), &local_40);
        v7 = (struct s_145d2eda0_0 *)local_40;
        v8 = (double)as_f32((uint32_t)sub_1450fe0a0(a2));
        v9 = sub_140a22eb0(((struct class_146707380 *)(this)));
        v10 = sub_1450fe2d0(insert128(v9, as_u64((double)as_f32((uint32_t)v9)), 0, 64), v8);
        sub_145d2eda0(v7, (uint32_t)v10); return;
    }
    return;
}
