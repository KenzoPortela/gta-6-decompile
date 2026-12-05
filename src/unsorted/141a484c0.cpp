#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a484c0.h"
#include "unsorted/140049600.h"
#include "unsorted/140a790c0.h"
#include "unsorted/1416421f0.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/142010250.h"
#include "unsorted/144f97130.h"
#include "unsorted/145d4d700.h"

void class_1463e40a0::vf4()
{
    this->sub_141a484d0(); return;
}

void class_1463e40a0::sub_141a484d0()
{
    struct class_1463e4140 *v1;
    struct s_141a484d0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6;

    v1 = (struct class_1463e4140 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463e4140 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568398));
    if (v2 == NULL) {
        v2 = (struct s_141a484d0_32 *)sub_145d4d700();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 != v2->f0x10_32) {
        v5 = v3;
    } else {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 16)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v5 = v2->f0x14_32;
    }
    v6 = (void *)v2->f0x18_64;
    v2->f0x14_32 = v5 + 1;
    if (v6 != NULL) {
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    return;
}
