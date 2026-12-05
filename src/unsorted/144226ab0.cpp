#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144226ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140350610.h"
#include "unsorted/14036b6c0.h"
#include "unsorted/1403adf90.h"
#include "unsorted/140494be0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14074b9c0.h"
#include "unsorted/1407cdd50.h"
#include "unsorted/140e4dbe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fd3950.h"
#include "unsorted/1454a7930.h"

struct class_1465b7fb0 *class_1465b7fb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465bd790 *)((struct class_1465bd790 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465bd790::vf3(uint8_t a2)
{
    struct s_144226ae0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    this->f0x28_8 = 0;
    if ((uint8_t)this->vt->vf4(this)   == 0) {
        this->f0x27_8 = a2;
    } else {
        v1 = (struct s_144226ae0_32 *)this->f0x8_64;
        v2 = v1->f0x18_32;
        if (v2 == 0) {
            this->f0x26_8 = 0;
        } else {
            v3 = (uint8_t)sub_140494be0(((struct s_140494be0_0 *)(*(uint64_u *)&g_14a9b3e18)), v2);
            this->f0x26_8 = v3;
            if (v3 != 0) {
                v4 = *(uint32_u *)&g_14abbef40;
                if (v4 <= v1->f0x1c_32 + this->f0x20_32) {
                    this->f0x26_8 = 0;
                } else {
                    this->f0x20_32 = v4;
                    this->f0x28_8 = 1;
                }
            }
        }
        this->sub_144226b60(a2);
        if (this->f0x26_8 == 1) {
            this->f0x27_8 = this->f0x27_8 ^ 1;
        }
    }
    this->f0x26_8 = 0;
    return;
}

void class_1465bd790::sub_144226b60(uint8_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint8_t v4, v5;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if (this->f0x25_8 != 0) {
        return;
    }
    if (this->f0x24_8 != 1) {
        return;
    }
    v1 = sub_144226c00(((struct s_140003fc0_0 *)(local_38)));
    this->f0x30_8 = 1;
    v2 = *(ptr_u *)&local_38[8];
    v3 = *(uint32_u *)&local_38[4];
    if (v3 == 0) {
        v4 = 1;
    } else {
        v5 = *(float_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) - 4) > 0.65f;
        this->f0x30_8 = v5;
        v4 = v5;
    }
    if (((uint8_t)v1 & v4) == 1) {
        if ((uint8_t)sub_144226e50(((uint32_t)a2 - 1) | 1, v2) != 0 && this->f0x27_8 == 1) {
            this->f0x26_8 = 1;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

int8_t sub_144226c00(struct s_144226c00_0 *a1)
{
    struct s_144226c00_33 *v1, *v41;
    int32_t v2;
    void *v3, *v14, *v37, *v42;
    uint64_t v4, v6, v8, v17, v36, v40;
    uint32_t v5, v7, v26, v38, v39;
    struct s_144226c00_35 *v9;
    uint128_t v10, v11, v13, v15, v16, v19, v20, v21, v22, v24, v25, v27, v28, v29, v30, v31, v32, v33;
    uint16_t v12;
    float v18, v23, v34, v35;

    v1 = (struct s_144226c00_33 *)sub_14036b6c0(((void *)(*(uint64_u *)(sub_144fd3950() + 168))));
    v2 = v1->f0x4_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        v5 = 0;
        do {
            v6 = v4 + 1;
            v7 = v5 + (*(uint32_u *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)) + 64) == 4);
            v4 = v6;
            v5 = v7;
        } while ((uint64_t)v2 != v4);
        if (v7 != (uint32_t)v2) {
            return 0;
        }
        v8 = 0;
        do {
            v9 = ((struct s_140352cc0_34 *)(*(ptr_u *)(v1->f0x8_64 + (v8 << 3))));
            v10 = *(uint128_t *)v9;
            v11 = *(uint128_t *)(((char *)((void *)v9)) + 16);
            v12 = v9->f0x3e_16;
            if (v12 != 0) {
                v13 = v_fsub32x4(v11, v10);
                v14 = (void *)v9->f0x20_64;
                v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = 0;
                v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
                do {
                    v19 = *(uint128_t *)(((char *)(v14)) + v17);
                    v20 = v_fsub32x4(v19, v11);
                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                    if (v18 > v23) {
                        v10 = v19;
                    }
                    v17 = v17 + 64;
                    v18 = f32_min_x86(v23, v18);
                } while ((uint32_t)v12 << 6 != v17);
            }
            v24 = *(uint128_t *)&g_14a02cf70;
            v25 = *(uint128_t *)&g_14a02cf40;
            v26 = a1->f0x4_32;
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v24);
            v29 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, v28), v25), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, v28), v25), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = as_f32((uint32_t)v33) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            v35 = as_f32((uint32_t)(insert128(v33, as_u32(v34), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            if (v26 != a1->f0x0_32) {
                v36 = v26;
                v37 = (void *)a1->f0x8_64;
            } else {
                v38 = (v26 < 2 ? 1 : v26 >> 1) + v26;
                v37 = (void *)sub_144d9c140(4, (uint64_t)v38 << 3);
                v39 = a1->f0x4_32;
                if (v39 != 0) {
                    memcpy(v37, ((void *)(a1->f0x8_64)), (uint64_t)v39 << 3);
                }
                v40 = a1->f0x8_64;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                a1->f0x8_64 = (uint64_t)v37;
                a1->f0x0_32 = v38;
                v36 = a1->f0x4_32;
            }
            v41 = (struct s_144226c00_33 *)(uint64_t)(uint32_t)v36;
            v8 = v8 + 1;
            a1->f0x4_32 = v36 + 1;
            v42 = ((char *)(v37)) + ((uint64_t)v41 << 3);
            *(uint32_u *)v42 = ((uint64_t)!(v35 > v34) << 1) - 1;
            *(float_u *)(((char *)(v42)) + 4) = f32_max_x86(v35, v34);
        } while (v8 != (uint64_t)v2);
        return a1->f0x4_32 == 2;
    }
    if (v2 == 0) {
        v41 = v1;
        return a1->f0x4_32 == 2;
    }
    return 0;
}

uint64_t sub_144226e50(uint32_t a1, void *a2)
{
    uint32_t v1;
    float v2, v3;
    uint64_t v4;

    v1 = *(uint32_u *)a2;
    v2 = *(float_u *)(((char *)(a2)) + ((uint64_t)(v1 != a1) << 3) + 4);
    v3 = *(float_u *)(((char *)(a2)) + ((uint64_t)(v1 == a1) << 3) + 4);
    if (0.65f > v2 || 0.65f > v3) {
        v4 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v2), 0x3f266666) & v_fcmp_olt32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v3)));
    } else {
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void class_1465bd790::dtor()
{
    this->vt = ((struct class_1465bd790_vtbl *)((void *)&g_1465bd790));
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)this)) + 16)), 1); return;
}

struct class_1465bd790 *class_1465bd790::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
