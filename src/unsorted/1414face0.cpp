#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414face0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/140260530.h"
#include "unsorted/1404caea0.h"
#include "unsorted/14074f8a0.h"
#include "unsorted/144d9dab0.h"

uint64_t class_1461defa0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_1414face0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab56588)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1475a0800));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1461d77f0 *)((struct class_1461d77f0 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56588)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab56588)));
    return (uint64_t)v8;
}

struct class_1461d77f0 *class_1461d77f0::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1461d77f0_vtbl *)((void *)&g_1461d77f0));
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xb0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0xb4_16 = this->f0xb4_16 | 0x7ff;
    v1 = (this->f0xbe_8 & 0xe0) | 0xf;
    this->f0xb6_8 = (this->f0xb6_8 & 0xe0) | 0xf;
    this->f0xb8_32 = 0;
    this->f0xbc_16 = this->f0xbc_16 | 0x7ff;
    this->f0xbe_8 = v1;
    this->f0xc0_64 = 0xffffffff00000000;
    this->f0x104_32 = 5;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->vf1();
    return this;
}

void class_1461d77f0::vf1()
{
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xcc_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0xd4_32 = *(uint32_u *)(g_1475a0878 + ((uint64_t)*(uint8_t *)&g_1475a0884 << 2));
    this->f0xc8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 228) = v256(0, 0, 0, 0);
    this->f0x108_64 = 0;
    this->f0x10d_64 = 0;
    return;
}
