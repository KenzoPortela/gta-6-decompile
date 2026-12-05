#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145536e00.h"
#include "unsorted/1400602c0.h"
#include "unsorted/1402ef0e0.h"
#include "unsorted/1411d8b90.h"
#include "unsorted/1418bea80.h"
#include "unsorted/1418bea90.h"

int8_t sub_145536e00(struct s_145536e00_0 *a1)
{
    uint8_t v1;
    struct s_145536e00_32 *v2;
    uint32_t v3, v6;
    void *v4;
    int32_t v5;

    v1 = a1->f0x1c4_8;
    if (v1 != 8) {
        return v1;
    }
    v2 = (struct s_145536e00_32 *)a1->f0x50_64;
    a1->f0x1f8_64 = a1->f0x5c_64;
    a1->f0x200_8 = a1->f0xb8_32 != 0;
    a1->f0x201_8 = a1->f0xa8_32 != 0;
    a1->f0x204_f32 = (float)(int64_t)(uint64_t)v2->f0x14_32 / (float)(int64_t)(uint64_t)v2->f0x18_32;
    a1->f0x208_32 = v2->f0x8_32;
    v3 = *(uint32_u *)&g_149dd6ea4;
    v4 = (void *)&g_149dd6e90;
    v5 = 0;
    while (v3 != (uint32_t)v5) {
        *(uint32_u *)((void *)a1 + ((int64_t)v5 << 2) + 8) = *(uint32_u *)v4;
        v6 = v5 + 1;
        v4 = v4 + 4;
        v5 = v6;
    }
    a1->f0x18_32 = v3;
    sub_1418bea90(a1, 0.0);
    BinkPause(a1->f0x50_64, 1);
    BinkSetWillLoop(a1->f0x50_64, a1->f0x1c9_8);
    a1->f0x1e5_8 = a1->f0x1c9_8;
    a1->f0x1bc_32 = 0;
    return sub_1418bea80(a1);
}
