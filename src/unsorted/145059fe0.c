#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145059fe0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/144dd1900.h"
#include "unsorted/145037e50.h"

void *sub_145059fe0(struct s_145059fe0_0 *a1, struct s_145059fe0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v10, v11, v14, v15, v16, v17, v19, v20, v21;
    void *v2, *v12;
    uint64_t v6, v7, v8, v18;
    uint128_t v9, v13;
    uint32_t local_78;
    uint8_t local_74[12];

    if (a1->f0x7d_8 != 0) {
        return NULL;
    }
    if (a1->f0x14_32 == 0) {
        return NULL;
    }
    if ((a2->f0x4_32 | a2->f0x0_32) == 0) {
        return NULL;
    }
    sub_14019bbb0(a1, local_74, a2);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = v1 << 4;
    } else {
        v4 = *(uint32_u *)&local_74[4];
        v5 = *(uint32_u *)&local_74[8];
        local_78 = *(uint32_u *)local_74;
        v6 = sub_144dd1900(&local_78, 4, 0);
        local_78 = v4;
        v7 = sub_144dd1900(&local_78, 4, (uint32_t)v6);
        local_78 = v5;
        v8 = sub_144dd1900(&local_78, 4, (uint32_t)v7);
        v2 = (void *)a1->f0x18_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = (uint32_t)v8 >> 7;
        for (;;) {
            v11 = v10 & (v1 - 1);
            v12 = v2 + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if ((uint8_t)sub_145037e50(v12 + 16 + (uint64_t)v16 * 24, local_74) == 0) goto continue_14505a17b;
                    v17 = v16 | (v11 << 4);
                    if (v17 == -1) {
                        v3 = v1 << 4;
                        v18 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
                        if (v18 == (uint64_t)(v1 & 0xfffffff) * 400) {
                            return NULL;
                        }
                        return *(ptr_u *)(v2 + (v18 + 16) + 16);
                    }
                    v19 = v1 << 4;
                    if (v17 == v19) {
                        v3 = v17;
                        v18 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
                        if (v18 == (uint64_t)(v1 & 0xfffffff) * 400) {
                            return NULL;
                        }
                        return *(ptr_u *)(v2 + (v18 + 16) + 16);
                    }
                    v3 = v17;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto continue_14505a1ad;
                        v18 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
                        if (v18 == (uint64_t)(v1 & 0xfffffff) * 400) {
                            return NULL;
                        }
                        return *(ptr_u *)(v2 + (v18 + 16) + 16);
                    continue_14505a1ad:
                        v20 = v3 + 1;
                        v3 = v20;
                    } while (v19 != v3);
                    v3 = v19;
                    v18 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
                    if (v18 == (uint64_t)(v1 & 0xfffffff) * 400) {
                        return NULL;
                    }
                    return *(ptr_u *)(v2 + (v18 + 16) + 16);
                continue_14505a17b:
                    v21 = (v15 - 1) & v15;
                    v15 = v21;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = v1 << 4;
                break;
            }
            v10 = v11 + 1;
        }
    }
    v18 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v18 != (uint64_t)(v1 & 0xfffffff) * 400) {
        return *(ptr_u *)(v2 + (v18 + 16) + 16);
    }
    return NULL;
}
