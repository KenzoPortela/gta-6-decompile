#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c60ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014250.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140202200.h"
#include "unsorted/140434eb0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140688a10.h"
#include "unsorted/140989c90.h"
#include "unsorted/140bbc9b0.h"
#include "unsorted/140cfe780.h"
#include "unsorted/140cfe800.h"
#include "unsorted/140e9cdc0.h"
#include "unsorted/14136ba10.h"
#include "unsorted/141421dc0.h"
#include "unsorted/141b45f30.h"
#include "unsorted/143153db0.h"
#include "unsorted/1431a7500.h"
#include "unsorted/144b14d70.h"
#include "unsorted/144c60670.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145145d00.h"
#include "unsorted/1451dc370.h"
#include "unsorted/145229410.h"
#include "unsorted/145d9aa60.h"

void class_1467068d0::vf41(struct s_144c60670_1 *a2, uint32_t a3)
{
    struct s_144c60ec0_32 *v1;
    void *v2;
    struct s_144c60ec0_33 *v3;
    uint128_t v4, v5, v10, v20, v21, v22, v26, v27, v32, v34, v37;
    struct s_144c60ec0_34 *v6;
    struct s_144c60ec0_35 *v7;
    struct s_144d9e2f0_0 *v8, *v9;
    struct s_144c60ec0_36 *v11, *v18, *v23, *v28;
    struct s_144c60ec0_37 *v12;
    uint32_t v13, v17, v19, v29, v35;
    struct s_14098c210_0 *v14;
    uint8_t v15, v36;
    struct s_140434eb0_1 *v16;
    uint64_t v24, v30, v33;
    struct s_14136ba10_1 *v25;
    float v31;
    uint64_t local_a8;
    uint8_t local_a0[37];

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c60ec0_32 *)sub_140bbcd70(this);
    if (v1 == NULL) {
        return;
    }
    if ((this->f0x13d_8 & 1) == 0 && (this->f0x88_8 & 0x20) == 0) {
        if ((uint8_t)sub_140688a10(v1->f0x9c_32, ((struct s_1401b17f0_34 *)(a2))) != 0) {
            this->sub_141421dc0(-1.0f); return;
        }
        v2 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
            v3 = NULL;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v2)), local_a0);
            v3 = ((struct s_144b30c00_1 *)(*(ptr_u *)local_a0));
        }
        ((void (*)(FD_ANYARGS))sub_140cfe780)(this, __noarg, __noarg, __noarg,   &v4);
        v5 = this->sub_140cfe800(this->f0x40_32);
        if (v3 != NULL) {
            if (v3->f0x50c_f32 > 0.0f) {
                this->sub_141421dc0(-1.0f); return;
            }
        }
        sub_143154980(((struct class_1463cd890 *)(this)), local_a0, 0x41cdde6d, 0);
        v6 = ((struct s_144c60ec0_34 *)(*(ptr_u *)local_a0));
        if (v6 == NULL) {
            v7 = (struct s_144c60ec0_35 *)sub_144f12500(v1->f0x9c_32);
            if (v7 != NULL) {
                v8 = (struct s_144d9e2f0_0 *)sub_145146ef0(((void *)(v7->f0x30_64)), 0x41cdde6d, 1, 1);
                if (v8 != NULL) goto L_b14;
            }
            goto L_b18;
        }
        v9 = (struct s_144d9e2f0_0 *)v6->f0x98_64;
        v8 = (struct s_144d9e2f0_0 *)(v9 == NULL ? (uint64_t)v9 : (uint64_t)v9 + 56);
    L_b14:
        ((void (*)(FD_ANYARGS))sub_1431a7500)(v8,   &v10);
        this->sub_141421dc0(f32_min_x86(f32_max_x86(0.0f, as_f32((uint32_t)v4) - as_f32((uint32_t)v5)), as_f32((uint32_t)v10)));
        return;
    }
L_b18:
    v11 = (struct s_144c60ec0_36 *)this->f0x8_64;
    if (v11->f0x247_8 == 1) {
        v12 = (struct s_144c60ec0_37 *)sub_144f12500(v1->f0x9c_32);
        if (v12 != NULL) {
            v12->f0x216_8 = v12->f0x216_8 | 0x80;
        }
    }
    if ((this->f0x13d_8 & 1) != 0) {
        return;
    }
    v13 = v1->f0x9c_32;
    v14 = (struct s_14098c210_0 *)sub_1450bcca0(v13);
    if (v14 == NULL) {
        return;
    }
    if (sub_1451dc370(v13) != 0) {
        v15 = v11->f0x245_8;
        if (v15 == 1) {
            v16 = (struct s_140434eb0_1 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v16 == NULL || this->f0x138_32 != 0) {
                if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                    return;
                }
                v17 = this->f0x138_32;
                if (v17 == 0) {
                    return;
                }
                sub_14098c210(v14, v17, 0); return;
            }
            v18 = (struct s_144c60ec0_36 *)this->f0x8_64;
            v19 = v18->f0x240_32;
            *(uint32_u *)&local_a0[16] = 0x3f800000;
            *(uint32_u *)&local_a0[24] = 0x3f800000;
            *(uint8_t *)&local_a0[36] = 0;
            *(uint32_u *)&local_a0[20] = v18->f0x5c_32;
            *(uint32_u *)&local_a0[32] = v19;
            *(uint32_u *)local_a0 = v18->f0x50_32;
            *(uint64_u *)&local_a0[4] = 0;
            v20 = this->sub_140cfe800(this->f0x40_32);
            v21 = sub_145100b40(((struct class_146707380 *)(this)));
            ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v22);
            v23 = (struct s_144c60ec0_36 *)this->f0x8_64;
            *(float_u *)&local_a0[12] = as_f32((uint32_t)v20) / (as_f32((uint32_t)v21) - as_f32((uint32_t)v22) + v23->f0x58_f32);
            *(uint8_t *)&local_a0[28] = v23->f0x246_8;
            v24 = sub_145d9aa60(v14, v16, ((struct s_140434eb0_2 *)(local_a0)), (__clobbered_r9 & 0xffffffffffffff00) | (*(uint8_t *)(this->f0xa0_64 + 16) ^ 1), 10);
        } else {
            if (v15 != 0) {
                if (v15 == 2 && this->f0x138_32 == 0) {
                    this->sub_140e9cdc0(v14);
                }
                if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                    return;
                }
                v17 = this->f0x138_32;
                if (v17 == 0) {
                    return;
                }
                sub_14098c210(v14, v17, 0); return;
            }
            v25 = (struct s_14136ba10_1 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(__noarg)));
            if (v25 == NULL) {
                if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                    return;
                }
                v17 = this->f0x138_32;
                if (v17 == 0) {
                    return;
                }
                sub_14098c210(v14, v17, 0); return;
            }
            if (a2->f0x43c_32 == 8) {
                if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
                    return;
                }
                v17 = this->f0x138_32;
                if (v17 == 0) {
                    return;
                }
                sub_14098c210(v14, v17, 0); return;
            }
            if (*(uint8_t *)(this->f0xa0_64 + 16) == 0) {
                local_a8 = (uint64_t)this + 152;
                sub_145100b40(((struct class_146707380 *)(this)));
                sub_145100b00(((struct class_146707380 *)(this)));
                v26 = sub_145100b40(((struct class_146707380 *)(this)));
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v27);
                v28 = (struct s_144c60ec0_36 *)this->f0x8_64;
                v29 = a2->f0x43c_32;
                v30 = a2->f0x4b8_64;
                v31 = as_f32((uint32_t)v26) - as_f32((uint32_t)v27) + v28->f0x58_f32;
                sub_145100c20(((struct class_1463cda20 *)(this->f0x48_64)), local_a0);
                v32 = insert128(v26, as_u32(v31 + v28->f0x54_f32), 0, 32);
                v33 = *(uint64_u *)local_a0;
                v34 = this->sub_140cfe800(this->f0x40_32);
                sub_141b45f30(((struct s_140188290_0 *)(local_a8)), v34, insert128(v26, as_u32(v31), 0, 32), v32, ((uint64_t)(((char *)((void *)a2)) + 2024)), v30 == v33, v29 - 6 < 4, 0);
            }
            v35 = this->f0x138_32;
            v36 = (this->f0x13d_8 >> 1) & 1;
            v37 = this->sub_140cfe800(this->f0x40_32);
            v24 = sub_14136ba10(v14, v25, insert128(v37, as_u32(f32_max_x86(as_f32((uint32_t)v37), 0.0f)), 0, 32), v35, v36);
        }
        this->f0x138_32 = v24;
        if ((*(uint8_t *)(this->f0x8_64 + 580) & 8) == 0) {
            return;
        }
        v17 = this->f0x138_32;
        if (v17 == 0) {
            return;
        }
        sub_14098c210(v14, v17, 0); return;
    }
    this->f0x138_32 = 0;
    return;
}
