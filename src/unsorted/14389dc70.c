#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14389dc70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14388e880.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/1453c0060.h"

uint64_t sub_14389dc70(uint32_t a1, void *a2)
{
    struct s_14389dc70_32 *v1;
    struct s_14389dc70_33 *v2;
    uint8_t v3;
    uint32_t v4, v10, v12, v13, v15, v16;
    uint64_t v5, v6, v11;
    void *v7, *v8, *v9, *v17;
    struct s_14389dc70_34 *v14;
    struct s_14389dc70_35 *v18;

    v1 = (struct s_14389dc70_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14389dc70_33 *)v1->f0xd8_64;
    v3 = (v2 != NULL) & (v1->f0x121_8 >> 2);
    if (v3 != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    v4 = v2->f0x1c4_32;
    if (v4 == 0) {
        return v4;
    }
    v5 = 0;
    v6 = 72;
    v1 = (struct s_14389dc70_32 *)(uint64_t)v4;
    do {
        v7 = (void *)v2->f0x1c8_64;
        v8 = v7 + v5 * 656;
        v9 = v8 + 68;
        v10 = *(uint32_u *)v9;
        if (v10 == 0) goto continue_b15;
        v11 = 0;
        v12 = v10;
        do {
            v13 = *(uint32_u *)(v7 + v6 + (v11 << 2));
            if (v13 == 0x1ffff) goto continue_b13;
            v14 = *(ptr_u *)&g_14abbe2e8;
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto continue_b13;
            v17 = (void *)v14->f0x0_64;
            if (v17 == NULL) goto continue_b13;
            v18 = (struct s_14389dc70_35 *)sub_1453c0100(*(uint32_u *)(v17 + v15 * v14->f0x8_32 + 156));
            if (v18 != NULL && v18->f0x18_64 == (uint64_t)a2) {
                sub_143894b90(v8);
                v12 = *(uint32_u *)v9;
            }
        continue_b13:
            v11 = v11 + 1;
        } while (v11 < v12);
        v1 = (struct s_14389dc70_32 *)(uint64_t)v2->f0x1c4_32;
    continue_b15:
        v5 = v5 + 1;
        v6 = v6 + 656;
    } while (v5 < (uint32_t)(uint64_t)v1);
    return (uint64_t)v1;
}
