#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145536f30.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c490.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14044a6e0.h"
#include "unsorted/140982620.h"
#include "unsorted/140c3b8f0.h"
#include "unsorted/140e28840.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1418d9e50.h"
#include "unsorted/1418d9ea0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144dc06e0.h"

void sub_145536f30(void)
{
    void *v1, *v5, *v7, *v10, *v11;
    uint16_t v2, v9, v23, v26, v28, v31, v34;
    float v3, v6, v15;
    uint128_t v4, v13, v14;
    struct s_145536f30_32 *v8;
    struct s_145536f30_33 *v12;
    uint32_t v16, v18, v20, v21, v27, v29;
    struct s_145536f30_34 *v17;
    uint64_t v19, v22, v24, v25, v30, v32, v33;
    uint8_t local_b4[12];
    uint32_t local_a8;
    uint8_t local_a4[12];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_98);
    v2 = *(uint16_u *)&g_149eddcb8;
    if (v2 == 0) {
        return;
    }
    v3 = *(float_u *)&g_146bf46fc;
    v4 = local_98;
    v5 = *(ptr_u *)&g_149eddcb0;
    v6 = v3 + 32.0f;
    v7 = v5;
    do {
        v8 = *(ptr_u *)v7;
        v9 = v8->f0x48_16;
        if (v9 == 0) goto continue_b12;
        v10 = (void *)v8->f0x40_64;
        v11 = v10;
        do {
            v12 = *(ptr_u *)v11;
            v13 = v_fsub32x4(*(uint128_t *)((void *)v12 + 128), v4);
            v14 = v_fmul32x4(v13, v13);
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            if (v3 * v3 > v15) {
                v16 = v12->f0x64_32;
                if (!((v16 >> 11) & 1)) {
                    v17 = (struct s_145536f30_34 *)sub_1418d9e50(v12->f0x18_32);
                    if (v17 == NULL) {
                        v18 = v16;
                    } else {
                        v19 = v17->f0x8_64;
                        *(ptr_u *)&local_a4[4] = v17;
                        *(uint64_u *)&local_b4[4] = v19;
                        sub_140e2a370(local_b4, v19);
                        v20 = *(uint32_u *)local_b4;
                        if ((~v20 & 0x3fffff) != 0) {
                            sub_144d9edb0(*(uint32_u *)&g_147c21ad0, local_a4, v20);
                            sub_14044a6e0(*(uint32_u *)local_a4, (__clobbered_rdx & 0xffffffffffff0000) | 30, 0);
                            sub_144d9edb0(*(uint32_u *)&g_147c21ad0, &local_a8, v20);
                            v21 = local_a8 & 0xfffffff;
                            sub_144da2320(((uint64_t)(v21 == 0xfffffff ? 0xffffffff : v21) << 2) + *(uint64_u *)&g_14abcc598, local_a4);
                            if ((uint8_t)sub_144da2360(local_a4) == 0) {
                                return;
                            }
                            v22 = sub_1400bf810(*(uint64_u *)&local_b4[4], 0, 0);
                            *(uint64_u *)&local_b4[4] = v22;
                            if (v22 != 0) {
                                v23 = v12->f0x70_16;
                                if (v23 != 0) {
                                    v24 = 52;
                                    v25 = 0;
                                    v26 = v23;
                                    do {
                                        if ((*(uint8_t *)(v12->f0x68_64 + v24) & 0x82) == 0) {
                                            sub_1418d9ea0(v12, (uint32_t)v25, *(uint64_u *)&local_a4[4], *(uint64_u *)&local_b4[4]);
                                            v26 = v12->f0x70_16;
                                        }
                                        v25 = v25 + 1;
                                        v24 = v24 + 128;
                                    } while (v25 < v26);
                                }
                            }
                        }
                        v18 = v12->f0x64_32;
                    }
                    v12->f0x64_32 = v18 | 0x800;
                    goto continue_b5;
                }
            }
            if (!(v15 > v6 * v6)) goto continue_b5;
            v27 = v12->f0x64_32;
            if ((v27 & 0x800) == 0) goto continue_b5;
            v28 = v12->f0x70_16;
            if (v28 == 0) {
                v29 = v27;
            } else {
                v30 = 32;
                v31 = v28;
                v32 = 0;
                do {
                    v33 = v12->f0x68_64 + v30;
                    v34 = *(uint16_u *)v33;
                    if (v34 <= 2047) {
                        sub_140c3b8f0(v34);
                        *(uint16_u *)v33 = 0xffff;
                        v31 = v12->f0x70_16;
                    }
                    v32 = v32 + 1;
                    v30 = v30 + 128;
                } while (v32 < v31);
                v29 = v12->f0x64_32;
            }
            v12->f0x64_32 = v29 & 0xfffff7ff;
        continue_b5:
            v11 = v11 + 8;
        } while ((uint64_t)v11 != (uint64_t)v10 + ((uint64_t)v9 << 3));
    continue_b12:
        v7 = v7 + 16;
    } while ((uint64_t)v7 != ((uint32_t)v2 << 4) + (uint64_t)v5);
    return;
}
