#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a48560.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140a72420.h"
#include "unsorted/140df2510.h"
#include "unsorted/1411e3e80.h"

struct class_146522a20 *class_146522a20::ctor(void *a2)
{
    uint128_t local_20;

    local_20 = *(uint128_u *)&g_14aaf3f98;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->ctor(((struct s_140007b80_0 *)(&local_20)));
    this->vt = ((struct class_146522a20_vtbl *)((void *)&g_146522a20));
    *(uint128_t *)(((char *)((void *)this)) + 464) = *(uint128_t *)a2;
    this->f0x1e0_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x41;
    if ((*(uint8_t *)&g_14a955018 & 2) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 2;
    }
    if ((*(uint8_t *)&g_14a955098 & 2) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 2;
    }
    return this;
}

struct class_146522a20 *class_146522a20::vf4()
{
    struct s_143a485f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146522a20 *v8;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            v8 = ((struct class_146522a20 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 464);
            ((struct class_146522a20 *)(v8))->ctor(&local_28);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
