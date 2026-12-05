#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143210fb0.h"
#include "unsorted/140001000.h"
#include "unsorted/14044f900.h"
#include "unsorted/14044fe00.h"
#include "unsorted/1404e0fa0.h"
#include "unsorted/144061490.h"
#include "unsorted/144077970.h"
#include "unsorted/144079f50.h"
#include "unsorted/14407c810.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fb5b70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b3b550.h"

void sub_143210fb0(uint64_t a1, struct s_14044f900_0 *a2)
{
    void *v1, *v6, *v16, *v19, *v21;
    float v2;
    struct s_143210fb0_33 *v3;
    struct s_1440786e0_0 *v4;
    uint64_t v5;
    struct s_14044f900_0 *v7;
    struct s_143210fb0_34 *v8;
    bool v9;
    uint128_t v10, v11, v12, v13;
    struct s_143210fb0_35 *v14;
    struct s_143210fb0_37 *v15;
    struct s_143210fb0_36 *v17;
    struct s_143210fb0_40 *v18;
    struct s_143210fb0_42 *v20;
    v256_t v22;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_50;

    if (a2 == NULL) {
        return;
    }
    local_50 = 0;
    sub_144079310(a2, "@v", &local_50);
    v1 = (void *)local_50;
    if (v1 == NULL) {
        v2 = 0.0f;
    } else {
        v2 = (float)as_f64((uint64_t)atof(v1));
    }
    if (1.0f > v2) {
        if (v2 == 0.0f) {
            v3 = (struct s_143210fb0_33 *)sub_14044fe00(a2, "Context", 0);
            if (v3 != NULL) {
                v4 = (struct s_1440786e0_0 *)sub_14044fe00(v3, "Location", 0);
                if (v4 != NULL) {
                    sub_145b3b550(sub_1440786e0(v4), a2);
                }
                v3->f0x1a_8 = v3->f0x1a_8 & 0xdf;
                v5 = v3->f0x50_64;
                if (v5 != 0) {
                    sub_144d9c130(v5);
                }
                *(uint128_u *)&v3->f0x50_64 = 0;
            }
        }
    }
    v6 = (void *)sub_14044fe00(a2, "Location", 0);
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14044f900_0 *)sub_14044fe00(v6, "BoundingBox", 0);
    if (v7 == NULL) {
        return;
    }
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_b8 = 0x3f800000;
    *(uint32_u *)&local_b8[20] = 0x3f800000;
    *(uint32_u *)&local_b8[40] = 0x3f800000;
    v8 = (struct s_143210fb0_34 *)sub_14044fe00(v7, "Transform", 0);
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        sub_1440641c0(v8, local_b8);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)local_b8)) & 7) != 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)&local_b8[16])) & 7) != 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_b8[32])) & 7) != 0) {
            return;
        }
        v10 = *(uint128_t *)&local_b8[48];
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
            return;
        }
    }
    local_68 = 0;
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_14407c810(v7, "Min", &local_68);
    sub_14407c810(v7, "Max", &local_78);
    v11 = local_78;
    v12 = local_68;
    v13 = v_fmuladd32x4(v_fadd32x4(v12, v11), u128(0x3f0000003f000000, 0x3f0000003f000000), v10);
    *(uint128_t *)&local_b8[48] = v13;
    local_68 = v_fsub32x4(v12, v13);
    local_78 = v_fsub32x4(v11, v13);
    v14 = (struct s_143210fb0_35 *)sub_14044f900(v7, "Min", 0, 0);
    if (v14 == NULL) {
        v15 = (struct s_143210fb0_37 *)sub_144f97130(104);
        if (v15 != NULL) {
            v15->f0x19_8 = 0;
            v15->f0x10_32 = 0;
            *(uint128_u *)v15 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v15->f0x1a_16 = 0;
            }
            v15->f0x20_32 = 0;
            *(v256_u *)((void *)v15 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v15 + 68) = v256(0, 0, 0, 0);
            v15->f0x18_8 = 1;
            sub_144fb5b70(v15, "Min", 1);
        }
        sub_14407c4f0(v15, &local_68);
        sub_145b3b550(v15, v7);
    } else {
        sub_1404e0fa0(v14, "content", sub_14407bdd0(11), 0, 0);
        v16 = (void *)v14->f0x50_64;
        if ((int32_t)v14->f0x5c_32 <= 15) {
            if (v16 != NULL) {
                sub_144d9c130(v16);
            }
            *(uint128_u *)&v14->f0x50_64 = 0;
            v16 = (void *)sub_144d9c140(16, 16);
            v14->f0x5c_32 = 16;
            v14->f0x50_64 = (uint64_t)v16;
        }
        v14->f0x58_32 = 16;
        *(uint128_u *)v16 = local_68;
        v14->f0x1a_8 = v14->f0x1a_8 | 0x20;
    }
    v17 = (struct s_143210fb0_36 *)sub_14044f900(v7, "Max", 0, 0);
    if (v17 == NULL) {
        v18 = (struct s_143210fb0_40 *)sub_144f97130(104);
        if (v18 != NULL) {
            v18->f0x19_8 = 0;
            v18->f0x10_32 = 0;
            *(uint128_u *)v18 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v18->f0x1a_16 = 0;
            }
            v18->f0x20_32 = 0;
            *(v256_u *)((void *)v18 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v18 + 68) = v256(0, 0, 0, 0);
            v18->f0x18_8 = 1;
            sub_144fb5b70(v18, "Max", 1);
        }
        sub_14407c4f0(v18, &local_78);
        sub_145b3b550(v18, v7);
    } else {
        sub_1404e0fa0(v17, "content", sub_14407bdd0(11), 0, 0);
        v19 = (void *)v17->f0x50_64;
        if ((int32_t)v17->f0x5c_32 <= 15) {
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            *(uint128_u *)&v17->f0x50_64 = 0;
            v19 = (void *)sub_144d9c140(16, 16);
            v17->f0x5c_32 = 16;
            v17->f0x50_64 = (uint64_t)v19;
        }
        v17->f0x58_32 = 16;
        *(uint128_u *)v19 = local_78;
        v17->f0x1a_8 = v17->f0x1a_8 | 0x20;
    }
    if (v9) {
        v20 = (struct s_143210fb0_42 *)sub_144f97130(104);
        if (v20 != NULL) {
            v20->f0x19_8 = 0;
            v20->f0x10_32 = 0;
            *(uint128_u *)v20 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v20->f0x1a_16 = 0;
            }
            v20->f0x20_32 = 0;
            *(v256_u *)((void *)v20 + 40) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v20 + 68) = v256(0, 0, 0, 0);
            v20->f0x18_8 = 1;
            sub_144fb5b70(v20, "Transform", 1);
        }
        sub_14407c340(v20, local_b8);
        sub_145b3b550(v20, v7);
    } else {
        sub_1404e0fa0(v8, "content", sub_14407bdd0(16), 0, 0);
        v21 = (void *)v8->f0x50_64;
        if ((int32_t)v8->f0x5c_32 <= 63) {
            if (v21 != NULL) {
                sub_144d9c130(v21);
            }
            *(uint128_u *)&v8->f0x50_64 = 0;
            v21 = (void *)sub_144d9c140(16, 64);
            v8->f0x5c_32 = 64;
            v8->f0x50_64 = (uint64_t)v21;
        }
        v8->f0x58_32 = 64;
        v22 = *(v256_u *)local_b8;
        *(v256_u *)(v21 + 32) = *(v256_u *)&local_b8[32];
        *(v256_u *)v21 = v22;
        v8->f0x1a_8 = v8->f0x1a_8 | 0x20;
    }
    return;
}
