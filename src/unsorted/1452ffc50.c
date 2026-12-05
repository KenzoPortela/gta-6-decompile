#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ffc50.h"
#include "unsorted/1401292b0.h"
#include "unsorted/141fba160.h"
#include "unsorted/144da2360.h"

uint64_t sub_1452ffc50(uint32_t a1)
{
    struct s_1452ffc50_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_146c32280;
    v2 = *(uint64_u *)(v1->f0x0_64 + 24);
    if (v2 != (uint64_t)class_146309160__vf3) {
        return ((fn_t)v2)(v1, a1, class_146309160__vf3);
    }
    return class_146309160__vf3((struct class_146309160 *)v1, a1);
}

uint64_t class_146309160__vf3(struct class_146309160 *self, uint32_t a2)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v4;
    uint64_t v7;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)((void *)self - 32) + ((uint64_t)(a2 % *(uint32_u *)((void *)self - 24)) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)((void *)self - 48);
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4) & 0x3fffff;
    if (v6 != 0x3fffff) {
        v7 = *(uint64_u *)sub_144da24a0((void *)self - 176, ((*(uint32_u *)((void *)self - 164) & 0x3f) << 22) | v6);
        return v7;
    }
    return 0;
}
