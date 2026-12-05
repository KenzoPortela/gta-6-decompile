#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145888770.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140151c40.h"
#include "unsorted/141b934d0.h"
#include "unsorted/141b935d0.h"
#include "unsorted/141b93640.h"
#include "unsorted/141d16b00.h"

int32_t sub_145888770(struct class_146636420 *a1, struct s_141b93640_1 *a2)
{
    struct s_145888770_32 *v1;
    uint64_t v2;
    struct class_146636690 *v3;

    v1 = (struct s_145888770_32 *)a1->f0x18_64;
    v2 = sub_141b93640(((struct s_140341270_0 *)(((char *)((void *)a1)) + 80)), a2, ((void *)(v1->f0x38_64)), ((struct s_140003730_35 *)(v1->f0x18_64)));
    if ((uint8_t)v2 != 0) {
        v3 = (struct class_146636690 *)a1->f0x38_64;
        v3->f0xd0_32 = a1->f0x350_16;
        ((struct class_146636690 *)(v3))->sub_1458887c0(((struct s_1458887c0_1 *)(((char *)((void *)a1)) + 720)));
    }
    return v2;
}

void class_146636690::sub_1458887c0(struct s_1458887c0_1 *a2)
{
    this->f0x50_64 = a2->f0x0_64;
    *(uint128_t *)(((char *)((void *)this)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    this->f0x78_32 = a2->f0x28_32;
    this->f0x70_64 = a2->f0x20_64;
    sub_141b934d0(((struct s_141b934d0_0 *)(((char *)((void *)this)) + 128)), a2->f0x48_16, a2->f0x30_32, ((void *)(a2->f0x40_64)), a2->f0x38_64, a2->f0x4c_32, 0);
    sub_141b935d0(this, this->f0xe8_32, 1); return;
}
