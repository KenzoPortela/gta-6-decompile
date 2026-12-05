#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141feadb0.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/14056e730.h"
#include "unsorted/1415a0a00.h"
#include "unsorted/141c2c410.h"
#include "unsorted/142f65580.h"

void class_1463a0480::vf3(struct s_141feadb0_1 *a2)
{
    int64_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = a2->f0x10_64;
    if (v1 != 0) {
        v2 = a2->f0x20_32;
        v3 = *(ptr_u *)(a2->f0x8_64 + 56);
        if ((uint8_t)sub_1415a0a70(((void *)(this->f0xa8_64)), this->f0xb0_32, v3, v2) != 0) {
            v4 = sub_142f657b0(v2);
            sub_141c2c410(this, *(uint32_u *)(v3 != NULL ? (uint64_t)v3 + 8 : (uint64_t)&g_14671a1d0), v1, (uint32_t)v4); return;
        }
    }
    return;
}
