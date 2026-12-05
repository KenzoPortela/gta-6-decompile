#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141332340.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140670e00.h"
#include "unsorted/141331c80.h"
#include "unsorted/144d9dab0.h"

void class_1462b0490::vf7()
{
    int32_t v1, v3;
    int64_t v2, v14;
    void *v4, *v13, *v15;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 2316) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0xa0c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615b500;
    v6 = *(v256_t *)&g_14615b520;
    this->f0xa0c_32 = 0;
    this->f0x808_16 = 0;
    v7 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 2058) = v5;
    *(v256_u *)(((char *)((void *)this)) + 2090) = v6;
    v8 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 2122) = v7;
    v9 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 2154) = v8;
    v10 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 2186) = v9;
    v11 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 2218) = v10;
    v12 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 2250) = v11;
    *(v256_u *)(((char *)((void *)this)) + 2282) = v12;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v13 = ((char *)((void *)this)) + 5176;
    sub_140004b40(((struct s_140004b40_0 *)(v13)));
    if ((int32_t)this->f0x1434_32 > 0) {
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(((char *)((void *)this)) + 2608 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v14 << 1) + 4916) << 4) + 8);
            if (v15 != NULL) {
                if (this->vt->vf1(this, v15, 1)   != (uint64_t)v15) {
                    VCALL(v15, 0)(v15, 1);
                }
            }
            v14 = v14 + 1;
            if (v14 >= (int32_t)this->f0x1434_32) break;
        }
    }
    v16 = *(v256_t *)&g_14615b500;
    v17 = *(v256_t *)&g_14615b520;
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    v18 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v16;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v17;
    v19 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v18;
    v20 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v19;
    v21 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v20;
    v22 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v21;
    v23 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v22;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v23;
    sub_144d9dab0(((struct s_140004b40_0 *)(v13))); return;
}
