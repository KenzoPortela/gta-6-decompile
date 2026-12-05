#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399c150.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1404a4970.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/145d9a820.h"

int32_t sub_14399c150(struct s_14399c150_0 *a1, struct s_14399c150_1 *a2, struct s_14399c150_2 *a3, struct s_14399c150_3 *a4, uint64_t a5)
{
    void *v1, *v5, *v11, *v13, *v16, *v23, *v25, *v31, *v38, *v41, *v45;
    uint16_t v2, v10, v22;
    uint8_t v3, v30, v36;
    uint32_t v4, v8, v12, v15, v17, v18, v19, v24, v27, v39, v40, v43, v44, v46, v47, v48, v51;
    uint64_t v6, v7, v9, v14, v20, v26, v28, v32, v33, v34, v35, v37, v42, v49, v52;
    struct s_14399c150_33 *v21;
    bool v29;
    struct s_14399c150_32 *v50;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a5;
    v2 = a3->f0x8_16;
    v3 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7;
    if (v2 == 0) {
        if (v3 != 7 || a4->f0x8_16 != 0) {
            if (a1 != NULL) {
                v4 = a1->f0x4_32;
                if (v4 != 0) {
                    v5 = (void *)a1 + 8;
                    v6 = 0;
                    v7 = v2;
                    v8 = v4;
                    do {
                        v9 = v6 * 52;
                        v10 = a4->f0x8_16;
                        if (v10 != 0) {
                            v11 = (void *)a4->f0x0_64;
                            v12 = *(uint32_u *)(v5 + v9);
                            v13 = v11;
                            v14 = (uint32_t)v10 << 2;
                            do {
                                if (*(uint32_u *)v13 == v12) {
                                    if ((uint32_t)(~((uint64_t)v13 - (uint64_t)v11) >> 2) != 0) goto continue_b55;
                                    break;
                                }
                                v13 = v13 + 4;
                                v14 = v14 - 4;
                            } while (v14 != 0);
                        }
                        v7 = (v7 & 0xffffffffffffff00) | 1;
                        if (v3 == 7) {
                            return v7;
                        }
                        local_58 = *(uint128_t *)a5;
                        if ((uint8_t)sub_145d9a820(*(uint32_u *)(v5 + v9 + 4), &local_58) != 0) {
                            return v7;
                        }
                        v8 = a1->f0x4_32;
                    continue_b55:
                        v6 = v6 + 1;
                    } while (v6 < v8);
                }
            }
            if (((a2 == NULL) | (v3 == 7)) != 0) {
                return 0;
            }
            v15 = a2->f0x0_32;
            v16 = (void *)a2->f0x8_64;
            v17 = v15 << 4;
            if (v17 == 0) {
                v18 = 0;
            } else {
                v18 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf)))) break;
                    v19 = v18 + 1;
                    if (v17 == v19) {
                        v18 = v17;
                        break;
                    }
                    v18 = v19;
                }
            }
            v20 = (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf) * 56;
            if (v20 == (uint64_t)(v15 & 0xfffffff) * 912) {
                return 0;
            }
            v21 = v16 + (v20 + 16);
            do {
                v22 = a4->f0x8_16;
                if (v22 != 0) {
                    v23 = (void *)a4->f0x0_64;
                    v24 = v21->f0x4_32;
                    v25 = v23;
                    v26 = (uint32_t)v22 << 2;
                    do {
                        if (*(uint32_u *)v25 == v24) {
                            if ((~((uint64_t)v25 - (uint64_t)v23) & 0x3fffffffc) == 0) break;
                            goto L_b76;
                        }
                        v25 = v25 + 4;
                        v26 = v26 - 4;
                    } while (v26 != 0);
                }
                local_68 = *(uint128_t *)a5;
                if ((uint8_t)sub_145d9a820(v21->f0x8_32, &local_68) != 0) {
                    return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
                }
            L_b76:
                if (v18 == v17) {
                    v27 = v17;
                    goto continue_b84;
                }
                v27 = v18 + 1;
                for (;;) {
                    if (v27 >= v17) {
                        if (v27 == v17) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v27 >> 4) * 912 + (v27 & 0xf)))) goto continue_b84;
                    v27 = v27 + 1;
                }
                v27 = v17;
            continue_b84:
                v28 = (uint64_t)(v27 & 0xf) * 56 + ((uint64_t)(v27 >> 4) * 912 + (uint64_t)v16);
                v21 = (struct s_14399c150_33 *)(v28 + 16);
                v18 = v27;
            } while (v28 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 912 + a2->f0x8_64);
            return 0;
        }
        v29 = a1 == NULL;
        v7 = v2;
    } else {
        if (v3 == 7) {
            if (a1 == NULL) {
                v30 = 1;
            } else {
                v31 = (void *)a3->f0x0_64;
                v32 = sub_14399c630(a1, *(uint32_u *)v31);
                if ((uint8_t)v32 == 0) {
                    v30 = 0;
                } else {
                    v33 = (uint32_t)((uint64_t)v2 - 1);
                    v34 = 0;
                    for (;;) {
                        if (v33 == v34) {
                            v35 = v33 + 1;
                            break;
                        }
                        v35 = v34 + 1;
                        v32 = sub_14399c630(a1, *(uint32_u *)(v31 + (v34 << 2) + 4));
                        if ((uint8_t)v32 == 0) break;
                        v34 = v35;
                    }
                    v30 = v35 >= v2;
                }
            }
            return ((uint64_t)v2 & 0xffffffffffffff00) | ((a1 != NULL) & v30);
        }
        local_a0 = (uint64_t)a3;
        v36 = a1 != NULL;
        v7 = ((uint64_t)v2 & 0xffffffffffffff00) | v36;
        local_90 = (uint64_t)a1 + 12;
        v37 = 0;
        do {
            v38 = (void *)a3->f0x0_64;
            local_98 = v37;
            v39 = *(uint32_u *)(v38 + (v37 << 2));
            if (a1 != NULL) {
                v40 = a1->f0x4_32;
                if (v40 != 0) {
                    v41 = (void *)local_90;
                    v42 = 0;
                    v43 = v40;
                    for (;;) {
                        if (*(uint32_u *)(v41 - 4) != v39) goto continue_b17;
                        local_78 = *(uint128_t *)a5;
                        if ((uint8_t)sub_145d9a820(*(uint32_u *)v41, &local_78) != 0) goto continue_b41;
                        v43 = a1->f0x4_32;
                    continue_b17:
                        v42 = v42 + 1;
                        if (v42 >= v43) break;
                        v41 = v41 + 52;
                    }
                }
            }
            if (a2 == NULL) {
                return 0;
            }
            v44 = a2->f0x0_32;
            v45 = (void *)a2->f0x8_64;
            v46 = v44 << 4;
            if (v46 == 0) {
                v47 = 0;
            } else {
                v47 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v47 >> 4) * 912 + (v47 & 0xf)))) break;
                    v48 = v47 + 1;
                    if (v46 == v48) {
                        v47 = v46;
                        break;
                    }
                    v47 = v48;
                }
            }
            v49 = (uint64_t)(v47 >> 4) * 912 + (v47 & 0xf) * 56;
            if (v49 == (uint64_t)(v44 & 0xfffffff) * 912) {
                return 0;
            }
            v50 = v45 + (v49 + 16);
            for (;;) {
                if (v50->f0x4_32 == v39) {
                    local_88 = *(uint128_t *)a5;
                    if ((uint8_t)sub_145d9a820(v50->f0x8_32, &local_88) != 0) break;
                }
                if (v47 == v46) {
                    v51 = v46;
                    goto continue_b38;
                }
                v51 = v47 + 1;
                for (;;) {
                    if (v51 >= v46) {
                        if (v51 == v46) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v51 >> 4) * 912 + (v51 & 0xf)))) goto continue_b38;
                    v51 = v51 + 1;
                }
                v51 = v46;
            continue_b38:
                v52 = (uint64_t)(v51 & 0xf) * 56 + ((uint64_t)(v51 >> 4) * 912 + (uint64_t)v45);
                if (v52 == (uint64_t)(a2->f0x0_32 & 0xfffffff) * 912 + a2->f0x8_64) {
                    return 0;
                }
                v50 = (struct s_14399c150_32 *)(v52 + 16);
                v47 = v51;
            }
        continue_b41:
            a3 = (struct s_14399c150_2 *)local_a0;
            v37 = local_98 + 1;
        } while (v37 < a3->f0x8_16);
        if ((v36 | (a2 == NULL)) != 0) {
            return v7;
        }
        v29 = a2->f0x4_32 == 0;
    }
    return (v7 & 0xffffffffffffff00) | (uint8_t)!v29;
}

int8_t sub_14399c630(struct s_14399c650_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = sub_14399c650(a1, a2) != 0;
    return v1;
}

uint64_t sub_14399c650(struct s_14399c650_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_14399c650_32 *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x1a8_8;
    v3 = (void *)a1 + 8;
    v4 = v1;
    do {
        if ((uint8_t)sub_1414a36a0(v2, v3->f0x10_8) == 0 && v3->f0x0_32 == a2) {
            return (uint64_t)v3;
        }
        v3 = (void *)v3 + 52;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 0;
}
