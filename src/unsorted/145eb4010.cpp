#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb4010.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14026f7a0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1451332f0.h"

void class_1461fa1c0::sub_145eb4010(uint128_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v4, *v6, *v16, *v17, *v20, *v24, *v25;
    v256_t v5, v7;
    uint32_t v8, v10, v13, v18, v21, v26;
    int32_t v9, v11;
    struct s_145eb4010_35 *v12;
    uint64_t v14, v15, v19, v22, v23, v27, v28, v29;
    uint8_t local_80[24];

    this->f0x58_32 = a2;
    this->f0x60_32 = this->f0x5c_32;
    this->f0x5c_32 = a3;
    if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f) && !f32_unordered(as_f32((uint32_t)a2), 0.0f)) {
        return;
    }
    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = ((char *)((void *)this)) + 0x2cb0;
    *(uint128_t *)v4 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 0x2cc0) = *(uint128_t *)v1;
    v5 = *(v256_u *)(((char *)(v2)) + 32);
    v6 = ((char *)((void *)this)) + 0x2d30;
    *(v256_u *)v6 = *(v256_u *)v2;
    *(v256_u *)(((char *)((void *)this)) + 0x2d50) = v5;
    v7 = *(v256_u *)v3;
    *(v256_u *)(((char *)((void *)this)) + 0x2d10) = *(v256_u *)(((char *)(v3)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 0x2cf0) = v7;
    memcpy(((char *)((void *)this)) + 0x3010, v4, 192);
    if ((int32_t)this->f0x70_32 >= 1) {
        v8 = 0;
        do {
            sub_1451348e0(((char *)((void *)this)) + 16, ((char *)((void *)this)) + 0x2e30, v8);
            v9 = v8 + 1;
            v8 = v9;
        } while ((int32_t)v8 < (int32_t)this->f0x70_32);
    }
    if ((int32_t)this->f0x74_32 >= 1) {
        v10 = 0;
        do {
            sub_145134a00(((struct s_14026f7a0_32 *)(((char *)((void *)this)) + 16)), ((char *)((void *)this)) + 0x2e30, v10, 0);
            v11 = v10 + 1;
            v10 = v11;
        } while ((int32_t)v10 < (int32_t)this->f0x74_32);
    }
    if (this->f0x4354_32 == 0) {
        v12 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(sub_144ec2d10(*(uint32_u *)(this->f0x10_64 + 156)))) + 224)));
        if (v12 != NULL) {
            v13 = v12->f0xc_32;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = 0;
                do {
                    v16 = *(ptr_u *)(((char *)((void *)v12)) + v15 + 16);
                    if (v16 == NULL) goto continue_b23;
                    if ((uint8_t)VCALL(v16, 0)(v16, 0xad173297)   != 0) {
                        v14 = (uint8_t)VCALL(v16, 0)(v16, 0xad173297)   != 0 ? (uint64_t)v16 : 0;
                        goto L_b26;
                    }
                continue_b23:
                    v15 = v15 + 8;
                } while ((uint64_t)v13 << 3 != v15);
                v14 = 0;
            }
        L_b26:
            this->f0x290_64 = v14;
        }
    }
    sub_1451349a0(((struct s_14001c6c0_32 *)(((char *)((void *)this)) + 592)), ((struct s_1451349a0_1 *)(((char *)((void *)this)) + 656)), a3, ((struct s_1451349a0_1 *)(((char *)((void *)this)) + 0x2fc8)));
    sub_145135770(((struct s_14026f7a0_32 *)(((char *)((void *)this)) + 16)), ((uint64_t)(((char *)((void *)this)) + 0x2e30)));
    v17 = ((char *)((void *)this)) + 0x2e40;
    this->f0x2e30_64 = 0;
    this->f0x2e38_32 = 0;
    memset(v17, 0, 384);
    v18 = this->f0x317c_32;
    if (v18 != 0) {
        v19 = 0;
        do {
            v20 = ((char *)((void *)this)) + v19;
            *(uint64_u *)(((char *)(v20)) + 0x3198) = 0;
            *(uint32_u *)(((char *)(v20)) + 0x31a0) = 0;
            v19 = v19 + 40;
        } while (((uint64_t)v18 << 3) + ((uint64_t)v18 << 5) != v19);
    }
    v21 = this->f0x34f4_32;
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = (uint64_t)this + 0x350c + v22;
            *(uint64_u *)v23 = 0;
            *(uint32_u *)(v23 + 12) = *(uint32_u *)(v23 + 8);
            *(uint128_u *)(v23 + 32) = 0;
            *(uint64_u *)(v23 + 48) = 0;
            v22 = v22 + 112;
        } while ((uint64_t)v21 * 112 != v22);
    }
    this->f0x3ea0_64 = 0;
    this->f0x3ed4_64 = 0;
    this->f0x3f08_64 = 0;
    *(uint64_u *)local_80 = 0;
    *(ptr_u *)&local_80[8] = ((char *)((void *)this)) + 16;
    *(ptr_u *)&local_80[16] = ((char *)((void *)this)) + 0x2e30;
    sub_1451396f0(((struct s_1451396f0_0 *)(local_80)), v6, a2);
    sub_14026f7a0(((struct s_14026f7a0_0 *)(local_80)));
    sub_145135430(((char *)((void *)this)) + 16, ((struct s_14026f7a0_0 *)(local_80)), this->f0x4354_32 == this->f0x6c_32 - 1);
    v24 = ((char *)((void *)this)) + 0x4270;
    *(uint128_t *)v24 = v_fadd32x4(*(uint128_t *)v24, *(uint128_u *)v17);
    v25 = ((char *)((void *)this)) + 0x4280;
    *(uint128_t *)v25 = v_fadd32x4(*(uint128_t *)v25, *(uint128_u *)(((char *)((void *)this)) + 0x2e50));
    this->f0x4350_f32 = this->f0x4350_f32 - this->f0x58_f32;
    v26 = this->f0x4354_32;
    this->f0x4354_32 = v26 + 1;
    if (v26 == this->f0x6c_32 - 2) {
        v27 = *(uint64_u *)(this->f0x40_64 + 8) + 112;
        *(uint128_t *)v27 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 336), *(uint128_u *)v27, 0, 1, 2, 7);
        v28 = *(uint64_u *)(this->f0x40_64 + 8) + 128;
        *(uint128_t *)v28 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 352), *(uint128_u *)v28, 0, 1, 2, 7);
        v29 = *(uint64_u *)(this->f0x40_64 + 8) + 144;
        *(uint128_t *)v29 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 368), *(uint128_u *)v29, 0, 1, 2, 7);
    }
    return;
}
