#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14419df00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140049600.h"
#include "unsorted/1401a1a90.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407a6320.h"
#include "unsorted/14080a5a0.h"
#include "unsorted/14080a710.h"
#include "unsorted/143222a00.h"
#include "unsorted/144223d90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/144ea4d00.h"
#include "unsorted/144ed0ab0.h"
#include "unsorted/144f96b80.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/14546b690.h"
#include "unsorted/145a08a60.h"

struct class_1465b0d60 *class_1465b0d60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1465b0d60__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x96f0bb5f) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x5ec815aa);
    }
    return v1;
}

void *class_1465b0d60__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x96f0bb5f;
    return a2;
}

void class_1465b0d60::vf13()
{
    uint32_t v1, v2, v9, v11, v12, v13, v14, v16, v18, v24, v26, v33;
    uint64_t v3, v8, v20, v21, v27, v28, v32, v35, v41, v42;
    void *v4, *v5, *v6, *v15, *v19, *v22, *v23;
    struct s_14419df60_32 *v7, *v39, *v40;
    struct s_14419df60_33 *v10;
    struct s_14419df60_34 *v17, *v43;
    struct s_14419df60_35 *v25;
    int32_t v29;
    struct s_14419df60_36 *v30;
    float v31;
    uint8_t v34, v37, v38;
    struct s_14419df60_37 *v36;
    uint64_t local_30;

    v1 = this->f0x4c_32;
    v2 = this->f0x58_32;
    if (v1 <= v2) {
        v3 = 0;
    } else {
        v4 = (void *)this->f0x50_64;
        v5 = ((char *)(v4)) + ((uint64_t)v2 << 3);
        v6 = ((char *)(v5)) + 8;
        v3 = *(uint64_u *)v5;
        memmove(v5, v6, ((uint64_t)(((char *)(v4)) + ((uint64_t)v1 << 3) - (uint64_t)v6)));
        this->f0x4c_32 = this->f0x4c_32 - 1;
    }
    v7 = (struct s_14419df60_32 *)this->f0x40_64;
    if (v7 == NULL) {
        sub_14419e290(this);
        v7 = (struct s_14419df60_32 *)this->f0x40_64;
        if (v7 == NULL) {
            return;
        }
    }
    sub_14546b690(((char *)((void *)this)) + 24, v7);
    v8 = ((uint64_t)(sub_144f96b80()));
    if (v8 == 0) {
        return;
    }
    v9 = this->f0x5c_32;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) == 0 && (v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
            v13 = this->f0x4c_32;
            if (((v13 == 0) | (v8 != v11 * v10->f0x8_32 + v10->f0x0_64)) != 1) {
                v14 = v13;
                goto L_b18;
            }
        }
    }
    v15 = ((char *)((void *)this)) + 72;
    this->f0x4c_32 = 0;
    sub_144223dc0(((struct s_144223dc0_0 *)(sub_144ea4d00())), ((struct s_140003fc0_0 *)(v15)));
    v16 = this->f0x4c_32;
    if (v16 != 0) {
        v14 = v16;
    } else {
        v17 = (struct s_14419df60_34 *)this->f0x38_64;
        sub_14419e2c0(((void *)(v17->f0x38_64)), v17->f0x40_16, ((struct s_140003fc0_0 *)(v15)));
        v18 = this->f0x4c_32;
        if (v18 == 0) {
            return;
        }
        v14 = v18;
    }
    v19 = (void *)this->f0x50_64;
    v20 = v14;
    v21 = 0;
    for (;;) {
        v22 = ((char *)(v19)) + (v21 << 3);
        if (*(uint64_u *)v22 == v3) break;
        v21 = v21 + 1;
        if (v20 == v21) goto L_b18;
    }
    v23 = ((char *)(v22)) + 8;
    memmove(v22, v23, ((uint64_t)(((char *)(v19)) + (v20 << 3) - (uint64_t)v23)));
    v24 = this->f0x4c_32 - 1;
    this->f0x4c_32 = v24;
    v14 = v24;
L_b18:
    v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v26 = (uint32_t)((v8 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    this->f0x5c_32 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
    v27 = *(uint64_u *)&g_146df5b88;
    v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
    v29 = f32_to_i32_trunc((float)(int32_t)v14 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v28 & 0x7fff));
    this->f0x58_32 = v29;
    v30 = ((struct s_140589990_39 *)(*(ptr_u *)(this->f0x50_64 + ((uint64_t)(uint32_t)v29 << 3))));
    v31 = (float)(int32_t)v30->f0xc_32;
    v32 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
    *(uint64_u *)&g_146df5b88 = v32;
    v33 = v30->f0x0_32;
    if (v33 == 0) {
        v34 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "null",   &v35);
        v34 = v33 != (uint32_t)v35;
    }
    v36 = (struct s_14419df60_37 *)this->f0x18_64;
    v37 = *(uint8_t *)(this->f0x38_64 + 72);
    v36->f0x2d8_64 = ((uint64_t)f32_to_i32_trunc(v31 * (3.0517578e-5f * (float)(int32_t)((uint32_t)v32 & 0x7fff))) << 6) + v30->f0x10_64;
    v38 = v36->f0x354_8 & 0xfa;
    v36->f0x354_8 = (v37 << 2) | v34 | v38;
    v39 = (struct s_14419df60_32 *)this->f0x40_64;
    VCALL(v39, 10)(v39, v8, v38);
    v40 = (struct s_14419df60_32 *)this->f0x40_64;
    VCALL(v40, 11)(v40, v8);
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v41);
    sub_144e523e0(&local_30, (uint32_t)v41);
    v42 = local_30;
    v43 = (struct s_14419df60_34 *)this->f0x38_64;
    this->f0x24_32 = (uint32_t)sub_145a08cf0(insert128(__clobbered_xmm3, as_u32((float)(int32_t)(((uint32_t)(v42 >> 32) + (uint32_t)v42 * 0x5cfaa7) & 0x7fffff) * 1.1920929e-7f), 0, 32), v43->f0x18_32, v43->f0x1c_32);
    return;
}

void class_1465b0d60::vf14()
{
    void *v1;
    struct s_1452dfd90_0 *v2;

    ((struct class_1463bbee0 *)((struct class_1463bbee0 *)this))->vf7();
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x40_64 = 0;
    if (this->f0x18_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v2 = (struct s_1452dfd90_0 *)this->f0x18_64;
    if (v2 != NULL) {
        sub_1452dfd90(v2, ((char *)((void *)this)) + 24);
    }
    this->f0x18_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

void sub_14419e290(struct class_1465b0d60 *a1)
{
    a1->f0x40_64 = sub_143224310(0x4776b0b5, 0xc508bb23, 0x1d1dde6b);
    return;
}

void sub_14419e2c0(void *a1, uint16_t a2, struct s_14419e2c0_2 *a3)
{
    uint64_t v1, v2, v4, v8;
    uint32_t v3, v6, v7;
    void *v5;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint64_u *)(((char *)(a1)) + v1);
        v3 = a3->f0x4_32;
        if (v3 != a3->f0x0_32) {
            v4 = v3;
            v5 = (void *)a3->f0x8_64;
        } else {
            v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = a3->f0x4_32;
            if (v7 != 0) {
                memcpy(v5, ((void *)(a3->f0x8_64)), (uint64_t)v7 << 3);
            }
            v8 = a3->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a3->f0x8_64 = (uint64_t)v5;
            a3->f0x0_32 = v6;
            v4 = a3->f0x4_32;
        }
        v1 = v1 + 8;
        a3->f0x4_32 = v4 + 1;
        *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
    } while ((uint32_t)a2 << 3 != v1);
    return;
}

void class_1465b0d60::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1465b0d60_vtbl *)((void *)&g_1465b0d60));
    this->vf14();
    this->f0x4c_32 = 0;
    v1 = this->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor(); return;
}
