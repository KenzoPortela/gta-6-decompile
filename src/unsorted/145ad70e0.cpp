#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ad70e0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/141d32ce0.h"
#include "unsorted/142e5d1d0.h"

void class_14638aef0::vf2(struct s_140007b80_0 *a2)
{
    void *v1, *v5, *v13;
    uint64_t v2, v4, v7, v8, v9, v10, v12, v15, v16, v17;
    struct s_145ad70e0_32 *v3, *v11;
    int32_t v6, v14;

    v1 = ((char *)((void *)this)) + 56;
    if ((uint8_t)sub_141d32ce0(((struct s_140bb2c30_34 *)(v1)), 0) != 0) {
        v2 = this->f0x48_16;
        v3 = (struct s_145ad70e0_32 *)this->f0x40_64;
        do {
            v4 = v2 >> 1;
            v5 = ((char *)((void *)v3)) + (v4 << 4);
            v6 = *(uint32_u *)v5;
            v2 = v6 > -1 ? v4 : ~v4 + v2;
            v3 = (struct s_145ad70e0_32 *)(v6 < 0 ? (uint64_t)v5 + 16 : (uint64_t)v3);
        } while ((int64_t)v2 > 0);
        v7 = v3->f0x8_64;
        v8 = a2->f0x0_64;
        v9 = a2->f0x8_64;
        if (v8 == 0) {
            ((fn_t)v9)(0, v7, v7, v2);
        } else {
            ((fn_t)v9)(v8, 0, v7, v2);
        }
    }
    if ((uint8_t)sub_141d32ce0(((struct s_140bb2c30_34 *)(v1)), 1) == 0) {
        return;
    }
    v10 = this->f0x48_16;
    v11 = (struct s_145ad70e0_32 *)this->f0x40_64;
    do {
        v12 = v10 >> 1;
        v13 = ((char *)((void *)v11)) + (v12 << 4);
        v14 = *(uint32_u *)v13;
        v10 = v14 > 0 ? v12 : ~v12 + v10;
        v11 = (struct s_145ad70e0_32 *)(v14 < 1 ? (uint64_t)v13 + 16 : (uint64_t)v11);
    } while ((int64_t)v10 > 0);
    v15 = v11->f0x8_64;
    v16 = a2->f0x0_64;
    v17 = a2->f0x8_64;
    if (v16 == 0) {
        ((fn_t)v17)(1, v15, v15, v10); return;
    }
    ((fn_t)v17)(v16, 1, v15, v10); return;
}
