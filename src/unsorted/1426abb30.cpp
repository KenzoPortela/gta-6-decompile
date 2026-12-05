#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426abb30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401b3190.h"
#include "unsorted/140394aa0.h"
#include "unsorted/140670e00.h"
#include "unsorted/141331c80.h"
#include "unsorted/1413325a0.h"
#include "unsorted/1418e46b0.h"
#include "unsorted/141dd28f0.h"
#include "unsorted/1426ac070.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145eb8f10.h"
#include "unsorted/145eb9090.h"

struct class_1462b0490 *class_1462b0490::deleting_dtor(uint32_t a2)
{
    int32_t v1, v3, v23, v25;
    int64_t v2, v24;
    void *v4, *v14, *v26, *v36;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12, v27, v28, v29, v30, v31, v32, v33, v34;
    uint64_t v13, v17, v21, v22, v35;
    struct s_1452e2b10_0 *v15;
    uint32_t v16, v18;
    struct s_1426abb30_32 *v19, *v20;
    struct s_1452e2b10_0 *v37;

    this->vt = ((struct class_1462b0490_vtbl *)((void *)&g_1462b0490));
    this->f0xa28_64 = (uint64_t)&g_1462b04e0;
    v1 = this->f0x1434_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 2608 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 4916) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x1434_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = *(v256_t *)&g_14615b500;
    v6 = *(v256_t *)&g_14615b520;
    this->f0x1434_32 = 0;
    this->f0x1230_16 = 0;
    v7 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 4658) = v5;
    *(v256_u *)(((char *)((void *)this)) + 4690) = v6;
    v8 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 4722) = v7;
    v9 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 4754) = v8;
    v10 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 4786) = v9;
    v11 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 4818) = v10;
    v12 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 4850) = v11;
    *(v256_u *)(((char *)((void *)this)) + 4882) = v12;
    v13 = 4648;
    do {
        v14 = ((char *)((void *)this)) + v13;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            sub_1452e2b10(v15, *(uint16_u *)(((char *)(v14)) - 8));
        }
        *(uint64_u *)v14 = 0;
        v13 = v13 - 16;
    } while (v13 != 2600);
    v16 = this->f0xa18_32;
    if (v16 != 0) {
        v17 = 0;
        v18 = v16;
        do {
            v19 = ((struct s_1426abb30_32 *)(*(ptr_u *)(this->f0xa10_64 + (v17 << 3))));
            if (v19 == NULL) goto continue_b17;
            do {
                v20 = (struct s_1426abb30_32 *)v19->f0x18_64;
                if (v19->f0x12_16 == 0) goto continue_b15;
                v21 = v19->f0x8_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            continue_b15:
                sub_144d9c130(((uint64_t)(v19)));
                v19 = v20;
            } while (v19 != NULL);
            v18 = this->f0xa18_32;
        continue_b17:
            v17 = v17 + 1;
        } while (v17 < v18);
    }
    v22 = this->f0xa10_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0xa10_64 = 0;
    this->f0xa20_32 = 0;
    this->f0xa18_32 = 0;
    this->vt = ((struct class_1462b0490_vtbl *)((void *)&g_1462b04e0));
    v23 = this->f0xa0c_32;
    if (v23 >= 1) {
        v24 = 0;
        v25 = v23;
        do {
            v26 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v24 << 1) + 2316) << 4) + 8);
            if (v26 != NULL) {
                VCALL(v26, 0)(v26, 1);
                v25 = this->f0xa0c_32;
            }
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    v27 = *(v256_t *)&g_14615b500;
    v28 = *(v256_t *)&g_14615b520;
    this->f0xa0c_32 = 0;
    this->f0x808_16 = 0;
    v29 = *(v256_t *)&g_14615e320;
    *(v256_u *)(((char *)((void *)this)) + 2058) = v27;
    *(v256_u *)(((char *)((void *)this)) + 2090) = v28;
    v30 = *(v256_t *)&g_14615e340;
    *(v256_u *)(((char *)((void *)this)) + 2122) = v29;
    v31 = *(v256_t *)&g_146161740;
    *(v256_u *)(((char *)((void *)this)) + 2154) = v30;
    v32 = *(v256_t *)&g_146161760;
    *(v256_u *)(((char *)((void *)this)) + 2186) = v31;
    v33 = *(v256_t *)&g_146161780;
    *(v256_u *)(((char *)((void *)this)) + 2218) = v32;
    v34 = *(v256_t *)&g_1461617a0;
    *(v256_u *)(((char *)((void *)this)) + 2250) = v33;
    *(v256_u *)(((char *)((void *)this)) + 2282) = v34;
    v35 = 2048;
    do {
        v36 = ((char *)((void *)this)) + v35;
        v37 = ((struct s_1400016d0_33 *)(*(ptr_u *)v36));
        if (v37 != NULL) {
            sub_1452e2b10(v37, *(uint16_u *)(((char *)(v36)) - 8));
        }
        *(uint64_u *)v36 = 0;
        v35 = v35 - 16;
    } while (v35 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1426abe20(struct s_145eb9090_0 *a1)
{
    void *v1;

    sub_145eb9090(a1);
    v1 = ((char *)((void *)a1)) + 5176;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_145eb9090(((struct s_1426ac070_0 *)(((char *)((void *)a1)) + 2600)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t class_1462b0490::vf6(struct s_1401b3190_35 *a2, void *a3, uint8_t a4)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = ((uint64_t)(((struct class_1462b04e0 *)((struct class_1462b04e0 *)this))->vf1(a2, a4)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    *(uint32_u *)a3 = v1 == 0 ? (uint32_t)11 : 1;
    return v1;
}

void class_1462b04e0::sub_1426abec0(void *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((int32_t)this->f0xa0c_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 1) + 2316) << 4) + 8);
        if (v2 != 0) {
            if ((uint8_t)VCALL(a2, 11)(a2, v2)   != 0) {
                this->sub_145eb8f10(v1);
                continue;
            }
        }
        v1 = v1 + 1;
    } while ((int32_t)v1 < (int32_t)this->f0xa0c_32);
    return;
}

struct class_1462b04e0 *class_1462b04e0::deleting_dtor(uint32_t a2)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4, *v14;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v13;
    struct s_1452e2b10_0 *v15;

    this->vt = ((struct class_1462b04e0_vtbl *)((void *)&g_1462b04e0));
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
    v13 = 2048;
    do {
        v14 = ((char *)((void *)this)) + v13;
        v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            sub_1452e2b10(v15, *(uint16_u *)(((char *)(v14)) - 8));
        }
        *(uint64_u *)v14 = 0;
        v13 = v13 - 16;
    } while (v13 != 0);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
