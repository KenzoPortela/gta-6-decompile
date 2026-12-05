#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141848a70.h"
#include "unsorted/140049600.h"
#include "unsorted/1401a1810.h"
#include "unsorted/140a790c0.h"
#include "unsorted/1416421f0.h"
#include "unsorted/14200fe60.h"
#include "unsorted/144f97130.h"
#include "unsorted/145d4bd30.h"

void class_1463e5cc0::vf4()
{
    this->sub_141848a80(); return;
}

void class_1463e5cc0::sub_141848a80()
{
    struct class_1463e5d10 *v1;
    struct s_141848a80_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6;

    v1 = (struct class_1463e5d10 *)sub_144f97130(288);
    if (v1 != NULL) {
        ((struct class_1463e5d10 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568318));
    if (v2 == NULL) {
        v2 = (struct s_141848a80_32 *)sub_145d4bd30();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 == v2->f0x10_32) {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 16)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v5 = v2->f0x14_32;
    } else {
        v5 = v3;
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
