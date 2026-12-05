#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ccc70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/1451cce80.h"
#include "unsorted/1451cce90.h"
#include "unsorted/1451cceb0.h"
#include "unsorted/145856a30.h"

int32_t sub_1451ccc70(float a1)
{
    struct s_1451ccc70_32 *v1;
    struct s_1451ccc70_33 *v2;
    void *v3, *v15, *v19;
    uint32_t v4, v5, v8, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25;
    uint64_t v6, v7, v26, v27;
    uint128_t v16, v20;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return 7;
    }
    v2 = (struct s_1451ccc70_33 *)v1->f0x140_64;
    if (v2 == NULL) {
        return 7;
    }
    if (!(0.0f > a1)) {
        v3 = (void *)v2->f0x30_64;
        v4 = (uint32_t)sub_145856a30(v2->f0x28_32, v3, 7);
        if (v4 == -1) {
            v5 = 50;
        } else {
            v5 = *(uint32_u *)(v3 + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20);
        }
        v6 = sub_1451cce90(7);
        v7 = sub_1451cceb0(0xb3d8d3f0, 0xa78712a2, (uint32_t)v6);
        sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_4c);
        sub_1451cce80((uint32_t)v7 + local_4c, v5);
        v8 = 7;
    } else {
        v9 = 2;
        do {
            if (v9 == 3) goto continue_b13;
            v10 = v2->f0x28_32;
            if (v10 == 0) {
                v11 = 50;
            } else {
                v12 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
                v14 = (v13 >> 16) ^ v13;
                v15 = (void *)v2->f0x30_64;
                v16 = (uint8_t)v14 & 0x7f;
                v17 = v14 >> 7;
                for (;;) {
                    v18 = v17 & (v10 - 1);
                    v19 = v15 + (uint64_t)v18 * 144;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v9) goto continue_1451ccddd;
                            v24 = (v18 << 4) | v23;
                            if (v24 == -1) {
                                v11 = 50;
                                goto break_b12;
                            }
                            v11 = *(uint32_u *)(v15 + (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20);
                            goto break_b12;
                        continue_1451ccddd:
                            v25 = (v22 - 1) & v22;
                            v22 = v25;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        v11 = 50;
                        break;
                    }
                    v17 = v18 + 1;
                }
            }
        break_b12:
            v26 = sub_1451cce90(v9);
            v27 = sub_1451cceb0(0xb3d8d3f0, 0xa78712a2, (uint32_t)v26);
            sub_140019da0(*(uint32_u *)(*(uint64_u *)&g_14aae3b70 + 64), &local_50);
            if ((float)(int32_t)sub_1451cce80((uint32_t)v27 + local_50, v11) >= a1) {
                return v9;
            }
        continue_b13:
            v9 = v9 + 1;
        } while (v9 != 6);
        v8 = 7;
    }
    return v8;
}
