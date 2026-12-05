#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145293720.h"
#include "unsorted/140018d40.h"
#include "unsorted/140469a20.h"

void *sub_145293720(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v14, v16, v17, v18;
    struct s_145293720_32 *v2;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v15;
    uint32_t local_14;

    sub_140469a20(a1, &local_14, a2);
    v1 = local_14;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148d47538;
        v3 = v2->f0x20_32;
        if (v3 == 0) {
            v4 = (void *)v2->f0x28_64;
        } else {
            v4 = (void *)v2->f0x28_64;
            v5 = (uint8_t)v1 & 0x7f;
            v6 = v1 >> 7;
            for (;;) {
                v7 = v6 & (v3 - 1);
                v8 = v4 + (uint64_t)v7 * 912;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 56) != v1) goto continue_1452937af;
                        v13 = v12 | (v7 << 4);
                        if (v13 == -1) {
                            v14 = v3 << 4;
                            v15 = (v14 & 0xf) * 56 + (uint64_t)(v14 >> 4) * 912;
                            return (void *)(v15 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v15 + 24 : 0);
                        }
                        v16 = v3 << 4;
                        if (v13 == v16) {
                            v14 = v13;
                            v15 = (v14 & 0xf) * 56 + (uint64_t)(v14 >> 4) * 912;
                            return (void *)(v15 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v15 + 24 : 0);
                        }
                        v14 = v13;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v14 >> 4) * 912 + (v14 & 0xf)))) {
                                v15 = (v14 & 0xf) * 56 + (uint64_t)(v14 >> 4) * 912;
                                return (void *)(v15 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v15 + 24 : 0);
                            }
                            v17 = v14 + 1;
                            v14 = v17;
                        } while (v16 != v14);
                        v14 = v16;
                        v15 = (v14 & 0xf) * 56 + (uint64_t)(v14 >> 4) * 912;
                        return (void *)(v15 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v15 + 24 : 0);
                    continue_1452937af:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
                v6 = v7 + 1;
            }
        }
        v14 = v3 << 4;
        v15 = (v14 & 0xf) * 56 + (uint64_t)(v14 >> 4) * 912;
        return (void *)(v15 != (uint64_t)(v3 & 0xfffffff) * 912 ? (uint64_t)v4 + v15 + 24 : 0);
    }
    return NULL;
}
