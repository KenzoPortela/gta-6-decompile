#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414bd300.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140049600.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400bc200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/1405ec360.h"
#include "unsorted/1407b64d0.h"
#include "unsorted/140afe9c0.h"
#include "unsorted/140eeb470.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/14515d910.h"

void class_146515590::vf38(struct s_1414bd300_1 *a2, uint64_t a3)
{
    struct s_1414bd300_32 *v1;
    struct s_1414bd300_33 *v2;
    struct s_1414bd300_34 *v3;
    uint64_t v4, v8, v14, v17, v19, v21, v25, v41, v42;
    uint32_t v5, v9, v15, v16, v20, v23, v24, v27, v28, v29, v39;
    void *v6, *v7, *v12, *v13, *v22;
    struct s_1414bd300_35 *v10;
    int32_t v11;
    uint8_t v18;
    struct s_1414bd300_37 *v26;
    struct s_1414bd300_38 *v30;
    uint128_t v31, v34, v35, v36, v38, v40;
    struct s_140eeb770_1 *v32;
    struct s_1414bd720_0 *v33;
    float v37;
    uint8_t local_1b8[64];
    uint8_t local_178[56];
    uint8_t local_140[8];

    v1 = (struct s_1414bd300_32 *)a2->f0x848_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_1414bd300_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35d0));
    if (v3 == NULL) {
        return;
    }
    v4 = v2->f0x60_64;
    if (v4 == 0) {
        return;
    }
    if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
        v5 = v3->f0x14_32;
        if (v5 == 0) {
            return;
        }
        v6 = (void *)v3->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(((char *)(v6)) + v8);
            v10 = ((struct s_1414bd300_35 *)(((char *)(v7)) + v9));
            if (*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
            v8 = v8 + 4;
            if ((uint64_t)v5 << 2 == v8) {
                return;
            }
        }
    } else {
        v11 = v3->f0x14_32 - 1;
        if (v11 < 0) {
            return;
        }
        v12 = (void *)v3->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        v14 = (uint32_t)v11;
        for (;;) {
            v15 = (uint32_t)(v8 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v15 << 2));
            v10 = ((struct s_1414bd300_35 *)(((char *)(v13)) + v16));
            v17 = *(uint64_u *)((v16 != 0 ? (uint64_t)v10 : (uint64_t)v16) + 32);
            if (v17 == v4) break;
            if (v17 > v4) {
                v14 = v15 - 1;
            } else {
                v8 = v15 + 1;
            }
            if ((int32_t)v8 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return;
    }
    if (*(uint32_u *)(this->f0x70_64 + 4) == 0) {
        return;
    }
    *(uint8_t *)&local_1b8[47] = a3;
    *(ptr_u *)&local_1b8[56] = ((char *)((void *)this)) + 404;
    *(ptr_u *)&local_1b8[48] = ((char *)((void *)this)) + 400;
    v18 = a3;
    v19 = 0;
    do {
        if (v18 != 0) {
            if ((uint8_t)sub_140afed70(((struct class_146514a70 *)(this)), (uint32_t)v19, ((void *)(*(uint64_u *)&local_1b8[48])), ((void *)(*(uint64_u *)&local_1b8[56]))) == 0) {
                v8 = __clobbered_r9;
                goto continue_b38;
            }
            v8 = __clobbered_r9;
        }
        v20 = *(uint32_u *)&g_14908f724;
        if (v20 == 0) goto continue_b38;
        v21 = v19 << 3;
        v22 = *(ptr_u *)(this->f0x70_64 + v21 + 8);
        v23 = *(uint32_u *)v22;
        if (v23 == 0) goto continue_b38;
        v24 = v20 - 1;
        v25 = v23 & v24;
        v26 = ((struct s_1400f9050_37 *)(((char *)((void *)g_14908f72c)) + v25 * 12));
        v27 = *(uint32_u *)v26;
        if (((v27 == v23) | (v27 == 0)) == 0) {
            for (;;) {
                v25 = ((uint32_t)((v25 * 12 + 12) >> 2) * 0xaaaaaaab) & v24;
                v26 = ((struct s_1400f9050_37 *)(((char *)((void *)g_14908f72c)) + v25 * 12));
                v28 = *(uint32_u *)v26;
                v8 = ((v25 * 3) & 0xffffffffffffff00) | (uint8_t)(v28 != 0);
                if (v28 == 0) break;
                if (v28 == v23) break;
            }
        } else {
            v8 = (v8 & 0xffffffffffffff00) | (uint8_t)(v27 != 0);
        }
        if ((uint8_t)v8 == 0) goto continue_b38;
        *(uint64_u *)&local_178[44] = 0x3f8000003f800000;
        *(uint32_u *)&local_178[52] = 0x3f800000;
        v29 = v26->f0x8_32;
        v30 = (struct s_1414bd300_38 *)sub_14515d910(*(uint32_u *)(a2->f0x848_64 + 156));
        if (v30 == NULL) {
            v31 = 0x3f800000;
        } else {
            v32 = (struct s_140eeb770_1 *)sub_1400bc200(v30->f0x94_32, ((void *)(v30->f0x98_64)), v29);
            if (v32 == NULL) {
                v31 = 0x3f800000;
            } else {
                sub_140eeb770(((struct s_140eeb770_0 *)(local_178)), v32);
                v31 = *(uint32_u *)&local_178[44];
            }
        }
        v33 = (struct s_1414bd720_0 *)v10->f0x10_64;
        v34 = sub_1414bd720(v33, v29);
        v35 = sub_1414bd770(v33, v29);
        v36 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f == *(float_u *)*(uint64_u *)&local_1b8[48]) & insert128(0x41200000, as_u32(10.0f * as_f32((uint32_t)v34)), 0, 32);
        v37 = *(float_u *)*(uint64_u *)&local_1b8[56];
        v38 = insert128(v31, as_u32(as_f32((uint32_t)v31) * as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f == v37) & as_u32(as_f32((uint32_t)v35) / v37))), 0, 32);
        *(uint128_t *)(((char *)(v22)) + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, v38, 0, 4, 2, 3), v38, 0, 1, 4, 3), v36, 0, 1, 2, 4);
        *(uint64_u *)local_140 = 16;
        sub_1414bd7c0(((struct s_1401cd020_0 *)(a2)), v26->f0x4_32, ((struct s_140001550_33 *)(local_140)));
        v39 = *(uint32_u *)&local_140[4];
        if (v39 != 0) {
            v40 = *(uint32_u *)&local_178[52];
            v41 = 0;
            do {
                v42 = v41 + 8;
                *(uint128_t *)(*(uint64_u *)(local_1b8 + v41 + 128) + 32) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v40, 0, 4, 2, 3), v40, 0, 1, 4, 3), 0x3f800000, 0, 1, 2, 4), *(uint128_u *)(*(uint64_u *)(this->f0x70_64 + v21 + 8) + 32));
                v41 = v42;
            } while ((uint64_t)v39 << 3 != v41);
        }
        v18 = *(uint8_t *)&local_1b8[47];
        v8 = __clobbered_r9;
    continue_b38:
        v19 = v19 + 1;
    } while (v19 < *(uint32_u *)(this->f0x70_64 + 4));
    return;
}

float sub_1414bd720(struct s_1414bd720_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1414bd720_32 *v3;
    uint64_t v4;
    void *v5;
    float v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1414bd720_32 *)a1->f0x18_64;
        v4 = 0;
        v2 = v3->f0x14_32;
        do {
            v5 = ((char *)((void *)v3)) + v4;
            if (*(uint32_u *)v5 != a2) goto continue_b3;
            v6 = *(float_u *)(((char *)(v5)) + 20);
            if (v6 != 0.0f) {
                v2 = as_u32(v6);
            }
        continue_b3:
            v4 = v4 + 28;
        } while ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1 != v4);
    }
    return as_f32(v2);
}

float sub_1414bd770(struct s_1414bd770_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_1414bd770_32 *v3;
    uint64_t v4;
    void *v5;
    float v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1414bd770_32 *)a1->f0x18_64;
        v4 = 0;
        v2 = v3->f0x18_32;
        do {
            v5 = ((char *)((void *)v3)) + v4;
            if (*(uint32_u *)v5 != a2) goto continue_b3;
            v6 = *(float_u *)(((char *)(v5)) + 24);
            if (v6 != 0.0f) {
                v2 = as_u32(v6);
            }
        continue_b3:
            v4 = v4 + 28;
        } while ((uint64_t)v1 * 9 + (uint64_t)v1 * 18 + v1 != v4);
    }
    return as_f32(v2);
}

void sub_1414bd7c0(struct s_1414bd7c0_0 *a1, uint32_t a2, struct s_1438a4080_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1->f0xb14_16 == 16) {
        v1 = a1->f0x854_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x858_64;
            v3 = 0;
            do {
                sub_1438a4080(((struct s_140050480_35 *)(*(uint64_u *)(((char *)(v2)) + v3))), a2, a3);
                v3 = v3 + 8;
            } while ((uint64_t)v1 << 3 != v3);
        }
    }
    return;
}
