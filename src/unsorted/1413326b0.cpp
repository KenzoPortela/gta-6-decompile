#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413326b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140458660.h"
#include "unsorted/140670e00.h"
#include "unsorted/141331c80.h"
#include "unsorted/144d9dab0.h"

void class_1462b0490::vf8()
{
    int32_t v1;
    void *v2, *v8, *v11, *v12, *v14;
    uint32_t v3;
    uint64_t v4, v5, v10;
    struct s_1413326b0_32 *v6;
    uint16_t v7, v9;
    int64_t v13;
    v256_t v15, v16, v17, v18, v19, v20, v21, v22;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = this->f0xa0c_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)this)) + 8;
        v3 = 0;
        v4 = (uint32_t)v1;
        do {
            v5 = (uint64_t)this + ((uint64_t)v3 << 1) + 2316;
            v6 = ((struct s_140459560_33 *)(*(ptr_u *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)v5 << 4) + 8)));
            if (v6 != NULL) {
                if ((v6->f0x20_8 & 2) == 0) {
                    if ((uint8_t)VCALL(v6, 8)(v6)   != 0) {
                        v7 = *(uint16_u *)v5;
                        v8 = *(ptr_u *)(((char *)(v2)) + ((uint32_t)v7 << 4) + 8);
                        if (v8 == NULL) {
                            v9 = v7;
                        } else {
                            VCALL(v8, 0)(v8, 1);
                            v9 = *(uint16_u *)v5;
                        }
                        v4 = (int64_t)(int32_t)this->f0xa0c_32 - 1;
                        if ((int32_t)v4 > (int32_t)v3) {
                            v10 = (int32_t)v3;
                            do {
                                v11 = ((char *)((void *)this)) + (v10 << 1);
                                v10 = v10 + 1;
                                *(uint16_u *)(((char *)(v11)) + 2316) = *(uint16_u *)(((char *)(v11)) + 2318);
                            } while (v4 != v10);
                        }
                        this->f0xa0c_32 = v4;
                        *(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v9 << 1) + 2058) = this->f0x808_16;
                        this->f0x808_16 = v9;
                        continue;
                    }
                    v4 = this->f0xa0c_32;
                }
            }
            v3 = v3 + 1;
        } while ((int32_t)v3 < (int32_t)v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v12 = ((char *)((void *)this)) + 5176;
    sub_140004b40(((struct s_140004b40_0 *)(v12)));
    if ((int32_t)this->f0x1434_32 > 0) {
        v13 = 0;
        for (;;) {
            v14 = *(ptr_u *)(((char *)((void *)this)) + 2608 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v13 << 1) + 4916) << 4) + 8);
            if (v14 != NULL) {
                if (this->vt->vf1(this, v14, 1)   != (uint64_t)v14) {
                    VCALL(v14, 0)(v14, 1);
                }
            }
            v13 = v13 + 1;
            if (v13 >= (int32_t)this->f0x1434_32) break;
        }
    }
    v15 = *(v256_t *)&g_14615b500;
    v16 = *(v256_t *)&g_14615b520;
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    v17 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v15;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v16;
    v18 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v17;
    v19 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v18;
    v20 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v19;
    v21 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v20;
    v22 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v21;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v22;
    sub_144d9dab0(((struct s_140004b40_0 *)(v12))); return;
}
