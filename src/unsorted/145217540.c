#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145217540.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/14036b6d0.h"
#include "unsorted/141698880.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/1432c0ff0.h"
#include "unsorted/1432d9110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1456b5410.h"

void sub_145217540(void)
{
    void *v1, *v4, *v5, *v15, *v16, *v19, *v20, *v24, *v26, *v28, *v30, *v32;
    uint32_t v2, v10, v13, v18, v23, v27, v31, v34;
    uint64_t v3, v6, v7, v12, v14, v25, v29, v33, v35;
    struct s_141a1fce0_0 *v8;
    struct s_145217540_32 *v9;
    int32_t v11, v36;
    struct s_145217540_33 *v17;
    struct s_145217540_34 *v21;
    struct s_145217540_35 *v22;
    uint8_t local_74[28];

    v1 = *(ptr_u *)&g_1485666e0;
    v2 = *(uint32_u *)&g_1485666dc;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            *(uint32_u *)(v4 + 12) = 0;
            v5 = v4 + 16;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 8) = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 24;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        v1 = *(ptr_u *)&g_1485666e0;
    }
    *(uint32_u *)&g_1485666dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1485666e0 = 0;
    *(uint32_u *)&g_1485666d8 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Recipe",   &v7);
    v8 = *(ptr_u *)&g_1485681f8;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_145217540_32 *)sub_141a1fce0(v8, (uint32_t)v7);
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x19_8 != 1) {
        return;
    }
    v10 = *(uint32_u *)(v9->f0x10_64 + 20);
    if (*(uint32_u *)&g_1485666d8 >= v10) {
        v11 = v10;
    } else {
        sub_1456b5410(v10);
        v11 = *(uint32_u *)(v9->f0x10_64 + 20);
    }
    if (v11 < 1) {
        return;
    }
    *(ptr_u *)&local_74[4] = v9;
    v12 = 0;
    do {
        v13 = *(uint32_u *)&g_1485666dc;
        if (v13 == *(uint32_u *)&g_1485666d8) {
            sub_1456b5410((v13 > 1 ? v13 >> 1 : 1) + v13);
            v14 = *(uint32_u *)&g_1485666dc;
        } else {
            v14 = v13;
        }
        v15 = *(ptr_u *)&g_1485666e0;
        *(uint32_u *)&g_1485666dc = v14 + 1;
        v16 = v15 + (uint64_t)(uint32_t)v14 * 24;
        if (v15 != NULL) {
            *(uint32_u *)v16 = 0;
            *(uint128_u *)(v16 + 8) = 0;
        }
        v17 = (struct s_145217540_33 *)v9->f0x10_64;
        *(uint64_u *)&local_74[20] = v12;
        sub_14036b6d0(v17->f0x18_64, local_74, (uint32_t)v12);
        *(uint32_u *)v16 = *(uint32_u *)local_74;
        v18 = *(uint32_u *)&g_1485666cc;
        if (v18 == 0) goto continue_b27;
        v19 = *(ptr_u *)&g_1485666d0;
        v20 = v19;
        do {
            v21 = *(ptr_u *)v20;
            v22 = (struct s_145217540_35 *)sub_14036b6c0(v21->f0x10_64);
            v23 = v22->f0x4_32;
            if (v23 == 0) goto continue_b16;
            v24 = (void *)v22->f0x8_64;
            v25 = 0;
            do {
                if (*(uint32_u *)v16 != *(uint32_u *)(v24 + v25)) goto continue_b15;
                v26 = v16 + 12;
                v27 = *(uint32_u *)v26;
                v28 = v16 + 8;
                if (v27 == *(uint32_u *)v28) {
                    v29 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                    *(uint64_u *)&local_74[12] = v29;
                    v30 = (void *)sub_144d9c140(8, v29 << 3);
                    v31 = *(uint32_u *)v26;
                    if (v31 != 0) {
                        memcpy(v30, *(uint64_u *)(v16 + 16), (uint64_t)v31 << 3);
                    }
                    v32 = v16 + 16;
                    v33 = *(uint64_u *)v32;
                    if (v33 != 0) {
                        sub_144d9c130(v33);
                    }
                    v34 = *(uint64_u *)&local_74[12];
                    *(ptr_u *)v32 = v30;
                    *(uint32_u *)v28 = v34;
                    v35 = *(uint32_u *)v26;
                } else {
                    v35 = v27;
                    v30 = *(ptr_u *)(v16 + 16);
                }
                *(uint32_u *)v26 = v35 + 1;
                *(ptr_u *)(v30 + ((uint64_t)(uint32_t)v35 << 3)) = v21;
            continue_b15:
                v25 = v25 + 4;
            } while ((uint64_t)v23 << 2 != v25);
        continue_b16:
            v20 = v20 + 8;
        } while ((uint64_t)v20 != (uint64_t)v19 + ((uint64_t)v18 << 3));
    continue_b27:
        v9 = *(ptr_u *)&local_74[4];
        v36 = (uint32_t)*(uint64_u *)&local_74[20] + 1;
        v12 = (uint32_t)v36;
    } while (v36 < *(int32_u *)(v9->f0x10_64 + 20));
    return;
}
