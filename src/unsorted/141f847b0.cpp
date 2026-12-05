#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f847b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1410161a0.h"
#include "unsorted/141895280.h"
#include "unsorted/14505b0d0.h"

void class_1461fb670::vf16(struct s_140001550_33 *a2, struct s_140001550_33 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v6;
    void *v4, *v7;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[16];

    ((struct class_146300e48 *)((struct class_146300e48 *)local_48))->ctor_19();
    sub_14505b690(((struct class_1465eac40 *)(local_48)), ((void *)(*(uint64_u *)(this->f0x10_64 + 16))));
    v1 = *(uint64_u *)&local_48[8] + 32;
    sub_140019da0(*(uint32_u *)v1, &local_4c);
    v2 = a2->f0x4_32;
    v3 = local_4c;
    a2->f0x4_32 = v2 + 1;
    v4 = ((char *)((void *)a2)) + (uint64_t)v2 * 12;
    *(uint32_u *)(((char *)(v4)) + 8) = 0xf791a95f;
    *(uint32_u *)(((char *)(v4)) + 12) = v3;
    *(uint16_u *)(((char *)(v4)) + 16) = 7938;
    sub_140019da0(*(uint32_u *)v1, &local_50);
    v5 = a3->f0x4_32;
    v6 = local_50;
    a3->f0x4_32 = v5 + 1;
    v7 = ((char *)((void *)a3)) + (uint64_t)v5 * 12;
    *(uint32_u *)(((char *)(v7)) + 8) = 0xf791a95f;
    *(uint32_u *)(((char *)(v7)) + 12) = v6;
    *(uint16_u *)(((char *)(v7)) + 16) = 7938;
    return;
}
