#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f3a50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1411a1610.h"
#include "unsorted/14261fc10.h"
#include "unsorted/14261fc70.h"
#include "unsorted/14261fd30.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1419f3a50(struct s_1419f3a50_0 *a1, struct s_1419f3a50_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v12, v13, v16, v20, v22, v26, v29, v37, v38;
    void *v2, *v5, *v15, *v19, *v23, *v32, *v40, *v46;
    struct s_1419f3a50_34 *v3;
    float v4;
    uint128_t v6, v7, v8, v9, v10, v11;
    uint64_t v14, v27, v28, v31, v35, v39, v41, v45;
    bool v17, v21, v30, v36;
    uint8_t v18, v42;
    struct s_1419f3a50_36 *v24;
    struct s_1419f3a50_33 *v25, *v34, *v43;
    v256_t v33;
    uint16_t v44;
    uint16_t local_1ba;
    uint128_t local_1b8;
    uint8_t local_1a0[17];
    uint8_t local_188[12];
    uint8_t local_178[21];
    uint8_t local_160[276];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)(a1->f0x8_64 + 0x19fc0) != 1) {
        return v1;
    }
    v2 = (void *)a2->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1419f3a50_34 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 180);
    if (v3 == NULL) {
        return 0;
    }
    if (*(uint32_u *)(a1->f0x8_64 + 4) > 349) {
        return v1;
    }
    v4 = f32_max_x86(a2->f0x88_f32, 7.0f);
    VCALL(v2, 4)(v2, local_188);
    v5 = (void *)a1->f0x0_64;
    v6 = *(uint32_u *)&local_188[8];
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = *(uint32_u *)&local_188[4];
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint32_u *)local_188;
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, *(uint128_u *)v5, v_fmuladd32x4(v9, *(uint128_u *)(v5 + 16), v_fmuladd32x4(v7, *(uint128_t *)(v5 + 32), *(uint128_u *)(v5 + 48)))), v_fmuladd32x4(v11, *(uint128_u *)(v5 + 64), v_fmuladd32x4(v9, *(uint128_u *)(v5 + 80), v_fmuladd32x4(v7, *(uint128_t *)(v5 + 96), *(uint128_u *)(v5 + 112))))), v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v12 = v3->f0xc_32;
    if (v12 != 0) {
        v13 = *(uint32_u *)&g_14ab83e40;
        if (v13 == 0) {
            return 0;
        }
        v14 = *(uint64_u *)&g_14ab83e38;
        v15 = (void *)(v14 + ((uint64_t)((v13 - 1) & v12) << 2));
        v16 = *(uint32_u *)v15;
        v17 = v16 == 0;
        v18 = v17;
        if (!v17 && v16 != v12) {
            do {
                v19 = v15 + 4;
                v15 = (void *)((uint64_t)v19 == v14 + ((uint64_t)v13 << 2) ? v14 : (uint64_t)v19);
                v20 = *(uint32_u *)v15;
                v21 = v20 == 0;
                v18 = v21;
            } while (!v21 && v20 != v12);
        }
        if (v18 != 0) {
            return 0;
        }
    }
    v22 = a2->f0x88_32;
    sub_140f708a0(local_178);
    *(uint32_u *)&local_178[4] = v3->f0x12_8;
    v23 = (void *)a2->f0x18_64;
    if (v23 == NULL) {
        local_1b8 = 0;
    } else {
        VCALL(v23, 4)(v23, &local_1b8);
    }
    sub_140f709f0(local_178, &local_1b8);
    *(uint32_u *)&local_178[16] = v3->f0xc_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_1ba = v3->f0x10_16;
    sub_1419f3ec0(&local_1ba, local_178);
    *(uint32_u *)local_160 = v22;
    if (v3->f0x12_8 == 16) {
        *(uint32_u *)&local_160[228] = v22;
        *(uint32_u *)&local_160[232] = v22;
        *(uint32_u *)&local_160[236] = 0x3f800000;
        sub_14261fc10(local_178);
    }
    *(uint8_t *)&local_178[20] = 1;
    *(uint32_u *)&local_178[12] = 0xfffffffe;
    v25 = (struct s_1419f3a50_33 *)a1->f0x8_64;
    v26 = v25->f0x0_32;
    v27 = v25->f0x4_32;
    for (;;) {
        if ((uint32_t)v27 == v26) {
            v28 = v26;
            break;
        }
        v29 = v25->f0x4_32;
        v30 = (uint32_t)v27 == v29;
        v25->f0x4_32 = v30 ? (uint32_t)(v27 + 1) : v29;
        v31 = v30 ? v27 : (uint64_t)v29;
        if ((uint32_t)v27 == v29) {
            v28 = (uint32_t)v31;
            v32 = (void *)v25 + v28 * 304;
            *(uint64_u *)(v32 + 16) = *(uint64_u *)local_178;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v24->f0x1448_64 == 0) {
                *(uint32_u *)(v32 + 24) = 0;
            }
            *(uint32_u *)(v32 + 24) = *(uint32_u *)&local_178[8];
            *(uint64_u *)(v32 + 28) = *(uint64_u *)&local_178[12];
            *(uint8_t *)(v32 + 36) = *(uint8_t *)&local_178[20];
            memcpy(v32 + 40, local_160, 172);
            *(uint128_t *)(v32 + 224) = *(uint128_t *)&local_160[184];
            *(uint128_t *)(v32 + 240) = *(uint128_t *)&local_160[200];
            v33 = *(v256_u *)&local_160[216];
            *(v256_u *)(v32 + 284) = *(v256_u *)&local_160[244];
            *(v256_u *)(v32 + 256) = v33;
            break;
        }
        v27 = v31;
    }
    v34 = (struct s_1419f3a50_33 *)a1->f0x8_64;
    v35 = (uint64_t)v25 + v28 * 304;
    v36 = v35 == (uint64_t)v34->f0x0_32 * 304 + (uint64_t)v34;
    v1 = (v35 & 0xffffffffffffff00) | (uint8_t)v36;
    if (v36) {
        return v1;
    }
    v37 = *(uint32_u *)&local_178[4];
    if (((uint8_t)v37 & 1) != 0) {
        if ((uint32_t)sub_14261fc70(a2->f0x14_32) == -1) {
            *(uint8_t *)a1->f0x10_64 = 1;
        }
        sub_14261fd30(local_1a0, (void *)a2 + 20);
        v38 = *(uint32_u *)&local_1a0[12];
        if (*(uint8_t *)&local_1a0[16] == 0) {
            v39 = v38 >> 4;
            v40 = *(ptr_u *)local_1a0;
            v41 = v38 & 0xf;
        } else {
            v40 = *(ptr_u *)local_1a0;
            v41 = v38 & 0xf;
            v39 = v38 >> 4;
            *(uint32_u *)(v40 + v39 * 144 + (v41 << 3) + 16) = a2->f0x14_32;
        }
        *(uint8_t *)(v40 + v39 * 144 + (v41 << 3) + 20) = 1;
        v42 = *(uint32_u *)&local_178[4];
    } else {
        v42 = v37;
    }
    if ((v42 & 4) == 0) {
        return v1;
    }
    v43 = (struct s_1419f3a50_33 *)a1->f0x8_64;
    v44 = v43->f0x19fb8_16;
    if (v44 != v43->f0x19fba_16) {
        v45 = v44;
    } else {
        sub_1411a1610((void *)v43 + 0x19fb0, (uint64_t)v44 + 16, v44);
        v45 = v43->f0x19fb8_16;
    }
    v46 = (void *)v43->f0x19fb0_64;
    v43->f0x19fb8_16 = v45 + 1;
    *(uint32_u *)(v46 + ((uint64_t)(uint16_t)v45 << 2)) = 0xfffffffe;
    return v1;
}

void sub_1419f3ec0(void *a1, struct s_1419f3ec0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint16_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a2->f0x8_32;
    v2 = *(uint16_u *)a1;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v1 & 0xfffffffe;
    } else {
        v3 = v1 | 1;
    }
    if (((uint8_t)v2 & 2) == 0) {
        v4 = v3 & 0xfffffffd;
    } else {
        v4 = v3 | 2;
    }
    if (((uint8_t)v2 & 4) == 0) {
        v5 = v4 & 0xfffffffb;
    } else {
        v5 = v4 | 4;
    }
    if (((uint8_t)v2 & 8) == 0) {
        v6 = v5 & 0xfffffff7;
    } else {
        v6 = v5 | 8;
    }
    if (((uint8_t)v2 & 0x10) == 0) {
        v7 = v6 & 0xffffffef;
    } else {
        v7 = v6 | 0x10;
    }
    if (((uint8_t)v2 & 0x20) == 0) {
        v8 = v7 & 0xffffffdf;
    } else {
        v8 = v7 | 0x20;
    }
    if (((uint8_t)v2 & 0x40) == 0) {
        v9 = v8 & 0xffffffbf;
    } else {
        v9 = v8 | 0x40;
    }
    if ((int8_t)v2 > -1) {
        v10 = v9 & 0xffffff7f;
    } else {
        v10 = v9 | 0x80;
    }
    if ((v2 >> 8) & 1) {
        v11 = v10 | 0x100;
    } else {
        v11 = v10 & 0xfffffeff;
    }
    a2->f0x8_32 = v11;
    return;
}
