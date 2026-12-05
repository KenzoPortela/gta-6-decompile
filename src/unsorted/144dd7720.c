#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dd7720.h"
#include "unsorted/140001000.h"
#include "unsorted/14004bd60.h"
#include "unsorted/14004be40.h"
#include "unsorted/1400f12f0.h"
#include "unsorted/140f012a0.h"

void sub_144dd7720(void)
{
    uint64_t r13;
    uint16_t v1, v6;
    uint128_t v2;
    uint32_t v3, v13, v14, v18, v22, v24, v31, v32, v34, v38;
    float v4, v9;
    struct s_144dd7720_33 *v5, *v8;
    void *v7, *v15, *v17, *v25, *v28, *v29, *v33, *v36;
    uint8_t v10, v11, v20, v21, v30, v37;
    struct s_144dd7720_34 *v12;
    uint64_t v16, v19, v23, v26, v27, v35;

    v1 = (uint16_t)((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88)(*(uint64_u *)&g_147528a10);
    v2 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146842f88 + 8))(*(uint64_u *)&g_147528a10);
    v3 = *(uint32_u *)&g_14752899c;
    if (v3 != 0) {
        v4 = *(float_u *)&g_147528a18;
        v5 = *(ptr_u *)&g_1475289a0;
        v6 = *(uint16_u *)&g_14688b2c6;
        v7 = *(ptr_u *)&g_1475289b0;
        v8 = v5;
        do {
            v9 = v8->f0x18_f32;
            if (v9 > 0.0f) {
                if (!(as_f32((uint32_t)v2) > v9) || !(v9 >= v4)) {
                    v10 = (uint32_t)v_fcmp_ole32x4(v2, (uint128_t)as_u32(v9)) & (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v4));
                    v11 = 0;
                } else {
                    v10 = 1;
                    v11 = 8;
                }
            } else {
                v10 = 0;
                v11 = 0;
            }
            v12 = (struct s_144dd7720_34 *)v8->f0x8_64;
            v13 = v12->f0x14_32;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = (void *)v12->f0x18_64;
                v16 = 0;
                v14 = 0;
                for (;;) {
                    v17 = v15 + v16;
                    v18 = *(uint32_u *)(v17 + 20);
                    if (v18 > v1) {
                        v19 = 0;
                    } else {
                        v19 = (r13 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v17 + 24) > v1);
                    }
                    if (v18 > v6) {
                        v20 = 1;
                    } else {
                        v20 = *(uint32_u *)(v17 + 24) <= v6;
                    }
                    v21 = (uint8_t)v19 & (v20 | v10);
                    r13 = (v19 & 0xffffffffffffff00) | v21;
                    v14 = v14 + (v21 ^ 1);
                    if (v21 != 0) break;
                    if (((uint64_t)v13 << 5) - 32 == v16) break;
                    v16 = v16 + 32;
                }
            }
            if (v14 >= v13) goto continue_b14;
            v22 = v8->f0x4_32;
            if (v22 == 0) goto continue_b14;
            v23 = ((uint64_t)v22 << 6) + (uint64_t)v12;
            if ((v10 & 1) != 0) {
                do {
                    v24 = v12->f0x24_32;
                    if (v24 == 0) goto continue_b40;
                    v25 = (void *)v12->f0x28_64;
                    v26 = 0;
                    do {
                        v27 = *(uint32_u *)(v25 + v26);
                        v28 = v7 + v27 * 24;
                        v29 = v28 + 20;
                        v30 = *(uint8_t *)v29;
                        *(uint8_t *)v29 = (v30 & 0xf7) | v11;
                        if ((v30 & 2) != 0 || (v30 & 1) == 0) goto continue_144dd799d;
                        *(uint32_u *)(v28 + 12) = v14;
                        v31 = *(uint32_u *)(v28 + 16);
                        if (v31 == 0xcae8c265 || v31 == 0xaa07e586) {
                            *(uint32_u *)&g_147528a1c = *(uint32_u *)&g_14abbef40;
                        }
                    continue_144dd799d:
                        v26 = v26 + 4;
                    } while ((uint64_t)v24 << 2 != v26);
                    r13 = v27 * 3;
                continue_b40:
                    v12 = (void *)v12 + 64;
                } while ((uint64_t)v12 != v23);
            } else {
                do {
                    v32 = v12->f0x24_32;
                    if (v32 == 0) goto continue_144dd78ce;
                    v33 = (void *)v12->f0x28_64;
                    v34 = *(uint32_u *)&g_14abbef40;
                    v35 = 0;
                    do {
                        v36 = v7 + (uint64_t)*(uint32_u *)(v33 + v35) * 24;
                        v37 = *(uint8_t *)(v36 + 20);
                        if ((v37 & 2) != 0 || (v37 & 1) == 0) goto continue_144dd78c5;
                        *(uint32_u *)(v36 + 12) = v14;
                        v38 = *(uint32_u *)(v36 + 16);
                        if (v38 == 0xcae8c265 || v38 == 0xaa07e586) {
                            *(uint32_u *)&g_147528a1c = v34;
                        }
                    continue_144dd78c5:
                        v35 = v35 + 4;
                    } while ((uint64_t)v32 << 2 != v35);
                continue_144dd78ce:
                    v12 = (void *)v12 + 64;
                } while ((uint64_t)v12 != v23);
            }
        continue_b14:
            v8 = (void *)v8 + 32;
        } while ((uint64_t)v8 != ((uint64_t)v3 << 5) + (uint64_t)v5);
    }
    *(uint32_u *)&g_147528a18 = v2;
    *(uint16_u *)&g_14688b2c6 = v1;
    return;
}
