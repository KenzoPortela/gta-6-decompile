#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426ab9e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140be7770.h"
#include "unsorted/141331fb0.h"
#include "unsorted/1426aaa30.h"
#include "unsorted/144d9dab0.h"

void class_1462b0590::vf7()
{
    int32_t v1, v3;
    int64_t v2, v8;
    void *v4, *v7, *v9;
    v256_t v5, v6, v10, v11;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x28c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 588) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x28c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0x28c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 520) = v5;
    *(v256_u *)(((char *)((void *)this)) + 552) = v6;
    this->f0x248_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v7 = ((char *)((void *)this)) + 1336;
    sub_140004b40(((struct s_140004b40_0 *)(v7)));
    if ((int32_t)this->f0x534_32 >= 1) {
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)((void *)this)) + 688 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v8 << 1) + 1268) << 4) + 8);
            if (v9 == NULL) goto continue_b10;
            if (this->vt->vf1(this, v9, 1)   != (uint64_t)v9) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b10:
            v8 = v8 + 1;
        } while (v8 < (int32_t)this->f0x534_32);
    }
    v10 = *(v256_t *)&g_14615c000;
    v11 = *(v256_t *)&g_146161720;
    this->f0x534_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1200) = v10;
    *(v256_u *)(((char *)((void *)this)) + 1232) = v11;
    this->f0x4f0_16 = 32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v7))); return;
}
