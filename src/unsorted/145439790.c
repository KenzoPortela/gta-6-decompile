#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145439790.h"
#include "unsorted/140233970.h"
#include "unsorted/145f29760.h"
#include "unsorted/145f29780.h"

int32_t sub_145439790(struct s_145439790_0 *a1)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v5, v8;
    struct s_145439790_32 *v4;
    bool v7;

    v1 = a1->f0x114_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 280);
            v5 = *(uint64_u *)(v4->f0x0_64 + 64);
            if (v5 != (uint64_t)class_14667ae50__vf8) {
                if (v5 != (uint64_t)class_14667cf40__vf8) {
                    v6 = (uint32_t)((fn_t)v5)(v4);
                    v2 = v2;
                } else {
                    v7 = v4->f0x1bc_8 == 4;
                    v6 = (v4->f0x1bd_8 & 1) == 0 ? (uint32_t)v7 : (uint32_t)((uint64_t)v7 + 1);
                }
            } else {
                v8 = (uint64_t)(v4->f0x1bc_8 == 4) * 3;
                v6 = (v4->f0x1bd_8 & 1) == 0 ? (uint32_t)v8 : (uint32_t)(v8 + 2);
            }
            v2 = v2 + v6;
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return v2;
}
