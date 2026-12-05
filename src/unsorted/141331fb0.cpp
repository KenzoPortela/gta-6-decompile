#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141331fb0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140aebe50.h"
#include "unsorted/140be7770.h"
#include "unsorted/144d9dab0.h"

void class_1462b0840::vf7()
{
    int32_t v1, v3;
    int64_t v2, v10;
    void *v4, *v9, *v11;
    v256_t v5, v6, v7, v8, v12, v13, v14, v15;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0x50c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 1164) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x50c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615c000;
    v6 = *(v256_t *)&g_146161720;
    this->f0x50c_32 = 0;
    v7 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 1032) = v5;
    *(v256_u *)(((char *)((void *)this)) + 1064) = v6;
    v8 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 1096) = v7;
    *(v256_u *)(((char *)((void *)this)) + 1128) = v8;
    this->f0x488_16 = 64;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v9 = ((char *)((void *)this)) + 2616;
    sub_140004b40(((struct s_140004b40_0 *)(v9)));
    if ((int32_t)this->f0xa34_32 >= 1) {
        v10 = 0;
        do {
            v11 = *(ptr_u *)(((char *)((void *)this)) + 1328 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v10 << 1) + 2484) << 4) + 8);
            if (v11 == NULL) goto continue_b9;
            if (this->vt->vf1(this, v11, 1)   != (uint64_t)v11) {
                VCALL(v11, 0)(v11, 1);
            }
        continue_b9:
            v10 = v10 + 1;
        } while (v10 < (int32_t)this->f0xa34_32);
    }
    v12 = *(v256_t *)&g_14615c000;
    v13 = *(v256_t *)&g_146161720;
    this->f0xa34_32 = 0;
    v14 = *(v256_t *)&g_1461617c0;
    *(v256_u *)(((char *)((void *)this)) + 2352) = v12;
    *(v256_u *)(((char *)((void *)this)) + 2384) = v13;
    v15 = *(v256_t *)&g_1461617e0;
    *(v256_u *)(((char *)((void *)this)) + 2416) = v14;
    *(v256_u *)(((char *)((void *)this)) + 2448) = v15;
    this->f0x9b0_16 = 64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v9))); return;
}
