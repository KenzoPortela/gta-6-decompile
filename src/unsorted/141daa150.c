#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141daa150.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140456e10.h"
#include "unsorted/140a21470.h"
#include "unsorted/1411d6060.h"
#include "unsorted/14165d0b0.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/143e46560.h"
#include "unsorted/1448911f0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145794b70.h"
#include "unsorted/145efc020.h"

void sub_141daa150(struct class_1466fe7f0 *a1, struct s_1450fe0a0_0 *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1448911f0_0 *v1;
    double v2;
    uint128_t v3;
    uint64_t v4, v7, v12, v14, v19, v20, v27;
    struct s_141daa150_35 *v5;
    uint32_t v6, v10, v13, v21, v24, v25;
    struct s_141daa150_36 *v8;
    struct s_141daa150_37 *v9;
    void *v11, *v15, *v16, *v17, *v23, *v26;
    struct s_141daa150_32 *v18;
    struct s_141daa150_34 *v22;
    struct s_141daa150_33 *v28;
    uint8_t local_298[48];
    uint64_t local_268;
    uint8_t local_260[8];
    uint32_t local_258;

    v1 = (struct s_1448911f0_0 *)a7;
    if (a8 != 0) {
        v2 = (double)as_f32((uint32_t)sub_1450fe0a0(a2));
        v3 = sub_140a22eb0(a1);
        v4 = sub_1450fe2d0(insert128(v3, as_u64((double)as_f32((uint32_t)v3)), 0, 64), v2);
        *(uint64_u *)local_260 = 64;
        sub_145227d40(a1->f0x48_64, &local_268);
        v5 = (struct s_141daa150_35 *)local_268;
        sub_145efc020(v5->f0x30c_32, v5->f0x310_64, (uint32_t)v4, v1, a1, local_260);
        v6 = *(uint32_u *)&local_260[4];
        if (v6 == 0) {
            return;
        }
        v7 = (uint64_t)&local_258;
        for (;;) {
            v8 = *(ptr_u *)v7;
            v9 = (struct s_141daa150_37 *)sub_1448911f0(v1, v8->f0x0_32);
            v10 = v8->f0xc_32;
            if (v10 == 0) goto continue_b31;
            v11 = (void *)v8->f0x10_64;
            v12 = 0;
            do {
                v13 = v9->f0x4_32;
                if (v13 == v9->f0x0_32) {
                    sub_145795050(v9, (v13 < 2 ? 1 : v13 >> 1) + v13);
                    v14 = v9->f0x4_32;
                } else {
                    v14 = v13;
                }
                v15 = v11 + v12;
                v16 = (void *)v9->f0x8_64;
                v12 = v12 + 20;
                v9->f0x4_32 = v14 + 1;
                v17 = v16 + (uint64_t)(uint32_t)v14 * 20;
                *(uint32_u *)(v17 + 16) = *(uint32_u *)(v15 + 16);
                *(uint128_u *)v17 = *(uint128_u *)v15;
            } while (((uint64_t)v10 << 2) + ((uint64_t)v10 << 4) != v12);
        continue_b31:
            if (v7 != (uint64_t)local_298 + ((uint64_t)v6 << 3) + 56) {
                v7 = v7 + 8;
            } else {
                break;
            }
        }
    } else {
        if (a4 == 0) {
            return;
        }
        v18 = (struct s_141daa150_32 *)a6;
        v19 = a4;
        if (a5 == 0) {
            v20 = 0;
            do {
                v21 = *(uint32_u *)(a3 + v20);
                if ((uint8_t)sub_140456e10(v18, v21) == 0) goto continue_b20;
                v22 = (struct s_141daa150_34 *)sub_1448911f0(v1, v21);
                if (v22->f0x0_32 == 0) {
                    sub_145795050(v22, 1);
                }
                sub_1427ab6c0(v18->f0x9c_32, v21, 0, v22, 29);
            continue_b20:
                v20 = v20 + 4;
            } while (v19 << 2 != v20);
        } else {
            v23 = a3;
            do {
                v24 = *(uint32_u *)v23;
                if ((uint8_t)sub_140456e10(v18, v24) == 0) goto continue_b13;
                if ((uint8_t)sub_1411d6060(v24) != 0) {
                    sub_143e4c1a0(local_260);
                    v25 = local_258;
                    if (v25 == 0) goto continue_b13;
                    v26 = *(ptr_u *)local_260;
                    v27 = 0;
                    while (*(uint32_u *)(v26 + v27) != v24) {
                        v27 = v27 + 4;
                        if ((uint64_t)v25 << 2 == v27) goto continue_b13;
                    }
                }
                v28 = (struct s_141daa150_33 *)sub_1448911f0(v1, v24);
                if (v28->f0x0_32 == 0) {
                    sub_145795050(v28, 1);
                }
                sub_1427ab6c0(v18->f0x9c_32, v24, 0, v28, 29);
            continue_b13:
                v23 = v23 + 4;
            } while ((uint64_t)v23 != (uint64_t)a3 + (v19 << 2));
        }
    }
    return;
}
