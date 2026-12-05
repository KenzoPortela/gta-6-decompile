#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436474f0.h"
#include "unsorted/140006170.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402d6680.h"
#include "unsorted/140997a10.h"
#include "unsorted/142afc550.h"
#include "unsorted/1436472f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14519eaa0.h"

void class_14647d7f0::vf4(uint64_t a2, uint64_t a3)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    sub_143647a80(this); return;
}

void class_14647d7f0::vf6()
{
    sub_143647520(this); return;
}

void sub_143647520(struct class_14647d7f0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v12, v13, v14, v15, v20, v21, v24, v33, v34, v38, v50, v55, v56,
        v57, v58, v59;
    void *v2, *v10, *v18, *v26, *v27, *v28, *v29, *v30, *v32, *v35, *v40, *v41, *v42, *v44, *v45, *v47,
        *v49, *v52, *v53;
    uint64_t v6, v11, v16, v17, v23, v25, v31, v36, v39, v43, v46, v48, v51, v54, v60;
    struct s_143647520_32 *v7;
    uint128_t v19, v37;
    struct s_143647520_33 *v22;
    uint32_t local_54;

    if (a1->f0x24_32 == 0) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = (void *)a1->f0x28_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return;
    }
    v7 = ((struct s_140050480_35 *)(((char *)(v2)) + (v6 + 16)));
    v8 = v4;
    v9 = v3;
    v10 = v2;
    v11 = v1;
    do {
        if ((uint8_t)sub_140006170(v7->f0x14_32) == 0) {
            if (v8 != v9) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v8 >> 4) * 656 + (v8 & 0xf)))) break;
                    v12 = v8 + 1;
                    if (v9 == v12) {
                        v8 = v9;
                        break;
                    }
                    v8 = v12;
                }
            }
            v13 = v8 & 0xf;
            v14 = v8 >> 4;
            local_54 = v13;
            v15 = v14;
            for (;;) {
                v16 = v14;
                v17 = v16 * 656;
                v18 = ((char *)(v10)) + v17;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                v21 = v20 == 0 ? 16 : ctz32(v20);
                if (v14 != v15) {
                    if (v21 == 0) break;
                    v22 = ((struct s_143647520_33 *)(((char *)(v18)) + 16));
                    v23 = 0;
                    for (;;) {
                        v24 = (v22->f0x0_32 >> 7) & (uint32_t)(v11 + 0x1ffffff);
                        if (v15 - v24 + (v15 < v24 ? (uint32_t)v11 : 0) <= (v14 < v24 ? (uint32_t)v11 : 0) + (v14 - v24)) break;
                        v23 = v23 + 1;
                        if (v21 == v23) {
                            v25 = v21;
                            goto L_b50;
                        }
                        v22 = ((struct s_143647520_33 *)(((char *)((void *)v22)) + 40));
                    }
                    v26 = ((char *)(v10)) + (uint64_t)v15 * 656;
                    *(uint8_t *)(((char *)(v26)) + v13) = *(uint8_t *)(((char *)(v18)) + v23);
                    v27 = ((char *)(v26)) + (uint64_t)v13 * 40;
                    v28 = ((char *)(v27)) + 16;
                    *(uint32_u *)v28 = v22->f0x0_32;
                    *(uint32_u *)(((char *)(v27)) + 24) = v22->f0x8_32;
                    if (v22 != v28) {
                        v29 = ((char *)(v27)) + 36;
                        *(uint32_u *)v29 = 0;
                        v30 = ((char *)(v27)) + 40;
                        v31 = *(uint64_u *)v30;
                        if (v31 != 0) {
                            sub_144d9c130(v31);
                        }
                        *(uint64_u *)v30 = 0;
                        v32 = ((char *)(v27)) + 32;
                        *(uint32_u *)v32 = 0;
                        v33 = v22->f0x14_32;
                        v34 = v22->f0x10_32;
                        if (((v34 != 0) | (v33 == 0)) != 1) {
                            v35 = (void *)sub_144d9c140(8, (uint64_t)v33 << 3);
                            *(ptr_u *)v30 = v35;
                            if (v35 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v32 = v33;
                            memcpy(v35, ((void *)(v22->f0x18_64)), (uint64_t)v22->f0x14_32 << 3);
                            v36 = *(uint64_u *)v30;
                            *(uint64_u *)v32 = v22->f0x10_64;
                            v22->f0x10_64 = 0;
                            if (v36 != 0) {
                                sub_144d9c130(v36);
                            }
                        } else {
                            *(uint32_u *)v32 = v34;
                            *(uint32_u *)v29 = v33;
                            v22->f0x14_32 = 0;
                        }
                        *(uint64_u *)v30 = 0;
                        *(uint64_u *)v30 = v22->f0x18_64;
                        v22->f0x18_64 = 0;
                        v22->f0x10_32 = 0;
                    }
                    *(uint16_u *)(((char *)(v27)) + 48) = v22->f0x20_16;
                    v10 = (void *)a1->f0x28_64;
                    v18 = ((char *)(v10)) + v17;
                    v37 = *(uint128_t *)v18;
                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                    v25 = v38 == 0 ? 16 : ctz32(v38);
                } else {
                    v25 = v21;
                    v23 = v13;
                }
                v13 = v25 - 1;
                if (v13 != (uint32_t)v23) {
                    local_54 = v13;
                    v39 = (uint32_t)v23;
                    *(uint8_t *)(((char *)(v18)) + v39) = *(uint8_t *)(((char *)(v18)) + v13);
                    v40 = ((char *)(v18)) + (uint64_t)v13 * 40;
                    v41 = ((char *)(v18)) + v39 * 40;
                    *(uint32_u *)(((char *)(v41)) + 16) = *(uint32_u *)(((char *)(v40)) + 16);
                    *(uint32_u *)(((char *)(v41)) + 24) = *(uint32_u *)(((char *)(v40)) + 24);
                    *(uint32_u *)(((char *)(v41)) + 36) = 0;
                    v42 = ((char *)(v41)) + 40;
                    v43 = *(uint64_u *)v42;
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                    *(uint64_u *)v42 = 0;
                    v44 = ((char *)(v41)) + 32;
                    *(uint32_u *)v44 = 0;
                    v45 = ((char *)(v40)) + 32;
                    v46 = *(uint64_u *)v45;
                    if ((((uint32_t)v46 != 0) | ((uint32_t)(v46 >> 32) == 0)) != 1) {
                        *(uint64_u *)v42 = 0;
                        *(uint32_u *)v44 = 0;
                        v47 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)(v46 >> 32) << 3);
                        *(ptr_u *)v42 = v47;
                        if (v47 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v44 = (uint32_t)(v46 >> 32);
                        memcpy(v47, ((void *)(*(uint64_u *)(((char *)(v40)) + 40))), (uint64_t)*(uint32_u *)(((char *)(v40)) + 36) << 3);
                        v48 = *(uint64_u *)v42;
                        *(uint64_u *)v44 = *(uint64_u *)v45;
                        *(uint64_u *)v45 = 0;
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                    } else {
                        *(uint64_u *)v44 = v46;
                        *(uint64_u *)v45 = 0;
                    }
                    *(uint64_u *)v42 = 0;
                    v49 = ((char *)(v40)) + 40;
                    *(uint64_u *)v42 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = 0;
                    *(uint32_u *)v45 = 0;
                    *(uint16_u *)(((char *)(v41)) + 48) = *(uint16_u *)(((char *)(v40)) + 48);
                    v10 = (void *)a1->f0x28_64;
                    v15 = v16;
                } else {
                    local_54 = v23;
                    v15 = v16;
                    v13 = v23;
                }
            L_b50:
                if ((uint32_t)v25 != 16) break;
                v50 = a1->f0x20_32;
                v14 = (v14 + 1) & (v50 - 1);
                v11 = v50;
            }
            v51 = (uint64_t)v15 * 656 + (uint64_t)v10;
            *(uint8_t *)(v13 + v51) = 128;
            v52 = (void *)(v51 + (uint64_t)v13 * 40);
            *(uint32_u *)(((char *)(v52)) + 36) = 0;
            v53 = ((char *)(v52)) + 40;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
            v9 = v8;
            *(uint32_u *)(((char *)(v52)) + 32) = 0;
            *(uint64_u *)v53 = 0;
            a1->f0x24_32 = a1->f0x24_32 - 1;
            v2 = (void *)a1->f0x28_64;
            v55 = a1->f0x20_32 << 4;
            if (v8 == v55) {
                v56 = v9;
                goto continue_b62;
            }
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf)))) {
                    v8 = v9;
                    v9 = v55;
                    break;
                }
                v57 = v9 + 1;
                if (v55 == v57) {
                    v9 = v55;
                    v56 = v9;
                    goto continue_b62;
                }
                v9 = v57;
            }
        } else {
            sub_140997de0(((struct s_14094b290_0 *)(((char *)((void *)v7)) + 8)));
        }
        if (v8 == v9) {
            v56 = v9;
        } else {
            v58 = v8 + 1;
            for (;;) {
                if (v58 >= v9) {
                    if (v58 == v9) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v58 >> 4) * 656 + (v58 & 0xf)))) {
                    v56 = v9;
                    v9 = v58;
                    goto continue_b62;
                }
                v58 = v58 + 1;
            }
            v56 = v9;
        }
    continue_b62:
        v59 = a1->f0x20_32;
        v10 = (void *)a1->f0x28_64;
        v60 = (uint64_t)(v9 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 40;
        v7 = (struct s_143647520_32 *)(v60 + 16);
        v8 = v9;
        v9 = v56;
        v11 = v59;
    } while (v60 != (uint64_t)(v59 & 0xfffffff) * 656 + (uint64_t)v10);
    return;
}

void sub_143647a80(struct class_14647d7f0 *a1)
{
    uint64_t v1;

    sub_142afdce0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)));
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    return;
}
