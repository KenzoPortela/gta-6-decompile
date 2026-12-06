#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14264b0e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140748680.h"
#include "unsorted/142f56820.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6310.h"
#include "unsorted/14513b8b0.h"

uint64_t sub_14264b0e0(struct s_14264b0e0_0 *a1)
{
    struct s_14264b0e0_32 *v1;
    uint64_t v2, v6;
    struct s_14264b0e0_33 *v3;
    struct s_14264b0e0_34 *v4;
    uint32_t v5, v8, v9;
    struct s_14264b0e0_35 *v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14264b0e0_32 *)sub_144ef6310(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
        return sub_14264b1a0(a1, v2);
    }
    v3 = (struct s_14264b0e0_33 *)sub_14513b8b0(v1->f0x18_32);
    if (v3 == NULL) {
        v2 = 0;
        return sub_14264b1a0(a1, v2);
    }
    v4 = (struct s_14264b0e0_34 *)sub_142f56820(v3->f0x20_32);
    if (v4 != NULL) {
        v5 = v4->f0x2a78_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 != NULL) {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v2 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
                return sub_14264b1a0(a1, v2);
            }
        }
    }
    v2 = 0;
    return sub_14264b1a0(a1, v2);
}

uint64_t sub_14264b1a0(struct s_14264b1a0_0 *a1, uint64_t a2)
{
    return sub_1407499e0(sub_144eb3750(a1->f0x9c_32), a2);
}
