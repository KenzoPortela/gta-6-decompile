#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aa9060.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140a21470.h"
#include "unsorted/1411d6060.h"
#include "unsorted/143e46560.h"
#include "unsorted/144888190.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145baa760.h"
#include "unsorted/145f2c560.h"

int32_t sub_141aa9060(struct class_1466fe7f0 *a1, uint8_t a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1, v2, v5, v12, v14, v20, v24;
    uint32_t v3, v4, v9, v10, v13, v21;
    void *v6, *v7, *v8, *v11, *v15, *v16, *v18;
    struct s_1450fe0a0_0 *v17;
    struct s_14065de60_0 *v19;
    double v22;
    uint128_t v23;
    uint64_t local_8a0;
    uint8_t local_898[64];
    uint8_t local_858[16];
    uint8_t local_848[2048];

    if (a2 == 0) {
        return 0;
    }
    *(ptr_u *)&local_858[8] = local_848;
    *(uint64_u *)local_858 = 64;
    if (a4 != 0) {
        v1 = a4;
        if (a5 == 0) {
            v2 = 0;
            do {
                v3 = *(uint32_u *)(a3 + v2);
                if (v3 == 0) goto continue_b24;
                v4 = *(uint32_u *)&local_858[4];
                if (v4 != *(uint32_u *)local_858) {
                    v5 = v4;
                } else {
                    sub_144888190(local_858, (v4 < 2 ? 1 : v4 >> 1) + v4);
                    v5 = *(uint32_u *)&local_858[4];
                }
                v6 = *(ptr_u *)&local_858[8];
                *(uint32_u *)&local_858[4] = v5 + 1;
                if (v6 != NULL) {
                    v7 = v6 + ((uint64_t)(uint32_t)v5 << 5);
                    *(uint32_u *)v7 = v3;
                    *(uint128_u *)(v7 + 8) = 0;
                    *(uint64_u *)(v7 + 24) = 0;
                }
            continue_b24:
                v2 = v2 + 4;
            } while (v1 << 2 != v2);
        } else {
            v8 = a3;
            do {
                v9 = *(uint32_u *)v8;
                if (v9 == 0) goto continue_b16;
                if ((uint8_t)sub_1411d6060(v9) != 0) {
                    sub_143e4c1a0(local_898);
                    v10 = *(uint32_u *)&local_898[8];
                    if (v10 == 0) goto continue_b16;
                    v11 = *(ptr_u *)local_898;
                    v12 = 0;
                    while (*(uint32_u *)(v11 + v12) != v9) {
                        v12 = v12 + 4;
                        if ((uint64_t)v10 << 2 == v12) goto continue_b16;
                    }
                }
                v13 = *(uint32_u *)&local_858[4];
                if (v13 != *(uint32_u *)local_858) {
                    v14 = v13;
                } else {
                    sub_144888190(local_858, (v13 < 2 ? 1 : v13 >> 1) + v13);
                    v14 = *(uint32_u *)&local_858[4];
                }
                v15 = *(ptr_u *)&local_858[8];
                *(uint32_u *)&local_858[4] = v14 + 1;
                if (v15 != NULL) {
                    v16 = v15 + ((uint64_t)(uint32_t)v14 << 5);
                    *(uint32_u *)v16 = v9;
                    *(uint128_u *)(v16 + 8) = 0;
                    *(uint64_u *)(v16 + 24) = 0;
                }
            continue_b16:
                v8 = v8 + 4;
            } while ((uint64_t)v8 != (uint64_t)a3 + (v1 << 2));
        }
    }
    if (*(uint32_u *)&local_858[4] == 0) {
        sub_145f2c560(local_858);
        return 5;
    }
    v17 = (struct s_1450fe0a0_0 *)a6;
    v18 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v18, 2) == 0) {
        v19 = NULL;
    } else {
        sub_145100600(v18, local_898);
        v19 = *(ptr_u *)local_898;
    }
    v20 = *(uint64_u *)&local_858[8];
    v21 = *(uint32_u *)&local_858[4];
    *(uint64_u *)local_898 = 0;
    *(uint32_u *)&local_898[8] = 0;
    *(uint64_u *)&local_898[32] = 0;
    *(uint32_u *)&local_898[40] = 0;
    *(uint32_u *)&local_898[48] = 0;
    *(uint64_u *)&local_898[56] = 0;
    *(uint64_u *)&local_898[16] = v20;
    *(uint32_u *)&local_898[24] = v21;
    v22 = (double)as_f32((uint32_t)sub_1450fe0a0(v17));
    v23 = sub_140a22eb0(a1);
    v24 = sub_1450fe2d0(insert128(v23, as_u64((double)as_f32((uint32_t)v23)), 0, 64), v22);
    sub_145227d40(a1->f0x48_64, &local_8a0);
    if ((uint8_t)sub_145baa760(local_8a0 + 768, (uint32_t)v24, v19, a1, local_898) != 0) {
        a1->f0xa5_8 = 1;
        if (a1->f0xa4_8 == 0) {
            sub_14065de60(v19, a1);
            a1->f0xa4_8 = 1;
        }
        sub_145f2c560(local_858);
        return 0;
    }
    sub_145f2c560(local_858);
    return 5;
}
