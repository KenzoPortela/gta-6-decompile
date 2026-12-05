#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e58650.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140095400.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/140118100.h"
#include "unsorted/1401338a0.h"
#include "unsorted/14054e680.h"
#include "unsorted/14068d940.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408f36c0.h"
#include "unsorted/140a20460.h"
#include "unsorted/140c8b200.h"
#include "unsorted/141031990.h"
#include "unsorted/1417fed20.h"
#include "unsorted/14209fb40.h"
#include "unsorted/14209fbb0.h"
#include "unsorted/143e4fcc0.h"
#include "unsorted/143e4fdb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144dd2150.h"
#include "unsorted/144decb80.h"
#include "unsorted/144e3bcb0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/1455c7830.h"
#include "unsorted/145efeff0.h"

int8_t sub_143e58650(struct s_143e58650_0 *a1)
{
    uint128_t v1, v2, v3;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = *(uint128_t *)a1;
    *(ptr_u *)local_38 = &local_48;
    local_69 = 0;
    *(ptr_u *)&local_38[8] = &local_69;
    local_48 = v1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143e586e0;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    local_68 = v_fadd32x4(v3, v1);
    local_58 = v_fsub32x4(v1, v3);
    sub_140c8b200(&local_58, &local_68, local_28);
    return local_69;
}

uint64_t sub_143e586e0(struct s_143e586e0_0 *a1, uint16_t a2)
{
    struct s_143e586e0_32 *v1;
    void *v2, *v3, *v7;
    uint16_t v4;
    uint64_t v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13;
    uint8_t v14;

    v1 = *(ptr_u *)&g_1498d79a8;
    v2 = (void *)v1->f0x0_64;
    if (((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0) {
        v3 = v2 + a2 * v1->f0x8_32;
        v4 = *(uint16_u *)(v3 + 2);
        if (v4 == 0xffff) {
            v1 = (struct s_143e586e0_32 *)(uint64_t)v4;
        } else {
            v1 = (struct s_143e586e0_32 *)sub_144decb80(v4);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v5 = a1->f0x0_64;
                v6 = *(uint128_t *)(v3 + 32);
                v7 = (void *)a1->f0x8_64;
                v8 = *(uint128_t *)v5;
                v9 = v_fsub32x4(v8, v6);
                v10 = v_fadd32x4(v8, v6);
                v11 = v_fmul32x4(v10, v10);
                v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                *(uint8_t *)v7 = *(uint8_t *)v7 | v14;
                v1 = (struct s_143e586e0_32 *)((v5 & 0xffffffffffffff00) | v14);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_143e58780(void)
{
    struct s_143e58780_32 *v1;
    uint128_t v2;
    uint32_t v3, v6, v7, v9, v10, v12, v13, v15, v17, v18, v21, v25, v27, v28, v30, v31, v32, v33, v39,
        v40, v41, v42, v49, v50, v51, v52, v56, v57, v60, v62, v63, v64, v71, v72, v73, v74, v75, v76,
        v79, v82, v83;
    uint64_t v4, v22, v29, v36, v38, v45, v48, v54, v67, v70, v78, v81, v85;
    void *v5, *v8, *v14, *v23, *v24, *v34, *v35, *v37, *v43, *v44, *v46, *v47, *v53, *v55, *v58, *v65,
        *v66, *v68, *v69;
    struct s_143e58780_33 *v11;
    struct s_143e58780_36 *v16;
    uint8_t v19, v61;
    bool v20;
    struct s_143e58780_34 *v26;
    struct s_143e58780_35 *v59;
    struct s_1417fed20_0 *v77, *v80;
    struct s_143e58f90_0 *v84;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_1498d79a8;
    v2 = *(uint128_t *)&g_1498d79d0;
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (v3 == v7) goto L_b7;
            v4 = v7;
        }
    }
    while ((uint32_t)v4 != v3) {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v4);
        v9 = *(uint32_u *)(v8 + 12);
        if (v9 != 0x1ffff) {
            v10 = v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13 && v11->f0x0_64 != 0) goto L_b23;
                    }
                }
            }
            sub_145efeff0(v8);
            goto L_b78;
        }
    L_b23:
        if (*(uint8_t *)&g_1498d79ba == 1) {
            v14 = v8 + 20;
            if (*(int8_t *)v14 <= -1) {
                if ((uint8_t)sub_144decb80(*(uint16_u *)(v8 + 2)) != 0) {
                    *(uint32_u *)v14 = 0;
                }
            }
        }
        if (*(uint8_t *)&g_1498d79bb == 1) {
            if (*(int8_t *)(v8 + 20) >= 0) {
                if ((uint8_t)sub_144decb80(*(uint16_u *)(v8 + 2)) == 0) {
                    *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
                }
            }
        }
        if ((*(uint8_t *)v8 & 0x20) != 0) {
            local_98 = v2;
            sub_144e3bcb0(local_a8, v8, &local_98);
            v15 = *(uint32_u *)(v8 + 8);
            if (v15 != 0x1ffff) {
                v16 = *(ptr_u *)&g_1498f1478;
                v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
                if ((v15 ^ v17) <= 0x1ffff && (v18 = v16->f0x30_32, (v17 & v18) == v18) && v16->f0x0_64 != 0) {
                    if (*(uint32_u *)(v8 + 20) != 0) goto L_b75;
                    goto L_143e58a43;
                }
            }
            if (*(uint16_u *)(v8 + 28) != 0xffff && *(uint16_u *)(v8 + 30) != 0xffff && !(6.0f > *(float_u *)&local_a8[4])) {
            L_143e58a43:
                v19 = (uint8_t)sub_144f862f0();
                if (v19 != 0) {
                    v20 = v19 == 0;
                } else if (!(6.0f > *(float_u *)&local_a8[4])) {
                    v20 = v19 == 0;
                } else if ((uint8_t)sub_144decb80(*(uint16_u *)(v8 + 2)) == 0) {
                    local_88 = *(uint128_t *)(v8 + 32);
                    v20 = (uint8_t)sub_143e58650(&local_88) == 0;
                } else {
                    v20 = v19 == 0;
                }
                if (v20) goto L_b32;
            }
        L_b75:
            v21 = *(uint32_u *)&g_1498dba2c;
            if (v21 == *(uint32_u *)&g_1498dba28) {
                sub_14209fbb0((v21 < 2 ? 1 : v21 >> 1) + v21);
                v22 = *(uint32_u *)&g_1498dba2c;
            } else {
                v22 = v21;
            }
            v23 = *(ptr_u *)&g_1498dba30;
            *(uint32_u *)&g_1498dba2c = v22 + 1;
            if (v23 == NULL) goto L_b78;
            v24 = v23 + ((uint64_t)(uint32_t)v22 << 3);
            *(uint32_u *)v24 = *(uint32_u *)local_a8;
            *(uint32_u *)(v24 + 4) = *(uint32_u *)&local_a8[4];
            goto L_b78;
        }
    L_b32:
        v25 = *(uint32_u *)(v8 + 8);
        if (v25 != 0x1ffff) {
            v26 = *(ptr_u *)&g_1498f1478;
            v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
            v28 = v25 ^ v27;
            if (v28 > 0x1ffff) {
                v29 = v28;
            } else {
                v30 = v26->f0x30_32;
                if ((v27 & v30) != v30) {
                    v29 = v30;
                } else {
                    if (v26->f0x0_64 != 0) {
                        sub_144dd2150(v8, local_a8, &local_ac);
                        if (!(*(float_u *)local_a8 > 25.0f + as_f32(local_ac))) {
                            v29 = __clobbered_rcx;
                            goto L_b62;
                        }
                        v31 = *(uint32_u *)&g_1498dea4c;
                        if (v31 == *(uint32_u *)&g_1498dea48) {
                            v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                            if (v32 < 1025) {
                                v33 = v31;
                                v34 = (void *)&g_1498dea58;
                            } else {
                                v34 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                                v33 = *(uint32_u *)&g_1498dea4c;
                            }
                            v35 = *(ptr_u *)&g_1498dea50;
                            if (v33 != 0) {
                                v36 = 0;
                                do {
                                    v37 = v34 + v36;
                                    if (v37 != NULL) {
                                        *(uint32_u *)v37 = *(uint32_u *)(v35 + v36);
                                    }
                                    v36 = v36 + 4;
                                } while ((uint64_t)v33 << 2 != v36);
                                v35 = *(ptr_u *)&g_1498dea50;
                            }
                            if (((v35 == NULL) | ((void *)v35 == &g_1498dea58)) == 0) {
                                sub_144d9c130(v35);
                            }
                            *(ptr_u *)&g_1498dea50 = v34;
                            *(uint32_u *)&g_1498dea48 = v32;
                            v38 = *(uint32_u *)&g_1498dea4c;
                        } else {
                            v38 = v31;
                            v34 = *(ptr_u *)&g_1498dea50;
                        }
                        v39 = v38 + 1;
                        *(uint32_u *)&g_1498dea4c = v39;
                        v29 = v39;
                        goto L_b54;
                    }
                    v29 = v30;
                }
            }
        } else {
            v29 = v25;
        }
        if (*(uint16_u *)(v8 + 28) == 0xffff || *(uint16_u *)(v8 + 30) == 0xffff) {
            if (*(uint32_u *)(v8 + 20) != 0 || *(uint8_t *)&g_146c5b04e != 1) goto L_b62;
            v40 = *(uint32_u *)&g_1498d7a0c;
            if (v40 == *(uint32_u *)&g_1498d7a08) {
                v41 = (v40 < 2 ? 1 : v40 >> 1) + v40;
                if (v41 < 1025) {
                    v42 = v40;
                    v43 = (void *)&g_1498d7a18;
                } else {
                    v43 = (void *)sub_144d9c140(4, (uint64_t)v41 << 3);
                    v42 = *(uint32_u *)&g_1498d7a0c;
                }
                v44 = *(ptr_u *)&g_1498d7a10;
                if (v42 != 0) {
                    v45 = 0;
                    do {
                        v46 = v43 + v45;
                        if (v46 != NULL) {
                            v47 = v44 + v45;
                            *(uint32_u *)v46 = *(uint32_u *)v47;
                            *(uint32_u *)(v46 + 4) = *(uint32_u *)(v47 + 4);
                        }
                        v45 = v45 + 8;
                    } while ((uint64_t)v42 << 3 != v45);
                    v44 = *(ptr_u *)&g_1498d7a10;
                }
                if (((v44 == NULL) | ((void *)v44 == &g_1498d7a18)) == 0) {
                    sub_144d9c130(v44);
                }
                *(ptr_u *)&g_1498d7a10 = v43;
                *(uint32_u *)&g_1498d7a08 = v41;
                v48 = *(uint32_u *)&g_1498d7a0c;
            } else {
                v48 = v40;
                v43 = *(ptr_u *)&g_1498d7a10;
            }
            v49 = v48 + 1;
            *(uint32_u *)&g_1498d7a0c = v49;
            if (v43 == NULL) {
                v29 = v49;
                goto L_b62;
            }
            *(uint128_t *)local_a8 = v2;
            sub_144e3bcb0(v43 + ((uint64_t)(uint32_t)v48 << 3), v8, local_a8);
            v29 = __clobbered_rcx;
            goto L_b62;
        }
        sub_144dd2150(v8, local_a8, &local_ac);
        if (!(as_f32(local_ac) >= *(float_u *)local_a8)) {
            v29 = __clobbered_rcx;
        } else {
            v50 = *(uint32_u *)&g_1498dda3c;
            if (v50 == *(uint32_u *)&g_1498dda38) {
                v51 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                if (v51 < 1025) {
                    v52 = v50;
                    v34 = (void *)&g_1498dda48;
                } else {
                    v34 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
                    v52 = *(uint32_u *)&g_1498dda3c;
                }
                v53 = *(ptr_u *)&g_1498dda40;
                if (v52 != 0) {
                    v54 = 0;
                    do {
                        v55 = v34 + v54;
                        if (v55 != NULL) {
                            *(uint32_u *)v55 = *(uint32_u *)(v53 + v54);
                        }
                        v54 = v54 + 4;
                    } while ((uint64_t)v52 << 2 != v54);
                    v53 = *(ptr_u *)&g_1498dda40;
                }
                if (((v53 == NULL) | ((void *)v53 == &g_1498dda48)) == 0) {
                    sub_144d9c130(v53);
                }
                *(ptr_u *)&g_1498dda40 = v34;
                *(uint32_u *)&g_1498dda38 = v51;
                v38 = *(uint32_u *)&g_1498dda3c;
                v56 = v38 + 1;
                *(uint32_u *)&g_1498dda3c = v56;
                v29 = v56;
            } else {
                v38 = v50;
                v34 = *(ptr_u *)&g_1498dda40;
                v57 = v38 + 1;
                *(uint32_u *)&g_1498dda3c = v57;
                v29 = v57;
            }
        L_b54:
            if (v34 != NULL) {
                v29 = (uint32_t)v38;
                v58 = v34 + (v29 << 2);
                *(uint32_u *)v58 = 0x1ffff;
                v59 = *(ptr_u *)&g_1498d79a8;
                v60 = (uint32_t)(((uint64_t)v8 - v59->f0x0_64) / v59->f0x8_32) & 0x1ffff;
                *(uint32_u *)v58 = (*(uint32_u *)(v59->f0x28_64 + ((uint64_t)v60 << 2)) & 0xfffe0000) | v60;
            }
        }
    L_b62:
        v61 = *(uint8_t *)v8;
        if ((v61 & 2) == 0) {
            if ((uint8_t)sub_1455c7830((v29 & 0xffffffffffffff00) | v61, *(uint32_u *)(v8 + 24)) != 0) {
                v62 = *(uint32_u *)&g_1498d9a1c;
                if (v62 == *(uint32_u *)&g_1498d9a18) {
                    v63 = (v62 < 2 ? 1 : v62 >> 1) + v62;
                    if (v63 < 1025) {
                        v64 = v62;
                        v65 = (void *)&g_1498d9a28;
                    } else {
                        v65 = (void *)sub_144d9c140(4, (uint64_t)v63 << 3);
                        v64 = *(uint32_u *)&g_1498d9a1c;
                    }
                    v66 = *(ptr_u *)&g_1498d9a20;
                    if (v64 != 0) {
                        v67 = 0;
                        do {
                            v68 = v65 + v67;
                            if (v68 != NULL) {
                                v69 = v66 + v67;
                                *(uint32_u *)v68 = *(uint32_u *)v69;
                                *(uint32_u *)(v68 + 4) = *(uint32_u *)(v69 + 4);
                            }
                            v67 = v67 + 8;
                        } while ((uint64_t)v64 << 3 != v67);
                        v66 = *(ptr_u *)&g_1498d9a20;
                    }
                    if (((v66 == NULL) | ((void *)v66 == &g_1498d9a28)) == 0) {
                        sub_144d9c130(v66);
                    }
                    *(ptr_u *)&g_1498d9a20 = v65;
                    *(uint32_u *)&g_1498d9a18 = v63;
                    v70 = *(uint32_u *)&g_1498d9a1c;
                } else {
                    v70 = v62;
                    v65 = *(ptr_u *)&g_1498d9a20;
                }
                *(uint32_u *)&g_1498d9a1c = v70 + 1;
                if (v65 != NULL) {
                    *(uint128_t *)local_a8 = v2;
                    sub_144e3bcb0(v65 + ((uint64_t)(uint32_t)v70 << 3), v8, local_a8);
                }
            }
        }
    L_b78:
        v71 = v1->f0xc_32;
        v72 = v4 + 1;
        v73 = v71 > v72 ? v71 : v72;
        for (;;) {
            if (v73 - 1 == (uint32_t)v4) {
                v4 = v73;
                break;
            }
            v74 = (uint32_t)v4 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v74 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v4 = v74;
                break;
            }
            v4 = v74;
        }
    }
L_b7:
    v75 = *(uint32_u *)&g_1498d7a0c;
    if (v75 > *(uint32_u *)&g_1498d79c0) {
        v76 = v75;
        v77 = *(ptr_u *)&g_1498d7a10;
        v78 = v76;
        sub_1417fed20(v77, (void *)v77 + (v78 << 3), v78);
    } else {
        sub_144da3570(local_a8);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_a8[8]) != 0) {
            v79 = *(uint32_u *)&g_1498d7a0c;
            v80 = *(ptr_u *)&g_1498d7a10;
            v81 = v79;
            sub_1417fed20(v80, (void *)v80 + (v81 << 3), v81);
        }
    }
    v82 = *(uint32_u *)&g_1498d9a1c;
    if (v82 > *(uint32_u *)&g_1498d79c0) {
        v83 = v82;
    } else {
        sub_144da3570(local_a8);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_a8[8]) == 0) {
            return;
        }
        v83 = *(uint32_u *)&g_1498d9a1c;
    }
    v84 = *(ptr_u *)&g_1498d9a20;
    v85 = v83;
    sub_143e58f90(v84, (void *)v84 + (v85 << 3), v85);
    return;
}

void sub_143e58f90(struct s_143e58f90_0 *a1, struct s_143e58f90_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v20, v26, v39, v40, v44, v46, v51, v62, v79, v84, v85, v86, v88, v91, v94;
    struct s_143e58f90_1 *v2, *v16, *v31, *v37, *v76, *v80, *v83, *v87;
    int64_t v3, v5, v10, v11, v13, v19, v21, v22, v23, v24, v27, v32;
    void *v7, *v12, *v14, *v15, *v25, *v28, *v29, *v30, *v41, *v42, *v47, *v53, *v54, *v57, *v58, *v59,
        *v60, *v64, *v67, *v68, *v99;
    float v8, v18, v33, v34, v36, v43, v48, v50, v55, v61, v65, v69, v70, v72, v77, v78, v81, v82, v95;
    uint32_t v9, v17, v35, v38, v45, v49, v52, v56, v63, v66, v71, v73, v89, v96;
    struct s_143e58f90_0 *v74, *v75, *v90, *v92, *v93, *v97, *v98;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v3 << 3);
                    v8 = *(float_u *)(v7 - 4);
                    v9 = *(uint32_u *)(v7 - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = (void *)a1 + (v11 << 4);
                            if (*(float_u *)(v12 + 20) > *(float_u *)(v12 + 12)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v11 << 3)) = *(uint64_u *)((void *)a1 + (v10 << 3));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v13 = (v10 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 3);
                            if (!(*(float_u *)(v14 + 4) > v8)) break;
                            *(uint64_u *)((void *)a1 + (v10 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v10 = v13;
                                break;
                            }
                            v10 = v13;
                        }
                    }
                    v15 = (void *)a1 + (v10 << 3);
                    *(uint32_u *)v15 = v9;
                    *(float_u *)(v15 + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v16 = (void *)a2 - 8;
                    v17 = *(uint32_u *)v16;
                    v18 = *(float_u *)((void *)a2 - 4);
                    v16->f0x0_64 = a1->f0x0_64;
                    v19 = (uint64_t)v16 - (uint64_t)a1;
                    v20 = v19 >> 3;
                    v21 = v20 - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = (void *)a1 + (v24 << 4);
                            if (*(float_u *)(v25 + 20) > *(float_u *)(v25 + 12)) {
                                v23 = (v24 << 1) + 1;
                            } else {
                                v23 = (v24 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v24 << 3)) = *(uint64_u *)((void *)a1 + (v23 << 3));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v19 & 8) == 0 && v23 == v22) {
                        *(uint64_u *)((void *)a1 + (v22 << 3)) = *(uint64_u *)((void *)a1 + (v20 << 3) - 8);
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b109;
                    for (;;) {
                        v26 = v23 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 3);
                        if (!(*(float_u *)(v28 + 4) > v18)) break;
                        *(uint64_u *)((void *)a1 + (v23 << 3)) = *(uint64_u *)v28;
                        if (v26 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v27;
                    }
                continue_b109:
                    v29 = (void *)a1 + (v23 << 3);
                    *(uint32_u *)v29 = v17;
                    *(float_u *)(v29 + 4) = v18;
                    if (v19 <= 8) {
                        return;
                    }
                    a2 = v16;
                }
            }
            v30 = (void *)a2 - 8;
            v31 = (void *)a1 + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = v31->f0x4_f32;
                if (!(v33 > a1->f0x4_f32)) {
                    v34 = v33;
                } else {
                    v35 = *(uint32_u *)v31;
                    v31->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_32 = v35;
                    a1->f0x4_f32 = v33;
                    v34 = v31->f0x4_f32;
                }
                v36 = *(float_u *)((void *)a2 - 4);
                if (!(v36 > v34)) {
                    v37 = v31;
                } else {
                    v38 = *(uint32_u *)v30;
                    *(uint64_u *)v30 = v31->f0x0_64;
                    *(uint32_u *)v31 = v38;
                    v31->f0x4_f32 = v36;
                    if (!(v36 > a1->f0x4_f32)) {
                        v37 = v31;
                    } else {
                        v31->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_32 = v38;
                        a1->f0x4_f32 = v36;
                        v37 = v31;
                    }
                }
            } else {
                v39 = v32 + 1;
                v40 = v39 & 0xfffffffffffffff8;
                v41 = (void *)a1 + v40;
                v42 = v41 + 4;
                v43 = *(float_u *)v42;
                v44 = v39 >> 3;
                if (v43 > a1->f0x4_f32) {
                    v45 = *(uint32_u *)v41;
                    *(uint64_u *)v41 = a1->f0x0_64;
                    a1->f0x0_32 = v45;
                    a1->f0x4_f32 = v43;
                    v43 = *(float_u *)v42;
                }
                v46 = v44 << 4;
                v47 = (void *)a1 + v46;
                v48 = *(float_u *)(v47 + 4);
                if (v48 > v43) {
                    v49 = *(uint32_u *)v47;
                    *(uint64_u *)v47 = *(uint64_u *)v41;
                    *(uint32_u *)v41 = v49;
                    *(float_u *)v42 = v48;
                    if (v48 > a1->f0x4_f32) {
                        *(uint64_u *)v41 = a1->f0x0_64;
                        a1->f0x0_32 = v49;
                        a1->f0x4_f32 = v48;
                    }
                }
                v50 = v31->f0x4_f32;
                v51 = -v44;
                if (v50 > *(float_u *)((void *)v31 - v40 + 4)) {
                    v52 = *(uint32_u *)v31;
                    v53 = (void *)v31 + (v51 << 3);
                    v31->f0x0_64 = *(uint64_u *)v53;
                    *(uint32_u *)v53 = v52;
                    *(float_u *)(v53 + 4) = v50;
                    v50 = v31->f0x4_f32;
                }
                v54 = (void *)v31 + v40;
                v55 = *(float_u *)(v54 + 4);
                if (v55 > v50) {
                    v56 = *(uint32_u *)v54;
                    *(uint64_u *)v54 = v31->f0x0_64;
                    *(uint32_u *)v31 = v56;
                    v31->f0x4_f32 = v55;
                    v57 = (void *)v31 + (v51 << 3);
                    v58 = v57 + 4;
                    if (v55 > *(float_u *)v58) {
                        v31->f0x0_64 = *(uint64_u *)v57;
                        *(uint32_u *)v57 = v56;
                        *(float_u *)v58 = v55;
                    }
                }
                v59 = v30 + (v51 << 3);
                v60 = v59 + 4;
                v61 = *(float_u *)v60;
                v62 = -(v44 << 1);
                if (v61 > *(float_u *)(v30 - v46 + 4)) {
                    v63 = *(uint32_u *)v59;
                    v64 = v30 + (v62 << 3);
                    *(uint64_u *)v59 = *(uint64_u *)v64;
                    *(uint32_u *)v64 = v63;
                    *(float_u *)(v64 + 4) = v61;
                    v61 = *(float_u *)v60;
                }
                v65 = *(float_u *)((void *)a2 - 4);
                if (v65 > v61) {
                    v66 = *(uint32_u *)v30;
                    *(uint64_u *)v30 = *(uint64_u *)v59;
                    *(uint32_u *)v59 = v66;
                    *(float_u *)v60 = v65;
                    v67 = v30 + (v62 << 3);
                    v68 = v67 + 4;
                    if (v65 > *(float_u *)v68) {
                        *(uint64_u *)v59 = *(uint64_u *)v67;
                        *(uint32_u *)v67 = v66;
                        *(float_u *)v68 = v65;
                    }
                }
                v69 = v31->f0x4_f32;
                if (!(v69 > *(float_u *)v42)) {
                    v70 = v69;
                } else {
                    v71 = *(uint32_u *)v31;
                    v31->f0x0_64 = *(uint64_u *)v41;
                    *(uint32_u *)v41 = v71;
                    *(float_u *)v42 = v69;
                    v70 = v31->f0x4_f32;
                }
                v72 = *(float_u *)v60;
                if (!(v72 > v70)) {
                    v37 = v31;
                } else {
                    v73 = *(uint32_u *)v59;
                    *(uint64_u *)v59 = v31->f0x0_64;
                    *(uint32_u *)v31 = v73;
                    v31->f0x4_f32 = v72;
                    if (!(v72 > *(float_u *)v42)) {
                        v37 = v31;
                    } else {
                        v31->f0x0_64 = *(uint64_u *)v41;
                        *(uint32_u *)v41 = v73;
                        *(float_u *)v42 = v72;
                        v37 = v31;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v37 - 4), v37->f0x4_f32)) break;
                v37 = (void *)v37 - 8;
            }
            v74 = (void *)v31 + 8;
            while ((uint64_t)v74 < (uint64_t)a2) {
                if (f32_lessgreater(v74->f0x4_f32, v37->f0x4_f32)) break;
                v74 = (void *)v74 + 8;
            }
            v75 = v74;
            v76 = v37;
            for (;;) {
                if ((uint64_t)v74 < (uint64_t)a2) {
                    v77 = v37->f0x4_f32;
                    v78 = v74->f0x4_f32;
                    if (!(v77 > v78)) {
                        if (v78 > v77) goto L_b42;
                        if (v74 != v75) {
                            v79 = v75->f0x0_64;
                            v75->f0x0_64 = v74->f0x0_64;
                            v74->f0x0_64 = v79;
                        }
                        v75 = (void *)v75 + 8;
                    }
                    v74 = (void *)v74 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v76 <= (uint64_t)a1) {
                    v80 = v76;
                } else {
                    do {
                        v81 = v37->f0x4_f32;
                        v80 = (void *)v76 - 8;
                        v82 = *(float_u *)((void *)v76 - 4);
                        if (!(v82 > v81)) {
                            if (v81 > v82) {
                                v80 = v76;
                                goto L_b52;
                            }
                            v83 = (void *)v37 - 8;
                            if (v76 == v37) {
                                v37 = v83;
                            } else {
                                v84 = v83->f0x0_64;
                                v83->f0x0_64 = v80->f0x0_64;
                                v80->f0x0_64 = v84;
                                v37 = v83;
                            }
                        }
                        v76 = v80;
                    } while ((uint64_t)v76 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v74 == a2 && (void *)v80 == a1) break;
                if ((void *)v80 == a1) {
                    if (v75 != v74) {
                        v85 = v37->f0x0_64;
                        v37->f0x0_64 = v75->f0x0_64;
                        v75->f0x0_64 = v85;
                    }
                    v86 = v37->f0x0_64;
                    v37->f0x0_64 = v74->f0x0_64;
                    v74->f0x0_64 = v86;
                    v74 = (void *)v74 + 8;
                    v37 = (void *)v37 + 8;
                    v75 = (void *)v75 + 8;
                    v76 = v80;
                } else {
                    v76 = (void *)v80 - 8;
                    if ((void *)v74 == a2) {
                        v87 = (void *)v37 - 8;
                        if (v80 == v37) {
                            v88 = *(uint32_u *)v87;
                            v89 = *(uint32_u *)((void *)v37 - 4);
                        } else {
                            v88 = v76->f0x0_64;
                            v76->f0x0_64 = v87->f0x0_64;
                            v87->f0x0_64 = v88;
                            v89 = v88 >> 32;
                        }
                        v90 = (void *)v75 - 8;
                        v87->f0x0_64 = v90->f0x0_64;
                        v90->f0x0_32 = v88;
                        *(uint32_u *)((void *)v75 - 4) = v89;
                        v37 = v87;
                        v75 = v90;
                    } else {
                        v91 = v74->f0x0_64;
                        v74->f0x0_64 = v76->f0x0_64;
                        v76->f0x0_64 = v91;
                        v74 = (void *)v74 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v37 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v75)) {
                sub_143e58f90(v75, a2, a3);
                v2 = v37;
                a2 = v37;
                v75 = a1;
            } else {
                sub_143e58f90(a1, v37, a3);
                v2 = a2;
                a1 = v75;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v75;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v92 = a1;
    v93 = (void *)a1 + 8;
    v94 = 0;
    for (;;) {
        v95 = v92->f0xc_f32;
        v96 = v92->f0x8_32;
        if (!(v95 > a1->f0x4_f32)) {
            if (!(v95 > *(float_u *)((void *)v93 - 4))) {
                v97 = v93;
            } else {
                v98 = v93;
                for (;;) {
                    v97 = (void *)v98 - 8;
                    v98->f0x0_64 = v97->f0x0_64;
                    if (v95 > *(float_u *)((void *)v98 - 12)) {
                        v98 = v97;
                    } else {
                        break;
                    }
                }
            }
            v97->f0x0_32 = v96;
            v99 = (void *)v97 + 4;
        } else {
            memmove((void *)a1 + 8, a1, (v94 << 3) + 8);
            a1->f0x0_32 = v96;
            v99 = (void *)a1 + 4;
        }
        *(float_u *)v99 = v95;
        if ((void *)&v93->f0x8_32 != a2) {
            v92 = v93;
            v93 = (void *)v93 + 8;
            v94 = v94 + 1;
        } else {
            break;
        }
    }
    return;
}
