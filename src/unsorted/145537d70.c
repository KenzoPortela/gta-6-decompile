#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145537d70.h"
#include "unsorted/140040120.h"
#include "unsorted/1400fa100.h"
#include "unsorted/144ff0730.h"

void sub_145537d70(struct s_145537d70_0 *a1, struct s_145537d70_1 *a2)
{
    struct s_145537d70_32 *v1;
    uint64_t v2, v4, v6, v8;
    struct s_145537d70_33 *v3;
    struct s_145537d70_34 *v5;
    struct s_145537d70_35 *v7;

    v1 = (struct s_145537d70_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        v2 = sub_144ff07c0(v1->f0x0_64, v1->f0x8_16, a2->f0x10_64);
        a1->f0x60_32 = a1->f0x60_32 | (uint32_t)v2;
    }
    v3 = (struct s_145537d70_33 *)a1->f0x38_64;
    if (v3 != NULL) {
        v4 = sub_144ff07c0(v3->f0x0_64, v3->f0x8_16, a2->f0x10_64);
        a1->f0x64_32 = a1->f0x64_32 | (uint32_t)v4;
    }
    v5 = (struct s_145537d70_34 *)a1->f0x40_64;
    if (v5 != NULL) {
        v6 = sub_144ff07c0(v5->f0x0_64, v5->f0x8_16, a2->f0x10_64);
        a1->f0x68_32 = a1->f0x68_32 | (uint32_t)v6;
    }
    v7 = (struct s_145537d70_35 *)a1->f0x48_64;
    if (v7 != NULL) {
        v8 = sub_144ff07c0(v7->f0x0_64, v7->f0x8_16, a2->f0x10_64);
        a1->f0x6c_32 = a1->f0x6c_32 | (uint32_t)v8;
    }
    return;
}
