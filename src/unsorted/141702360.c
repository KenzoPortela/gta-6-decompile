#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141702360.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140040120.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14013f4b0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1403e4590.h"
#include "unsorted/141309940.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/141702a90.h"
#include "unsorted/1435e70c0.h"
#include "unsorted/1435e7130.h"
#include "unsorted/144f924c0.h"
#include "unsorted/14513bd30.h"
#include "unsorted/1452222c0.h"
#include "unsorted/14552cfd0.h"

void sub_141702360(struct s_1417024f0_0 *a1)
{
    void *v1, *v5, *v19;
    uint32_t v2, v4, v18;
    uint64_t v3, v6, v7, v10, v11, v12, v13, v16, v17, v20, v21, v23, v24;
    struct s_141702360_33 *v8;
    uint16_t v9;
    int32_t v14;
    struct s_141702360_35 *v15;
    struct s_141702360_32 *v22;

    v1 = (void *)((uint64_t)a1 + 0x131774);
    v2 = *(uint32_u *)v1;
    if (*(uint8_t *)((uint64_t)a1 + 0x131f18) != 0) {
        if (v2 == 0) {
            *(uint32_u *)v1 = 0;
            return;
        }
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)((uint64_t)a1 + 0x131778);
            v6 = v3 * 24;
            v7 = *(uint64_u *)v5 + v6;
            *(uint8_t *)(*(uint64_u *)((uint64_t)a1 + 0x131340) + *(uint32_u *)v7) = 1;
            v8 = *(ptr_u *)(v7 + 16);
            v9 = v8->f0x8_16;
            if (v9 == 0) goto continue_b21;
            v10 = 0;
            v11 = 0;
            do {
                v12 = (uint64_t)a1 + ((int64_t)*(int32_u *)(v8->f0x0_64 + (v10 << 2)) << 3) + 3120;
                if (*(uint64_u *)v12 == 0) {
                    *(uint64_u *)v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v5 + v6 + 16) + 16) + v11;
                }
                v10 = v10 + 1;
                v11 = v11 + 104;
            } while (v9 != v10);
            v13 = 0;
            do {
                v14 = *(uint32_u *)(v8->f0x0_64 + (v13 << 2));
                v15 = *(ptr_u *)((void *)a1 + ((int64_t)v14 << 3) + 3120);
                sub_14552cfd0(a1, v15->f0x0_64, v15->f0x8_16);
                sub_1417024f0(a1, (uint32_t)v14);
                v13 = v13 + 1;
            } while (v13 < v8->f0x8_16);
            v4 = *(uint32_u *)v1;
        continue_b21:
            v3 = v3 + 1;
        } while (v3 < v4);
    } else {
        if (v2 == 0) {
            *(uint32_u *)v1 = 0;
            return;
        }
        v16 = 8;
        v17 = 0;
        v18 = v2;
        do {
            v19 = (void *)((uint64_t)a1 + 0x131778);
            v20 = *(uint64_u *)v19 + v16;
            v21 = (uint64_t)a1 + ((uint64_t)*(uint32_u *)(v20 - 8) << 3) + 3120;
            if (*(uint64_u *)v21 == 0) {
                v22 = *(ptr_u *)v20;
                *(ptr_u *)v21 = v22;
                sub_14552cfd0(a1, v22->f0x0_64, v22->f0x8_16);
                v18 = *(uint32_u *)v1;
            }
            v17 = v17 + 1;
            v16 = v16 + 24;
        } while (v17 < v18);
        if (v18 != 0) {
            v23 = 0;
            v24 = 0;
            for (;;) {
                sub_1417024f0(a1, *(uint32_u *)(*(uint64_u *)v19 + v23));
                v24 = v24 + 1;
                if (v24 >= *(uint32_u *)v1) break;
                v23 = v23 + 24;
            }
        }
    }
    *(uint32_u *)v1 = 0;
    return;
}

void sub_1417024f0(struct s_1417024f0_0 *a1, int32_t a2)
{
    int32_t v1, v2, v31;
    struct s_1417024f0_32 *v3;
    struct s_1417024f0_33 *v4;
    struct s_1417024f0_34 *v5;
    uint128_t v6, v7, v8, v9, v10, v20, v21, v23, v24;
    uint32_t v11, v14, v15, v16, v19, v25, v26, v27, v28, v30, v34, v36, v40, v43, v47, v51, v54, v55,
        v56, v63, v64, v65, v67, v68, v71;
    uint64_t v12, v37, v44, v49, v52, v62, v70;
    void *v13, *v17, *v18, *v22, *v29, *v32, *v35, *v42, *v53, *v57, *v59, *v61, *v66, *v72;
    int64_t v33;
    struct s_1417024f0_35 *v38;
    uint16_t v39, v46, v58, v60;
    bool v41, v48;
    struct s_1417024f0_37 *v45;
    struct s_1417024f0_38 *v50;
    struct s_1417024f0_36 *v69;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;

    v1 = a2 / 60;
    v2 = a2 % 60;
    sub_145222620(&local_98, (uint32_t)v2, (uint32_t)v1);
    local_a8 = local_98;
    v3 = (struct s_1417024f0_32 *)sub_141702a90(&local_a8, 0);
    if (v3 != NULL) {
        v4 = (struct s_1417024f0_33 *)sub_144f93d60(v3->f0x24_32, v3->f0x28_64, 145);
        if (v4 != NULL) {
            *(uint8_t *)((void *)a1 + a2 + 0xa230) = v4->f0xc_32 == 0xc843bb20;
        }
    }
    v5 = *(ptr_u *)&g_14a21b698;
    if ((a1->f0x1c_32 | v5->f0x10_32) == 0) {
        v6 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v8 = sub_14513c130((uint32_t)v2);
        v9 = insert128(v8, as_u32(as_f32((uint32_t)v8) + 512.0f), 0, 32);
        v10 = sub_14513c140((uint32_t)v1);
        v6 = v_shuffle32x4(v_shuffle32x4(v9, insert128(v10, as_u32(as_f32((uint32_t)v10) + 512.0f), 0, 32), 0, 4, -1, -1), v9, 0, 1, -1, 4);
        v7 = v_shuffle32x4(v_shuffle32x4(v8, v10, 0, 4, -1, -1), v8, 0, 1, -1, 4);
    }
    v11 = v5->f0xc_32;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = (void *)v5->f0x28_64;
        v14 = v5->f0x30_32;
        v12 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v13 + ((uint64_t)((uint32_t)v12 & 0x1ffff) << 2)) & v14) == 0) break;
            v15 = (uint32_t)v12 + 1;
            if (v11 == v15) goto L_b29;
            v12 = v15;
        }
    }
    while ((uint32_t)v12 != v11) {
        v16 = v5->f0x8_32;
        v17 = (void *)v5->f0x0_64;
        *(uint64_u *)local_d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_d8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[24] = 0xff7fffffff7fffff;
        v18 = v17 + v16 * (uint32_t)v12;
        v19 = *(uint32_u *)(v18 + 176);
        if (v19 != 2) {
            if (v19 != 1) {
                if (v19 != 0) {
                    v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    goto L_b13;
                }
                v20 = *(uint128_t *)v18;
                v21 = *(uint128_t *)(v18 + 16);
            } else {
                v22 = (void *)sub_1415a98f0(*(uint32_u *)(v18 + 48));
                if (v22 == NULL) {
                    v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    goto L_b13;
                }
                VCALL(v22, 13)(v22, &local_e8, &local_b8);
                v23 = local_b8;
                v24 = local_e8;
                v20 = v_fsub32x4(v24, v23);
                v21 = v_fadd32x4(v24, v23);
            }
        } else {
            v20 = *(uint128_t *)v18;
            v21 = *(uint128_t *)(v18 + 16);
        }
        *(uint128_t *)local_d8 = v20;
        *(uint128_t *)&local_d8[16] = v21;
    L_b13:
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v21) & v_fcmp_ole32x4(v20, v6)) & 3) == 0) {
            sub_141309bd0(a1, v18, local_d8, (uint32_t)a2);
        }
        v25 = v5->f0xc_32;
        v26 = v12 + 1;
        v27 = v25 > v26 ? v25 : v26;
        for (;;) {
            if (v27 - 1 == (uint32_t)v12) {
                v12 = v27;
                break;
            }
            v28 = (uint32_t)v12 + 1;
            if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v28 & 0x1ffff) << 2)) & v5->f0x30_32) == 0) {
                v12 = v28;
                break;
            }
            v12 = v28;
        }
    }
L_b29:
    v29 = (void *)((uint64_t)a1 + 0x131d94);
    v30 = *(uint32_u *)v29;
    v31 = v30 - 1;
    if (v31 > -1) {
        v32 = (void *)((uint64_t)a1 + 0x131d98);
        v33 = (uint32_t)v31;
        v34 = v30;
        for (;;) {
            v35 = v32 + v33 * 12;
            if (*(uint32_u *)v35 == (uint32_t)a2) {
                v36 = *(uint32_u *)(v35 + 4);
                v37 = (uint64_t)v36 & 0xffff;
                if (v37 != 0xffff) {
                    if ((uint32_t)v37 <= 4799) {
                        v38 = *(ptr_u *)((void *)a1 + (v37 << 3) + 3120);
                        if (v38 != NULL) {
                            v39 = v38->f0x8_16;
                            v40 = v36 >> 16;
                            v41 = v38->f0x48_16 != 0;
                            if (v40 < v39) {
                                if (((v39 != 0) | v41) != 0) {
                                    v42 = (void *)v38->f0x0_64;
                                    if (v42 != NULL) {
                                        if ((*(uint8_t *)(v42 + (uint64_t)v40 * 52 + 48) & 0x60) != 0) {
                                            v43 = *(uint32_u *)(v35 + 8);
                                            local_f8 = (uint64_t)v35;
                                            v44 = (uint64_t)v43 & 0xffff;
                                            if (v44 != 0xffff) {
                                                if ((uint32_t)v44 > 4799) {
                                                    v35 = (void *)local_f8;
                                                } else {
                                                    v45 = *(ptr_u *)((void *)a1 + (v44 << 3) + 3120);
                                                    if (v45 == NULL) {
                                                        v35 = (void *)local_f8;
                                                    } else {
                                                        v46 = v45->f0x8_16;
                                                        v47 = v43 >> 16;
                                                        v48 = v45->f0x48_16 != 0;
                                                        if (v47 >= v46) {
                                                            v35 = (void *)local_f8;
                                                        } else if (((v46 != 0) | v48) == 0) {
                                                            v35 = (void *)local_f8;
                                                        } else {
                                                            v49 = v45->f0x0_64;
                                                            local_f0 = v49;
                                                            if (v49 == 0) {
                                                                v35 = (void *)local_f8;
                                                            } else {
                                                                v50 = *(ptr_u *)&g_14a21b698;
                                                                v51 = v50->f0xc_32;
                                                                if (v51 == 0) {
                                                                    v52 = 0;
                                                                } else {
                                                                    v53 = (void *)v50->f0x28_64;
                                                                    v54 = v50->f0x30_32;
                                                                    v52 = 0;
                                                                    for (;;) {
                                                                        if ((~*(uint32_u *)(v53 + ((uint64_t)((uint32_t)v52 & 0x1ffff) << 2)) & v54) == 0) break;
                                                                        v55 = (uint32_t)v52 + 1;
                                                                        if (v51 == v55) {
                                                                            v35 = (void *)local_f8;
                                                                            goto L_b43;
                                                                        }
                                                                        v52 = v55;
                                                                    }
                                                                }
                                                                if ((uint32_t)v52 == v51) {
                                                                    v35 = (void *)local_f8;
                                                                } else {
                                                                    local_f0 = local_f0 + (uint64_t)v47 * 52;
                                                                    v56 = v51;
                                                                    do {
                                                                        v57 = (void *)(v50->f0x0_64 + v50->f0x8_32 * (uint32_t)v52);
                                                                        v58 = *(uint16_u *)(v57 + 192);
                                                                        if (v58 != 0) {
                                                                            v59 = *(ptr_u *)(v57 + 184);
                                                                            v60 = *(uint16_u *)(local_f0 + 20);
                                                                            v61 = v59;
                                                                            v62 = (uint32_t)v58 << 2;
                                                                            do {
                                                                                if (*(uint32_u *)v61 != v60) goto continue_141702a0f;
                                                                                if ((~((uint64_t)v61 - (uint64_t)v59) & 0x3fffffffc) == 0) break;
                                                                                sub_141309ce0(a1, local_f0, v57, 0);
                                                                                v56 = v50->f0xc_32;
                                                                                break;
                                                                            continue_141702a0f:
                                                                                v61 = v61 + 4;
                                                                                v62 = v62 - 4;
                                                                            } while (v62 != 0);
                                                                        }
                                                                        v63 = v52 + 1;
                                                                        v64 = v56 > v63 ? v56 : v63;
                                                                        for (;;) {
                                                                            if (v64 - 1 == (uint32_t)v52) {
                                                                                v52 = v64;
                                                                                break;
                                                                            }
                                                                            v65 = (uint32_t)v52 + 1;
                                                                            if ((~*(uint32_u *)(v50->f0x28_64 + ((uint64_t)(v65 & 0x1ffff) << 2)) & v50->f0x30_32) == 0) {
                                                                                v52 = v65;
                                                                                break;
                                                                            }
                                                                            v52 = v65;
                                                                        }
                                                                    } while ((uint32_t)v52 != v51);
                                                                    v34 = *(uint32_u *)v29;
                                                                    v35 = (void *)local_f8;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                v35 = (void *)local_f8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b43:
                v66 = v35 + 12;
                memmove(v35, v66, v32 + (uint64_t)v34 * 12 - (uint64_t)v66);
                v67 = *(uint32_u *)v29 - 1;
                *(uint32_u *)v29 = v67;
                v34 = v67;
            }
            if (v33 < 1) break;
            v33 = v33 - 1;
        }
    }
    v68 = a1->f0x1c_32;
    if (v68 == 0) {
        return;
    }
    v69 = (void *)a1 + 32;
    v70 = 0;
    v71 = v68;
    for (;;) {
        v72 = (void *)v69->f0x8_64;
        if (v72 != NULL) {
            VCALL(v72, 12)(v72, local_d8, &local_e8);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)local_d8, v6) & v_fcmp_ole32x4(v7, local_e8)) & 3) == 0) {
                if (v69->f0x18_8 != 1) {
                    sub_1435e7130(v69);
                } else {
                    sub_1435e70c0(v69);
                }
            }
            v71 = a1->f0x1c_32;
        }
        v70 = v70 + 1;
        if (v70 >= v71) break;
        v69 = (void *)v69 + 32;
    }
    return;
}
