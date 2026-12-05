#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360d670.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/14360d630.h"

uint64_t class_146479690::vf1(void *a2)
{
    struct s_14360d670_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146477e40 *)((struct class_146477e40 *)v8))->ctor(this, a2);
            return (uint64_t)v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_146479690__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x29260d24);
}

void *class_146479690__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x29260d24;
    return a2;
}

struct class_146477e40 *class_146477e40::ctor(struct class_146479690 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146477e40_vtbl *)((void *)&g_146477e40));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
