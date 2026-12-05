#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c3ff30.h"
#include "unsorted/140006180.h"
#include "unsorted/1401da550.h"
#include "unsorted/140465670.h"
#include "unsorted/14087a2d0.h"
#include "unsorted/141ab0c80.h"
#include "unsorted/1421f8400.h"
#include "unsorted/14524c060.h"
#include "unsorted/145c8eb00.h"

void sub_143c3ff30(struct s_143c3ff30_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v8, v12, v29, v31, v33;
    bool v3, v30, v35, v39;
    void *v5, *v6, *v11, *v18, *v26, *v27;
    uint64_t v7, v9, v10, v17, v28;
    uint8_t v13, v14, v15, v16, v20, v21, v22, v23;
    struct s_143c3ff30_32 *v19;
    uint16_t v24;
    float v25;
    int64_t v32, v34, v36, v37, v38;
    uint8_t local_8a;
    uint8_t local_89;
    uint8_t local_88[16];

    if ((uint8_t)sub_14524c060() == 0 && *(uint8_t *)&g_1492d7cb0 != 1) {
        return;
    }
    v1 = a1->f0xe18_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0xe18_32;
            v3 = v1 == v2;
            a1->f0xe18_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x4_32;
            if (v4 == 0) {
                sub_140465670((void *)a1 + 3608); return;
            }
            v5 = (void *)a1 + 16;
            v6 = v5;
            v7 = (uint64_t)v4 * 112;
            while (*(uint64_u *)v6 != a2) {
                if (v7 == 112) {
                    sub_140465670((void *)a1 + 3608); return;
                }
                v6 = v6 + 112;
                v7 = v7 - 112;
            }
            v8 = (uint32_t)(((uint64_t)v6 - (uint64_t)v5) >> 4) * 0xb6db6db7;
            if (v8 == -1) {
                sub_140465670((void *)a1 + 3608); return;
            }
            if (*(uint8_t *)&g_1492d7ad9 != 1) {
                v9 = v8;
                v10 = v4;
            } else {
                v11 = v5 + (uint64_t)v8 * 112 + 104;
                if (sub_141ab1580(*(uint64_u *)v11) != 0) {
                    sub_145c8eb00(v11);
                    v12 = a1->f0x4_32;
                } else {
                    v12 = v4;
                }
                if (v12 == 0) {
                    v9 = v8;
                    v10 = 0;
                } else {
                    v13 = *(uint8_t *)&g_1492d7ada;
                    v14 = *(uint8_t *)&g_1492d7adc;
                    v10 = v12;
                    v15 = *(uint8_t *)&g_1492d7adb;
                    *(uint64_u *)&local_88[8] = v8;
                    local_89 = v15;
                    local_8a = v14 ^ 1;
                    v16 = ((v13 ^ 1) << 1) + 1;
                    v17 = 0;
                    do {
                        v18 = (void *)a1 + v17;
                        v19 = (struct s_143c3ff30_32 *)sub_141ab1580(*(uint64_u *)(v18 + 120));
                        if (v19 == NULL) goto continue_143c401a1;
                        v20 = v19->f0x4c_8 + 1;
                        v21 = local_89 & 1;
                        v19->f0x4c_8 = v16 < v20 ? (uint32_t)v16 : (uint32_t)v20;
                        if (v21 != 0) goto continue_143c401a1;
                        v22 = v16 <= v20;
                        v23 = v22 & local_8a;
                        v19->f0x45_8 = v22;
                        v19->f0x44_8 = 0;
                        v19->f0x40_8 = v23;
                        if (v16 > v20) {
                            v24 = 500;
                        } else {
                            v25 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(v18 + 24) + 8) + 48);
                            v24 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v25), (uint128_t)as_u32(v25 * 1000.0f), u128(0x457a0000457a0000, 0x457a0000457a0000)))) + 500;
                        }
                        v19->f0x38_16 = v24;
                        v19->f0x41_8 = v22;
                    continue_143c401a1:
                        v17 = v17 + 112;
                    } while (v10 * 112 != v17);
                    v9 = *(uint64_u *)&local_88[8];
                }
            }
            v26 = v5 + v9 * 112;
            v27 = v26 + 112;
            memmove(v26, v27, v5 + v10 * 112 - (uint64_t)v27);
            a1->f0x4_32 = a1->f0x4_32 - 1;
            sub_140465670((void *)a1 + 3608); return;
        }
        v28 = v1;
        v29 = a1->f0xe18_32;
        v30 = v1 == v29;
        a1->f0xe18_32 = v30 ? v1 + 0x10000 : v29;
        if (v1 != v29) {
            v1 = v30 ? v28 : (uint64_t)v29;
            continue;
        }
        v31 = ((uint32_t)a1->f0xe28_64 >> 7) & 0xffffff;
        v32 = a1->f0xe28_64;
        v33 = v31;
        while (v33 != 0) {
            if (v32 < 4294967296) {
                pause();
                v32 = a1->f0xe28_64;
            } else {
                v34 = a1->f0xe28_64;
                v35 = v32 == v34;
                a1->f0xe28_64 = v35 ? v32 + -4294967296 : v34;
                v36 = v35 ? v32 : v34;
                if (v32 == v36) goto L_b18;
                v32 = v36;
            }
            v33 = v33 - 1;
        }
        v37 = a1->f0xe28_64;
        do {
            *(uint64_u *)local_88 = v37;
            for (; v37 <= 4294967295; v37 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180((void *)a1 + 3624, 1, local_88) != 0) goto L_b18;
            }
            v38 = a1->f0xe28_64;
            v39 = v37 == v38;
            a1->f0xe28_64 = v39 ? v37 + -4294967296 : v38;
            v37 = v39 ? v37 : v38;
        } while (*(uint64_u *)local_88 != (uint64_t)v37);
    L_b18:
        v1 = v28;
    }
}
