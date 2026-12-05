#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f6270.h"
#include "unsorted/14002cac0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1410f3750.h"

int8_t sub_1454f6270(struct s_1454f6270_0 *a1, uint64_t a2, int32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17, v19, v20, v21, v29, v31;
    void *v6, *v10, *v18;
    uint128_t v7, v11;
    struct s_1454f6270_33 *v16;
    uint64_t v22, v24, v26, v28, v30;
    struct s_1454f6270_34 *v23;
    struct s_140047dc0_0 *v25;
    uint8_t v27;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48;

    local_50 = a2;
    if (a3 < 1) {
        local_5c = 0;
        return (uint8_t)local_5c & 1;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        local_5c = 0;
        return (uint8_t)local_5c & 1;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_146c3f448 + 104);
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x28_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v2) goto continue_1454f6311;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    local_5c = 0;
                    return (uint8_t)local_5c & 1;
                }
                v16 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 3));
                if (v16 == NULL) {
                    local_5c = 0;
                    return (uint8_t)local_5c & 1;
                }
                v17 = v16->f0x18_32;
                v18 = (void *)v16->f0x20_64;
                v19 = v17 << 4;
                if (v19 == 0) {
                    v20 = 0;
                } else {
                    v20 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf)))) break;
                        v21 = v20 + 1;
                        if (v19 == v21) {
                            v20 = v19;
                            break;
                        }
                        v20 = v21;
                    }
                }
                local_58 = a4;
                v22 = (uint64_t)(v20 >> 4) * 1296 + (v20 & 0xf) * 80;
                if (v22 == (uint64_t)(v17 & 0xfffffff) * 1296) {
                    local_5c = 0;
                    return (uint8_t)local_5c & 1;
                }
                local_5c = 0;
                v23 = v18 + (v22 + 16);
                do {
                    if (v23->f0x10_32 != 0) {
                        v24 = 0;
                        do {
                            v25 = *(ptr_u *)(local_50 + (v24 << 3));
                            if (v25 == NULL) goto continue_1454f6413;
                            v26 = sub_14002cac0(v25, &local_48, v23->f0x10_32);
                            if (local_48 != 1) goto continue_1454f6413;
                            v27 = v23->f0x49_8;
                            local_5c = (v26 & 0xffffffffffffff00) | 1;
                            if (v27 == 1) {
                                v28 = local_58;
                                *(uint8_t *)v28 = 1;
                                local_5c = (v28 & 0xffffffffffffff00) | 1;
                                break;
                            }
                        continue_1454f6413:
                            v24 = v24 + 1;
                        } while ((uint32_t)a3 != v24);
                    }
                    if (v20 == v19) {
                        v29 = v19;
                        goto continue_b29;
                    }
                    v29 = v20 + 1;
                    for (;;) {
                        if (v29 >= v19) {
                            if (v29 == v19) {
                                v29 = v19;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v29 >> 4) * 1296 + (v29 & 0xf)))) break;
                        v29 = v29 + 1;
                    }
                continue_b29:
                    v30 = (v29 & 0xf) * 80 + ((uint64_t)(v29 >> 4) * 1296 + (uint64_t)v18);
                    v23 = (struct s_1454f6270_34 *)(v30 + 16);
                    v20 = v29;
                } while (v30 != (uint64_t)(v16->f0x18_32 & 0xfffffff) * 1296 + v16->f0x20_64);
                return (uint8_t)local_5c & 1;
            continue_1454f6311:
                v31 = (v13 - 1) & v13;
                v13 = v31;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    local_5c = 0;
    return (uint8_t)local_5c & 1;
}
