#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414c0980.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1403d5e50.h"
#include "unsorted/1414c10d0.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1414c0980(struct s_1414c0ba0_0 *a1, void *a2)
{
    *(uint128_u *)(((char *)((void *)a1)) + 16) = *(uint128_u *)a2;
    sub_1414c0990(a1); return;
}

void sub_1414c0990(struct s_1414c0ba0_0 *a1)
{
    struct s_1414c0990_32 *v1;
    uint32_t v2, v4, v5, v6, v11, v13, v14, v15, v19, v20;
    void *v3, *v10, *v12;
    uint64_t v7, v8, v9, v16, v17, v18;

    v1 = (struct s_1414c0990_32 *)sub_1414c0ba0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v8 + 16;
    do {
        v10 = ((char *)(v3)) + v9;
        v11 = *(uint32_u *)(((char *)(v10)) + 8);
        v12 = *(ptr_u *)(((char *)(v10)) + 16);
        v13 = v11 << 4;
        if (v13 == 0) {
            v14 = 0;
        } else {
            v14 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
                v15 = v14 + 1;
                if (v13 == v15) {
                    v14 = v13;
                    break;
                }
                v14 = v15;
            }
        }
        v16 = (uint64_t)(v11 & 0xfffffff) * 272;
        v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
        if (v17 != v16) {
            v18 = v17 + 16;
            do {
                sub_1414c0c60(((struct s_140003fc0_0 *)(a1)), *(uint64_u *)(((char *)(v12)) + v18 + 8));
                if (v14 == v13) {
                    v19 = v13;
                    goto continue_b22;
                }
                v19 = v14 + 1;
                for (;;) {
                    if (v19 >= v13) {
                        if (v19 == v13) {
                            v19 = v13;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v12)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                    v19 = v19 + 1;
                }
            continue_b22:
                v18 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
                v14 = v19;
            } while (v18 != v16 + 16);
        }
        if (v5 == v4) {
            v20 = v4;
            goto continue_b30;
        }
        v20 = v5 + 1;
        for (;;) {
            if (v20 >= v4) {
                if (v20 == v4) {
                    v20 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) break;
            v20 = v20 + 1;
        }
    continue_b30:
        v9 = (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf) * 24 + 16;
        v5 = v20;
    } while (v9 != v7 + 16);
    return;
}

void *sub_1414c0ba0(struct s_1414c0ba0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    void *v5, *v6;
    uint8_t local_20[8];
    uint8_t local_18[8];

    v1 = a1->f0x18_32;
    if (v1 == 2) {
        sub_142e7bfe0(a1->f0x14_32, 2, &local_20[4]);
        v2 = a1->f0x18_32;
        v3 = (uint64_t)&local_20[4];
        v4 = *(uint32_u *)&g_148fe0e28;
        v5 = *(ptr_u *)&g_148fe0e30;
    } else {
        if (v1 == 1) {
            sub_142e7c010(a1->f0x10_32, 1, local_18);
            v4 = *(uint32_u *)&g_148fe0de8;
            v5 = *(ptr_u *)&g_148fe0df0;
            *(uint64_u *)local_20 = 1;
            v6 = (void *)sub_142e7c9c0(v4, v5, ((struct s_140070be0_0 *)(local_20)));
            return v6;
        }
        if (v1 != 0) {
            return NULL;
        }
        sub_142e7bfe0(a1->f0x14_32, 0, &local_20[4]);
        v2 = a1->f0x18_32;
        v3 = (uint64_t)&local_20[4];
        v4 = *(uint32_u *)&g_148fe0da8;
        v5 = *(ptr_u *)&g_148fe0db0;
    }
    *(uint32_u *)(v3 - 4) = v2;
    *(uint64_u *)(v3 + 4) = 0;
    v6 = (void *)sub_142e7c9c0(v4, v5, ((struct s_140070be0_0 *)(local_20)));
    return v6;
}

void *sub_1414c0c60(struct s_1414c0c60_0 *a1, uint64_t a2)
{
    struct class_14638d7b0 *v1;
    uint64_t v2, v3, v19, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v46, v47, v49,
        v50, v52;
    uint32_t v4, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v28,
        v30, v48, v51, v55, v57, v58, v59;
    uint8_t v5;
    void *v7, *v12, *v25, *v42, *v44, *v45, *v53;
    uint128_t v13, v54, v56;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct class_14638d7b0 *)sub_1414c10d0(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2);
    if (v1 == NULL) {
        v1 = (struct class_14638d7b0 *)sub_144f97130(48);
        if (v1 != NULL) {
            ((struct class_14638d7b0 *)(v1))->ctor(((char *)((void *)a1)) + 16, a2);
        }
        v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = (v3 >> 33) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        for (;;) {
            v6 = a1->f0x0_32;
            v7 = (void *)a1->f0x8_64;
            if (v6 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v10 = v4 >> 7;
                for (;;) {
                    v11 = v10 & (v6 - 1);
                    v12 = ((char *)(v7)) + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        for (;;) {
                            v16 = ctz32(v15);
                            if (*(uint64_u *)(((char *)(v12)) + 16 + (v16 << 4)) == a2) {
                                v17 = v6 << 4;
                                v18 = v16 | (v11 << 4);
                                if (v18 == v17) {
                                    return (void *)v1;
                                }
                                v19 = v18;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)((uint32_t)v19 >> 4) * 272 + ((uint32_t)v19 & 0xf)))) {
                                        return (void *)v1;
                                    }
                                    if (v17 - 1 != (uint32_t)v19) {
                                        v19 = (uint32_t)(v19 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                return (void *)v1;
                            }
                            v20 = (v15 - 1) & v15;
                            if (v20 == 0) break;
                            v15 = v20;
                        }
                    }
                    v21 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v21 != 0) break;
                    v10 = v11 + 1;
                }
                v22 = a1->f0x4_32;
                if (v22 != v6 * 1392 / 100) {
                    v23 = ctz32(v21);
                    *(uint8_t *)(((char *)(v12)) + v23) = v5;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v24 = (v11 << 4) | v23;
                    v25 = (void *)a1->f0x8_64;
                    v26 = a1->f0x0_32 << 4;
                    if (v24 == v26) {
                        v27 = v24;
                    } else {
                        v27 = v24;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                            v28 = v27 + 1;
                            if (v26 == v28) {
                                v27 = v26;
                                break;
                            }
                            v27 = v28;
                        }
                    }
                    v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
                    *(uint64_u *)(v29 + 16) = a2;
                    *(ptr_u *)(v29 + 24) = v1;
                    break;
                }
                v8 = v22;
                v9 = v6;
            }
            v30 = v8 << 1;
            v31 = v9;
            local_78 = v31;
            v32 = mulhi_u64((uint64_t)(v30 < 17 ? 16 : v30) * 100 + 86, 0x2f149902f149903) - 1;
            v33 = (v32 >> 1) | v32;
            v34 = (v33 >> 2) | v33;
            v35 = (v34 >> 4) | v34;
            v36 = (v35 >> 8) | v35;
            v37 = ((v36 >> 16) | v36) + 1;
            v38 = (v37 >> 4) * 272;
            v39 = sub_144d9c140(16, v38);
            a1->f0x8_64 = v39;
            a1->f0x0_32 = (uint32_t)(v37 >> 4);
            v40 = 0;
            do {
                *(uint64_u *)(v39 + v40) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
                v40 = v40 + 272;
            } while (v38 != v40);
            if (v9 != 0) {
                v41 = v31 * 272 + (uint64_t)v7;
                local_70 = v41;
                v42 = v7;
                for (;;) {
                    local_78 = (uint64_t)v42;
                    v43 = 0;
                    do {
                        v44 = ((char *)(v42)) + v43;
                        if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b19;
                        v45 = (void *)a1->f0x8_64;
                        v46 = (uint64_t)v42 + 16 + (v43 << 4);
                        v47 = *(uint64_u *)v46;
                        v48 = a1->f0x0_32 - 1;
                        v49 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd;
                        v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                        v51 = (v50 >> 33) ^ v50;
                        v52 = (v51 >> 7) & v48;
                        v53 = ((char *)(v45)) + v52 * 272;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 == 0) {
                            for (;;) {
                                v52 = ((uint32_t)v52 + 1) & v48;
                                v53 = ((char *)(v45)) + v52 * 272;
                                v56 = *(uint128_t *)v53;
                                v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                if (v57 != 0) {
                                    v58 = v57;
                                    break;
                                }
                            }
                        } else {
                            v58 = v55;
                        }
                        v59 = ctz32(v58);
                        *(uint8_t *)(((char *)(v53)) + v59) = (uint8_t)v51 & 0x7f;
                        *(uint128_u *)(((char *)(v53)) + (v59 << 4) + 16) = *(uint128_u *)v46;
                        *(uint8_t *)v44 = 128;
                    continue_b19:
                        v43 = v43 + 1;
                    } while (v43 != 16);
                    v42 = ((char *)(v42)) + 272;
                    if ((uint64_t)v42 == v41) break;
                }
            }
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
        }
    }
    return (void *)v1;
}

struct class_14638d7b0 *class_14638d7b0::ctor(void *a2, uint64_t a3)
{
    this->vt = ((struct class_14638d7b0_vtbl *)((void *)&g_14638d7b0));
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = *(uint128_u *)a2;
    this->f0x20_64 = a3;
    this->f0x28_32 = 0xffffffff;
    this->f0x2c_8 = this->f0x2c_8 & 0xf8;
    this->f0x2e_16 = 0xffff;
    return this;
}
