#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145103520.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1401881b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140311360.h"

int32_t sub_145103520(struct s_145103520_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_145103520_32 *v2;
    uint32_t v3, v4, v5, v7, v9, v11, v14, v15, v18, v19, v20, v21, v22;
    void *v6, *v8, *v12, *v16;
    struct s_145103520_33 *v10;
    uint128_t v13, v17;
    uint32_t local_24;

    v1 = VCALL(a1, 7)(a1);
    if ((uint8_t)v1 == 0) {
        *(uint8_t *)a2 = 0;
        v2 = (struct s_145103520_32 *)a1->f0x8_64;
        v3 = v2->f0x8_32;
        if (v2->f0x10_8 != 1) {
            if (v3 == 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            sub_140311360(&local_24, v3);
            v4 = local_24;
            v5 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v4 % *(uint32_u *)&g_14ab3ce90) << 2));
            if (v5 == -1) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v6 = *(ptr_u *)&g_14ab3ce78;
            v7 = v5;
            for (;;) {
                v8 = v6 + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v4) break;
                v9 = *(uint32_u *)(v8 + 8);
                if (v9 == -1) {
                    *(uint8_t *)a2 = 1;
                    return 0;
                }
                v7 = v9;
            }
            if ((~*(uint32_u *)(v8 + 4) & 0x3fffff) == 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
        } else {
            if (v3 == 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v10 = *(ptr_u *)&g_14ab73ae8;
            v11 = v10->f0x20_32;
            if (v11 == 0) {
                *(uint8_t *)a2 = 1;
                return 0;
            }
            v12 = (void *)v10->f0x28_64;
            v13 = (uint8_t)v3 & 0x7f;
            v14 = v3 >> 7;
            for (;;) {
                v15 = v14 & (v11 - 1);
                v16 = v12 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + 16 + (v20 << 4)) != v3) goto continue_1451035c3;
                        v21 = (v15 << 4) | v20;
                        if (v21 == -1) {
                            *(uint8_t *)a2 = 1;
                            return 0;
                        }
                        if ((uint8_t)sub_140244f40(v12 + (uint64_t)(v21 >> 4) * 272 + ((v20 & 0xf) << 4) + 20, 0) != 0) {
                            *(uint8_t *)a2 = 1;
                            return 0;
                        }
                        a1->f0x48_8 = a1->f0x48_8 & 0xef;
                        return sub_1402427b0(a1, a2, a3);
                    continue_1451035c3:
                        v22 = (v19 - 1) & v19;
                        v19 = v22;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    *(uint8_t *)a2 = 1;
                    return 0;
                }
                v14 = v15 + 1;
            }
        }
        a1->f0x48_8 = a1->f0x48_8 & 0xef;
        return sub_1402427b0(a1, a2, a3);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
