#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ca1e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005420.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14008e720.h"
#include "unsorted/14008e810.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140269d30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403d21f0.h"
#include "unsorted/14049e200.h"
#include "unsorted/14054c640.h"
#include "unsorted/140874810.h"
#include "unsorted/141061cb0.h"
#include "unsorted/141301850.h"
#include "unsorted/1415a52d0.h"
#include "unsorted/141be4850.h"
#include "unsorted/141be4a60.h"
#include "unsorted/141be4af0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/1453587f0.h"
#include "unsorted/145359720.h"
#include "unsorted/1453b2c90.h"

uint64_t class_146702620::sub_1458ca1e0(struct s_140874a00_32 *a2, void *a3)
{
    struct class_1463cc1a0 *v1;
    struct class_14633d7c0 *v2;
    uint128_t v3, v4;
    struct s_1458ca1e0_32 *v5, *v6, *v8;
    void *v7, *v21;
    bool v9;
    struct s_1458ca1e0_33 *v10;
    struct s_145359720_0 *v11;
    struct s_145359720_1 *v12;
    uint64_t v13, v19, v20, v22, v23, v25;
    struct s_1458ca1e0_34 *v14, *v16, *v18;
    uint8_t v15, v27;
    struct s_1453588a0_0 *v17;
    struct s_1458ca1e0_36 *v24;
    struct s_1458ca1e0_37 *v26;
    uint32_t v28, v29;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint64_t local_a8;

    v1 = (struct class_1463cc1a0 *)sub_144f97130(128);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v4);
        sub_1453b2c90(((struct s_144b62530_1 *)(&local_a8)), ((char *)((void *)this)) + 160);
        ((struct class_1463cc1a0 *)(v1))->ctor(a2, ((struct s_141302cd0_1 *)(&local_a8)), as_f32((uint32_t)v3) - as_f32((uint32_t)v4), ((uint64_t)(a3)));
        v2 = (struct class_14633d7c0 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
            v2->f0x10_64 = (uint64_t)v1;
        }
    }
    v5 = (struct s_1458ca1e0_32 *)sub_141be4a60();
    if (v5 == NULL) {
        v6 = (struct s_1458ca1e0_32 *)this->f0x98_64;
        if (v6 == NULL) {
            v5 = NULL;
            v7 = ((char *)((void *)this)) + 152;
        } else {
            this->f0x98_64 = 0;
            v7 = ((char *)((void *)this)) + 152;
            VCALL(v6, 0)(v6, 1);
            v5 = ((struct s_14008e810_0 *)(*(ptr_u *)v7));
        }
    } else {
        ((struct class_14670fb80 *)((struct class_14670fb80 *)v5))->ctor();
        v8 = (struct s_1458ca1e0_32 *)this->f0x98_64;
        if (v8 == v5) {
            v7 = ((char *)((void *)this)) + 152;
            VCALL(v5, 0)(v5, 1);
            v5 = ((struct s_14008e810_0 *)(*(ptr_u *)v7));
        } else {
            this->f0x98_64 = (uint64_t)v5;
            if (v8 != NULL) {
                v7 = ((char *)((void *)this)) + 152;
                VCALL(v8, 0)(v8, 1);
                v5 = ((struct s_14008e810_0 *)(*(ptr_u *)v7));
            } else {
                v7 = ((char *)((void *)this)) + 152;
            }
        }
    }
    *(ptr_u *)local_c0 = v1;
    *(ptr_u *)&local_c0[8] = v2;
    v9 = v2 == NULL;
    if (!v9) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    local_c8 = (uint64_t)v7;
    sub_141302ed0(v5, ((struct s_141302ed0_1 *)(local_c0)));
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_a8);
    v10 = (struct s_1458ca1e0_33 *)local_a8;
    v11 = (struct s_145359720_0 *)v10->f0x8_64;
    v12 = (struct s_145359720_1 *)v10->f0x48_64;
    v13 = ((uint64_t)(sub_145359720(v11, v12, 15)));
    v14 = (struct s_1458ca1e0_34 *)sub_145359720(v11, v12, 10);
    if ((uint8_t)(uint64_t)v14 != 0) {
        v15 = 1;
    } else {
        v16 = (struct s_1458ca1e0_34 *)sub_145359720(v11, v12, 19);
        if ((uint8_t)(uint64_t)v16 != 0) {
            v15 = 1;
        } else {
            v17 = (struct s_1453588a0_0 *)this->f0x48_64;
            sub_1453588a0(v17, &local_a8);
            v18 = (struct s_1458ca1e0_34 *)local_a8;
            if ((v18->f0x80_8 & 0x40) != 0) {
                v15 = 1;
            } else {
                sub_1453588a0(v17, &local_b0);
                v19 = *(uint64_u *)(local_b0 + 128) & 0x20000000000;
                if (((v19 == 0) & (uint8_t)v13) == 1) {
                    if ((uint8_t)sub_145359720(v11, v12, 12) == 0) {
                        v20 = ((uint64_t)(sub_145359720(v11, v12, 13)));
                        v15 = (uint8_t)v20 ^ 1;
                    } else {
                        v15 = 0;
                    }
                } else {
                    v15 = v19 >> 41;
                }
            }
        }
    }
    v21 = (void *)local_c8;
    v22 = *(uint64_u *)v21 + 320;
    *(uint8_t *)v22 = (*(uint8_t *)v22 & 0xfe) | v15;
    v23 = *(uint64_u *)v21 + 320;
    *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xfb) | ((uint8_t)v13 << 2);
    v24 = ((struct s_1402f1a40_36 *)(*(ptr_u *)v21));
    v25 = ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(v10->f0x8_64)), ((struct s_14023cbc0_0 *)(v10->f0x48_64)), 19)));
    if ((uint8_t)v25 != 0) {
        v24->f0x140_8 = v24->f0x140_8 | 2;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_a8);
        v26 = (struct s_1458ca1e0_37 *)local_a8;
        v27 = v26->f0x85_8 & 2;
        v24->f0x140_8 = (v24->f0x140_8 & 0xfd) | v27;
        v25 = ((uint64_t)v26 & 0xffffffffffffff00) | v27;
    }
    if (!v9) {
        v28 = v2->f0x8_32;
        v2->f0x8_32 = v28 - 1;
        if (v28 == 1) {
            v25 = v2->vt->vf1(v2);
            v29 = v2->f0xc_32;
            v2->f0xc_32 = v29 - 1;
            if (v29 == 1) {
                v25 = v2->vt->vf2(v2);
            }
        }
    }
    return v25;
}

struct class_1463cc1a0 *class_1463cc1a0::ctor(struct s_140874a00_32 *a2, struct s_141302cd0_1 *a3, float a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    ((struct class_1463cc4c0 *)((struct class_1463cc4c0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cc1a0_vtbl *)((void *)&g_1463cc1a0));
    this->f0x70_32 = 0;
    this->f0x74_32 = as_u32(a4);
    this->f0x78_64 = v1;
    return this;
}

struct class_1463cc4c0 *class_1463cc4c0::ctor(struct s_140874a00_32 *a2, struct s_141302cd0_1 *a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_1458ca550_32 *v3;

    this->vt = ((struct class_1463cc4c0_vtbl *)((void *)&g_1463cc4c0));
    this->f0x10_32 = 0x1ffff;
    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0x10_32 = v1;
    sub_141302cd0(((struct s_140a0ad50_0 *)(((char *)((void *)this)) + 32)), a3);
    return this;
}
