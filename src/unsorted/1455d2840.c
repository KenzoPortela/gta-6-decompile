#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d2840.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1431217f0.h"
#include "unsorted/14480ed50.h"
#include "unsorted/1452514a0.h"
#include "unsorted/145647140.h"
#include "unsorted/145f2a920.h"

void sub_1455d2840(struct s_1455d2840_0 *a1, struct s_1455d2840_1 *a2, struct s_1455d2840_2 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v3, v14, v27;
    void *v4, *v5, *v6, *v8, *v19, *v26, *v28;
    uint64_t v7, v9, v10, v12, v13, v16, v17, v20, v21, v22, v23, v29, v30;
    float v11, v15;
    struct s_1455d2840_33 *v18;
    uint16_t v24;
    int32_t v25;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x0_32;
    v2 = a5;
    a1->f0x4_32 = v1;
    a2->f0x8_32 = v1;
    a3->f0x0_32 = v1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x8_64;
        v5 = (void *)a2->f0x0_64;
        v6 = (void *)a3->f0x8_64;
        v7 = a6 + 8;
        v8 = *(ptr_u *)v7;
        v9 = 0;
        v3 = 0;
        do {
            v10 = v9 << 2;
            v11 = *(float_u *)(a4 + v10);
            if (!(v11 > 0.001f)) goto continue_b2;
            if (v3 == v1) {
                *(ptr_u *)&local_58[8] = a3;
                *(ptr_u *)&local_58[16] = a2;
                a1->f0x4_32 = 0;
                __chkstk();
                v12 = (uint64_t)local_58 - ((((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0);
                v13 = 0;
                v14 = 0;
                do {
                    v15 = *(float_u *)(a4 + (v13 << 2));
                    if (v15 > 0.001f) {
                        v16 = v12 + ((uint64_t)v14 << 3);
                        *(uint32_u *)v16 = v13;
                        *(float_u *)(v16 + 4) = v15;
                        v14 = v14 + 1;
                    }
                    v13 = v13 + 1;
                } while (__clobbered_r10 != v13);
                v17 = v14;
                sub_1431245c0(v12, v12 + (v17 << 3), v17);
                sub_1448120e0(v12, v12 + ((uint64_t)v1 << 3), v1);
                v18 = *(ptr_u *)&local_58[16];
                v19 = *(ptr_u *)&local_58[8];
                a1->f0x4_32 = 0;
                v18->f0x8_32 = v1;
                *(uint32_u *)v19 = v1;
                if (v1 == 0) {
                    v20 = 0;
                } else {
                    v21 = 0;
                    v22 = a1->f0x4_32;
                    do {
                        v23 = v12 + (v21 << 3);
                        v24 = *(uint32_u *)v23;
                        if ((uint32_t)v22 == a1->f0x0_32) {
                            v25 = (int32_t)v22 / 2;
                            sub_145f2a920(a1, ((uint32_t)(v22 + 1) < 3 ? 1 : v25) + (uint32_t)v22);
                            v22 = a1->f0x4_32;
                        }
                        v26 = (void *)a1->f0x8_64;
                        v27 = v22 + 1;
                        v28 = *(ptr_u *)&local_58[16];
                        a1->f0x4_32 = v27;
                        *(uint16_u *)(v26 + ((int64_t)(int32_t)v22 << 1)) = v24;
                        v29 = v21 << 2;
                        *(uint32_u *)(*(uint64_u *)v28 + v29) = *(uint32_u *)(v23 + 4);
                        *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 8) + v29) = *(uint32_u *)(*(uint64_u *)v7 + ((uint64_t)v24 << 2));
                        v21 = v21 + 1;
                        v22 = v27;
                    } while (v1 != v21);
                    v20 = *(uint32_u *)(*(uint64_u *)&local_58[16] + 8);
                }
                sub_1452514a0(*(uint64_u *)*(uint64_u *)&local_58[16], v20);
                return;
            }
            *(uint16_u *)(v4 + ((int64_t)(int32_t)v3 << 1)) = v9;
            v30 = (uint64_t)v3 << 2;
            *(float_u *)(v5 + v30) = v11;
            *(uint32_u *)(v6 + v30) = *(uint32_u *)(v8 + v10);
            v3 = v3 + 1;
        continue_b2:
            v9 = v9 + 1;
        } while (v2 != v9);
    }
    if ((int32_t)a1->f0x4_32 < (int32_t)v3 && (int32_t)a1->f0x0_32 < (int32_t)v3) {
        sub_145f2a920(a1, v3);
    }
    a1->f0x4_32 = v3;
    a2->f0x8_32 = v3;
    a3->f0x0_32 = v3;
    return;
}
