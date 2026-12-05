#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141777040.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1407582f0.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/141777260.h"
#include "unsorted/144ec11e0.h"

uint64_t class_14662e9f0::vf4()
{
    struct s_141777040_32 *v1;
    void *v2, *v6, *v18;
    uint8_t v3;
    uint32_t v4, v5, v10, v12, v16;
    uint64_t v7, v13, v19;
    struct s_141777040_34 *v8;
    uint16_t v9, v15;
    bool v11, v17;
    struct s_141777040_33 *v14;
    uint128_t v20, v21, v22, v23, v24, v25, v26;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_141777040_32 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    if ((*(uint32_u *)&g_14a94378c & 0x1f) != this->f0x1b8_8) {
        return (uint64_t)v1;
    }
    sub_144ec37c0(local_78);
    local_58 = *(uint64_u *)local_78;
    v2 = (void *)sub_1407582f0(v1, &local_58);
    if (v2 == NULL) {
        v3 = 0;
        this->f0x1b9_8 = v3;
        return (uint64_t)v2;
    }
    local_7c = 0xffffffff;
    local_80 = 0xffffffff;
    v4 = v1->f0x9c_32;
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    sub_140a06b20(&local_68, v4, local_38);
    local_48 = *(uint128_t *)local_78;
    v2 = (void *)sub_141777260(&local_48, local_38, &local_7c, &local_80, 0);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v3 = 0;
        this->f0x1b9_8 = v3;
        return (uint64_t)v2;
    }
    v5 = local_7c;
    v6 = *(ptr_u *)&g_14a9e88c0;
    v7 = (uint64_t)v5 & 0xffff;
    if (v7 != 0xffff) {
        if ((uint32_t)v7 > 4799) {
            v2 = NULL;
        } else {
            v8 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3) + 3120)));
            if (v8 == NULL) {
                v2 = NULL;
            } else {
                v9 = v8->f0x8_16;
                v10 = v5 >> 16;
                v11 = v8->f0x48_16 != 0;
                if (v10 >= v9 || ((v9 != 0) | v11) == 0) {
                    v2 = NULL;
                } else {
                    v2 = (void *)((uint64_t)v10 * 52 + v8->f0x0_64);
                }
            }
        }
    } else {
        v2 = NULL;
    }
    v12 = local_80;
    v13 = (uint64_t)v12 & 0xffff;
    if (v13 == 0xffff || (uint32_t)v13 > 4799) {
        v3 = 0;
        this->f0x1b9_8 = v3;
        return (uint64_t)v2;
    }
    v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v6)) + (v13 << 3) + 3120)));
    if (v14 == NULL) {
        v3 = 0;
        this->f0x1b9_8 = v3;
        return (uint64_t)v2;
    }
    v15 = v14->f0x8_16;
    v16 = v12 >> 16;
    v17 = v14->f0x48_16 != 0;
    if (v16 >= v15 || ((v15 != 0) | v17) == 0 || v2 == NULL) {
        v3 = 0;
        this->f0x1b9_8 = v3;
        return (uint64_t)v2;
    }
    v18 = (void *)v14->f0x0_64;
    if (v18 == NULL) {
        v3 = 0;
        this->f0x1b9_8 = v3;
        return (uint64_t)v2;
    }
    v19 = (uint64_t)v16 * 52;
    v20 = *(uint128_u *)v2;
    v21 = *(uint128_u *)(((char *)(v18)) + v19);
    v22 = v_fsub32x4(v21, v20);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmul32x4(v22, u128(0x41a0000041a00000, 0x41a0000041a00000)), rsqrtps(v25));
    *(uint128_t *)(((char *)((void *)this)) + 144) = v_fadd32x4(v26, v21);
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_fsub32x4(v20, v26);
    v3 = 1;
    this->f0x1b9_8 = v3;
    return (uint64_t)v2;
}
