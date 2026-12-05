#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141426b60.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1437e2ab0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145162130.h"

void class_146700860::vf40(uint64_t a2, uint32_t a3)
{
    if (a3 != 1) {
        return;
    }
    sub_141426b80(this, *(uint32_u *)(this->f0x8_64 + 56)); return;
}

void sub_141426b80(struct class_146700860 *a1, uint32_t a2)
{
    void *v1, *v8, *v9;
    struct s_141426b80_33 *v2;
    uint32_t v3, v6, v7, v10, v15;
    uint64_t v4;
    struct s_141426b80_34 *v5;
    struct s_141426b80_35 *v11;
    struct s_141426b80_36 *v12;
    uint8_t v13;
    struct s_141426b80_37 *v14;
    uint64_t local_40;

    if (*(uint32_u *)(a1->f0x8_64 + 56) == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 4) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_40);
    v2 = (struct s_141426b80_33 *)local_40;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x110_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
    v10 = *(uint32_u *)(((char *)(v9)) + 156);
    v11 = (struct s_141426b80_35 *)sub_1406663a0(v10);
    if (v11 != NULL) {
        if ((v11->f0x103_8 & 0x10) == 0) {
            v12 = (struct s_141426b80_36 *)sub_145162130(v10);
            if (v12 != NULL) {
                sub_1437e2ab0(v11, v12->f0x4c_32);
                v11->f0x103_8 = v11->f0x103_8 | 0x10;
                v13 = *(uint8_t *)(((char *)(v9)) + 48);
                v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
                v15 = (uint32_t)(((uint64_t)v9 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                sub_14065ef70(((uint64_t)a2 << 32) | ((((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000)));
                v2->f0x418_64 = (uint64_t)a1;
            }
        }
    }
    return;
}
