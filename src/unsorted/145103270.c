#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145103270.h"
#include "unsorted/1400053d0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1410376c0.h"
#include "unsorted/1416e0d40.h"
#include "unsorted/14315d550.h"
#include "unsorted/14315da00.h"
#include "unsorted/14315e000.h"
#include "unsorted/14315eef0.h"

void sub_145103270(struct s_145103270_0 *a1, uint64_t a2)
{
    struct s_145103270_32 *v1, *v22;
    uint32_t v2, v4, v5, v6, v14, v17, v18, v20, v21;
    void *v3;
    uint64_t v7, v8, v12, v19;
    struct s_145103270_33 *v9;
    uint8_t v10;
    struct s_145103270_34 *v11, *v13;
    struct s_140240750_0 *v15;
    struct s_145103270_35 *v16;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_145103270_32 *)a1->f0x8_64;
    v2 = v1->f0x38_32;
    v3 = (void *)v1->f0x40_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint8_t)(v5 << 4);
    v8 = (uint64_t)(v5 >> 4) * 272 + v7;
    if (v8 == (uint64_t)(v2 & 0xfffffff) * 272) {
        return;
    }
    local_50 = (uint64_t)a1 + 40;
    v9 = v3 + (v8 + 16);
    v10 = a2;
    do {
        v11 = (struct s_145103270_34 *)v9->f0x8_64;
        if (v11 != NULL) {
            v12 = VCALL(v11, 1)(v11, v7, v8);
            if (v12 == *(uint64_u *)&g_146df2cf0) {
                v13 = (struct s_145103270_34 *)v9->f0x8_64;
                if ((v13->f0x18_32 & 0xfffffffd) == 0) {
                    v14 = v13->f0x10_32;
                    if (v14 != 0) {
                        if (v10 != 0 || v13->f0x1c_32 - 1 >= 2) {
                            v15 = (struct s_140240750_0 *)a1->f0x18_64;
                            local_51 = v10;
                            sub_140240750(v15, &local_48, v14, 1, 0);
                            v16 = (struct s_145103270_35 *)local_48;
                            if (v16 != NULL) {
                                v17 = v13->f0x1c_32;
                                v18 = v9->f0x0_32;
                                v19 = VCALL(v16, 6)(v16);
                                if ((uint32_t)v19 != 18) {
                                    v20 = v19 - 9;
                                    if (v20 < 9) {
                                        switch ((uint64_t)v20) {
                                        case 0:
                                            sub_14315da00(local_50, v18, v16->f0x108_32, v17 == 2, 0);
                                            break;
                                        case 1: case 2: case 3: case 4: case 5:
                                            break;
                                        case 6:
                                            sub_1416e2820(local_50, v18, v16->f0x108_32, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v17 == 2));
                                            break;
                                        case 7:
                                            sub_14315eef0(local_50, v18, v16->f0x108_64, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v17 == 2));
                                            break;
                                        case 8:
                                            sub_14315e000(local_50, v18, v16->f0x108_32, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v17 == 2));
                                            break;
                                        default:
                                            __unreachable();
                                        }
                                    } else if ((uint32_t)v19 == 5) {
                                        sub_14315d550(local_50, v18, (__clobbered_r8 & 0xffffffffffffff00) | v16->f0x108_8, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v17 == 2));
                                    }
                                } else {
                                    sub_140242080(local_50, v18, v16->f0x108_32, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v17 == 2));
                                }
                            }
                            v10 = local_51;
                        }
                    }
                }
            }
        }
        if (v5 == v4) {
            v21 = v4;
            goto continue_b24;
        }
        v21 = v5 + 1;
        for (;;) {
            if (v21 >= v4) {
                if (v21 == v4) {
                    v21 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b24:
        v22 = (struct s_145103270_32 *)a1->f0x8_64;
        v8 = ((v21 & 0xf) << 4) + ((uint64_t)(v21 >> 4) * 272 + (uint64_t)v3);
        v7 = (uint64_t)(v22->f0x38_32 & 0xfffffff) * 272 + v22->f0x40_64;
        v9 = (struct s_145103270_33 *)(v8 + 16);
        v5 = v21;
    } while (v8 != v7);
    return;
}
