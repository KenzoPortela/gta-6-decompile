#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14425bdd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14030ad90.h"
#include "unsorted/1405cb220.h"
#include "unsorted/140737990.h"
#include "unsorted/140885a80.h"
#include "unsorted/140bd14b0.h"
#include "unsorted/140c37600.h"
#include "unsorted/140d9a2e0.h"
#include "unsorted/140d9bc20.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/141484d20.h"
#include "unsorted/1419a1760.h"
#include "unsorted/141ca1320.h"
#include "unsorted/143219310.h"
#include "unsorted/143222a00.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144fce550.h"
#include "unsorted/145014060.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450a0aa0.h"
#include "unsorted/1451cd980.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/145406da0.h"
#include "unsorted/14548f140.h"
#include "unsorted/1454a7930.h"

struct class_1465ba610 *class_1465ba610::deleting_dtor(uint32_t a2)
{
    struct s_14425bdd0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->vt = ((struct class_1465ba610_vtbl *)((void *)&g_1465ba610));
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 992)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 944)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 912)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 880)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 848)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 816)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 784)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 752)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 720)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 672)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 624)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 592)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 560)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 528)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 496)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 464)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 432)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 400)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 368)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 336)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 304)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 208)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 160)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 112)))->dtor();
    ((struct class_1465bf220 *)((struct class_1465bf220 *)this))->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465bf220::vf5()
{
    this->vt->vf11(this);
    if (this->f0x58_64 != 0) {
        if (this->f0x30_32 == 2) {
            this->f0x45_8 = 1;
        }
        sub_14425cba0(this);
        this->f0x44_8 = 1;
    }
    return;
}

void class_1465bf220::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 == 0) {
        if ((uint32_t)this->vt->vf2(this)   == 0) {
            if ((uint8_t)sub_1451cd980() != 0) {
                this->vt->vf9(this);
                this->vt->vf5(this);
            }
        }
    } else {
        this->f0x45_8 = 0;
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_14425c4c0();
            if ((uint32_t)this->vt->vf2(this)   == 2) {
                sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
            }
        }
    } else if ((uint32_t)v3 != 2) {
        this->vt->vf9(this); return;
    }
    return;
}

void class_1465bf220::vf9()
{
    sub_14425c100(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_14425c100(struct class_1465bf220 *a1)
{
    struct s_14425c100_32 *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15,
        *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26;
    uint64_t v2;

    a1->f0x30_32 = 1;
    v1 = (struct s_14425c100_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v2 == 0) {
        v2 = a1->f0x60_64;
    }
    if (v2 != 0) {
        sub_14422eb50(((struct s_140007f80_0 *)(a1)), v2);
        v1 = (struct s_14425c100_32 *)a1->f0x58_64;
    }
    sub_14548f140(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), 74, ((char *)((void *)a1)) + 160);
    v3 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 11, ((char *)((void *)a1)) + 112);
    v4 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), 15, ((char *)((void *)a1)) + 304);
    v5 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), 97, ((char *)((void *)a1)) + 336);
    v6 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v6->f0x1dc_32, ((void *)(v6->f0x1e0_64)), 94, ((char *)((void *)a1)) + 368);
    v7 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), 101, ((char *)((void *)a1)) + 400);
    v8 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v8->f0x1dc_32, ((void *)(v8->f0x1e0_64)), 83, ((char *)((void *)a1)) + 208);
    v9 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v9->f0x1dc_32, ((void *)(v9->f0x1e0_64)), 42, ((char *)((void *)a1)) + 432);
    v10 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 3, ((char *)((void *)a1)) + 464);
    v11 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 89, ((char *)((void *)a1)) + 528);
    v12 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 45, ((char *)((void *)a1)) + 496);
    v13 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 59, ((char *)((void *)a1)) + 256);
    v14 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 86, ((char *)((void *)a1)) + 560);
    v15 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 21, ((char *)((void *)a1)) + 592);
    v16 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v16->f0x1dc_32, ((void *)(v16->f0x1e0_64)), 22, ((char *)((void *)a1)) + 624);
    v17 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v17->f0x1dc_32, ((void *)(v17->f0x1e0_64)), 23, ((char *)((void *)a1)) + 672);
    v18 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v18->f0x1dc_32, ((void *)(v18->f0x1e0_64)), 24, ((char *)((void *)a1)) + 720);
    v19 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v19->f0x1dc_32, ((void *)(v19->f0x1e0_64)), 25, ((char *)((void *)a1)) + 752);
    v20 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v20->f0x1dc_32, ((void *)(v20->f0x1e0_64)), 26, ((char *)((void *)a1)) + 784);
    v21 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v21->f0x1dc_32, ((void *)(v21->f0x1e0_64)), 27, ((char *)((void *)a1)) + 816);
    v22 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v22->f0x1dc_32, ((void *)(v22->f0x1e0_64)), 30, ((char *)((void *)a1)) + 848);
    v23 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v23->f0x1dc_32, ((void *)(v23->f0x1e0_64)), 31, ((char *)((void *)a1)) + 880);
    v24 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v24->f0x1dc_32, ((void *)(v24->f0x1e0_64)), 32, ((char *)((void *)a1)) + 912);
    v25 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v25->f0x1dc_32, ((void *)(v25->f0x1e0_64)), 38, ((char *)((void *)a1)) + 944);
    v26 = (struct s_14425c100_32 *)a1->f0x58_64;
    sub_14548f140(v26->f0x1dc_32, ((void *)(v26->f0x1e0_64)), 39, ((char *)((void *)a1)) + 992); return;
}

void class_1465bf220::sub_14425c4c0()
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint64_t v19, v20, v21, v22, v23, v24, v25;

    if ((uint32_t)this->vt->vf2(this)   == 2) {
        return;
    }
    sub_14425c880(this);
    if (this->f0x30_32 != 1) {
        return;
    }
    v1 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 74, ((char *)((void *)this)) + 160);
    v2 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 11, ((char *)((void *)this)) + 112);
    v3 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 15, ((char *)((void *)this)) + 304);
    v4 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 97, ((char *)((void *)this)) + 336);
    v5 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 94, ((char *)((void *)this)) + 368);
    v6 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 101, ((char *)((void *)this)) + 400);
    v7 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 83, ((char *)((void *)this)) + 208);
    v8 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 42, ((char *)((void *)this)) + 432);
    v9 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 3, ((char *)((void *)this)) + 464);
    v10 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 89, ((char *)((void *)this)) + 528);
    v11 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 45, ((char *)((void *)this)) + 496);
    v12 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 59, ((char *)((void *)this)) + 256);
    v13 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 86, ((char *)((void *)this)) + 560);
    v14 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 21, ((char *)((void *)this)) + 592);
    v15 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 22, ((char *)((void *)this)) + 624);
    v16 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 23, ((char *)((void *)this)) + 672);
    v17 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 24, ((char *)((void *)this)) + 720);
    v18 = (uint8_t)sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 25, ((char *)((void *)this)) + 752);
    v19 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 26, ((char *)((void *)this)) + 784);
    v20 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 27, ((char *)((void *)this)) + 816);
    v21 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 30, ((char *)((void *)this)) + 848);
    v22 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 31, ((char *)((void *)this)) + 880);
    v23 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 32, ((char *)((void *)this)) + 912);
    v24 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 38, ((char *)((void *)this)) + 944);
    v25 = sub_145014060(((struct s_1400095e0_32 *)(this->f0x58_64 + 472)), 39, ((char *)((void *)this)) + 992);
    if (v1 != 0) {
        return;
    }
    if (v2 == 0 && v3 == 0 && v4 == 0 && v5 == 0 && v6 == 0 && v7 == 0 && v8 == 0 && v9 == 0 && v10 == 0 && v11 == 0 && v12 == 0 && v13 == 0 && v14 == 0 && v15 == 0 && v16 == 0 && v17 == 0 && v18 == 0 && (uint8_t)v19 == 0 && (uint8_t)v20 == 0 && (uint8_t)v21 == 0 && (uint8_t)v22 == 0 && (uint8_t)v23 == 0 && (uint8_t)v24 == 0 && (uint8_t)v25 == 0) {
        this->f0x30_32 = 2;
    }
    return;
}

void sub_14425c880(struct class_1465bf220 *a1)
{
    struct s_1432237e0_0 *v1;
    void *v2;
    uint8_t local_30[32];

    v1 = (struct s_1432237e0_0 *)sub_144e6be00();
    if (v1 != NULL) {
        sub_1432237e0(v1, ((struct s_1432237e0_1 *)(local_30)));
        v2 = (void *)a1->f0x58_64;
        VCALL(v2, 4)(v2, local_30);
        sub_14425c8c0(a1, ((struct s_14425c8c0_1 *)(local_30)));
    }
    return;
}

uint128_t sub_14425c8c0(struct class_1465bf220 *a1, struct s_14425c8c0_1 *a2)
{
    float v1, v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v19, v20, v22, v23, v24, v25,
        v26, v30, v31, v32;
    struct class_146647580 *v2;
    uint32_t v4;
    uint128_t v11, v18, v21, v27, v28, v29, v33;

    v1 = a2->f0x8_f32;
    v2 = (struct class_146647580 *)a1->f0x48_64;
    v3 = a1->f0x440_f32;
    v4 = *(uint128_u *)(((char *)((void *)a1)) + 1092);
    v5 = a1->f0x420_f32;
    v6 = a1->f0x430_f32;
    v7 = a2->f0x10_f32;
    v8 = a1->f0x414_f32;
    v9 = a1->f0x410_f32;
    v10 = a2->f0xc_f32;
    v11 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    v12 = v2->f0x70_f32;
    v13 = v2->f0x80_f32;
    v14 = v1 * v1;
    if (!(v14 > v3)) {
        v15 = v14 / v3;
        v16 = v2->f0x74_f32;
        v17 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), f32_max_x86(v2->f0x78_f32, a1->f0x428_f32) - v16, v16);
    } else {
        v17 = v2->f0x7c_f32;
    }
    v18 = v4;
    v19 = f32_max_x86(f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5), v12) * as_f32(v4);
    v20 = a2->f0x0_f32;
    v21 = v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v11);
    v22 = a2->f0x4_f32;
    v23 = as_f32((uint32_t)as_u128(tanf(f32_fma(v6 - v13, as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32))), v13) * 0.008726646f)));
    v24 = a2->f0x14_f32;
    v25 = v2->f0x60_f32;
    v26 = a2->f0x18_f32;
    v27 = a2->f0x1c_32;
    v28 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v23 + v23) & 0x7fffffff)), 0, 32) & insert128(0x41400000, as_u32(12.0f / v23), 0, 32);
    v29 = ~insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < 0.0f), 0, 32) & insert128(0x461c3c00, as_u32(f32_min_x86(9999.0f, as_f32((uint32_t)v28))), 0, 32);
    v30 = v2->f0x50_f32;
    v31 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24))), v2->f0x54_f32 - v30, v30);
    v32 = v2->f0x64_f32;
    a1->f0x44c_f32 = v10;
    v33 = (uint128_t)as_u32(f32_fma(v8 - v9, as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10))), v9));
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
    a1->f0x1c8_32 = v29;
    a1->f0x1e8_f32 = v17;
    a1->f0x168_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20))), v19 + v19, -v19);
    a1->f0x188_32 = 0;
    a1->f0x1a8_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3)) - as_f32((uint32_t)v21), as_f32((uint32_t)v21));
    a1->f0x228_f32 = v31;
    a1->f0x208_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), v32 - v25, v25);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    return v29;
}

void sub_14425cba0(struct class_1465bf220 *a1)
{
    struct class_146647580 *v1, *v4, *v48, *v104, *v110;
    void *v2, *v3, *v6, *v9, *v27, *v28, *v39, *v57, *v61;
    struct s_14425cba0_32 *v5, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22;
    uint32_t v7, v8, v82, v84, v86, v88, v92, v113, v114;
    struct s_14425cba0_33 *v23, *v29;
    uint64_t v24, v26, v44, v60, v72;
    uint128_t v25, v30, v31, v32, v34, v35, v36, v37, v49, v50, v53, v58, v59, v65, v66, v67, v68, v69,
        v70, v71, v73, v74, v75, v76, v77, v78, v85, v89, v90, v97, v98, v99, v100, v101, v105, v106,
        v107, v108, v115, v116;
    float v33, v46, v47, v51, v52, v54, v55, v56, v64, v79, v80, v81, v87, v91, v93, v94, v95, v102, v103,
        v111;
    struct s_14425cba0_34 *v38;
    uint8_t v40, v41, v43, v45;
    struct s_14425cba0_36 *v42;
    struct s_14425cba0_39 *v62;
    struct s_14425cba0_40 *v63;
    struct s_14425cba0_41 *v83;
    struct s_14425cba0_42 *v96;
    struct s_143224250_0 *v109;
    struct s_14425cba0_43 *v112;
    uint64_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_154[60];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_d8[16];

    if ((uint8_t)sub_140885d90() == 0) {
        return;
    }
    v1 = (struct class_146647580 *)a1->f0x48_64;
    if (v1->f0xc_32 != 5) {
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 == NULL) {
        v2 = (void *)a1->f0x60_64;
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)((struct class_1466c7160 *)(a1))->sub_144230730(v2);
    v4 = (struct class_146647580 *)a1->f0x48_64;
    v5 = (struct s_14425cba0_32 *)a1->f0x58_64;
    v6 = ((char *)((void *)a1)) + 112;
    *(ptr_u *)&local_154[4] = ((char *)((void *)a1)) + 432;
    *(ptr_u *)&local_154[12] = ((char *)((void *)a1)) + 464;
    *(ptr_u *)&local_154[20] = ((char *)((void *)a1)) + 528;
    v7 = v4->f0x18_32;
    *(ptr_u *)&local_154[28] = ((char *)((void *)a1)) + 496;
    *(ptr_u *)&local_154[36] = ((char *)((void *)a1)) + 256;
    a1->f0xa8_32 = v7;
    a1->f0x78_32 = v7;
    a1->f0x138_32 = v7;
    a1->f0x158_32 = v7;
    a1->f0x178_32 = v7;
    a1->f0x198_32 = v7;
    a1->f0xd8_32 = v7;
    a1->f0x1b8_32 = v7;
    a1->f0x1d8_32 = v7;
    a1->f0x218_32 = v7;
    a1->f0x1f8_32 = v7;
    a1->f0x108_32 = v7;
    a1->f0x238_32 = v7;
    v8 = v5->f0x1dc_32;
    v9 = (void *)v5->f0x1e0_64;
    local_168 = (uint64_t)a1 + 560;
    sub_140bd14b0(v8, v9, 74, ((char *)((void *)a1)) + 160, ((uint64_t)(v3)));
    v10 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v10->f0x1dc_32, ((void *)(v10->f0x1e0_64)), 11, v6, ((uint64_t)(v3)));
    v11 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v11->f0x1dc_32, ((void *)(v11->f0x1e0_64)), 15, ((char *)((void *)a1)) + 304, ((uint64_t)(v3)));
    v12 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), 97, ((char *)((void *)a1)) + 336, ((uint64_t)(v3)));
    v13 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v13->f0x1dc_32, ((void *)(v13->f0x1e0_64)), 94, ((char *)((void *)a1)) + 368, ((uint64_t)(v3)));
    v14 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v14->f0x1dc_32, ((void *)(v14->f0x1e0_64)), 101, ((char *)((void *)a1)) + 400, ((uint64_t)(v3)));
    v15 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v15->f0x1dc_32, ((void *)(v15->f0x1e0_64)), 83, ((char *)((void *)a1)) + 208, ((uint64_t)(v3)));
    v16 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v16->f0x1dc_32, ((void *)(v16->f0x1e0_64)), 42, ((void *)(*(uint64_u *)&local_154[4])), ((uint64_t)(v3)));
    v17 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v17->f0x1dc_32, ((void *)(v17->f0x1e0_64)), 3, ((void *)(*(uint64_u *)&local_154[12])), ((uint64_t)(v3)));
    v18 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v18->f0x1dc_32, ((void *)(v18->f0x1e0_64)), 89, ((void *)(*(uint64_u *)&local_154[20])), ((uint64_t)(v3)));
    v19 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v19->f0x1dc_32, ((void *)(v19->f0x1e0_64)), 45, ((void *)(*(uint64_u *)&local_154[28])), ((uint64_t)(v3)));
    v20 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v20->f0x1dc_32, ((void *)(v20->f0x1e0_64)), 59, ((void *)(*(uint64_u *)&local_154[36])), ((uint64_t)(v3)));
    v21 = (struct s_14425cba0_32 *)a1->f0x58_64;
    sub_140bd14b0(v21->f0x1dc_32, ((void *)(v21->f0x1e0_64)), 86, ((void *)(local_168)), ((uint64_t)(v3)));
    v22 = (struct s_14425cba0_32 *)a1->f0x58_64;
    v23 = (struct s_14425cba0_33 *)((v22->f0x29c_8 & 2) != 0 ? (uint64_t)v22 + 208 : (uint64_t)v22 + 32);
    local_168 = VCALL(v22, 4)(v22);
    v24 = ((uint64_t)(sub_144e6be00()));
    if (v24 != 0) {
        v25 = *(uint128_t *)(v24 + 688);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v25, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v25, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v26 = ((uint64_t)(sub_144e6be00()));
            v27 = (void *)(v26 + 672);
            v28 = (void *)(v26 + 656);
            v29 = (struct s_14425cba0_33 *)(v26 + 640);
            v30 = *(uint128_t *)(v26 + 688);
            goto L_b9;
        }
    }
    v31 = *(uint128_t *)(((char *)((void *)v23)) + 48);
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v27 = ((char *)((void *)v23)) + 32;
    v28 = ((char *)((void *)v23)) + 16;
    v29 = v23;
    v30 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
L_b9:
    v33 = v23->f0x18_f32;
    v34 = *(uint128_t *)v27;
    v35 = *(uint128_t *)v28;
    v36 = *(uint128_t *)v29;
    if (!(v33 > -1.0f)) {
        v37 = 0xbfc90fdb;
    } else if (!(1.0f > v33)) {
        v37 = 0x3fc90fdb;
    } else {
        v37 = asinf(v33);
    }
    v38 = (struct s_14425cba0_34 *)sub_144e6be00();
    if (v38 == NULL) {
        *(uint128_t *)&a1->f0x410_32 = *(uint128_t *)(a1->f0x48_64 + 32);
        a1->f0x444_32 = 0x3f800000;
        v39 = ((char *)((void *)a1)) + 1040;
        v40 = 0;
        v41 = 0;
        v42 = NULL;
    } else {
        v43 = v38->f0x435_8 & 0x10;
        v40 = v43 >> 4;
        *(uint128_t *)&a1->f0x410_32 = *(uint128_t *)(a1->f0x48_64 + 32);
        a1->f0x444_32 = 0x3f800000;
        if (v43 == 0) {
            v39 = ((char *)((void *)a1)) + 1040;
            v41 = 0;
            v42 = NULL;
        } else {
            v42 = ((struct s_14425cba0_36 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
            if (v42 == NULL) {
                v39 = ((char *)((void *)a1)) + 1040;
                v41 = 0;
                v42 = NULL;
            } else {
                v44 = VCALL(v42, 4)(v42);
                v41 = 1;
                if (v44 == 0) {
                    v39 = ((char *)((void *)a1)) + 1040;
                } else {
                    v45 = *(uint8_t *)(VCALL(v42, 4)(v42)   + 48) != 2;
                    if (((sub_144e6be00() == 0) | v45) != 0) {
                        v39 = ((char *)((void *)a1)) + 1040;
                    } else {
                        v46 = a1->f0x410_f32;
                        v47 = a1->f0x414_f32 - v46;
                        sub_1450a0ab0(((void *)(sub_1450a0aa0())), 1, local_f8, &local_108);
                        v48 = (struct class_146647580 *)a1->f0x48_64;
                        v49 = v48->f0x84_32;
                        v50 = v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fsub32x4(local_108, *(uint128_u *)local_f8) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v51 = f32_max_x86(as_f32((uint32_t)v50), as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3)));
                        v52 = f32_max_x86(v46, v51);
                        v53 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v52), *(uint128_u *)&a1->f0x410_32, 0, 1, 6, 7), (uint128_t)as_u32(f32_max_x86(a1->f0x414_f32, v47 + v52)), 0, 4, 2, 3);
                        *(uint128_t *)&a1->f0x410_32 = v53;
                        *(uint64_u *)(((char *)(sub_144e6be00())) + 1048) = v53;
                        v54 = v48->f0x8c_f32;
                        v55 = v48->f0x94_f32;
                        v56 = (v51 - v54) / (v48->f0x90_f32 - v54);
                        a1->f0x444_f32 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(1.0f, v56))), v48->f0x98_f32 - v55, v55);
                        v39 = ((char *)((void *)a1)) + 1040;
                    }
                }
            }
        }
    }
    v57 = (void *)local_168;
    local_158 = 0;
    local_15c = 0;
    local_160 = 0;
    *(uint32_u *)local_154 = 0;
    v58 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_118 = 0;
    v59 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58, v58), 0));
    v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
    local_108 = v_shuffle32x4(v_fmul32x4(v59, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v60 << 64) | v60, 0, 1, -1, 4);
    sub_143224430(v23, v57, &local_108, local_d8, ((uint64_t)(&local_118)), ((uint64_t)(&local_158)), ((uint64_t)(&local_15c)), ((uint64_t)(&local_160)), ((uint64_t)(local_154)), *(uint32_u *)v39);
    if ((v40 & v41) == 1) {
        if ((uint8_t)VCALL(v42, 1)(v42, 0x1f13c983)   != 0) {
            v61 = ((char *)((void *)v42)) + 408;
            v62 = (struct s_14425cba0_39 *)sub_1405cb220(((struct s_1405cb100_0 *)(v61)));
            v63 = (struct s_14425cba0_40 *)sub_140c37600(((struct s_1405cb100_0 *)(v61)));
            v64 = v62->f0x8_f32;
            local_158 = as_u32(v64);
            if ((v63->f0x68c_8 & 1) != 0) {
                v65 = *(uint128_t *)(((char *)((void *)v63)) + 16);
                v66 = *(uint128_t *)(((char *)(sub_140d9a2e0(((struct s_1405cb100_0 *)(v61))))) + 16);
                *(uint128_t *)&local_154[44] = v_sub16x8(v65, v66);
                v67 = v_shuffle32x4(v_fsub32x4(v65, v66), *(uint128_u *)&local_154[44], 0, 1, 2, 7);
                v68 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v67, v67, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v69 = v_fmuladd32x4(v_shuffle64x2(v68, v68, 1, 3), 0x4200000042000000, v67);
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) > 1e-12f) {
                    v72 = (v42->f0x29c_8 & 2) == 0 ? (uint64_t)v42 + 32 : (uint64_t)v42 + 208;
                    v73 = v_shuffle32x4(v_fmul32x4(v69, *(uint128_u *)(v72 + 32)), 0, 0, 1, 2, 7);
                    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                    local_160 = as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) + as_f32(local_160));
                    v75 = v_shuffle32x4(v_fmul32x4(v69, *(uint128_u *)v72), 0, 0, 1, 2, 7);
                    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                    local_15c = as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))) + as_f32(local_15c));
                    v77 = v_shuffle32x4(v_fmul32x4(v69, *(uint128_u *)(v72 + 16)), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = v64 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                    local_158 = as_u32(v79);
                    v80 = a1->f0x410_f32;
                    v81 = (v79 - v80) / (a1->f0x414_f32 - v80);
                    v82 = (uint32_t)~(int32_t)-(int32_t)(v81 < 0.0f) & as_u32(f32_min_x86(1.0f, v81));
                    a1->f0x44c_32 = v82;
                    a1->f0x448_32 = v82;
                }
            }
            v83 = (struct s_14425cba0_41 *)sub_144e6be00();
            if (v83 == NULL) {
                v84 = 0;
            } else {
                v84 = v83->f0x420_32;
            }
            a1->f0x248_32 = v84;
        }
    }
    v85 = atan2f(v_shuffle64x2(v36, v36, 1, 2) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle64x2(v34, v34, 1, 2));
    v86 = local_15c;
    v87 = as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2));
    a1->f0x420_32 = v86;
    v88 = *(uint32_u *)local_154;
    a1->f0x424_32 = v88;
    a1->f0x428_32 = v23->f0x70_32;
    v89 = local_158;
    v90 = v_shuffle32x4(v89, v89, 0, 0, 0, 0);
    a1->f0x42c_f32 = f32_max_x86(as_f32((uint32_t)v90), a1->f0x410_f32);
    v91 = v23->f0x50_f32;
    a1->f0x430_f32 = v91;
    v92 = ~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v87) ^ 0x80000000), v87) + -1.0f) & (uint32_t)v85;
    a1->f0x434_32 = v92;
    a1->f0x438_32 = 0;
    v93 = as_f32((uint32_t)as_u128(tanf(v91 * 0.008726646f)));
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v90;
    v94 = as_f32((uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v93 + v93) & 0x7fffffff)) & as_u32(12.0f / v93));
    *(uint128_t *)(((char *)((void *)a1)) + 144) = local_118;
    a1->f0x148_32 = v88;
    a1->f0x168_32 = v86;
    a1->f0x188_32 = 0;
    a1->f0x1a8_32 = local_160;
    a1->f0x1c8_32 = (uint32_t)~(int32_t)-(int32_t)(v94 < 0.0f) & as_u32(f32_min_x86(9999.0f, v94));
    a1->f0x1e8_32 = v23->f0x70_32;
    a1->f0x228_32 = v92;
    if (v41 == 0) {
        v95 = as_f32((uint32_t)v90);
    } else {
        v95 = v42->f0x144_f32;
    }
    a1->f0x208_f32 = v95;
    v96 = (struct s_14425cba0_42 *)sub_144fce550();
    if (v96->f0x195_8 == 1) {
        v97 = *(uint128_t *)(((char *)((void *)v96)) + 96);
        v98 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v97, v97, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v99 = v_fadd32x4(v30, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v98, v98, 1, 3)), 0x4200000042000000, v_fneg32x4(v97)));
        v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
        v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
        v102 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)));
        v103 = as_f32(rsqrtss(as_u32(v102)));
        a1->f0x208_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v102) & as_u32(f32_fma(f32_fma(v103 * v103 * v102, -0.5f, 0.5f), v103, v103) * v102);
    }
    v104 = (struct class_146647580 *)a1->f0x48_64;
    v105 = v104->f0x40_32;
    v106 = v_shuffle32x4(v37, v105, 0, 0, 7, 7);
    v107 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v105, v37, 0, 4, 2, 3), v_shuffle32x4(v106, (uint128_t)v104->f0x44_32, 0, 4, 2, 3)), (uint128_t)v104->f0x40_64, v106);
    v108 = v_select32x4(v_fcmp_olt32x4(v107, u128(0xbfc6d3f2bfc6d3f2, 0xbfc6d3f2bfc6d3f2)), u128(0xbfc6d3f2bfc6d3f2, 0xbfc6d3f2bfc6d3f2), v_fmin_x86_32x4(u128(0x3fc6d3f23fc6d3f2, 0x3fc6d3f23fc6d3f2), v107));
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v_shuffle32x4(v108, v108, 0, 1, 4, 4);
    if (sub_144e6be00() != 0) {
        sub_14425d790(a1, ((struct s_14425d790_1 *)(local_f8)));
        a1->f0x448_32 = 0xbf800000;
        a1->f0x44c_32 = *(uint32_u *)&local_f8[12];
        v109 = (struct s_143224250_0 *)sub_144e6be00();
        sub_143224250(v109, local_f8);
        v110 = (struct class_146647580 *)a1->f0x48_64;
        v111 = f32_max_x86(v110->f0x78_f32, a1->f0x428_f32);
        v112 = (struct s_14425cba0_43 *)sub_144e6be00();
        v113 = v110->f0x80_32;
        v114 = a1->f0x430_32;
        v115 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)v110)) + 80), (uint128_t)v110->f0x54_32, 0, 4, 2, 3);
        v116 = v_shuffle64x2(v_shuffle32x4(*(uint128_t *)(((char *)((void *)v110)) + 96), (uint128_t)v110->f0x64_32, 0, 4, 2, 3), *(uint128_u *)&a1->f0x410_32, 0, 2);
        v112->f0x3d0_32 = v110->f0x74_32;
        v112->f0x3d4_f32 = v111;
        v112->f0x3d8_32 = v113;
        v112->f0x3dc_32 = v114;
        v112->f0x3e0_64 = v_fmul32x4(v115, u128(0x42652ee042652ee0, 0x42652ee042652ee0));
        *(uint128_u *)(((char *)((void *)v112)) + 1000) = v116;
    }
    sub_14425daa0(a1, v3);
    a1->f0x30_32 = 0;
    return;
}

uint128_t sub_14425d790(struct class_1465bf220 *a1, struct s_14425d790_1 *a2)
{
    float v1, v3, v5, v6, v7, v9, v10, v11, v12, v15, v18, v19, v20, v21, v22, v23, v27, v28, v29, v30,
        v32, v33;
    struct class_146647580 *v2;
    uint128_t v4, v8, v13, v14, v16, v17, v24, v25, v26, v31, v34;

    v1 = a1->f0x148_f32;
    v2 = (struct class_146647580 *)a1->f0x48_64;
    v3 = a1->f0x1e8_f32;
    v4 = *(uint128_u *)(((char *)((void *)a1)) + 1092);
    v5 = a1->f0x420_f32;
    v6 = a1->f0x1a8_f32;
    v7 = a1->f0x424_f32;
    v8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    v9 = v2->f0x70_f32;
    v10 = f32_max_x86(v2->f0x78_f32, a1->f0x428_f32);
    v11 = v2->f0x74_f32;
    v12 = (v3 - v11) / (v10 - v11);
    v13 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v3), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(v13, as_u32(as_f32((uint32_t)v13) * a1->f0x440_f32), 0, 32));
    v15 = a1->f0x1c8_f32;
    if (!(as_f32(as_u32(v15) & 0x7fffffff) > 1e-6f)) {
        v16 = 0x42340000;
    } else {
        v17 = atanf(12.0f / v15);
        v16 = insert128(v17, as_u32(as_f32((uint32_t)v17) * 114.59155f), 0, 32);
    }
    a2->f0x8_f32 = f32_sqrt(as_f32((uint32_t)v14));
    v18 = a1->f0x410_f32;
    v19 = (a1->f0xc0_f32 - v18) / (a1->f0x414_f32 - v18);
    a2->f0xc_32 = (uint32_t)~(int32_t)-(int32_t)(v19 < 0.0f) & as_u32(f32_min_x86(1.0f, v19));
    a2->f0x10_32 = 0x3f800000;
    v20 = a1->f0x430_f32;
    v21 = v2->f0x80_f32;
    if (v20 > v21) {
        v22 = (as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v16))), 0, 32))) - v21) / (v20 - v21);
        a2->f0x10_32 = (uint32_t)~(int32_t)-(int32_t)(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22));
    }
    v23 = v2->f0x50_f32;
    v24 = (uint32_t)v4;
    v25 = v_fmul32x4(v8, v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
    v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v25);
    v28 = (a1->f0x228_f32 - v23) / (v2->f0x54_f32 - v23);
    v29 = as_f32((uint32_t)v4) * f32_max_x86(f32_max_x86(as_f32(as_u32(v5) ^ 0x80000000), v5), v9);
    a2->f0x14_32 = (uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(1.0f, v28));
    v30 = (v29 + a1->f0x168_f32) / (v29 + v29);
    v31 = (uint128_t)as_u32((v6 + v1 - (v7 + as_f32((uint32_t)v25))) / v27);
    a2->f0x0_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(insert128(v4, as_u32(v30), 0, 32), 0x358637bd00000000, 0, 5, 6, 7), v_shuffle32x4(v31, insert128(v26, as_u32(v27), 0, 32), -1, 4, -1, -1)), v_shuffle32x4(0, v31, 0, 4, 1, 5), v_shuffle32x4(0, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v30)), 0, 32), 4, 1, 2, 3));
    v32 = v2->f0x60_f32;
    v33 = (a1->f0x208_f32 - v32) / (v2->f0x64_f32 - v32);
    v34 = ~(uint128_t)(uint32_t)-(int32_t)(v33 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32);
    a2->f0x18_32 = v34;
    a2->f0x1c_32 = 0x3f800000;
    return v34;
}

void sub_14425daa0(struct class_1465bf220 *a1, void *a2)
{
    struct s_14425daa0_32 *v1;
    struct s_14425daa0_34 *v2;
    struct s_14425daa0_35 *v3;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14425daa0_32 *)sub_144e6be00();
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x435_8 & 0x10) != 0) {
        v2 = ((struct s_14425daa0_34 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 2320)));
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 1)(v2, 0x1f13c983)   != 0) {
                v3 = (struct s_14425daa0_35 *)sub_140c37600(((struct s_1405cb100_0 *)(((char *)((void *)v2)) + 408)));
                sub_14425dd60(a1, v2, 21, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 592)), v3->f0x684_32);
                local_38 = *(uint128_t *)(((char *)((void *)v2)) + 0x6190);
                sub_14425dde0(a1, v2, 22, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 624)), ((uint64_t)(&local_38)));
                local_48 = *(uint128_t *)(((char *)((void *)v2)) + 0x61a0);
                sub_14425dde0(a1, v2, 23, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 672)), ((uint64_t)(&local_48)));
                sub_14425dd60(a1, v2, 24, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 720)), v3->f0x660_32);
                sub_14425dd60(a1, v2, 25, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 752)), v3->f0x664_32);
                sub_14425dd60(a1, v2, 26, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 784)), v3->f0x668_32);
                sub_14425dd60(a1, v2, 27, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 816)), v2->f0x62b0_32);
                sub_14425dd60(a1, v2, 30, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 848)), v3->f0x670_32);
                sub_14425dd60(a1, v2, 31, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 880)), v3->f0x678_32);
                sub_14425dd60(a1, v2, 32, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 912)), v3->f0x680_32);
                local_58 = *(uint128_t *)(((char *)((void *)v3)) + 1616);
                sub_14425dde0(a1, v2, 38, ((uint64_t)(a2)), ((uint64_t)(((char *)((void *)a1)) + 944)), ((uint64_t)(&local_58)));
                local_68 = *(uint128_t *)(((char *)((void *)v3)) + 1584);
                sub_14425de60(a1, v2, ((uint64_t)(a2)), ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 992)), ((uint64_t)(&local_68)));
            }
        }
    }
    return;
}

void sub_14425dd60(struct class_1465bf220 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1;
    struct s_14425dd60_33 *v2;
    uint64_t v3;
    struct s_14425dd60_32 *v4;

    v1 = a6;
    v2 = (struct s_14425dd60_33 *)a5;
    v3 = a3;
    if ((uint8_t)sub_145406da0(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), v3) != 0) {
        v2->f0x8_32 = *(uint32_u *)(a1->f0x48_64 + 24);
        v4 = (struct s_14425dd60_32 *)a1->f0x58_64;
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), v3, v2, a4);
        v2->f0x18_32 = v1;
    }
    return;
}

void sub_14425dde0(struct class_1465bf220 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_14425dde0_33 *v2;
    uint64_t v3;
    struct s_14425dde0_32 *v4;

    v1 = (void *)a6;
    v2 = (struct s_14425dde0_33 *)a5;
    v3 = a3;
    if ((uint8_t)sub_145406da0(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), v3) != 0) {
        v2->f0x8_32 = *(uint32_u *)(a1->f0x48_64 + 24);
        v4 = (struct s_14425dde0_32 *)a1->f0x58_64;
        sub_140bd14b0(v4->f0x1dc_32, ((void *)(v4->f0x1e0_64)), v3, v2, a4);
        *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)v1;
    }
    return;
}

void sub_14425de60(struct class_1465bf220 *a1, void *a2, uint64_t a3, struct s_14425de60_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_14425de60_32 *v2;

    v1 = (void *)a5;
    if ((uint8_t)sub_145406da0(((struct s_1400095e0_32 *)(((char *)(a2)) + 472)), 39) != 0) {
        a4->f0x8_32 = *(uint32_u *)(a1->f0x48_64 + 24);
        v2 = (struct s_14425de60_32 *)a1->f0x58_64;
        sub_140bd14b0(v2->f0x1dc_32, ((void *)(v2->f0x1e0_64)), 39, a4, a3);
        *(uint128_t *)(((char *)((void *)a4)) + 32) = *(uint128_t *)v1;
    }
    return;
}

void class_1465bf220::deleting_dtor()
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8, v11, v12;
    struct s_1452e2b10_0 *v10;

    this->vt = ((struct class_1465bf220_vtbl *)((void *)&g_1465bf220));
    sub_141484dd0(((struct s_140007f80_0 *)(this)));
    v1 = this->f0x20_32;
    v2 = (void *)this->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)(v2)) + 8 + v8)), 5);
            if (v4 == v3) {
                v9 = v3;
                goto continue_b16;
            }
            v9 = v4 + 1;
            for (;;) {
                if (v9 >= v3) {
                    if (v9 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) goto continue_b16;
                v9 = v9 + 1;
            }
            v9 = v3;
        continue_b16:
            v8 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
            v4 = v9;
        } while (v8 != v6 + 16);
    }
    v10 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v10 != NULL) {
        sub_1452e2b10(v10, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 32)));
    v11 = this->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v12 = this->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

struct class_1465bf220 *class_1465bf220::deleting_dtor_2(uint32_t a2)
{
    struct s_14425e050_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->deleting_dtor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
