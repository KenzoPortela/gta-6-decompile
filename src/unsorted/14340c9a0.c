#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14340c9a0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140c99be0.h"
#include "unsorted/1433f4e20.h"
#include "unsorted/1433f5db0.h"
#include "unsorted/1433f5e50.h"
#include "unsorted/144d9a260.h"

void sub_14340c9a0(void)
{
    sub_14340c9b0(); return;
}

void sub_14340c9b0(void)
{
    uint32_t v1, v5, v6, v9, v13, v14;
    void *v2, *v7, *v10, *v15;
    struct s_14340c9b0_32 *v3;
    struct s_14340c9b0_33 *v4;
    uint64_t v8, v16;
    struct s_14340c9b0_34 *v11;
    struct s_14340c9b0_35 *v12;

    v1 = *(uint32_u *)&g_14875f3bc;
    if (v1 != 0) {
        v2 = NULL;
        do {
            v3 = *(ptr_u *)(g_14875f3d0 + (uint64_t)v2);
            if (v3 != NULL) {
                v4 = (struct s_14340c9b0_33 *)v3->f0x18_64;
                v5 = v3->f0x10_32;
                v3->f0x10_32 = v5 - 1;
                if (v5 == 1) {
                    VCALL(v3, 0)(v3, 1);
                }
                if (v4 != NULL) {
                    v6 = v4->f0x10_32;
                    v4->f0x10_32 = v6 - 1;
                    if (v6 == 1) {
                        VCALL(v4, 0)(v4, 1);
                    }
                }
            }
            sub_140c99be0((void *)&g_14875f3c0 + (uint64_t)v2);
            v7 = (void *)g_14875f3c8 + (uint64_t)v2;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint64_u *)v7 = 0;
            v2 = v2 + 32;
        } while ((uint64_t)v1 << 5 != (uint64_t)v2);
    }
    v9 = *(uint32_u *)&g_14875f3e4;
    *(uint64_u *)&g_14875f3b8 = 1;
    if (v9 == 0) {
        *(uint64_u *)&g_14875f3e0 = 1;
        return;
    }
    v10 = NULL;
    do {
        v11 = *(ptr_u *)(g_14875f3f8 + (uint64_t)v10);
        if (v11 != NULL) {
            v12 = (struct s_14340c9b0_35 *)v11->f0x18_64;
            v13 = v11->f0x10_32;
            v11->f0x10_32 = v13 - 1;
            if (v13 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
            if (v12 != NULL) {
                v14 = v12->f0x10_32;
                v12->f0x10_32 = v14 - 1;
                if (v14 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
        }
        sub_140c99be0((void *)&g_14875f3e8 + (uint64_t)v10);
        v15 = (void *)g_14875f3f0 + (uint64_t)v10;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint64_u *)v15 = 0;
        v10 = v10 + 32;
    } while ((uint64_t)v9 << 5 != (uint64_t)v10);
    *(uint64_u *)&g_14875f3e0 = 1;
    return;
}
