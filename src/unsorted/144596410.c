#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144596410.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140e758e0.h"
#include "unsorted/141b8db90.h"

void sub_144596410(struct s_144596410_0 *a1)
{
    struct s_144596410_32 *v1;
    uint64_t v2;
    struct class_146638ef0 *v3;
    struct s_144596410_34 *v4;
    void *v5, *v6, *v7, *v8;

    v1 = (struct s_144596410_32 *)a1->f0x38_64;
    if ((v1->f0xd0_8 & 8) != 0) {
        v2 = v1->f0x18_64;
        if (v2 > 23) {
            v3 = (struct class_146638ef0 *)v1->f0x10_64;
            v1->f0x10_64 = (uint64_t)v3 + 24;
            v1->f0x18_64 = v2 - 24;
        } else {
            v3 = (struct class_146638ef0 *)sub_140e758e0((void *)v1 + 16, 24);
        }
        if (v3 == NULL) {
            return;
        }
        v3->vt = (void *)&g_146638ef0;
        v4 = (struct s_144596410_34 *)&g_146638ef0;
    } else {
        v5 = *(ptr_u *)(a1->f0x18_64 + 72);
        if (v5 == NULL) {
            return;
        }
        v3 = (struct class_146638ef0 *)VCALL(v5, 9)(v5, a1);
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_144596410_34 *)(uint64_t)v3->vt;
    }
    ((fn_t)v4->f0x40_64)(v3, a1);
    v6 = (void *)a1 + (int64_t)(int32_t)a1->f0x3b8_32 * 24;
    v7 = v6 + 968;
    v8 = v6 + 976;
    sub_141b8db90(v7, *(uint64_u *)v8 + 1);
    *(ptr_u *)(*(uint64_u *)v7 + (*(uint64_u *)v8 << 3) - 8) = v3;
    return;
}
