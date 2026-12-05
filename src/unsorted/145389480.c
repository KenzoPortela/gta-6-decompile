#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145389480.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/140203d10.h"
#include "unsorted/1406fe490.h"
#include "unsorted/141ab0690.h"
#include "unsorted/144dd1900.h"
#include "unsorted/145037e50.h"

int32_t sub_145389480(struct s_141ab0690_0 *a1, struct s_145389510_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    if ((uint8_t)sub_145389510((void *)a1 + 8, a2, local_28) != 0) {
        v1 = *(uint32_u *)&local_28[12];
        v2 = (uint64_t)(v1 >> 4) * 400 + *(uint64_u *)local_28 + (uint64_t)(v1 & 0xf) * 24;
        if ((*(uint32_u *)(v2 + 20) | *(uint32_u *)(v2 + 16)) != 0 && *(uint64_u *)(v2 + 32) != 0) {
            v3 = sub_1406fe490(a1, local_28, a3, a4, a5);
            return v3;
        }
    }
    return 0;
}

uint64_t sub_145389510(struct s_145389510_0 *a1, struct s_145389510_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v7, v12, v13, v16, v17, v18, v19, v20, v21, v22;
    void *v2, *v14;
    struct s_145389510_32 *v4;
    uint64_t v8, v9, v10, v24;
    uint128_t v11, v15;
    struct s_145389510_33 *v23;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;

    v1 = a1->f0x10_32;
    local_80 = a3;
    local_78 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = v1 << 4;
        v4 = (struct s_145389510_32 *)local_80;
        v5 = v3;
    } else {
        v6 = a2->f0x4_32;
        v7 = a2->f0x8_32;
        local_6c = a2->f0x0_32;
        v8 = sub_144dd1900(&local_6c, 4, 0);
        local_6c = v6;
        v9 = sub_144dd1900(&local_6c, 4, (uint32_t)v8);
        local_6c = v7;
        v10 = sub_144dd1900(&local_6c, 4, (uint32_t)v9);
        v2 = (void *)a1->f0x18_64;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = (uint32_t)v10 >> 7;
        for (;;) {
            v13 = v12 & (v1 - 1);
            v14 = v2 + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if ((uint8_t)sub_145037e50(v14 + 16 + (uint64_t)v18 * 24, a2) == 0) goto continue_14538969a;
                    v19 = v18 | (v13 << 4);
                    if (v19 == -1) {
                        v3 = v1 << 4;
                        v4 = (struct s_145389510_32 *)local_80;
                        v5 = v3;
                        goto L_b10;
                    }
                    v20 = v1 << 4;
                    if (v19 == v20) {
                        v3 = v19;
                        v5 = v19;
                    } else {
                        v5 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
                                v3 = v20;
                                break;
                            }
                            v21 = v5 + 1;
                            if (v20 == v21) {
                                v3 = v20;
                                v5 = v20;
                                break;
                            }
                            v5 = v21;
                        }
                    }
                    v4 = (struct s_145389510_32 *)local_80;
                    goto L_b10;
                continue_14538969a:
                    v22 = (v17 - 1) & v17;
                    v17 = v22;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v3 = v1 << 4;
        v4 = (struct s_145389510_32 *)local_80;
        v5 = v3;
    }
L_b10:
    v23 = (struct s_145389510_33 *)local_78;
    v4->f0x0_64 = (uint64_t)v2;
    v4->f0x8_32 = v3;
    v4->f0xc_32 = v5;
    v24 = (uint64_t)(v23->f0x10_32 & 0xfffffff) * 400 + v23->f0x18_64;
    return (v24 & 0xffffffffffffff00) | (uint8_t)((uint64_t)(v5 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v5 & 0xf) * 24 != v24);
}
