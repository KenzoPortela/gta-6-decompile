#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145923b30.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/1454432a0.h"
#include "unsorted/1454ada80.h"

int32_t sub_145923b30(struct s_145923b30_0 *a1, struct s_145923b30_1 *a2)
{
    uint32_t v1, v2, v4, v8, v11, v12, v13, v18, v27, v32;
    float v3, v35, v39;
    uint64_t v5, v14, v24, v25, v28, v34;
    struct s_145923b30_32 *v6;
    uint16_t v7, v17, v31;
    bool v9, v19, v33;
    void *v10, *v15, *v20, *v23, *v26;
    struct s_145923b30_33 *v16;
    struct s_145923b30_34 *v21, *v29;
    uint8_t v22;
    struct s_145923b30_39 *v30;
    uint128_t v36, v37, v38;
    struct s_145923b30_36 *v40;
    struct s_145923b30_37 *v41;
    struct s_145923b30_38 *v42;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint128_t local_178;
    uint8_t local_168[104];
    uint8_t local_f8[104];

    local_178 = *(uint128_t *)a2;
    if ((uint8_t)sub_1454ada80(&local_178, 1) != 0) {
        v1 = 2;
    } else {
        if (a1 != NULL && (~a1->f0xa4_32 & 0x7ffe) != 0) {
            v2 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
                return 9;
            }
        }
        sub_14014cfe0(local_168);
        *(uint32_u *)&local_168[16] = 0x42c80000;
        *(uint128_t *)local_168 = *(uint128_t *)a2;
        *(uint32_u *)&local_168[100] = 0x42480000;
        sub_1403fc0d0(local_168, 0);
        if ((uint8_t)sub_14014cec0(local_168) == 0) {
            v1 = 3;
        } else {
            if (13.0f > *(float_u *)&local_168[96]) {
                v3 = *(float_u *)&local_168[72] - a2->f0x8_f32;
                if (*(float_u *)&g_149e44068 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
                    v4 = *(uint32_u *)&local_168[56];
                    v5 = (uint64_t)v4 & 0xffff;
                    if (v5 == 0xffff || (uint32_t)v5 > 4799) {
                        return 0;
                    }
                    v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
                    if (v6 == NULL) {
                        return 0;
                    }
                    v7 = v6->f0x8_16;
                    v8 = v4 >> 16;
                    v9 = v6->f0x48_16 != 0;
                    if (v8 >= v7 || ((v7 != 0) | v9) == 0) {
                        return 0;
                    }
                    v10 = (void *)v6->f0x0_64;
                    if (v10 == NULL || (*(uint8_t *)(v10 + (uint64_t)v8 * 52 + 15) & 4) == 0) {
                        return 0;
                    }
                    return 8;
                }
            }
            sub_14014cfe0(local_f8);
            *(uint32_u *)&local_f8[52] = 2047;
            *(uint32_u *)&local_f8[16] = 0x41f00000;
            v11 = *(uint32_u *)&g_149e44068;
            *(uint128_t *)local_f8 = *(uint128_t *)a2;
            *(uint32_u *)&local_f8[100] = v11;
            sub_1403fc0d0(local_f8, 0);
            if ((uint8_t)sub_14014cec0(local_f8) == 0) {
                v12 = 4;
                return v12;
            }
            if (*(float_u *)&local_f8[96] > 12.0f) {
                v12 = 4;
                return v12;
            }
            v13 = *(uint32_u *)&local_f8[56];
            v14 = (uint64_t)v13 & 0xffff;
            if (v14 == 0xffff) {
                return 0;
            }
            if ((uint32_t)v14 > 4799) {
                return 0;
            }
            v15 = *(ptr_u *)&g_14a9e88c0;
            v16 = *(ptr_u *)(v15 + (v14 << 3) + 3120);
            if (v16 == NULL) {
                return 0;
            }
            v17 = v16->f0x8_16;
            v18 = v13 >> 16;
            v19 = v16->f0x48_16 != 0;
            if (v18 >= v17 || ((v17 != 0) | v19) == 0) {
                return 0;
            }
            v20 = (void *)v16->f0x0_64;
            if (v20 == NULL) {
                return 0;
            }
            v21 = v20 + (uint64_t)v18 * 52;
            if (*(uint8_t *)((void *)v21 + 43) == 8) {
                v12 = 5;
                return v12;
            }
            if (v21->f0x2e_8 != 0) {
                v22 = *(uint8_t *)((void *)v21 + 44);
                if (v22 == 0) {
                    v12 = 7;
                    return v12;
                }
                v23 = *(ptr_u *)(*(uint64_u *)(v15 + ((uint64_t)*(uint16_u *)((void *)v21 + 20) << 3) + 3120) + 16);
                v24 = *(int16_u *)((void *)v21 + 38);
                v25 = v22;
                for (;;) {
                    v26 = v23 + ((uint64_t)(uint32_t)v24 << 5);
                    if ((*(uint8_t *)(v26 + 20) & 0x10) != 0) break;
                    if (v25 == 1) {
                        v12 = 7;
                        return v12;
                    }
                    v24 = v24 + 1;
                    v25 = v25 - 1;
                }
                v27 = *(uint32_u *)(v26 + 4);
                local_188 = (uint64_t)v21;
                v28 = (uint64_t)v27 & 0xffff;
                if (v28 != 0xffff) {
                    if ((uint32_t)v28 > 4799) {
                        local_190 = 0;
                        v29 = v21;
                    } else {
                        v30 = *(ptr_u *)(v15 + (v28 << 3) + 3120);
                        if (v30 == NULL) {
                            local_190 = 0;
                            v29 = v21;
                        } else {
                            v31 = v30->f0x8_16;
                            v32 = v27 >> 16;
                            v33 = v30->f0x48_16 != 0;
                            if (v32 >= v31) {
                                local_190 = 0;
                                v29 = v21;
                            } else if (((v31 != 0) | v33) == 0) {
                                local_190 = 0;
                                v29 = v21;
                            } else {
                                v34 = v30->f0x0_64;
                                local_190 = (uint64_t)v32 * 52 + v34;
                                if (v34 == 0) {
                                    v29 = v21;
                                } else {
                                    v35 = 0.0f;
                                    for (;;) {
                                        if ((uint8_t)sub_1454432a0(v15, &local_190, &local_188, local_180, v21) == 0) break;
                                        v29 = (struct s_145923b30_34 *)local_188;
                                        v36 = v_fsub32x4(*(uint128_u *)local_190, *(uint128_u *)v29);
                                        v37 = v_fmul32x4(v36, v36);
                                        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                                        v39 = as_f32(rsqrtss((uint32_t)v38));
                                        v35 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v38)), 0, 32) & insert128(v38, as_u32(f32_fma(f32_fma(-0.5f, v39 * v39 * as_f32((uint32_t)v38), 0.5f), v39, v39) * as_f32((uint32_t)v38)), 0, 32))) + v35;
                                        if (!(70.0f > v35)) goto L_b39;
                                    }
                                    v29 = (struct s_145923b30_34 *)local_188;
                                }
                            }
                        }
                    }
                } else {
                    local_190 = 0;
                    v29 = v21;
                }
                if (v29 != NULL) {
                L_b39:
                    if (v29->f0x2e_8 == 0) goto L_b42;
                }
                v40 = (struct s_145923b30_36 *)local_190;
                if (v40 == NULL || v40->f0x2e_8 != 0) {
                    v12 = 7;
                    return v12;
                }
            }
        L_b42:
            if ((*(uint8_t *)((void *)v21 + 15) & 4) != 0) {
                v12 = 8;
                return v12;
            }
            if (v13 > 4799) {
                return 0;
            }
            v41 = *(ptr_u *)(v15 + ((uint64_t)v13 << 3) + 3120);
            if (v41 == NULL || v41->f0x18_16 == 0) {
                return 0;
            }
            v42 = (struct s_145923b30_38 *)v41->f0x10_64;
            if (v42 == NULL) {
                return 0;
            }
            if ((v42->f0x14_8 & 0x20) == 0) {
                return 0;
            }
            v12 = 6;
            v1 = v12;
        }
    }
    return v1;
}
