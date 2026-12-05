#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d50100.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/1432cf020.h"
#include "unsorted/1432e2d20.h"
#include "unsorted/1432e2f20.h"
#include "unsorted/144f97130.h"

void *sub_145d50100(void)
{
    struct class_1463e6500 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = (struct class_1463e6500 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xe49cb964;
        *(ptr_u *)&g_148fe1120 = v1;
        v1->vt = (void *)&g_1463e6500;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        v1->f0x20_8 = 1;
    }
    v2 = *(uint32_u *)&g_14a4a030c;
    if (v2 == *(uint32_u *)&g_14a4a0308) {
        sub_140fdaec0(&g_14a4a0308, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = *(uint32_u *)&g_14a4a030c;
    } else {
        v3 = v2;
    }
    v4 = *(ptr_u *)&g_14a4a0310;
    *(uint32_u *)&g_14a4a030c = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v5 = *(ptr_u *)(*(uint64_u *)&g_14a4a0310 + ((uint64_t)(*(uint32_u *)&g_14a4a030c - 1) << 3));
    *(ptr_u *)&g_148fe1120 = v5;
    return v5;
}
