#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145222c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140066af0.h"
#include "unsorted/14011d940.h"
#include "unsorted/1452222c0.h"
#include "unsorted/1452231b0.h"

int8_t sub_145222c10(uint64_t a1)
{
    uint64_t rax;
    uint64_t r8;
    void *v1, *v9, *v16, *v36, *v37;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v14, v15, v23, v24, v25, v27, v38, v45;
    uint8_t v7, v8, v10, v11, v21;
    uint32_t v12, v17, v20, v28, v30, v31, v32, v35, v41, v43, v48;
    uint64_t v13, v18, v22, v39, v44;
    uint16_t v19, v34, v42;
    struct s_145222c10_32 *v26;
    struct s_145222c10_34 *v29;
    struct s_145222c10_35 *v33;
    struct s_145222c10_36 *v40;
    struct s_145222c10_37 *v46;
    struct s_145222c10_33 *v47;
    bool v49;
    uint8_t local_22d;
    uint16_t local_22c;
    uint8_t local_229;
    uint8_t local_228[4];
    uint32_t local_224;
    uint32_t local_220;
    uint8_t local_21c[4];
    uint64_t local_218;
    uint32_t local_20c;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint64_u *)(a1 + 72) = 0xffffffffffffffff;
    v1 = *(ptr_u *)(a1 + 56);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(a1 + 64);
    if (v2 < 1) {
        return 0;
    }
    v3 = *(uint32_u *)(a1 + 32);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)(a1 + 16);
    v7 = *(uint8_t *)(a1 + 46);
    v8 = *(uint8_t *)(a1 + 47);
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = *(uint8_t *)(a1 + 44);
    local_218 = a1;
    local_224 = 0xffffffff;
    local_22c = 0xffff;
    local_20c = 0xffffffff;
    local_22d = v7;
    v11 = *(uint8_t *)(a1 + 48);
    local_229 = v11;
    v12 = (rax & 0xffffffffffff0000) | 0xffff;
    *(uint32_u *)local_21c = v12;
    local_220 = v12;
    *(uint32_u *)local_228 = v12;
    v13 = 0;
    v14 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    do {
        v16 = v1 + (v13 << 2);
        v17 = *(uint32_u *)v16;
        v18 = (uint16_t)v17;
        if ((uint16_t)v17 == 0xffff || (uint16_t)v17 > 4799) goto continue_b4;
        v18 = *(uint64_u *)(v9 + (v18 << 3) + 3120);
        if (v18 == 0) goto continue_b4;
        v19 = *(uint16_u *)(v18 + 72);
        if (*(uint16_u *)(v18 + 8) == 0) {
            r8 = (uint32_t)((a1 & 0xffffffffffffff00) | (uint8_t)(v19 != 0));
        } else {
            r8 = (r8 & 0xffffffffffffff00) | 1;
        }
        v20 = v17 >> 16;
        if ((uint8_t)r8 == 0) {
            v21 = 0;
        } else {
            v21 = v20 < v19;
        }
        if (v21 == 0) {
            a1 = v20;
            goto continue_b4;
        }
        v18 = *(uint64_u *)(v18 + 64);
        if (v18 == 0) {
            a1 = v20;
            goto continue_b4;
        }
        v22 = v18 + (uint64_t)v20 * 44;
        v23 = *(uint128_u *)v22;
        v24 = *(uint128_u *)(v22 + 12);
        if ((((v7 == v8) | v11) & 1) == 0) {
            local_1f8 = *(uint128_u *)(v22 + 24);
            local_1e8 = v23;
            local_208 = v5;
            v18 = sub_145222ae0(&local_1e8, &local_1f8, &local_208);
            if (local_22d != (uint8_t)v18) {
                r8 = (uint64_t)&local_208;
                a1 = (uint64_t)&local_1e8;
                goto continue_b4;
            }
        }
        local_148 = v_fmuladd32x4(v6, v4, v5);
        local_158 = v5;
        local_168 = v24;
        local_178 = v23;
        v18 = sub_1452231b0(&local_128, &local_138, &local_178, &local_168, &local_158, &local_148);
        if ((uint8_t)v18 != 0) {
            v25 = local_138;
            if ((v_fcmp_uge32x4(v25, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v26 = (struct s_145222c10_32 *)local_218;
                local_22c = v17;
                local_20c = v17;
                v26->f0x48_32 = v17;
                *(uint128_t *)((void *)v26 + 80) = v_fmuladd32x4(v_fsub32x4(v24, v23), local_128, v23);
                *(uint32_u *)local_228 = v17;
                v14 = v25;
                v18 = v17;
            }
        }
        if ((v10 & 1) == 0) {
            r8 = __clobbered_r8;
            a1 = __clobbered_rcx;
            goto continue_b4;
        }
        local_1a8 = v_fmuladd32x4(v_fneg32x4(v6), v4, v5);
        local_1b8 = v5;
        local_1c8 = v24;
        local_1d8 = v23;
        v18 = sub_1452231b0(&local_188, &local_198, &local_1d8, &local_1c8, &local_1b8, &local_1a8);
        if ((uint8_t)v18 == 0) {
            r8 = __clobbered_r8;
            a1 = __clobbered_rcx;
            goto continue_b4;
        }
        v27 = local_198;
        if ((v_fcmp_uge32x4(v27, v15) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            r8 = __clobbered_r8;
            a1 = __clobbered_rcx;
        } else {
            v28 = *(uint32_u *)v16;
            v29 = (struct s_145222c10_34 *)local_218;
            v29->f0x4c_32 = v28;
            *(uint32_u *)local_21c = v28;
            local_224 = v28;
            *(uint128_t *)((void *)v29 + 96) = v_fmuladd32x4(v_fsub32x4(v24, v23), local_188, v23);
            local_220 = v28;
            r8 = __clobbered_r8;
            a1 = v28;
            v15 = v27;
            v18 = v28;
        }
    continue_b4:
        v13 = v13 + 1;
    } while ((uint64_t)v2 != v13);
    if ((local_229 & 1) != 0) {
        v30 = local_20c;
        v31 = v30 & 0xffff;
        if (v31 == 0xffff) {
            v32 = local_224;
        } else {
            v32 = local_224;
            if (v31 <= 4799) {
                v33 = *(ptr_u *)(v9 + ((uint64_t)v31 << 3) + 3120);
                if (v33 != NULL) {
                    v34 = v33->f0x48_16;
                    if (((v34 != 0) | (v33->f0x8_16 != 0)) == 1) {
                        v35 = v30 >> 16;
                        if (v35 < v34) {
                            v36 = (void *)v33->f0x40_64;
                            if (v36 != NULL) {
                                v37 = v36 + (uint64_t)v35 * 44;
                                v38 = *(uint128_u *)v37;
                                local_d8 = *(uint128_u *)(v37 + 24);
                                local_c8 = v38;
                                local_e8 = v5;
                                v39 = sub_145222ae0(&local_c8, &local_d8, &local_e8);
                                if (local_22d != (uint8_t)v39) {
                                    v40 = (struct s_145222c10_36 *)local_218;
                                    local_22c = 0xffff;
                                    v40->f0x48_32 = 0xffffffff;
                                    *(uint32_u *)local_228 = ((uint64_t)v40 & 0xffffffffffff0000) | 0xffff;
                                }
                            }
                        }
                    }
                }
            }
        }
        v41 = v32 & 0xffff;
        if (v41 == 0xffff || v41 > 4799) {
            v18 = v41;
        } else {
            v18 = *(uint64_u *)(v9 + ((uint64_t)v41 << 3) + 3120);
            if (v18 != 0) {
                v42 = *(uint16_u *)(v18 + 72);
                if (((v42 != 0) | (*(uint16_u *)(v18 + 8) != 0)) == 1) {
                    v43 = v32 >> 16;
                    if (v43 < v42) {
                        v18 = *(uint64_u *)(v18 + 64);
                        if (v18 != 0) {
                            v44 = v18 + (uint64_t)v43 * 44;
                            v45 = *(uint128_u *)v44;
                            local_108 = *(uint128_u *)(v44 + 24);
                            local_f8 = v45;
                            local_118 = v5;
                            v18 = sub_145222ae0(&local_f8, &local_108, &local_118);
                            if (local_22d != (uint8_t)v18) {
                                v46 = (struct s_145222c10_37 *)local_218;
                                v46->f0x4c_32 = 0xffffffff;
                                v18 = ((uint64_t)v46 & 0xffffffffffff0000) | 0xffff;
                                *(uint32_u *)local_21c = v18;
                                local_220 = v18;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((v10 & 1) != 0) {
        v47 = (struct s_145222c10_33 *)local_218;
        if (v47->f0x2d_8 == 1) {
            return (*(uint16_u *)local_21c != 0xffff) & (*(uint16_u *)local_228 != 0xffff);
        }
        v48 = local_220 & *(uint32_u *)local_228;
        v49 = (uint16_t)v48 == 0xffff;
        v18 = v48;
    } else {
        v49 = local_22c == 0xffff;
    }
    return !v49;
}
