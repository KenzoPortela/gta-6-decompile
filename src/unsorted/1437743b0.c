#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437743b0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002ca80.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14012d480.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/140450610.h"
#include "unsorted/141427680.h"
#include "unsorted/14155a5c0.h"
#include "unsorted/14187e590.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/142056080.h"
#include "unsorted/145289d30.h"

void sub_1437743b0(struct s_1437743b0_0 *a1, struct s_14187e630_0 *a2, uint32_t a3, struct s_1437743b0_3 *a4)
{
    struct s_1437743b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v23, v26, v27;
    void *v7, *v11, *v18, *v21, *v22, *v25;
    uint128_t v8, v12;
    struct s_1437743b0_34 *v17;
    uint64_t v20, v24;
    uint32_t local_3c;

    sub_142056080(a2);
    v1 = (struct s_1437743b0_32 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v1 = (struct s_1437743b0_32 *)sub_140450610(0x5f322c1e);
    } else {
        v3 = *(uint32_u *)(*(uint64_u *)&g_146c400c0 + 104);
        v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)v1->f0x28_64;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = v7 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_143774468;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        v1 = (struct s_1437743b0_32 *)sub_140450610(0x5f322c1e);
                        goto L_b26;
                    }
                    if (a4 == NULL) {
                        v1 = (struct s_1437743b0_32 *)sub_140450610(0x5f322c1e);
                        goto L_b26;
                    }
                    v17 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                    if (v17 == NULL) {
                        v1 = (struct s_1437743b0_32 *)sub_140450610(0x5f322c1e);
                        goto L_b26;
                    }
                    v18 = (void *)v17->f0x80_64;
                    v19 = v17->f0x7c_32;
                    v20 = (uint64_t)v19 << 2;
                    v21 = v18 + v20;
                    if (v19 != 0) {
                        while (*(uint32_u *)v18 != a3) {
                            if (v20 == 4) {
                                v18 = v21;
                                goto L_b17;
                            }
                            v18 = v18 + 4;
                            v20 = v20 - 4;
                        }
                    }
                L_b17:
                    sub_140019da0(*(uint32_u *)(a4->f0x10_64 + 12), &local_3c);
                    v22 = (void *)v17->f0x70_64;
                    v23 = v17->f0x6c_32;
                    v24 = (uint64_t)v23 << 2;
                    v25 = v22 + v24;
                    if (v23 != 0) {
                        v26 = local_3c;
                        while (*(uint32_u *)v22 != v26) {
                            if (v24 == 4) {
                                v22 = v25;
                                break;
                            }
                            v22 = v22 + 4;
                            v24 = v24 - 4;
                        }
                    }
                    if (v18 != v21 || v22 != v25) goto L_b26;
                    v1 = (struct s_1437743b0_32 *)sub_140450610(0x5f322c1e);
                    goto L_b26;
                continue_143774468:
                    v27 = (v14 - 1) & v14;
                    v14 = v27;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v1 = (struct s_1437743b0_32 *)sub_140450610(0x5f322c1e);
    }
L_b26:
    if (v1 == NULL) {
        return;
    }
    sub_1419c6e80(a2, v1, 0);
    sub_14187e630(a2, v1, 0); return;
}
