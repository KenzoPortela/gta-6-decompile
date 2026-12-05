#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419fe1a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/141015a20.h"
#include "unsorted/1419fe2c0.h"

struct class_1465cab90 *class_1465d5bb0__vf4(uint64_t a1, struct s_140ca9cc0_1 *a2)
{
    struct s_1419fe1a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465cab90 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465cab90 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465cab90 *)(v8))->ctor(a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465cab90 *class_1465cab90::ctor(struct s_1400095e0_35 *a2)
{
    ((struct class_1465cab40 *)((struct class_1465cab40 *)this))->ctor_2(a2);
    this->vt = ((struct class_1465cab90_vtbl *)((void *)&g_1465cab90));
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 144) = 0xbf800000;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0xff7fffffff7fffff;
    this->f0xa0_64 = 0xff7fffff;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0x1ffff;
    this->f0xb4_8 = this->f0xb4_8 & 0xfc;
    this->f0xb8_64 = 0xbf80000000000000;
    return this;
}
