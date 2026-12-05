#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141564100.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14017c310.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1402d6680.h"
#include "unsorted/1404b8950.h"
#include "unsorted/1404de320.h"
#include "unsorted/1404de5f0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1410becb0.h"
#include "unsorted/141564910.h"
#include "unsorted/1416f42d0.h"
#include "unsorted/14519eaa0.h"
#include "unsorted/145573a90.h"

void class_1465c63a0::vf4(uint64_t a2, uint64_t a3)
{
    struct s_1415644b0_0 *v1;
    uint64_t local_10;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    v1 = (struct s_1415644b0_0 *)sub_1404de5f0(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 != NULL) {
        local_10 = (uint64_t)this;
        sub_1415644b0(v1, ((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 0x3690)), 0xd58a98c3, &local_10);
    }
    sub_141564150(this); return;
}

void sub_141564150(struct class_1465c63a0 *a1)
{
    struct s_1401ff310_0 *v1;
    struct class_1465c6480 *v2;
    uint16_t v3;
    void *v4, *v12;
    uint64_t v5, v7, v13, v15, v16;
    struct s_141564150_32 *v6;
    uint32_t v8, v9, v11, v14;
    struct s_1415642d0_0 *v10;
    uint8_t local_94[20];
    uint8_t local_80[17];
    uint8_t local_68[40];

    *(ptr_u *)&local_94[4] = a1;
    v1 = (struct s_1401ff310_0 *)sub_1404de5f0(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct class_1465c6480 *)(*(ptr_u *)(*(uint64_u *)&local_94[4] + 112)));
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x8_64;
    *(uint64_u *)&local_94[4] = *(uint64_u *)&local_94[4] + 32;
    *(ptr_u *)&local_94[12] = v4;
    v5 = 0;
    do {
        v6 = ((struct s_141564150_32 *)(*(ptr_u *)(((char *)(v4)) + v5)));
        v7 = v6->f0x4_32;
        if ((uint8_t)sub_1401ff310(v1, v7) != 0) goto continue_b4;
        v8 = v6->f0x8_32;
        *(uint32_u *)local_94 = v8;
        if (v8 == 0) {
            v9 = v6->f0xc_32;
            *(uint32_u *)local_94 = v9;
            if (v9 == 0) {
                v4 = *(ptr_u *)&local_94[12];
                goto continue_b4;
            }
        }
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_14055c560(((struct s_14055c560_0 *)(local_68)));
        v10 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_94[4]));
        *(uint64_u *)&local_68[32] = 0;
        sub_1415642d0(v10, ((struct s_1400155c0_1 *)(local_80)), ((char *)((void *)v6)) + 4);
        v11 = *(uint32_u *)&local_80[12];
        v12 = *(ptr_u *)local_80;
        v13 = v11 >> 4;
        v14 = (uint64_t)(v11 & 0xf) * 3;
        if (*(uint8_t *)&local_80[16] == 1) {
            v15 = (v14 << 4) + (v13 * 784 + (uint64_t)v12);
            *(uint32_u *)(v15 + 16) = v6->f0x4_32;
            sub_14055c560(((struct s_14055c560_0 *)(v15 + 24)));
            *(uint64_u *)(v15 + 56) = 0;
        }
        v16 = (v14 << 4) + ((uint64_t)v12 + v13 * 784);
        *(uint64_u *)(v16 + 56) = *(uint64_u *)&local_68[32];
        *(v256_u *)(v16 + 24) = *(v256_u *)local_68;
        sub_1404b8950(v1, v7, local_94, 0x8000);
        v4 = *(ptr_u *)&local_94[12];
    continue_b4:
        v5 = v5 + 8;
    } while ((uint32_t)v3 << 3 != v5);
    return;
}

void sub_1415642d0(struct s_1415642d0_0 *a1, struct s_1415642d0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + v14 * 48 + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 == v15) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 784 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b17;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b17:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b20;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 784 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b20:
        sub_1416f4400(a1, v23 << 1);
    }
    return;
}

void sub_1415644b0(struct s_1415644b0_0 *a1, struct s_1415644b0_1 *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v15, v25, v27, v30, v31, v33, v35, v36, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v49, v51, v52, v55, v56, v57, v58, v59, v60, v61, v66;
    uint64_t v2, v3, v14, v16, v17, v21, v24, v28, v62, v63, v64, v65, v67;
    void *v4, *v9, *v18, *v20, *v22, *v29, *v32, *v37, *v48, *v53;
    uint128_t v6, v10, v34, v38, v50, v54;
    uint16_t v19;
    uint8_t v23, v26;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = a3;
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (uint64_t)(uint32_t)a3 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
        v3 = ((v2 >> 47) ^ v2) * 0x9ddfea08eb382d69;
        v4 = (void *)a2->f0x10_64;
        v5 = ((v3 >> 47) ^ v3) * 0xeb382d69;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                for (;;) {
                    v13 = ctz32(v12);
                    v14 = (uint64_t)v9 + 16 + (uint64_t)v13 * 24;
                    if (*(uint32_u *)(v14 + 4) == 0 && *(uint32_u *)v14 == (uint32_t)a3) {
                        v15 = (v8 << 4) | v13;
                        if (v15 == -1) goto break_b4;
                        v16 = *(uint64_u *)a4;
                        v17 = (uint64_t)v4 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                        v18 = (void *)(v17 + 34);
                        v19 = *(uint16_u *)v18;
                        v20 = (void *)(v17 + 24);
                        v21 = *(uint64_u *)v20;
                        *(uint64_u *)v20 = v16;
                        *(uint16_u *)v18 = 0x8000;
                        v22 = (void *)(v17 + 32);
                        v23 = *(uint8_t *)v22;
                        *(uint8_t *)v22 = v23 & 0xfe;
                        if ((v23 & 6) == 0) {
                            return;
                        }
                        v24 = v19 != 0 ? (uint32_t)(uint8_t)(((v21 != v16) << 3) | 4) : 6;
                        sub_145573a90(((struct s_1400095e0_32 *)(a1)), ((struct s_140950df0_0 *)(&local_58)), v24);
                        return;
                    }
                    v25 = (v12 - 1) & v12;
                    if (v25 == 0) break;
                    v12 = v25;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b4:
    sub_141564910(a2, ((struct s_1400155c0_1 *)(local_50)), ((struct s_140005030_32 *)(&local_58)));
    v26 = *(uint8_t *)&local_50[16];
    if (v26 == 1) {
        v27 = *(uint32_u *)&local_50[12];
        v28 = (uint64_t)(v27 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v27 & 0xf) * 24;
        *(uint64_u *)(v28 + 16) = a3;
        *(uint64_u *)(v28 + 24) = *(uint64_u *)a4;
        *(uint16_u *)(v28 + 34) = 0x8000;
        v29 = (void *)(v28 + 32);
        *(uint8_t *)v29 = *(uint8_t *)v29 & 0xc0;
    }
    v30 = a1->f0x880_32;
    if (v30 == 0) {
        v31 = 0;
    } else {
        v32 = (void *)a1->f0x890_64;
        v33 = v30 << 4;
        v34 = (uint8_t)a3 & 0x7f;
        v35 = (uint32_t)a3 >> 7;
        for (;;) {
            v36 = v35 & (v30 - 1);
            v37 = ((char *)(v32)) + (uint64_t)v36 * 144;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(((char *)(v37)) + ((uint64_t)v41 << 3) + 16) != (uint32_t)a3) goto continue_141564620;
                    v42 = v41 | (v36 << 4);
                    if (((v42 == v33) | (v42 == -1)) != 0) {
                        v31 = v33;
                        goto break_b13;
                    }
                    v43 = v42;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v32)) + (uint64_t)(v43 >> 4) * 144 + (v43 & 0xf)))) {
                            v31 = v43;
                            goto break_b13;
                        }
                        v44 = v43 + 1;
                        v43 = v44;
                    } while (v33 != v43);
                    v31 = v33;
                    goto break_b13;
                continue_141564620:
                    v45 = (v40 - 1) & v40;
                    v40 = v45;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                v31 = v33;
                break;
            }
            v35 = v36 + 1;
        }
    }
break_b13:
    v46 = *(uint32_u *)&g_149aa4190;
    if (v46 == 0) {
        v47 = 0;
    } else {
        v48 = *(ptr_u *)&g_149aa41a0;
        v49 = v46 << 4;
        v50 = (uint8_t)a3 & 0x7f;
        v51 = (uint32_t)a3 >> 7;
        for (;;) {
            v52 = v51 & (v46 - 1);
            v53 = ((char *)(v48)) + (uint64_t)v52 * 144;
            v54 = *(uint128_t *)v53;
            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v55 != 0) {
                v56 = (uint16_t)v55;
                do {
                    v57 = ctz32(v56);
                    if (*(uint32_u *)(((char *)(v53)) + ((uint64_t)v57 << 3) + 16) != (uint32_t)a3) goto continue_1415646c0;
                    v58 = v57 | (v52 << 4);
                    if (((v58 == v49) | (v58 == -1)) != 0) {
                        v47 = v49;
                        goto break_b20;
                    }
                    v59 = v58;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v48)) + (uint64_t)(v59 >> 4) * 144 + (v59 & 0xf)))) {
                            v47 = v59;
                            goto break_b20;
                        }
                        v60 = v59 + 1;
                        v59 = v60;
                    } while (v49 != v59);
                    v47 = v49;
                    goto break_b20;
                continue_1415646c0:
                    v61 = (v56 - 1) & v56;
                    v56 = v61;
                } while (v56 != 0);
            }
            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) {
                v47 = v49;
                break;
            }
            v51 = v52 + 1;
        }
    }
break_b20:
    v62 = (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v31 & 0xf) << 3) + 16;
    v63 = (uint64_t)(v30 & 0xfffffff) * 144 + 16;
    v64 = (uint64_t)(v46 & 0xfffffff) * 144 + 16;
    v65 = (uint64_t)(v47 >> 4) * 144 + ((uint64_t)(v47 & 0xf) << 3) + 16;
    if (v26 != 0) {
        v66 = *(uint32_u *)&local_50[12];
        v67 = (uint64_t)(v66 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v66 & 0xf) * 24 + 32;
        *(uint8_t *)v67 = ((v65 != v64) << 2) | ((*(uint8_t *)v67 & 0xf9) | ((v62 != v63) << 1));
    }
    if (v62 != v63 || v65 != v64) {
        v24 = (v63 & 0xffffffffffffff00) | 6;
        sub_145573a90(((struct s_1400095e0_32 *)(a1)), ((struct s_140950df0_0 *)(&local_58)), v24);
    }
    return;
}
