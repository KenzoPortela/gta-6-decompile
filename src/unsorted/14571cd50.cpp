#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571cd50.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140341270.h"
#include "unsorted/1404332f0.h"
#include "unsorted/140e75720.h"
#include "unsorted/140e758e0.h"
#include "unsorted/1415a3970.h"
#include "unsorted/141b935d0.h"
#include "unsorted/141d16b00.h"

int32_t class_146636690::sub_14571cd50(struct class_146636420 *a2, uint8_t a3)
{
    struct s_14571cd50_32 *v1;
    struct class_146638d80 *v2, *v7;
    uint32_t v3;
    struct s_1404333e0_0 *v4;
    struct s_14571cd50_33 *v5, *v6;
    void *v8;

    sub_140e75720(((struct s_140e75720_0 *)(a2)));
    v1 = (struct s_14571cd50_32 *)sub_14571ce50(a2);
    if (v1 == NULL) {
        v2 = (struct class_146638d80 *)this->f0xf8_64;
        sub_1404333d0(((struct s_1401851d0_1 *)(v2->f0x30_64)));
        v3 = 4;
        v4 = ((struct class_14663bd90 *)(((char *)((void *)v2)) + 16));
    } else {
        v1->f0x0_32 = this->f0xe8_32;
        v5 = (struct s_14571cd50_33 *)a2->f0x418_64;
        v6 = (struct s_14571cd50_33 *)(v5 != NULL ? (uint64_t)v5 : (uint64_t)a2 + 80);
        v1->f0x4_32 = v6->f0x54_32 + v6->f0x4c_32 - (v6->f0x50_32 + a2->f0x2c0_32);
        v7 = (struct class_146638d80 *)this->f0xf8_64;
        sub_1404333d0(((struct s_1401851d0_1 *)(v7->f0x30_64)));
        if (this->f0x100_64 != 0) {
            v8 = (void *)(this->f0x108_64 + 48);
        } else {
            v8 = ((char *)((void *)this)) + 256;
        }
        *(ptr_u *)v8 = v1;
        this->f0x108_64 = (uint64_t)v1;
        v4 = ((struct class_14663bd90 *)(((char *)((void *)v7)) + 16));
        this->f0xe8_32 = this->f0xe8_32 + 1;
        if (a3 == 0) {
            sub_1404333e0(v4);
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
        }
        v3 = 2;
    }
    this->f0xe4_32 = v3;
    sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(this->f0xf8_64 + 56))));
    sub_1404333e0(v4);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
}

struct s_14571ce50_16 *sub_14571ce50(struct class_146636420 *a1)
{
    struct class_146636690 *v1;
    uint64_t v2;
    struct s_14571ce50_16 *v3;

    v1 = (struct class_146636690 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 56) {
        v3 = (struct s_14571ce50_16 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v1)) + 16)), 56);
    } else {
        v3 = (struct s_14571ce50_16 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 56;
        v1->f0x18_64 = v2 - 56;
    }
    if (v3 != NULL) {
        v3->f0x10_32 = 0;
        *(uint128_u *)v3 = 0;
        *(uint128_u *)&v3->f0x18_64 = 0;
        v3->f0x28_64 = 0;
        v3->f0x30_64 = 0;
        v3->f0x18_64 = a1->f0x390_64;
        v3->f0x8_32 = a1->f0x380_32;
        v3->f0x20_64 = a1->f0x3a8_64;
        v3->f0xc_64 = a1->f0x378_64;
        v3->f0x28_64 = a1->f0x398_64;
        a1->f0x378_64 = 0;
        a1->f0x380_32 = 0;
        a1->f0x3a8_64 = 0;
        *(uint128_t *)&a1->f0x390_64 = 0;
    }
    return v3;
}
