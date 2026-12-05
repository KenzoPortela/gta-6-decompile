#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420564d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14053dc50.h"
#include "unsorted/1413124e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144eb14c0.h"

int32_t sub_1420564d0(struct s_1420564d0_0 *a1, struct s_1420564d0_1 *a2)
{
    int8_t v1;
    struct s_1420564d0_32 *v2;
    uint64_t v3, v7, v8;
    void *v4, *v5;
    uint32_t v6, v9, v10, v11, v12, v13, v18;
    uint8_t v14, v16;
    struct s_1420564d0_35 *v15;
    struct s_1420564d0_33 *v17;

    v1 = a1->f0x2_8;
    if (v1 < 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 0;
    do {
        v4 = (void *)a1 + (v3 << 2);
        v5 = v4 + 68;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) {
            v7 = v6;
            v8 = 0;
        } else {
            v9 = v6 & 0x1ffff;
            v10 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v2->f0x30_32) != 0) {
                v7 = v6;
                v8 = 0;
            } else {
                v11 = v6 & 0xfffe0000;
                if ((v10 & 0x7fe0000) != v11) {
                    v7 = v11;
                    v8 = 0;
                } else {
                    v8 = v9 * v2->f0x8_32 + v2->f0x0_64;
                    v7 = v11;
                }
            }
        }
        if (v8 != (uint64_t)a2) goto continue_14205654f;
        if (a2 == NULL) {
            v12 = 0x1ffff;
        } else {
            v8 = v2->f0x8_32;
            v13 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v8) & 0x1ffff;
            v12 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        *(uint32_u *)(v4 + 132) = v12;
        *(uint32_u *)v5 = 0x1ffff;
        if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
            v14 = a1->f0x1_8;
            a1->f0x1_8 = v14 - 1;
            if (v14 == 1) {
                v15 = (struct s_1420564d0_35 *)sub_144eb34d0(*(uint32_u *)(a1->f0xd0_64 + 156));
                if (v15 != NULL) {
                    v16 = v15->f0xf8_8;
                    if ((v16 & 1) != 0) {
                        v15->f0xf8_8 = v16 & 0xfe;
                    }
                }
            }
        }
        if (v3 != (uint32_t)(int8_t)a1->f0x0_8) {
            return v3;
        }
        v17 = (struct s_1420564d0_33 *)sub_144dd7540(a2->f0x9c_32);
        if (v17 != NULL) {
            v18 = v17->f0x14_32;
            if ((v18 >> 13) & 1) {
                v17->f0x14_32 = v18 & 0xffffdfff;
                if ((v17->f0x28_64 | v17->f0x18_64) != 0) {
                    ((fn_t)v17->f0x30_64)((void *)v17 + 24, 45, v8, v7);
                }
            }
        }
        return v3;
    continue_14205654f:
        v3 = v3 + 1;
    } while ((uint8_t)(v1 + 1) != v3);
    return 0xffffffff;
}
