#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14156d4f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/140f169d0.h"
#include "unsorted/14156d2e0.h"
#include "unsorted/1417abe10.h"

struct class_1463d5f80 *class_1463d8b50::vf2(struct class_1462e6510 *a2)
{
    struct s_14156d4f0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463d5f80 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463d5f80 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463d5f80 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463d5f80 *class_1463d5f80::ctor(struct class_1463d8b50 *a2, struct class_1462e6510 *a3)
{
    void *v1;

    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, a3);
    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1463d5f80_vtbl *)((void *)&g_1463d5f80));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x80_64 = 0;
    sub_140f16d90(v1, a3, 0.0f, ((struct s_140f16d90_3 *)(&g_148011fc0)));
    return this;
}
