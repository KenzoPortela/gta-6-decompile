#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e73900.h"
#include "unsorted/140317110.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/140a29ee0.h"
#include "unsorted/1417b5120.h"
#include "unsorted/144855da0.h"

void class_1461de890::vf2(struct s_144855da0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145e73900_32 *v1;
    uint64_t v2, v7, v9, v10;
    struct s_145e73900_1 *v3;
    uint32_t v4;
    int32_t v5;
    struct s_145e73900_33 *v6;
    uint8_t v8;
    uint128_t v11;

    if (a2 == NULL || a2->f0x0_8 != 22) {
        return;
    }
    this->f0xe0_64 = (uint64_t)a2;
    v1 = ((struct s_140a29f00_32 *)(*(ptr_u *)&g_14aab7e28));
    if (v1 == NULL) {
        ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, a5, a6); return;
    }
    v2 = ((uint64_t)(sub_140a2a010(((struct s_1404cd130_36 *)(v1->f0xb010_64)))));
    if (v2 == 0) {
        ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, a5, a6); return;
    }
    v3 = (struct s_145e73900_1 *)this->f0xe0_64;
    v4 = v3->f0x25_32;
    if (v4 != 0) {
        v5 = this->f0x1e4_32;
        v6 = ((struct s_145e73900_33 *)(((char *)((void *)v3)) + 41));
        v7 = 0;
        do {
            v8 = v6->f0x0_8;
            v9 = (uint64_t)this + ((int64_t)v5 * 9 + (int64_t)v5 * 18 + v5) + 256 + v7;
            *(uint32_u *)v9 = v8;
            v10 = *(uint64_u *)(v2 + 8 + (uint64_t)v8 * 84);
            v11 = v_shuffle32x4((uint128_t)v10, (uint128_t)v6->f0x1_32, 0, 1, 4, 3);
            *(uint64_u *)(v9 - 8) = v10;
            *(uint128_u *)(v9 - 24) = v_shuffle32x4(v11, (uint128_t)v6->f0x5_32, 0, 1, 2, 4);
            v7 = v7 + 28;
            v6 = ((struct s_145e73900_33 *)(((char *)((void *)v6)) + 9));
        } while ((uint64_t)v4 * 9 + (uint64_t)v4 * 18 + v4 != v7);
        this->f0x1e4_32 = v5 + v4;
    }
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, a5, a6); return;
}
