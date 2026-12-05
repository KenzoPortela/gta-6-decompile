#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd3f20.h"
#include "unsorted/140004b40.h"
#include "unsorted/140049600.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140117a30.h"
#include "unsorted/140126e10.h"
#include "unsorted/140126f60.h"
#include "unsorted/140127200.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140193c00.h"
#include "unsorted/140358c00.h"
#include "unsorted/140c40e40.h"
#include "unsorted/1411b0bc0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fc4550.h"
#include "unsorted/1451d3b90.h"
#include "unsorted/14529f910.h"
#include "unsorted/145953540.h"

int32_t sub_144fd3f20(struct s_144fd3f20_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 184);
    if (v1 != (uint64_t)class_1461da120__vf23) {
        if (v1 != (uint64_t)class_1461da2d0__vf23) {
            if (v1 != (uint64_t)sub_144e89130) {
                ((fn_t)v1)(a1);
            }
        } else {
            class_1461da2d0__vf23((struct class_1461da2d0 *)a1);
        }
    } else {
        class_1461da120__vf23((struct class_1461da120 *)a1);
    }
    v2 = sub_144fd4020(a1);
    v3 = *(uint64_u *)(a1->f0x0_64 + 192);
    if (v3 != (uint64_t)class_1461da120__vf24) {
        if (v3 == (uint64_t)sub_145955790) {
            return v2;
        }
        ((fn_t)v3)(a1);
        v4 = v2;
    } else {
        class_1461da120__vf24((struct class_1461da120 *)a1);
        v4 = v2;
    }
    return (uint64_t)v4;
}

void class_1461da120__vf23(struct class_1461da120 *self)
{
    void *v1;
    uint64_t v2;
    struct s_144fd3fc0_32 *v3;
    struct s_144fd3fc0_33 *v4;

    v1 = ((char *)((void *)self)) + 720;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_140126e10(((struct s_1400552e0_1 *)(*(uint64_u *)self->f0x78_64)));
    self->f0x358_32 = v2;
    v3 = (struct s_144fd3fc0_32 *)self->f0x318_64;
    if (v3 != NULL) {
        v3->f0x40_16 = v2;
    }
    v4 = (struct s_144fd3fc0_33 *)self->f0x330_64;
    if (v4 != NULL) {
        v4->f0x40_16 = v2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int32_t sub_144fd4020(struct s_144fd4020_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    if (a1->f0x63_8 == 1) {
        sub_1401272f0(a1, 0);
    }
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        sub_140127320(a1, 1);
        v2 = a1->f0x54_32;
    } else {
        v2 = v1;
    }
    if (v2 == 1) {
        if (a1->f0x60_8 == 0 && a1->f0x62_8 != 1) goto L_b5;
        sub_1411b0bc0(a1, 2);
        v2 = a1->f0x54_32;
    }
    if (v2 == 2) {
        sub_1401276e0(a1);
        v2 = a1->f0x54_32;
    }
    if (v2 == 3) {
        if (a1->f0x61_8 == 1) {
            sub_140c40e40(a1, ((char *)((void *)a1)) + 80);
        }
        if (a1->f0x62_8 == 1) {
            sub_140364940(a1);
        }
    }
L_b5:
    v3 = a1->f0x54_32;
    if (v3 == 4) {
        sub_140127220(a1);
        v4 = a1->f0x54_32;
    } else {
        v4 = v3;
    }
    if (v4 == 5) {
        sub_144fd4150(a1);
        v4 = a1->f0x54_32;
    }
    return v4;
}

void class_1461da2d0__vf23(struct class_1461da2d0 *self)
{
    void *v1;
    uint64_t v2;
    struct s_144fd4100_32 *v3;

    v1 = ((char *)((void *)self)) + 440;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_140126e10(((struct s_1400552e0_1 *)(*(uint64_u *)self->f0x78_64)));
    self->f0xd0_32 = v2;
    v3 = (struct s_144fd4100_32 *)self->f0xc8_64;
    if (v3 != NULL) {
        v3->f0x40_16 = v2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_144fd4150(struct s_144fd4150_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 88);
    if (v1 != (uint64_t)class_1461da120__vf11) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_1461da120__vf11((struct class_1461da120 *)a1);
    }
    if ((uint32_t)v2 == 0) {
        return;
    }
    if ((uint32_t)v2 != 1) {
        v3 = 5;
    } else {
        v3 = 7;
    }
    sub_140127320(a1, v3); return;
}

void class_1461da120__vf24(struct class_1461da120 *self)
{
    uint32_t v1;
    struct class_1462b03e0 *v2;
    uint128_t v3, v5, v11, v13, v15, v16, v18, v22, v24, v26, v27, v29, v32, v34, v36, v38, v40, v42;
    float v4, v12, v17, v23, v28, v33, v37, v41;
    uint64_t v6, v7, v14, v25;
    uint8_t v8, v20, v30;
    bool v9;
    struct class_1462b03e0 *v10;
    void *v19;
    struct class_1462b03e0 *v21;
    struct class_1462b03e0 *v31;
    struct class_1462b03e0 *v35;
    struct class_1462b03e0 *v39;
    uint8_t local_f8[176];

    v1 = self->f0x98_32;
    if (self->f0x94_32 == 2) {
        if (v1 != 2) {
            v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v3 = ((struct class_1461da120 *)(self))->vf17();
            v4 = (float)as_f64((uint64_t)v3);
            v5 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_1462495d0 *)((struct class_1462495d0 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v5, as_u32((float)as_f64((uint64_t)v5)), 0, 32), v4);
            v2->vt->vf1(v2, local_f8, 0, insert128(v3, as_u32(v4), 0, 32));
            class_146209880__dtor((struct class_146209880 *)local_f8);
        }
        v6 = *(uint64_u *)self->f0x78_64;
        v7 = ((uint64_t)(sub_140127200(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)))));
        v8 = self->f0x3a9_8;
        v9 = v6 == v7;
        if (v9) {
            if (v8 != 0) goto L_b7;
            v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v11 = ((struct class_1461da120 *)(self))->vf17();
            v12 = (float)as_f64((uint64_t)v11);
            v13 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_146249eb0 *)((struct class_146249eb0 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v13, as_u32((float)as_f64((uint64_t)v13)), 0, 32), v12);
            v14 = (uint64_t)local_f8;
            v15 = insert128(v11, as_u32(v12), 0, 32);
        } else {
            if (v8 == 0) goto L_b7;
            v10 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v16 = ((struct class_1461da120 *)(self))->vf17();
            v17 = (float)as_f64((uint64_t)v16);
            v18 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624a320 *)((struct class_14624a320 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v18, as_u32((float)as_f64((uint64_t)v18)), 0, 32), v17);
            v14 = (uint64_t)local_f8;
            v15 = insert128(v16, as_u32(v17), 0, 32);
        }
        v10->vt->vf1(v10, v14, 0, v15);
        class_146209880__dtor((struct class_146209880 *)v14);
    L_b7:
        v19 = *(ptr_u *)self->f0x78_64;
        v20 = *(uint8_t *)(((char *)(v19)) + 1545);
        if (*(uint8_t *)(((char *)(v19)) + 1544) == 1) {
            if (v20 != 0 && self->f0x98_32 == 2) goto L_b9;
            v21 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v22 = ((struct class_1461da120 *)(self))->vf17();
            v23 = (float)as_f64((uint64_t)v22);
            v24 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624a790 *)((struct class_14624a790 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v24, as_u32((float)as_f64((uint64_t)v24)), 0, 32), v23);
            v25 = (uint64_t)local_f8;
            v26 = insert128(v22, as_u32(v23), 0, 32);
        } else {
            if (v20 == 0) goto L_b9;
            v21 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v27 = ((struct class_1461da120 *)(self))->vf17();
            v28 = (float)as_f64((uint64_t)v27);
            v29 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624ac00 *)((struct class_14624ac00 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v29, as_u32((float)as_f64((uint64_t)v29)), 0, 32), v28);
            v25 = (uint64_t)local_f8;
            v26 = insert128(v27, as_u32(v28), 0, 32);
        }
        v21->vt->vf1(v21, v25, 0, v26);
        class_146209880__dtor((struct class_146209880 *)v25);
    L_b9:
        v30 = v9;
    } else if (v1 == 2) {
        v31 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v32 = ((struct class_1461da120 *)(self))->vf17();
        v33 = (float)as_f64((uint64_t)v32);
        v34 = ((struct class_1461da120 *)(self))->vf18();
        ((struct class_146249a40 *)((struct class_146249a40 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v34, as_u32((float)as_f64((uint64_t)v34)), 0, 32), v33);
        v31->vt->vf1(v31, local_f8, 0, insert128(v32, as_u32(v33), 0, 32));
        class_146209880__dtor((struct class_146209880 *)local_f8);
        if (self->f0x3a9_8 == 1) {
            v35 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v36 = ((struct class_1461da120 *)(self))->vf17();
            v37 = (float)as_f64((uint64_t)v36);
            v38 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624a320 *)((struct class_14624a320 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v38, as_u32((float)as_f64((uint64_t)v38)), 0, 32), v37);
            v35->vt->vf1(v35, local_f8, 0, insert128(v36, as_u32(v37), 0, 32));
            class_146209880__dtor((struct class_146209880 *)local_f8);
        }
        if (*(uint8_t *)(*(uint64_u *)self->f0x78_64 + 1545) == 1) {
            v39 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v40 = ((struct class_1461da120 *)(self))->vf17();
            v41 = (float)as_f64((uint64_t)v40);
            v42 = ((struct class_1461da120 *)(self))->vf18();
            ((struct class_14624ac00 *)((struct class_14624ac00 *)local_f8))->ctor(*(uint32_u *)(self->f0x2f8_64 + 8), insert128(v42, as_u32((float)as_f64((uint64_t)v42)), 0, 32), v41);
            v39->vt->vf1(v39, local_f8, 0, insert128(v40, as_u32(v41), 0, 32));
            class_146209880__dtor((struct class_146209880 *)local_f8);
            v30 = 0;
        } else {
            v30 = 0;
        }
    } else {
        v30 = 0;
    }
    self->f0x3a9_8 = v30;
    self->f0x98_32 = self->f0x94_32;
    return;
}
