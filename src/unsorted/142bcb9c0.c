#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bcb9c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400f6200.h"
#include "unsorted/14020c490.h"
#include "unsorted/141dfffa0.h"
#include "unsorted/142b93a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

void sub_142bcb9c0(void *a1)
{
    uint32_t v1, v2, v5, v6, v9, v11, v13, v14, v15, v16, v18, v21, v23, v25, v32, v33;
    struct s_142bcb9c0_32 *v3;
    uint64_t v4, v8, v20, v26, v28, v35;
    struct s_142bcb9c0_33 *v7;
    void *v10, *v12, *v24, *v27, *v31, *v34;
    struct s_142bcb9c0_34 *v17;
    int32_t v19;
    uint8_t v22;
    struct s_142bcb9c0_37 *v29, *v30;
    struct s_142bcb9c0_38 *v36;
    uint32_t local_34;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147bdf760;
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)&g_147bdf758 + ((uint64_t)(v1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x10_64) {
            if (v1 == v3->f0x0_32) {
                v4 = v3->f0x8_64 + 4;
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                return;
            }
        }
    }
    sub_140004b40(&g_147bdf770);
    v5 = *(uint32_u *)&g_147bdf760;
    v6 = *(uint32_u *)a1;
    if (v5 != 0) {
        v7 = *(ptr_u *)(*(uint64_u *)&g_147bdf758 + ((uint64_t)(v6 % v5) << 3));
        for (; v7 != NULL; v7 = v7->f0x10_64) {
            if (v6 == v7->f0x0_32) {
                v8 = v7->f0x8_64 + 4;
                *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
                sub_144d9dab0(&g_147bdf770); return;
            }
        }
    }
    v9 = *(uint32_u *)(*(uint64_u *)&g_14a02de08 + ((uint64_t)(v6 % *(uint32_u *)&g_14a02de10) << 2));
    if (v9 == -1) {
        sub_144d9dab0(&g_147bdf770); return;
    }
    v10 = *(ptr_u *)&g_14a02ddf8;
    v11 = v9;
    for (;;) {
        v12 = v10 + (uint64_t)v11 * 12;
        if (*(uint32_u *)v12 == v6) break;
        v13 = *(uint32_u *)(v12 + 8);
        if (v13 == -1) {
            sub_144d9dab0(&g_147bdf770); return;
        }
        v11 = v13;
    }
    v14 = *(uint32_u *)(v12 + 4);
    if (v14 == -1) {
        sub_144d9dab0(&g_147bdf770); return;
    }
    v15 = v14 & 0x3fffff;
    if (v15 == 0x3fffff) {
        sub_144d9dab0(&g_147bdf770); return;
    }
    v16 = *(uint32_u *)&g_14a02dd84;
    v17 = (struct s_142bcb9c0_34 *)sub_144f97130(12);
    v17->f0x0_64 = 0xfffffff;
    v17->f0x8_8 = 0;
    v17->f0x4_32 = v17->f0x4_32 + 1;
    sub_1451d0a60(&local_34, ((v16 & 0x3f) << 22) | v15, v16);
    sub_144fefc40(v17, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 16);
    v18 = *(uint32_u *)&g_147bdf760;
    if (v18 == 0) {
        v19 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&g_147bdf760 = v19;
        *(uint64_u *)&g_147bdf758 = sub_144f97130(v19 > -1 ? (uint64_t)(uint32_t)v19 << 3 : 0xffffffffffffffff);
        if (v19 != 0) {
            v20 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147bdf758 + (v20 << 3)) = 0;
                v20 = v20 + 1;
            } while ((uint32_t)v19 != v20);
        }
        *(uint8_t *)&g_147bdf76f = 1;
        v21 = v19;
        v22 = 0;
    } else {
        v21 = v18;
        v22 = *(uint8_t *)&g_147bdf76f == 0;
    }
    v23 = *(uint32_u *)&g_147bdf768 + 1;
    *(uint32_u *)&g_147bdf768 = v23;
    if (v23 != v21 || v22 != 0) {
        v24 = *(ptr_u *)&g_147bdf758;
    } else {
        v25 = (uint32_t)sub_1400f6200(v21);
        v26 = (uint64_t)v25 << 3;
        v24 = (void *)sub_144f97130((int32_t)v25 > -1 ? v26 : 0xffffffffffffffff);
        memset(v24, 0, v26);
        v27 = *(ptr_u *)&g_147bdf758;
        if (v21 != 0) {
            v28 = 0;
            do {
                v29 = *(ptr_u *)(v27 + (v28 << 3));
                while (v29 != NULL) {
                    v30 = (struct s_142bcb9c0_37 *)v29->f0x10_64;
                    v31 = v24 + ((uint64_t)(v29->f0x0_32 % v25) << 3);
                    v29->f0x10_64 = *(uint64_u *)v31;
                    *(ptr_u *)v31 = v29;
                    v29 = v30;
                }
                v28 = v28 + 1;
            } while (v28 != v21);
        }
        *(uint32_u *)&g_147bdf760 = v25;
        if (v27 == NULL) {
            v32 = v25;
        } else {
            sub_144d9c130(v27);
            v32 = *(uint32_u *)&g_147bdf760;
        }
        *(ptr_u *)&g_147bdf758 = v24;
        v21 = v32;
    }
    v33 = *(uint32_u *)a1;
    v34 = v24 + ((uint64_t)(v33 % v21) << 3);
    v35 = *(uint64_u *)v34;
    v36 = (struct s_142bcb9c0_38 *)sub_144f97130(24);
    if (v36 != NULL) {
        v36->f0x0_32 = v33;
        v36->f0x8_64 = (uint64_t)v17;
        v36->f0x10_64 = v35;
    }
    *(ptr_u *)v34 = v36;
    sub_144d9dab0(&g_147bdf770); return;
}
