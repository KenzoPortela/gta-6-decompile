#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141331c80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/140394aa0.h"
#include "unsorted/144d9dab0.h"

void class_1462b03e0::vf7()
{
    int32_t v1, v3;
    int64_t v2, v22;
    void *v4, *v13, *v23;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31;
    uint128_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;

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
    v14 = *(v256_t *)&g_1461617a0;
    v15 = *(v256_t *)&g_146161780;
    v16 = *(v256_t *)&g_146161760;
    v17 = *(v256_t *)&g_146161740;
    v18 = *(v256_t *)&g_14615e340;
    v19 = *(v256_t *)&g_14615e320;
    v20 = *(v256_t *)&g_14615b520;
    v21 = *(v256_t *)&g_14615b500;
    if ((int32_t)this->f0x1434_32 > 0) {
        v22 = 0;
        for (;;) {
            v23 = *(ptr_u *)(((char *)((void *)this)) + 2608 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v22 << 1) + 4916) << 4) + 8);
            if (v23 != NULL) {
                if (this->vt->vf1(this, v23, 1)   != (uint64_t)v23) {
                    VCALL(v23, 0)(v23, 1);
                }
            }
            v24 = *(v256_t *)&g_14615b500;
            v25 = *(v256_t *)&g_14615b520;
            v26 = *(v256_t *)&g_14615e320;
            v27 = *(v256_t *)&g_14615e340;
            v28 = *(v256_t *)&g_146161740;
            v29 = *(v256_t *)&g_146161760;
            v30 = *(v256_t *)&g_146161780;
            v31 = *(v256_t *)&g_1461617a0;
            v22 = v22 + 1;
            if (v22 >= (int32_t)this->f0x1434_32) {
                v32 = trunc128_256(v24);
                v33 = extract128_256(v24, 128);
                v34 = trunc128_256(v25);
                v35 = extract128_256(v25, 128);
                v36 = trunc128_256(v26);
                v37 = extract128_256(v26, 128);
                v38 = trunc128_256(v27);
                v39 = extract128_256(v27, 128);
                v40 = trunc128_256(v28);
                v41 = extract128_256(v28, 128);
                v42 = trunc128_256(v29);
                v43 = extract128_256(v29, 128);
                v44 = trunc128_256(v30);
                v45 = extract128_256(v30, 128);
                v46 = trunc128_256(v31);
                v47 = extract128_256(v31, 128);
                break;
            }
        }
    } else {
        v32 = trunc128_256(v21);
        v33 = extract128_256(v21, 128);
        v34 = trunc128_256(v20);
        v35 = extract128_256(v20, 128);
        v36 = trunc128_256(v19);
        v37 = extract128_256(v19, 128);
        v38 = trunc128_256(v18);
        v39 = extract128_256(v18, 128);
        v40 = trunc128_256(v17);
        v41 = extract128_256(v17, 128);
        v42 = trunc128_256(v16);
        v43 = extract128_256(v16, 128);
        v44 = trunc128_256(v15);
        v45 = extract128_256(v15, 128);
        v46 = trunc128_256(v14);
        v47 = extract128_256(v14, 128);
    }
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 4658) = concat256_128(v33, v32);
    *(v256_u *)(((char *)((void *)this)) + 4690) = concat256_128(v35, v34);
    *(v256_u *)(((char *)((void *)this)) + 4722) = concat256_128(v37, v36);
    *(v256_u *)(((char *)((void *)this)) + 4754) = concat256_128(v39, v38);
    *(v256_u *)(((char *)((void *)this)) + 4786) = concat256_128(v41, v40);
    *(v256_u *)(((char *)((void *)this)) + 4818) = concat256_128(v43, v42);
    *(v256_u *)(((char *)((void *)this)) + 4850) = concat256_128(v45, v44);
    *(v256_u *)(((char *)((void *)this)) + 4882) = concat256_128(v47, v46);
    sub_144d9dab0(((struct s_140004b40_0 *)(v13))); return;
}
