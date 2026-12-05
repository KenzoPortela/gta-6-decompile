#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fdb720.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144de7c70.h"
#include "unsorted/14501bbd0.h"

uint64_t sub_144fdb720(struct s_144fdb720_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    struct s_144fdb720_32 *v2;
    uint64_t v3, v8;
    uint8_t v6, v9, v10;
    void *v7;

    v1 = a1->f0x60_32;
    v2 = (struct s_144fdb720_32 *)sub_14501bbd0(v1, a1->f0xb0_8);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v2->f0x28_64 + (v3 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v2->f0x30_32, (v4 & v5) == v5) && v2->f0x0_64 != 0) {
        v6 = (a1->f0xc8_8 & 0x10) >> 4;
        if (v6 == (uint8_t)a2) {
            v2 = (struct s_144fdb720_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v6);
        } else {
            v7 = (void *)sub_144de7c70(v1);
            v8 = VCALL(v7, 57)(v7, a2);
            v9 = a1->f0xc8_8;
            if ((v9 & 0x10) >> 4 == (uint8_t)a2) {
                v2 = (struct s_144fdb720_32 *)((v8 & 0xffffffffffffff00) | v9);
            } else {
                v10 = v9 & 0xef;
                a1->f0xc8_8 = ((uint8_t)a2 << 4) | v10;
                v2 = (struct s_144fdb720_32 *)((v8 & 0xffffffffffffff00) | v10);
            }
        }
    }
    return (uint64_t)v2;
}
