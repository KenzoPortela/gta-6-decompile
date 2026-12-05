#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e4a140.h"
#include "unsorted/140014650.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/140810f10.h"
#include "unsorted/140824c60.h"
#include "unsorted/141a1f610.h"
#include "unsorted/141ff6d60.h"
#include "unsorted/1430c6890.h"
#include "unsorted/1430c6d30.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/14549f490.h"

void sub_141e4a140(struct s_141e4a140_0 *a1, struct class_14655f2f0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    float v1, v2, v11, v31;
    struct s_141e4a140_32 *v3;
    int32_t v4, v5, v21, v22, v24, v25, v38, v39;
    uint64_t v6, v7, v15, v26, v28, v34;
    int64_t v8, v9;
    void *v10, *v16, *v17, *v19, *v30, *v35, *v36;
    uint16_t v12, v14, v29, v33, v40, v42;
    uint32_t v13, v18, v32, v37, v41;
    struct s_141e4a140_33 *v20;
    uint8_t v23, v27;
    uint32_t local_ec;
    uint8_t local_e8[44];
    uint8_t local_b8[64];

    if (a2 == NULL) {
        return;
    }
    v1 = as_f32(a5);
    v2 = v1 + -1e-6f;
    *(uint64_u *)local_e8 = a2->f0x40_64;
    *(uint64_u *)&local_e8[8] = 0xffffffff;
    *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_e8[24] = 0;
    *(uint32_u *)&local_e8[32] = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    *(uint64_u *)&local_e8[36] = 0x1f30dca73f800000;
    sub_144dd6e40(local_e8);
    v3 = *(ptr_u *)local_e8;
    v4 = *(uint32_u *)&local_e8[8];
    v5 = v3->f0x1c_32 & 0x7fffffff;
    if (((v4 >= v5) | (v4 < *(int32_u *)&local_e8[16])) == 0) {
        v6 = v3->f0x20_64;
        if (((v6 == 0xffffffffffffffe0 - (uint64_t)v3) | (v6 == 1)) == 0) {
            v7 = v6 + (uint64_t)&v3->f0x20_64;
            v8 = (int32_t)(v4 + *(uint32_u *)&local_e8[12]);
            v9 = v8 / (uint32_t)v5;
            if ((int32_t)v9 != v9) __trap("de");
            v10 = (void *)((uint64_t)(uint32_t)(v8 % (uint32_t)v5) * 80 + v7);
            v11 = *(float_u *)(v10 + 72);
            v12 = a1->f0x8_16;
            if (v12 != a1->f0xa_16) {
                v13 = v12;
            } else {
                sub_141ff6d60(a1, (uint64_t)v12 + 16, v12);
                v13 = a1->f0x8_16;
                v7 = __clobbered_r9;
            }
            v14 = v13 + 1;
            a1->f0x8_16 = v14;
            v15 = (uint64_t)((uint32_t)v14 - 1) * 96;
            v16 = (void *)(a1->f0x0_64 + v15);
            sub_140824c60(local_b8, a2, a1->f0x10_32, v7);
            sub_1430c6890(v16, a2, a3, v10, v11, local_b8);
            v17 = (void *)a1->f0x0_64;
            if (v11 != 0.0f) {
                v18 = 0xbf800000;
            } else {
                v19 = v17 + v15;
                v18 = *(uint32_u *)(v19 + 48);
                *(uint32_u *)(v19 + 52) = v18;
            }
            *(uint32_u *)(v17 + v15 + 4) = a4;
            sub_14549f490(local_e8);
            v20 = *(ptr_u *)local_e8;
            v21 = v20->f0x1c_32 & 0x7fffffff;
            v22 = *(uint32_u *)&local_e8[8];
            v23 = (v22 >= v21) | (v22 < *(int32_u *)&local_e8[16]);
            if (v23 != 0) {
                return;
            }
            local_ec = a3;
            v24 = v22;
            v25 = v21;
            v26 = (__clobbered_r9 & 0xffffffffffffff00) | v23;
            v27 = 0.0f == v11;
            do {
                v28 = v20->f0x20_64;
                if (v28 == 1 || v28 == 0xffffffffffffffe0 - (uint64_t)v20) {
                    return;
                }
                v29 = a1->f0x8_16;
                v30 = (void *)v20 + 32 + v28 + (uint64_t)(uint32_t)((int32_t)(v24 + *(uint32_u *)&local_e8[12]) % v25) * 80;
                v31 = *(float_u *)(v30 + 72);
                if (v29 != a1->f0xa_16) {
                    v32 = v29;
                } else {
                    sub_141ff6d60(a1, (uint64_t)v29 + 16, v29);
                    v32 = a1->f0x8_16;
                    v26 = __clobbered_r9;
                }
                v33 = v32 + 1;
                a1->f0x8_16 = v33;
                v34 = (uint64_t)((uint32_t)v33 - 1) * 96;
                v35 = (void *)(a1->f0x0_64 + v34);
                sub_140824c60(local_b8, a2, a1->f0x10_32, v26);
                sub_1430c6890(v35, a2, local_ec, v30, v31, local_b8);
                v36 = (void *)a1->f0x0_64;
                if (v31 != 0.0f) {
                    v37 = a4;
                    if ((v27 & 1) == 0) {
                        v27 = 0;
                    } else {
                        *(uint32_u *)(v36 + v34 + 52) = v18;
                        v27 = 1;
                    }
                } else {
                    v18 = *(uint32_u *)(v36 + v34 + 48);
                    v37 = a4;
                    *(uint32_u *)(v36 + v34 + 52) = v18;
                    v27 = 1;
                }
                *(uint32_u *)(v36 + v34 + 4) = v37;
                sub_14549f490(local_e8);
                v38 = *(uint32_u *)&local_e8[8];
                if (v38 < *(int32_u *)&local_e8[16]) {
                    return;
                }
                v20 = *(ptr_u *)local_e8;
                v39 = v20->f0x1c_32 & 0x7fffffff;
                v24 = v38;
                v25 = v39;
                v26 = __clobbered_r9;
            } while (v24 < v25);
            return;
        }
    }
    if (a6 != 0) {
        v40 = a1->f0x8_16;
        if (v40 != a1->f0xa_16) {
            v41 = v40;
        } else {
            sub_141ff6d60(a1, (uint64_t)v40 + 16, v40);
            v41 = a1->f0x8_16;
        }
        v42 = v41 + 1;
        a1->f0x8_16 = v42;
        sub_1430c6d30((uint64_t)((uint32_t)v42 - 1) * 96 + a1->f0x0_64, a2, a3, v1, a1->f0x10_32);
        *(uint32_u *)(a1->f0x0_64 + (uint64_t)((uint32_t)a1->f0x8_16 - 1) * 96 + 4) = a4;
    }
    return;
}
