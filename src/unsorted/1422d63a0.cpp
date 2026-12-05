#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d63a0.h"
#include "unsorted/14042cc40.h"
#include "unsorted/142238210.h"

void class_14619ce68::sub_1422d63a0(void *a2, void *a3)
{
    int32_t v1, v7, v8;
    void *v2, *v5, *v9;
    uint64_t v3;
    struct s_1422d63a0_32 *v4;
    uint128_t v6;
    int64_t v10;

    v1 = this->f0xf70_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0xf68_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_1422d63a0_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) break;
        v3 = v3 + 1;
        if ((uint64_t)v1 == v3) {
            return;
        }
    }
    do {
        v5 = ((char *)((void *)v4)) + 16;
        v6 = sub_142238210(((struct s_1406f9a40_0 *)(((char *)((void *)this)) + 368)), ((struct s_142238210_1 *)(v5)), ((char *)((void *)this)) + 208, this->f0x200_32);
        if (v4->f0x110_32 == 0) {
            if (as_f32((uint32_t)v6) > *(float_u *)a2) {
                *(ptr_u *)a3 = v5;
                *(uint32_u *)a2 = v6;
            }
        }
        v4 = (struct s_1422d63a0_32 *)v4->f0x120_64;
        if (v4 != NULL) continue;
        v7 = this->f0xf70_32;
        v8 = v3 + 1;
        if (v8 >= v7) continue;
        v9 = (void *)this->f0xf68_64;
        v10 = (int64_t)v8 + 1;
        for (;;) {
            v4 = ((struct s_1422d63a0_32 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3) - 8)));
            if (v4 != NULL) break;
            if (v10 < v7) {
                v10 = v10 + 1;
            } else {
                break;
            }
        }
        v3 = v10 - 1;
    } while (v4 != NULL);
    return;
}
