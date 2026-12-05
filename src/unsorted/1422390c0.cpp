#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422390c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14012ae30.h"
#include "unsorted/140188d30.h"
#include "unsorted/140439b40.h"
#include "unsorted/14068ade0.h"
#include "unsorted/14078c4b0.h"
#include "unsorted/140bc7ad0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/140c8d3e0.h"
#include "unsorted/140cf0be0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/144fdb460.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b16c00.h"
#include "unsorted/145bde920.h"
#include "unsorted/145ea6f70.h"

struct class_1461927b0 *class_1461927b0::ctor()
{
    uint64_t v1, v2;

    this->f0x8_64 = 0;
    this->vt = ((struct class_1461927b0_vtbl *)((void *)&g_1461927b0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x14_32 = 0;
    }
    this->f0x28_64 = 0;
    this->f0x38_64 = 0;
    this->f0x48_64 = 0;
    this->f0x58_64 = 0;
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 32)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 48)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 64)), 0);
    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 80)), 0);
    this->f0x60_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 131) = v256(0, 0, 0, 0);
    this->f0xa3_8 = 1;
    this->f0xa4_32 = 0;
    this->f0xa8_8 = 0;
    this->f0x108_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 199) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    sub_140c8d450(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 272)));
    this->f0x130_64 = 0;
    this->f0x138_8 = 0;
    sub_140c8d450(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 296)));
    ((struct class_14666d538 *)((struct class_14666d538 *)((uint64_t)this + 320)))->ctor_2();
    this->f0x420_64 = 0xffffffff;
    this->f0x428_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1068) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1076) = 0xffffffff00000000;
    this->f0x43c_16 = 0;
    this->f0x43e_8 = 0;
    this->f0x445_16 = 0;
    this->f0x447_8 = 0;
    this->f0x480_64 = 0;
    sub_140cf22d0(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 1160)));
    this->f0x4d8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1208) = v256(0, 0, 0, 0);
    this->f0x4b0_64 = (uint64_t)&g_1466e4b68;
    *(v256_u *)(((char *)((void *)this)) + 1248) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1264) = v256(0, 0, 0, 0);
    this->f0x510_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 1300) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1312) = 0;
    this->f0x530_32 = 0xffffff;
    this->f0x5bc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1336) = 0;
    this->f0x548_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1360) = 0;
    this->f0x560_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1384) = 0;
    this->f0x578_8 = 0;
    this->f0x590_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1408) = 0;
    this->f0x5b0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1200)));
    *(uint64_u *)(((char *)((void *)this)) + 1488) = 0x1ffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 1496) = 0x1ffff0001ffff;
    this->f0x5e0_64 = 0xffffffffffffffff;
    this->f0x5e8_32 = 0xffffffff;
    this->f0x5ec_16 = 0;
    sub_145ea6f70(this->f0xd8_32, ((void *)(this->f0xe0_64)));
    return this;
}

struct class_1466e4b68 *class_1466e4b68::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    struct s_1452e2b10_0 *v2;

    this->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
    this->f0xfc_32 = 0;
    v1 = this->f0x100_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0xf0_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0xe8_16);
    }
    this->f0xf0_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14666d538__deleting_dtor(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

struct class_1461927b0 *class_1461927b0::vf0(uint32_t a2)
{
    struct s_142239440_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aac60));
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

void class_1461927b0::ctor_2()
{
    uint64_t v1, v9, v28, v47, v65, v72, v75, v78, v81, v82;
    struct s_1452e2b10_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1452e2b10_0 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v45, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60,
        *v61, *v62, *v63, *v74;
    uint32_t v8, v27, v46, v64, v66, v68, v69, v71, v73;
    struct s_142239510_32 *v67, *v70;
    struct s_142239510_33 *v76, *v77;
    struct s_142239510_34 *v79, *v80;
    struct s_1452e2b10_0 *v83;
    struct s_1452e2b10_0 *v84;
    struct s_1452e2b10_0 *v85;
    struct s_1452e2b10_0 *v86;

    this->vt = ((struct class_1461927b0_vtbl *)((void *)&g_1461927b0));
    this->sub_145b16c30();
    this->f0x4b0_64 = (uint64_t)&g_1466e4b68;
    this->f0x5ac_32 = 0;
    v1 = this->f0x5b0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x5a8_32 = 0;
    this->f0x5b0_64 = 0;
    v2 = (struct s_1452e2b10_0 *)this->f0x5a0_64;
    if (v2 != NULL) {
        sub_1452e2b10(v2, this->f0x598_16);
    }
    this->f0x5a0_64 = 0;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 1160)));
    v3 = (struct s_1450cb0e0_0 *)this->f0x480_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 1152);
    }
    this->f0x480_64 = 0;
    v4 = (struct s_1452e2b10_0 *)this->f0x130_64;
    if (v4 != NULL) {
        sub_1452e2b10(v4, this->f0x128_16);
    }
    this->f0x130_64 = 0;
    v5 = (struct s_1452e2b10_0 *)this->f0x118_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x110_16);
    }
    this->f0x118_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x108_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x100_16);
    }
    this->f0x108_64 = 0;
    v7 = (void *)this->f0xf0_64;
    v8 = this->f0xe8_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v10)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v10)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v10)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v10)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v10)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v10)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v10)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v10)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v10)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v10)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v10)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v10)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v10)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v10)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v10)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 144;
        } while (((uint64_t)v8 << 4) + ((uint64_t)v8 << 7) != v9);
        v7 = (void *)this->f0xf0_64;
    }
    this->f0xec_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    v26 = (void *)this->f0xe0_64;
    v27 = this->f0xd8_32;
    if (v27 != 0) {
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v29)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v29)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v29)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v29)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v29)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v29)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v29)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v29)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v29)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v29)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v29)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v29)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v29)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v29)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v29)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v28 = v28 + 272;
        } while ((uint64_t)v27 * 272 != v28);
        v26 = (void *)this->f0xe0_64;
    }
    this->f0xdc_32 = 0;
    if (v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    v45 = (void *)this->f0xd0_64;
    v46 = this->f0xc8_32;
    if (v46 != 0) {
        v47 = 0;
        do {
            v48 = ((char *)(v45)) + v47;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 24)));
            }
            v49 = ((char *)(v48)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 48)));
            }
            v50 = ((char *)(v48)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 72)));
            }
            v51 = ((char *)(v48)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 96)));
            }
            v52 = ((char *)(v48)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 120)));
            }
            v53 = ((char *)(v48)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 144)));
            }
            v54 = ((char *)(v48)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 168)));
            }
            v55 = ((char *)(v48)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 192)));
            }
            v56 = ((char *)(v48)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 216)));
            }
            v57 = ((char *)(v48)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 240)));
            }
            v58 = ((char *)(v48)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 264)));
            }
            v59 = ((char *)(v48)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 288)));
            }
            v60 = ((char *)(v48)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 312)));
            }
            v61 = ((char *)(v48)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 336)));
            }
            v62 = ((char *)(v48)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 360)));
            }
            v63 = ((char *)(v48)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                sub_14068ade0(((struct s_140322280_0 *)(((char *)(v48)) + 384)));
            }
            v47 = v47 + 400;
        } while ((uint64_t)v46 * 400 != v47);
        v45 = (void *)this->f0xd0_64;
    }
    this->f0xcc_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    v64 = this->f0xb8_32;
    if (v64 != 0) {
        v65 = 0;
        v66 = v64;
        do {
            v67 = ((struct s_142239510_32 *)(*(ptr_u *)(this->f0xb0_64 + (v65 << 3))));
            if (v67 == NULL) goto continue_b147;
            do {
                v68 = v67->f0x10_32;
                v69 = v67->f0x18_32;
                v70 = (struct s_142239510_32 *)v67->f0x20_64;
                if (((v69 != 0) & (v68 != 0)) != 1) {
                    v71 = v68;
                } else {
                    v72 = 0;
                    v73 = v69;
                    do {
                        v74 = (void *)v67->f0x8_64;
                        v75 = v72 << 3;
                        v76 = ((struct s_142239510_33 *)(*(ptr_u *)(((char *)(v74)) + v75)));
                        if (v76 == NULL) goto continue_b134;
                        do {
                            v77 = (struct s_142239510_33 *)v76->f0x8_64;
                            sub_144d9c130(((uint64_t)(v76)));
                            v73 = v73 - 1;
                            v76 = v77;
                        } while (v76 != NULL);
                        v74 = (void *)v67->f0x8_64;
                    continue_b134:
                        *(uint64_u *)(((char *)(v74)) + v75) = 0;
                        v72 = v72 + 1;
                    } while (v72 < v68 && v73 != 0);
                    v71 = v67->f0x10_32;
                }
                v67->f0x18_32 = 0;
                if (v71 != 0) {
                    v78 = 0;
                    do {
                        v79 = ((struct s_142239510_34 *)(*(ptr_u *)(v67->f0x8_64 + (v78 << 3))));
                        if (v79 == NULL) goto continue_b142;
                        do {
                            v80 = (struct s_142239510_34 *)v79->f0x8_64;
                            sub_144d9c130(((uint64_t)(v79)));
                            v79 = v80;
                        } while (v79 != NULL);
                        v71 = v67->f0x10_32;
                    continue_b142:
                        v78 = v78 + 1;
                    } while (v78 < v71);
                }
                v81 = v67->f0x8_64;
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                sub_144d9c130(((uint64_t)(v67)));
                v67 = v70;
            } while (v67 != NULL);
            v66 = this->f0xb8_32;
        continue_b147:
            v65 = v65 + 1;
        } while (v65 < v66);
    }
    v82 = this->f0xb0_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    this->f0xb0_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xb8_32 = 0;
    v83 = (struct s_1452e2b10_0 *)this->f0x58_64;
    if (v83 != NULL) {
        sub_1452e2b10(v83, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    v84 = (struct s_1452e2b10_0 *)this->f0x48_64;
    if (v84 != NULL) {
        sub_1452e2b10(v84, this->f0x40_16);
    }
    this->f0x48_64 = 0;
    v85 = (struct s_1452e2b10_0 *)this->f0x38_64;
    if (v85 != NULL) {
        sub_1452e2b10(v85, this->f0x30_16);
    }
    this->f0x38_64 = 0;
    v86 = (struct s_1452e2b10_0 *)this->f0x28_64;
    if (v86 != NULL) {
        sub_1452e2b10(v86, this->f0x20_16);
    }
    this->f0x28_64 = 0;
    return;
}
