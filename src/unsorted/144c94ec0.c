#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c94ec0.h"
#include "unsorted/140065fb0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1404ae8f0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140a21470.h"
#include "unsorted/1411d6060.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145baa760.h"

int32_t sub_144c94ec0(struct class_1466fe7f0 *a1, uint8_t a2, struct s_1450fe0a0_0 *a3)
{
    struct s_144c94ec0_33 *v1;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v14, v21;
    void *v6, *v11, *v18, *v19;
    uint64_t v8, v12, v13, v17, v22;
    double v15;
    uint128_t v16;
    struct s_14065de60_0 *v20;
    uint64_t local_b8;
    uint8_t local_b0[80];
    uint8_t local_60[24];

    if (a2 == 0) {
        return 5;
    }
    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return 5;
    }
    v3 = v1->f0x8_32;
    if (v3 == 0) {
        v4 = v1->f0x10_32;
        if (v4 == 0) {
            return 5;
        }
        if ((uint8_t)sub_1411d6060(v4) != 0) {
            return 5;
        }
        sub_143e4c1a0(local_b0);
        v5 = *(uint32_u *)&local_b0[8];
        if (v5 != 0) {
            v6 = *(ptr_u *)local_b0;
            v7 = v1->f0x10_32;
            v8 = 0;
            do {
                if (*(uint32_u *)(v6 + v8) == v7) {
                    return 5;
                }
                v8 = v8 + 4;
            } while ((uint64_t)v5 << 2 != v8);
        }
    } else {
        if ((uint8_t)sub_143e47940(0, v3, v2) == 0) {
            return 5;
        }
        v9 = *(uint32_u *)(sub_140065fb0(0, v3) + 24);
        if ((uint8_t)sub_1411d6060(v9) != 0) {
            return 5;
        }
        sub_143e4c1a0(local_b0);
        v10 = *(uint32_u *)&local_b0[8];
        if (v10 != 0) {
            v11 = *(ptr_u *)local_b0;
            v12 = 0;
            do {
                if (*(uint32_u *)(v11 + v12) == v9) {
                    return 5;
                }
                v12 = v12 + 4;
            } while ((uint64_t)v10 << 2 != v12);
        }
    }
    *(ptr_u *)&local_b0[72] = local_60;
    *(uint64_u *)&local_b0[64] = 0x100000001;
    v13 = v1->f0xc_64;
    v14 = v1->f0x8_32;
    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = 0;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint32_u *)&local_b0[48] = 0;
    *(uint64_u *)&local_b0[56] = 0;
    *(ptr_u *)&local_b0[32] = local_60;
    *(uint32_u *)&local_b0[40] = 1;
    *(uint32_u *)local_60 = v14;
    *(uint32_u *)&local_60[4] = (uint32_t)(v13 >> 32);
    *(uint32_u *)&local_60[8] = v13;
    *(uint64_u *)&local_60[16] = 0;
    v15 = (double)as_f32((uint32_t)sub_1450fe0a0(a3));
    v16 = sub_140a22eb0(a1);
    v17 = sub_1450fe2d0(insert128(v16, as_u64((double)as_f32((uint32_t)v16)), 0, 64), v15);
    sub_145227d40(a1->f0x48_64, &local_b8);
    v18 = (void *)local_b8;
    v19 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v19, 2) == 0) {
        v20 = NULL;
    } else {
        sub_145100600(v19, &local_b8);
        v20 = (struct s_14065de60_0 *)local_b8;
    }
    if ((uint8_t)sub_145baa760(v18 + 768, (uint32_t)v17, v20, a1, local_b0) == 0) {
        v21 = 5;
    } else {
        a1->f0xa5_8 = 1;
        if (a1->f0xa4_8 != 0) {
            v21 = 0;
        } else {
            sub_14065de60(v20, a1);
            a1->f0xa4_8 = 1;
            v21 = 0;
        }
    }
    *(uint32_u *)&local_b0[68] = 0;
    v22 = *(uint64_u *)&local_b0[72];
    if ((uint64_t)local_60 != v22 && v22 != 0) {
        sub_144d9c130(v22);
        v21 = v21;
    }
    return v21;
}
