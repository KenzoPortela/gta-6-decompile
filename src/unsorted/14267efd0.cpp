#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14267efd0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/14043b290.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145810bd0.h"

void class_146186388::sub_14267efd0(uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v5;
    uint64_t v2, v6, v7, v8;
    uint8_t v3;
    struct s_14267efd0_32 *v4;
    struct s_14267efd0_33 *v9;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 8)));
        v2 = this->f0x10_32;
        v3 = ((uint8_t)a4 << 7) | (a3 & 0x7f);
    } else {
        v4 = ((struct s_14267efd0_32 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v4 != NULL; v4 = ((struct s_14267efd0_32 *)(v4->f0x8_64))) {
            if (v4->f0x0_32 == a2) {
                return;
            }
        }
        v2 = v1;
        v3 = ((uint8_t)a4 << 7) | (a3 & 0x7f);
    }
    v5 = this->f0x18_32 + 1;
    this->f0x18_32 = v5;
    if (v5 == (uint32_t)v2 && this->f0x1f_8 != 0) {
        v6 = sub_1400f6200(v2);
        sub_14043b290(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 8)), (uint32_t)v6);
        v2 = this->f0x10_32;
    }
    v7 = this->f0x8_64 + ((uint64_t)(a2 % (uint32_t)v2) << 3);
    v8 = *(uint64_u *)v7;
    v9 = (struct s_14267efd0_33 *)sub_144f97130(16);
    if (v9 != NULL) {
        v9->f0x0_32 = a2;
        v9->f0x4_8 = v3;
        v9->f0x8_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return;
}
