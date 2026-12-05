#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417182e0.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/141718370.h"
#include "unsorted/14197c4e0.h"
#include "unsorted/144f97130.h"

struct class_1465e9620 *class_1465e9620::vf1()
{
    struct class_1465e9620 *v1;
    struct s_1417182e0_32 *v2;
    struct class_1465e7ee8 *v3;

    v1 = (struct class_1465e9620 *)sub_144f97130(48);
    *(uint128_t *)&v1->f0x20_8 = 0;
    ((struct class_1465e7f00 *)((struct class_1465e7f00 *)v1))->ctor();
    v1->vt = ((struct class_1465e9620_vtbl *)((void *)&g_1465e9620));
    v1->f0x8_64 = this->f0x8_64;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v1->f0x20_8 = this->f0x20_8;
    v2 = (struct s_1417182e0_32 *)this->f0x28_64;
    if (v2 != NULL) {
        v3 = (struct class_1465e7ee8 *)sub_144f97130(16);
        ((struct class_1465e7ee8 *)(v3))->ctor();
        v3->f0x8_32 = v2->f0x8_32;
        v3->f0xc_32 = v2->f0xc_32;
    } else {
        v3 = NULL;
    }
    v1->f0x28_64 = (uint64_t)v3;
    return v1;
}
