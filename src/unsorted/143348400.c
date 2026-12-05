#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143348400.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/141651150.h"
#include "unsorted/143347050.h"
#include "unsorted/145ec0b10.h"

__regs_t sub_143348400(struct s_143348400_0 *a1, uint32_t a2)
{
    uint64_t v1, v20;
    void *v2, *v10, *v14, *v23, *v27;
    struct s_143348400_32 *v3;
    uint128_t v4, v11, v15, v24, v28;
    uint32_t v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22, v25, v26, v29, v30, v31, v32, v33;
    bool v21;

    v1 = sub_1433472a0();
    v2 = (void *)a1->f0x18_64;
    v3 = (struct s_143348400_32 *)((int32_t (*)(FD_ANYARGS))sub_145ec0b10)(a1->f0x10_32, v2, (uint32_t)v1,   &v4);
    if ((uint32_t)(uint64_t)v3 == -1) {
        return __regs(  (uint64_t)v3,   v4);
    }
    v5 = a1->f0x0_32;
    if (v5 == 0) {
        return __regs(  (uint64_t)v3,   v4);
    }
    v6 = *(uint32_u *)(v2 + (uint64_t)((uint32_t)(uint64_t)v3 >> 4) * 144 + ((uint64_t)((uint32_t)(uint64_t)v3 & 0xf) << 3) + 20);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)a1->f0x8_64;
    v11 = (uint8_t)v9 & 0x7f;
    v4 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & (v5 - 1);
        v14 = v10 + (uint64_t)v13 * 1552;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v4));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + 16 + v18 * 96) != v6) goto continue_1433484c4;
                v19 = (v13 << 4) | v18;
                v20 = (v18 & 0xf) * 96 + ((uint64_t)v10 + (uint64_t)(v19 >> 4) * 1552);
                v21 = v19 == -1;
                if (v21) {
                    return __regs(  v19,   v4);
                }
                v3 = *(ptr_u *)(v20 + 72);
                if (v3 == NULL) {
                    return __regs(  (uint64_t)v3,   v4);
                }
                v22 = v3->f0x20_32;
                if (v22 == 0) {
                    if (v3->f0x4_32 != a2) {
                        return __regs(  (uint64_t)v3,   v4);
                    }
                    return __tailcall(sub_1416511d0(v21 ? 0 : (v21 ? 0 : v20 + 16) + 8, a2));
                }
                v23 = (void *)v3->f0x28_64;
                v24 = (uint8_t)a2 & 0x7f;
                v4 = v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v25 = a2 >> 7;
                for (;;) {
                    v26 = v25 & (v22 - 1);
                    v27 = v23 + (uint64_t)v26 * 784;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v4));
                    if (v29 != 0) {
                        v30 = (uint16_t)v29;
                        do {
                            v31 = ctz32(v30);
                            if (*(uint32_u *)(v27 + 16 + v31 * 48) == a2) {
                                if ((v31 | (v26 << 4)) != -1) {
                                    return __tailcall(sub_1416511d0(v21 ? 0 : (v21 ? 0 : v20 + 16) + 8, a2));
                                }
                                if (v3->f0x4_32 != a2) {
                                    return __regs(  (uint64_t)v3,   v4);
                                }
                                return __tailcall(sub_1416511d0(v21 ? 0 : (v21 ? 0 : v20 + 16) + 8, a2));
                            }
                            v32 = (v30 - 1) & v30;
                            v30 = v32;
                        } while (v30 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                    v25 = v26 + 1;
                }
                if (v3->f0x4_32 != a2) {
                    return __regs(  (uint64_t)v3,   v4);
                }
                return __tailcall(sub_1416511d0(v21 ? 0 : (v21 ? 0 : v20 + 16) + 8, a2));
            continue_1433484c4:
                v33 = (v17 - 1) & v17;
                v17 = v33;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
            v3 = (struct s_143348400_32 *)(uint64_t)v13;
            break;
        }
        v12 = v13 + 1;
    }
    return __regs(  (uint64_t)v3,   v4);
}
