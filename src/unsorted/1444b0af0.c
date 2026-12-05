#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444b0af0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14174afa0.h"
#include "unsorted/141f903c0.h"

int32_t sub_1444b0af0(struct s_1444b0af0_0 *a1, void *a2, uint64_t a3, struct s_1444b0af0_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v7, v8, v15, v18, v21, v22, v25, v26, v27, v28, v29, v32, v33;
    struct s_1444b0af0_32 *v2, *v5;
    struct s_141f903c0_0 *v4;
    uint64_t v6, v14, v16, v17;
    uint8_t v9, v13, v30, v31;
    struct s_1444b0af0_33 *v10, *v12;
    bool v11;
    void *v19, *v23;
    uint128_t v20, v24;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[17];

    if ((uint16_t)a3 < 7) {
        return 0;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1444b0af0_32 *)a1->f0x30_64;
    v3 = a4->f0x4_32;
    v4 = (struct s_141f903c0_0 *)a5;
    local_64 = (uint16_t)a3;
    local_68 = v3;
    v5 = v2;
    v6 = (uint16_t)a3;
    v7 = v3;
    v8 = a3;
    do {
        v9 = v5->f0x2_8;
        v6 = (v6 & 0xffffffffffffff00) | v9;
        v10 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v5->f0x0_16 << 3));
        v11 = v9 == 0;
        if (v11) {
            v12 = v10;
        } else {
            v12 = v10;
            v13 = v6;
            do {
                v12 = (struct s_1444b0af0_33 *)v12->f0x10_64;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v14 = v12->f0x0_64;
        local_60 = v14;
        if (v7 != 0) {
            v15 = a4->f0x0_32;
            if (v15 == 0) goto continue_b29;
            v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
            v18 = (v17 >> 33) ^ v17;
            v19 = (void *)a4->f0x8_64;
            v20 = (uint8_t)v18 & 0x7f;
            v21 = v18 >> 7;
            for (;;) {
                v22 = v21 & (v15 - 1);
                v23 = v19 + (uint64_t)v22 * 144;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    local_6c = (uint16_t)v25;
                    for (;;) {
                        v26 = ctz32(local_6c);
                        if (*(uint64_u *)(v23 + ((uint64_t)v26 << 3) + 16) == v14) {
                            v7 = local_68;
                            v8 = v8;
                            if ((v26 | (v22 << 4)) == -1) goto continue_b29;
                            goto break_b17;
                        }
                        v27 = local_6c;
                        v28 = (v27 - 1) & v27;
                        local_6c = v28;
                        v8 = v8;
                        if (v28 == 0) break;
                    }
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                    v7 = local_68;
                    goto continue_b29;
                }
                v21 = v22 + 1;
            }
        }
    break_b17:
        if (!v11) {
            for (;;) {
                v10 = (struct s_1444b0af0_33 *)v10->f0x10_64;
                v29 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 - 1);
                if ((uint8_t)v6 != 1) {
                    v6 = v29;
                } else {
                    v6 = v29;
                    break;
                }
            }
        }
        v30 = v10->f0x8_8;
        if ((uint16_t)v8 == 7) {
            v31 = ~v30;
        } else {
            v32 = local_64;
            if (v32 != 9) {
                if (v32 != 8) {
                    v6 = v32;
                    goto continue_b29;
                }
                if ((*(uint8_t *)a2 & v30) != 0) goto L_1444b0cbf;
                v6 = v32;
                goto continue_b29;
            }
            v31 = v30;
            v6 = v32;
        }
        if ((*(uint8_t *)a2 & v31) != 0) goto continue_b29;
    L_1444b0cbf:
        sub_141f903c0(v4, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] != 1) {
            v6 = __clobbered_rcx;
        } else {
            v33 = *(uint32_u *)&local_58[12];
            v6 = (uint64_t)(v33 >> 4) * 144 + *(uint64_u *)local_58;
            *(uint64_u *)(v6 + ((uint64_t)(v33 & 0xf) << 3) + 16) = v14;
        }
        v7 = local_68;
    continue_b29:
        v5 = (void *)v5 + 4;
    } while ((uint64_t)v5 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    return 0;
}
