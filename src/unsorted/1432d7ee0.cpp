#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d7ee0.h"
#include "unsorted/140049600.h"
#include "unsorted/140a790c0.h"
#include "unsorted/1416421f0.h"
#include "unsorted/14187e1b0.h"
#include "unsorted/141d8e920.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b76cf0.h"

void class_1463e28d0::vf4()
{
    struct class_1463e2920 *v1;
    struct s_1432d7ee0_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    void *v6;

    v1 = (struct class_1463e2920 *)sub_144f97130(56);
    if (v1 != NULL) {
        ((struct class_1463e2920 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148fe1158));
    if (v2 == NULL) {
        v2 = (struct s_1432d7ee0_32 *)sub_145b76cf0();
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
