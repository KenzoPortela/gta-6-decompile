#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecefa0.h"
#include "unsorted/1401035c0.h"
#include "unsorted/1407bab10.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140c00c80.h"
#include "unsorted/141046ed0.h"
#include "unsorted/141d0a970.h"

void class_146396e20::vf2(struct s_141d0a970_1 *a2)
{
    struct s_145ecefa0_32 *v1;
    void *v2, *v5, *v8;
    uint32_t v3, v4, v9;
    uint128_t v6;
    uint64_t v7;
    uint32_t local_1c;

    v1 = (struct s_145ecefa0_32 *)a2->f0x8_64;
    if ((uint8_t)VCALL(v1, 0)(v1, 0xc5cafb2c)   == 0) {
        return;
    }
    sub_1408fa480(((struct s_1407bab10_1 *)(a2->f0x8_64)), &local_1c);
    if ((uint8_t)sub_141046ed0(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), local_1c) != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = a2->f0x10_32;
        if (v3 != (uint32_t)VCALL(v2, 1)(v2)) {
            return;
        }
    }
    v4 = this->f0x14_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)this->f0x18_64;
    v6 = *(uint128_u *)(a2->f0x8_64 + 32);
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v5)) + (v7 << 3);
        if (v6 == *(uint128_u *)(*(uint64_u *)v8 + 32)) break;
        v7 = v7 + 1;
        if (v4 == v7) {
            return;
        }
    }
    v9 = v4 - 1;
    if (v9 != (uint32_t)v7) {
        *(uint64_u *)v8 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)v9 << 3));
        v7 = this->f0x14_32 - 1;
    }
    this->f0x14_32 = v7;
    return;
}
