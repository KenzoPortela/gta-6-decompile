#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c7e210.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010a570.h"
#include "unsorted/1403a82b0.h"
#include "unsorted/143c7e6e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"

void class_14653d608::sub_143c7e210()
{
    struct s_143c7e210_32 *v1;
    void *v2, *v20, *v21, *v22, *v23, *v24, *v30, *v35, *v46;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v40, v41, v43, v44, v45,
        v47, v48;
    int32_t v4;
    int64_t v18;
    uint64_t v19, v25, v26, v27, v28, v31, v32, v33, v34, v37, v42;
    uint32_t v29;
    uint16_t v36;
    struct s_143c7e210_33 *v38, *v39;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_f8;

    v1 = (struct s_143c7e210_32 *)sub_14010a570(((char *)((void *)this)) + 16);
    v2 = ((char *)((void *)v1)) + 48;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v4 = this->f0xb04_32;
    *(uint128_t *)&local_128[16] = *(uint128_t *)v2;
    *(uint128_t *)&local_128[32] = v3;
    if (v4 >= 1) {
        v5 = *(uint128_t *)&local_128[32];
        v6 = *(uint128_t *)&local_128[16];
        v7 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7);
        v9 = v_fmul32x4(v_fadd32x4(v6, v5), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = v_fmul32x4(v8, v_fsub32x4(v5, v9));
        v11 = v_fmul32x4(v8, v_fsub32x4(v6, v9));
        v12 = (uint32_t)v10;
        v13 = (uint32_t)v11;
        v14 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
        v15 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(0x3f800000, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
        v16 = (uint32_t)v14;
        v17 = (uint32_t)v15;
        v18 = 0;
        do {
            v19 = (uint64_t)this + 2176 + v18 * 40;
            v20 = (void *)(v19 + 24);
            sub_144e71130(*(uint32_u *)v20);
            v21 = (void *)(v19 + 30);
            *(uint16_u *)v21 = 0;
            v22 = (void *)(v19 + 32);
            *(uint32_u *)v22 = 0;
            v23 = *(ptr_u *)v19;
            if (v23 == NULL) {
                this->f0x628_64 = v19;
            } else {
                v24 = (void *)(v19 + 28);
                memset(v23, 0, (uint32_t)*(uint16_u *)v24 << 6);
                if (*(uint16_u *)v24 == 0) {
                    v25 = 0;
                } else {
                    v26 = 0;
                    v27 = 42;
                    do {
                        v26 = v26 + 1;
                        v28 = *(uint64_u *)v19 + v27;
                        *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v28 = 0;
                        *(uint16_u *)(v28 - 2) = 0xffff;
                        v25 = *(uint16_u *)v24;
                        v27 = v27 + 64;
                    } while (v26 < v25);
                }
                v29 = *(uint32_u *)v22;
                this->f0x628_64 = v19;
                if (v29 == 3) {
                    sub_144e71130(*(uint32_u *)v20);
                    *(uint16_u *)v21 = 0;
                    *(uint32_u *)v22 = 0;
                    v30 = *(ptr_u *)v19;
                    if (v30 == NULL) goto L_b10;
                    memset(v30, 0, (uint32_t)*(uint16_u *)v24 << 6);
                    if (*(uint16_u *)v24 == 0) {
                        v25 = 0;
                    } else {
                        v31 = 0;
                        v32 = 42;
                        do {
                            v31 = v31 + 1;
                            v33 = *(uint64_u *)v19 + v32;
                            *(uint64_u *)(v33 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v33 = 0;
                            *(uint16_u *)(v33 - 2) = 0xffff;
                            v25 = *(uint16_u *)v24;
                            v32 = v32 + 64;
                        } while (v31 < v25);
                    }
                }
                v34 = *(uint64_u *)v19;
                if (v34 != 0) goto L_b15;
            }
        L_b10:
            sub_144ec6720();
            v35 = (void *)(v19 + 28);
            v36 = *(uint16_u *)v35;
            v37 = (uint32_t)v36 << 6;
            v38 = (struct s_143c7e210_33 *)sub_144f97130(v37);
            if (v36 != 0 && v38 != NULL) {
                v39 = v38;
                do {
                    *(v256_u *)(((char *)((void *)v39)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v39 = v256(0, 0, 0, 0);
                    v39->f0x20_64 = 0xffffffff00000000;
                    v39->f0x28_16 = 0xffff;
                    v39 = ((struct s_1400dd220_37 *)(((char *)((void *)v39)) + 64));
                } while ((uint64_t)v39 != (uint64_t)v38 + v37);
            }
            *(ptr_u *)v19 = v38;
            sub_144ec6670();
            *(uint8_t *)(v19 + 36) = 1;
            v25 = *(uint16_u *)v35;
            v34 = *(uint64_u *)v19;
        L_b15:
            sub_144f65500(((struct class_146208640 *)(this->f0x10_64)), ((void *)(v34)), (uint16_t)v25, 0);
            *(uint64_u *)(this->f0x10_64 + 16) = v19;
            if (this->f0xf2c_8 != 1) {
                v40 = v1->f0x50_32;
                this->sub_143c7e690(((struct s_1400044d0_32 *)(local_128)), (uint32_t)v18);
                v41 = *(uint128_t *)v2;
                v42 = ((uint64_t)(sub_144febb80(((char *)((void *)this)) + 16)));
                local_148 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                local_138 = v41;
            } else {
                this->sub_143c7e690(((struct s_1400044d0_32 *)(&local_f8)), (uint32_t)v18);
                v43 = local_f8;
                v44 = v1->f0x50_32;
                v42 = ((uint64_t)(sub_144febb80(((char *)((void *)this)) + 16)));
                local_138 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), 0x3f80000000000000, v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0x3f800000, v43)));
                local_148 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                *(uint128_t *)local_128 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), 0x3f80000000000000, v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), 0x3f800000, v43)));
            }
            sub_1453159b0(((void *)(v42)), &local_138, &local_148);
            sub_1400d0610(((struct s_140095710_0 *)(((char *)((void *)this)) + 16)), 1);
            v18 = v18 + 1;
        } while (v18 < (int32_t)this->f0xb04_32);
    }
    v45 = v1->f0x50_32;
    v46 = (void *)sub_144febb80(((char *)((void *)this)) + 16);
    v47 = *(uint128_t *)&local_128[16];
    v48 = *(uint128_t *)&local_128[32];
    local_148 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    local_138 = v47;
    *(uint128_t *)local_128 = v48;
    sub_1453159b0(v46, &local_138, &local_148);
    return;
}

float class_14653d608::sub_143c7e690(struct s_1400044d0_32 *a2, int32_t a3)
{
    float v1, v2;

    this->sub_143c7e6e0(a2, (uint32_t)a3);
    v1 = this->f0xf28_f32;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != 3.4028235e38f), (uint128_t)as_u32(v1), u128(0x3e8000003e800000, 0x3e8000003e800000))) + a2->f0x8_f32;
    a2->f0x8_f32 = v2;
    return v2;
}
