#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f9f080.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140073030.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/140126b20.h"
#include "unsorted/1401346f0.h"
#include "unsorted/1403930b0.h"
#include "unsorted/14043b750.h"
#include "unsorted/140d29130.h"
#include "unsorted/144e99350.h"
#include "unsorted/144f9f580.h"
#include "unsorted/144fd3af0.h"
#include "unsorted/144fd3c00.h"

__regs_t sub_144f9f080(struct s_144f9f080_0 *a1, void *a2, uint128_t a3, struct s_1403930b0_1 *a4)
{
    void *v1;
    uint128_t v2, v4, v5, v6;
    uint64_t v3, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0xc98_32 == 0) {
        v1 = (void *)a1->f0xc40_64;
        if (*(uint8_t *)v1 == 0) {
            if ((uint8_t)sub_1401346f0(a1) == 0) {
                v2 = a1->f0xc6c_32;
                local_48 = *(uint128_t *)a1->f0xc28_64;
                local_68 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
                if ((uint32_t)sub_140d29130(&local_48, &local_68, &g_146516580, 1, 1) != 5) {
                    return __tailcall(sub_14043b750(a1->f0xc38_64, 1));
                }
                sub_14043b750(v1, 1);
            }
        }
    }
    v3 = ((int32_t (*)(FD_ANYARGS))sub_144f9f1d0)(a1, a4,   &v4);
    if ((uint8_t)v3 != 0) {
        sub_144e99350(a1, &local_58);
        v5 = v_fsub32x4(local_58, *(uint128_u *)a2);
        v6 = v_fmul32x4(v5, v5);
        v4 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (as_f32((uint32_t)v4) > as_f32((uint32_t)a3)) {
            sub_14043b750(a1->f0xc38_64, 1);
        }
    }
    v7 = sub_144f9f1a0(a1);
    a1->f0xc8c_32 = v7;
    return __regs(  v7,   v4);
}

int32_t sub_144f9f1a0(struct s_144f9f1a0_0 *a1)
{
    if (*(uint8_t *)a1->f0xc38_64 != 0) {
        return 1;
    }
    if (a1->f0xc98_32 == 0) {
        return (a1->f0xca0_32 >> 1) & 2;
    }
    return 2;
}

int32_t sub_144f9f1d0(struct s_144f9f1d0_0 *a1, struct s_1403930b0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1403930b0(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if ((uint8_t)sub_144f9f260(a1) == 0) {
        if ((uint8_t)sub_144f9f240(a1->f0x8f4_32, a1->f0x940_32) == 0) {
            if (!((a1->f0xca0_32 >> 11) & 1)) {
                return (uint64_t)(uint32_t)v1;
            }
        }
    }
    sub_1400fe9d0(a1, a2, a1->f0xc28_64);
    return (uint64_t)(uint32_t)v1;
}

int8_t sub_144f9f240(uint64_t a1, uint32_t a2)
{
    return ((int32_t)(a1 + 1) >= (int32_t)(a2 - 1)) | ((int32_t)a1 > 13);
}

int8_t sub_144f9f260(struct s_144f9f260_0 *a1)
{
    int32_t v1;
    uint64_t v2, v6, v16, v22, v28, v35, v41;
    void *v3, *v9, *v13, *v14, *v21, *v32, *v33, *v40;
    uint32_t v4, v5, v8, v12, v15, v19, v25, v31, v34, v38, v44, v47;
    bool v7, v10, v26, v45;
    struct s_144f9f260_35 *v11;
    struct s_144f9f260_36 *v17;
    uint16_t v18, v24, v30, v37, v43;
    uint8_t v20, v27, v39;
    struct s_144f9f260_37 *v23;
    struct s_144f9f260_32 *v29;
    struct s_144f9f260_33 *v36;
    struct s_144f9f260_34 *v42;
    struct s_144fd3af0_0 *v46;

    v1 = a1->f0x8f4_32;
    v2 = (int64_t)v1 + 5;
    if ((int32_t)v2 >= (int32_t)a1->f0x940_32) {
        return 0;
    }
    v3 = (void *)a1 + (v2 << 6);
    if ((*(uint8_t *)(v3 + 58) & 1) == 0) {
        return 0;
    }
    v4 = *(uint32_u *)(v3 + 36);
    if ((int32_t)v4 < 0) {
        return 0;
    }
    v5 = *(uint32_u *)(v3 + 32);
    v6 = (uint16_t)v5;
    v7 = (uint16_t)v5 > 4799;
    v8 = v4 > 8191 ? 0 : (v7 ? 0 : (uint32_t)(((uint32_t)(uint16_t)v5 << 16) + ((uint64_t)v4 << 1) + 1));
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = ((uint8_t)v8 & 1) == 0;
    if (v10 || v8 > 0x12bfffff) {
        if (v10 || v8 > 0x12bfffff) {
            return 0;
        }
        v11 = *(ptr_u *)(v9 + ((uint64_t)(v8 >> 16) << 3) + 3120);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (v8 >> 1) & 0x7fff;
        if (v12 >= v11->f0x18_16) {
            return 0;
        }
        v13 = (void *)v11->f0x10_64;
        if (v13 == NULL) {
            return 0;
        }
        v14 = v13 + (v12 << 5);
        v15 = *(uint32_u *)(v14 + 4);
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 != 0xffff && (uint32_t)v16 <= 4799) {
            v17 = *(ptr_u *)(v9 + (v16 << 3) + 3120);
            if (v17 != NULL) {
                v18 = v17->f0x8_16;
                v19 = v15 >> 16;
                v20 = v17->f0x48_16 != 0;
                if (v19 < v18 && ((v18 != 0) | v20) != 0) {
                    v21 = (void *)v17->f0x0_64;
                    if (v21 != NULL) {
                        v22 = (uint64_t)v19 * 52;
                        goto L_b42;
                    }
                }
            }
        }
        if ((uint16_t)v5 != 0xffff && !v7) {
            v23 = *(ptr_u *)(v9 + (v6 << 3) + 3120);
            if (v23 != NULL) {
                v24 = v23->f0x8_16;
                v25 = v5 >> 16;
                v26 = v23->f0x48_16 != 0;
                if (v25 >= v24 || ((v24 != 0) | v26) == 0) {
                    v27 = 0;
                    goto L_b43;
                }
                v21 = (void *)v23->f0x0_64;
                if (v21 != NULL) {
                    v22 = (uint64_t)v25 * 52;
                    goto L_b42;
                }
            }
        }
        v27 = 0;
        goto L_b43;
    L_b42:
        v27 = *(uint8_t *)(v21 + v22 + 43);
    L_b43:
        v28 = *(uint16_u *)(v14 + 30);
    } else {
        v29 = *(ptr_u *)(v9 + ((uint64_t)(v8 >> 16) << 3) + 3120);
        if (v29 == NULL) {
            return 0;
        }
        v30 = v29->f0x18_16;
        v31 = (v8 >> 1) & 0x7fff;
        if (v31 >= v30) {
            return 0;
        }
        v32 = (void *)v29->f0x10_64;
        if (v32 == NULL) {
            return 0;
        }
        v33 = v32 + (v31 << 5);
        v34 = *(uint32_u *)(v33 + 4);
        v35 = (uint64_t)v34 & 0xffff;
        if (v35 != 0xffff && (uint32_t)v35 <= 4799) {
            v36 = *(ptr_u *)(v9 + (v35 << 3) + 3120);
            if (v36 != NULL) {
                v37 = v36->f0x8_16;
                v38 = v34 >> 16;
                v39 = v36->f0x48_16 != 0;
                if (v38 < v37 && ((v37 != 0) | v39) != 0) {
                    v40 = (void *)v36->f0x0_64;
                    if (v40 != NULL) {
                        v41 = (uint64_t)v38 * 52;
                        goto L_b17;
                    }
                }
            }
        }
        if ((uint16_t)v5 != 0xffff && !v7) {
            v42 = *(ptr_u *)(v9 + (v6 << 3) + 3120);
            if (v42 != NULL) {
                v43 = v42->f0x8_16;
                v44 = v5 >> 16;
                v45 = v42->f0x48_16 != 0;
                if (v44 >= v43 || ((v43 != 0) | v45) == 0) {
                    v27 = 0;
                    goto L_b18;
                }
                v40 = (void *)v42->f0x0_64;
                if (v40 != NULL) {
                    v41 = (uint64_t)v44 * 52;
                    goto L_b17;
                }
            }
        }
        v27 = 0;
        goto L_b18;
    L_b17:
        v27 = *(uint8_t *)(v40 + v41 + 43);
    L_b18:
        v28 = *(uint16_u *)(v33 + 30);
    }
    v46 = (struct s_144fd3af0_0 *)sub_144fd3c00(v28);
    if (v46 != NULL) {
        if (as_f32((uint32_t)sub_144fd3af0(v46, v27)) > 1.25f) {
            v47 = v1 + 4;
            sub_1400fe9c0(a1, v47);
            sub_144f9f580((void *)a1 + 2384, v47);
            return 1;
        }
    }
    return 0;
}
