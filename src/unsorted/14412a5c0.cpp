#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14412a5c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404caea0.h"
#include "unsorted/140c5d810.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450864d0.h"

uint64_t class_1465ab8d0__vf1(uint64_t a1, uint64_t a2)
{
    struct s_14412a5c0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499faf98)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499faf90));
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
                ((struct class_1465aa180 *)((struct class_1465aa180 *)v8))->ctor(a2);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499faf98)));
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499faf98)));
    return (uint64_t)v8;
}

void sub_14412a680(void)
{
    return;
}

void *class_1465ab8d0__vf4(uint64_t a1, void *a2)
{
    sub_1450864d0(((struct s_14007c4d0_32 *)(&g_1499fafc0)), a2);
    return a2;
}

void class_1465ab8d0__vf5(uint64_t a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499faf98))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499faf98))); return;
}

struct class_1465aa180 *class_1465aa180::ctor(uint64_t a2)
{
    uint8_t v1;

    ((struct class_1461d2110 *)((struct class_1461d2110 *)this))->ctor(a2);
    this->vt = ((struct class_1465aa180_vtbl *)((void *)&g_1465aa180));
    this->f0x6c_32 = 0;
    this->f0x70_16 = this->f0x70_16 | 0x7ff;
    v1 = (this->f0x7a_8 & 0xe0) | 0xf;
    this->f0x72_8 = (this->f0x72_8 & 0xe0) | 0xf;
    this->f0x74_32 = 0;
    this->f0x78_16 = this->f0x78_16 | 0x7ff;
    this->f0x7a_8 = v1;
    this->f0x7c_32 = 0;
    this->f0x80_16 = this->f0x80_16 | 0x7ff;
    this->f0x82_8 = (this->f0x82_8 & 0xe0) | 0xf;
    this->f0x84_32 = 0;
    this->f0x88_16 = this->f0x88_16 | 0x7ff;
    this->f0x8a_8 = (this->f0x8a_8 & 0xe0) | 0xf;
    this->f0x69_8 = 0;
    this->f0x68_8 = 0;
    this->f0xa0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 144) = 0;
    return this;
}
