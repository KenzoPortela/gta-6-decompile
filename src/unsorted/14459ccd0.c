#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14459ccd0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d07710.h"

uint64_t sub_14459ccd0(void *a1, void *a2, struct s_14459ccd0_2 *a3)
{
    struct s_14459ccd0_32 *v1;
    uint64_t v2, v4, v5, v7, v8, v20, v21, v27, v28;
    struct s_14459ccd0_33 *v3;
    int64_t v6, v12, v13, v25;
    void *v9, *v11, *v15, *v18, *v22, *v23, *v24, *v26, *v29, *v30, *v31, *v33, *v38, *v39, *v41;
    struct s_14459ccd0_34 *v10;
    uint32_t v14, v32, v40, v45;
    struct s_14459ccd0_35 *v16, *v35, *v44;
    struct s_1407d50f0_0 *v17, *v36, *v43, *v46;
    struct s_140d07710_0 *v19;
    struct s_1407d50f0_0 *v34;
    struct s_140d07710_0 *v37;
    struct s_1407d50f0_0 *v42;
    uint8_t v47;

    v1 = (struct s_14459ccd0_32 *)a3->f0x0_64;
    v2 = (uint64_t)v1->f0x0_8 + 0xb8908ffcb768f005 + (v1->f0x1_8 + (v1->f0x2_8 + (uint64_t)v1->f0x3_8 * 0x1003f) * 0x1003f) * 0x1003f;
    v3 = *(ptr_u *)a1;
    if (v3 == NULL) {
        v4 = 8;
        sub_14459cfa0(a1, a2, v4);
        v3 = *(ptr_u *)a1;
        v5 = v3->f0x8_64;
        v6 = v2 & v5;
        v7 = v3->f0x0_64;
        v8 = *(uint64_u *)((void *)v3 + v6 * 40 + 16);
    } else {
        v5 = v3->f0x8_64;
        v6 = v5 & v2;
        v9 = (void *)v3 + v6 * 40;
        v10 = v9 + 16;
        v8 = v10->f0x0_64;
        if (v8 != -2) {
            if (*(uint64_u *)(v9 + 24) == (uint64_t)v6) {
                v11 = (void *)v3 + 16;
                v12 = v6;
                v13 = v6;
                for (;;) {
                    if (v12 == v6) {
                        v14 = v10->f0x10_32;
                        if (v14 == v1->f0x0_32) {
                            if (v13 < 0) break;
                            v15 = v11 + v13 * 40;
                            *(uint32_u *)(v15 + 16) = v14;
                            v16 = (struct s_14459ccd0_35 *)a3->f0x8_64;
                            if (v16->f0x0_32 == 0) {
                                v17 = (struct s_1407d50f0_0 *)v16->f0x8_64;
                                if (v17 != NULL) {
                                    sub_1407d50f0(v17);
                                }
                            }
                            v18 = v15 + 24;
                            if (*(uint32_u *)v18 == 0) {
                                v19 = *(ptr_u *)(v15 + 32);
                                if (v19 != NULL) {
                                    sub_140d07710(v19);
                                }
                            }
                            *(uint32_u *)v18 = v16->f0x0_32;
                            v20 = v16->f0x8_64;
                            *(uint64_u *)(v15 + 32) = v20;
                            return v20;
                        }
                    }
                    v13 = v10->f0x0_64;
                    if (v13 == -1) break;
                    v10 = v11 + v13 * 40;
                    v12 = *(uint64_u *)((void *)v10 + 8);
                }
            }
        }
        v7 = v3->f0x0_64;
        if (v7 * 5 > (v5 << 2) + 4) {
            v21 = (v5 + 1) << 1;
            sub_14459cfa0(a1, a2, v21);
            v3 = *(ptr_u *)a1;
            v5 = v3->f0x8_64;
            v6 = v2 & v5;
            v7 = v3->f0x0_64;
            v8 = *(uint64_u *)((void *)v3 + v6 * 40 + 16);
        }
    }
    v22 = (void *)v3 + v6 * 40;
    v23 = v22 + 16;
    v3->f0x0_64 = v7 + 1;
    if (v8 != -2) {
        v24 = (void *)v3 + 16;
        v25 = v6;
        do {
            v25 = (v25 + 1) & v5;
            v26 = v24 + v25 * 40;
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(v22 + 24);
        if (v27 != (uint64_t)v6) {
            v28 = v27;
            do {
                v29 = v24 + v28 * 40;
                v28 = *(uint64_u *)v29;
            } while (v28 != (uint64_t)v6);
            *(uint64_u *)v26 = v8;
            *(uint64_u *)(v26 + 8) = v27;
            v30 = v22 + 32;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v30;
            v31 = v22 + 40;
            v32 = *(uint32_u *)v31;
            *(uint32_u *)(v26 + 24) = v32;
            v33 = v22 + 48;
            v34 = *(ptr_u *)v33;
            *(ptr_u *)(v26 + 32) = v34;
            if (((v34 == NULL) | (v32 != 0)) == 0) {
                sub_1407d50f0(v34);
            }
            *(uint64_u *)v29 = v25;
            *(uint32_u *)v30 = *(uint32_u *)a3->f0x0_64;
            v35 = (struct s_14459ccd0_35 *)a3->f0x8_64;
            if (v35->f0x0_32 == 0) {
                v36 = (struct s_1407d50f0_0 *)v35->f0x8_64;
                if (v36 != NULL) {
                    sub_1407d50f0(v36);
                }
            }
            if (*(uint32_u *)v31 != 0) {
                v25 = 0xffffffffffffffff;
                goto L_b44;
            }
            v37 = *(ptr_u *)v33;
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v8;
            *(uint64_u *)(v26 + 8) = v6;
            v38 = v22 + 32;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v38;
            v39 = v22 + 40;
            v40 = *(uint32_u *)v39;
            *(uint32_u *)(v26 + 24) = v40;
            v41 = v22 + 48;
            v42 = *(ptr_u *)v41;
            *(ptr_u *)(v26 + 32) = v42;
            if (((v42 == NULL) | (v40 != 0)) == 0) {
                sub_1407d50f0(v42);
            }
            *(uint32_u *)v38 = *(uint32_u *)a3->f0x0_64;
            v35 = (struct s_14459ccd0_35 *)a3->f0x8_64;
            if (v35->f0x0_32 == 0) {
                v43 = (struct s_1407d50f0_0 *)v35->f0x8_64;
                if (v43 != NULL) {
                    sub_1407d50f0(v43);
                }
            }
            if (*(uint32_u *)v39 != 0) goto L_b44;
            v37 = *(ptr_u *)v41;
        }
        if (v37 != NULL) {
            sub_140d07710(v37);
        }
    L_b44:
        *(uint32_u *)(v22 + 40) = v35->f0x0_32;
        v20 = v35->f0x8_64;
        *(uint64_u *)(v22 + 48) = v20;
        *(uint64_u *)v23 = v25;
    } else {
        *(uint64_u *)v23 = 0xffffffffffffffff;
        *(uint64_u *)(v22 + 24) = 0;
        *(uint32_u *)(v22 + 32) = *(uint32_u *)a3->f0x0_64;
        v44 = (struct s_14459ccd0_35 *)a3->f0x8_64;
        v45 = v44->f0x0_32;
        *(uint32_u *)(v22 + 40) = v45;
        v46 = (struct s_1407d50f0_0 *)v44->f0x8_64;
        v47 = v45 != 0;
        v20 = ((uint64_t)v44 & 0xffffffffffffff00) | v47;
        *(ptr_u *)(v22 + 48) = v46;
        if (((v46 == NULL) | v47) == 0) {
            sub_1407d50f0(v46);
        }
    }
    *(uint64_u *)(v22 + 24) = v6;
    return v20;
}

void sub_14459cfa0(void *a1, uint64_t a2, void *a3)
{
    struct s_14459cfa0_32 *v1, *v19, *v32;
    uint64_t v2, v3, v4, v5, v8, v9, v11, v12, v13, v14, v15, v16, v18, v20, v26, v33, v34, v35, v38,
        v39, v40, v42, v43, v44, v45, v46, v47, v50, v52, v54, v55;
    struct s_140d07710_0 *v6;
    void *v7, *v17, *v24, *v36, *v41, *v48, *v49, *v51, *v53, *v56, *v57, *v58, *v60, *v64, *v65, *v67,
        *v73;
    uint8_t v10;
    uint128_t v21, v23, v25, v27, v30;
    v256_t v22, v28, v29, v31;
    struct s_14459cfa0_33 *v37;
    uint32_t v59, v66, v70;
    struct s_1407d50f0_0 *v61;
    struct s_1407d50f0_0 *v62;
    struct s_140d07710_0 *v63;
    struct s_1407d50f0_0 *v68;
    struct s_1407d50f0_0 *v69;
    struct s_1407d50f0_0 *v71;
    struct s_140d07710_0 *v72;
    uint8_t local_98[24];
    uint32_t local_7c;

    *(uint64_u *)&local_98[8] = a2;
    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 16;
        v4 = 0;
        do {
            v5 = *(uint64_u *)a1 + v3;
            if (*(uint64_u *)v5 == -2) goto continue_b13;
            if (*(uint32_u *)(v5 + 24) == 0) {
                v6 = *(ptr_u *)(v5 + 32);
                if (v6 != NULL) {
                    sub_140d07710(v6);
                }
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b13:
            v4 = v4 + 1;
            v3 = v3 + 40;
        } while (v4 <= v2);
        v7 = *(ptr_u *)&g_14abcc310;
        VCALL(v7, 12)(v7, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v8 = 8;
        } else {
            v9 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v10 = *(uint8_t *)(g_14674a6f0 + (v9 >> 56)) + 56;
                    } else {
                        v11 = v9 >> 48;
                        v10 = *(uint8_t *)(g_14674a6f0 + v11) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v12 = v9 >> 40;
                    v10 = *(uint8_t *)(g_14674a6f0 + v12) + 40;
                } else {
                    v13 = v9 >> 32;
                    v10 = *(uint8_t *)(g_14674a6f0 + v13) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v14 = v9 >> 24;
                    v10 = *(uint8_t *)(g_14674a6f0 + v14) + 24;
                } else {
                    v15 = v9 >> 16;
                    v10 = *(uint8_t *)(g_14674a6f0 + v15) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v16 = v9 >> 8;
                v10 = *(uint8_t *)(g_14674a6f0 + v16) + 8;
            } else {
                v10 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v8 = (uint64_t)2 << (v10 & 0x3f);
        }
        v17 = *(ptr_u *)&g_14abcc310;
        v18 = *(uint64_u *)&local_98[8];
        local_7c = 261;
        v19 = (struct s_14459cfa0_32 *)VCALL(v17, 14)(v17, v18, v8 * 40 + 16, &local_7c);
        v20 = v8 - 1;
        v21 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        *(ptr_u *)local_98 = v19;
        v19->f0x0_64 = 0;
        v19->f0x8_64 = v20;
        v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
        v23 = u128(0x1, 0x0);
        v24 = (void *)v19 + 16;
        v25 = u128(0x3, 0x2);
        v26 = (v8 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v21) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 + 40) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v21) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 + 80) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v21) >> 96) & 1) != 0) {
                *(uint64_u *)(v24 + 120) = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = v24 + 160;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = *(ptr_u *)a1;
        if (v32 == NULL) {
            *(ptr_u *)a1 = v19;
            return;
        }
        v33 = v32->f0x8_64;
        *(ptr_u *)&local_98[16] = a1;
        v34 = 0;
        do {
            v35 = *(uint64_u *)a1 + v34 * 40;
            v36 = (void *)(v35 + 16);
            if (*(uint64_u *)v36 == -2) goto continue_b73;
            v37 = *(ptr_u *)local_98;
            v38 = *(uint8_t *)(v35 + 35);
            v39 = *(uint8_t *)(v35 + 34);
            v40 = *(uint8_t *)(v35 + 33);
            v41 = (void *)(v35 + 32);
            v42 = *(uint8_t *)v41;
            if (v37 == NULL) {
                v43 = 8;
                sub_14459cfa0(local_98, *(uint64_u *)&local_98[8], v43);
                v37 = *(ptr_u *)local_98;
                v44 = v37->f0x0_64;
                v45 = v37->f0x8_64;
            } else {
                v44 = v37->f0x0_64;
                v45 = v37->f0x8_64;
                if (v44 * 5 > (v45 << 2) + 4) {
                    v46 = (v45 + 1) << 1;
                    sub_14459cfa0(local_98, *(uint64_u *)&local_98[8], v46);
                    v37 = *(ptr_u *)local_98;
                    v44 = v37->f0x0_64;
                    v45 = v37->f0x8_64;
                }
            }
            v37->f0x0_64 = v44 + 1;
            v47 = (v42 + 0xb8908ffcb768f005 + (v40 + (v39 + v38 * 0x1003f) * 0x1003f) * 0x1003f) & v45;
            v48 = (void *)v37 + v47 * 40;
            v49 = v48 + 16;
            v50 = *(uint64_u *)v49;
            if (v50 != -2) {
                v51 = (void *)v37 + 16;
                v52 = v47;
                do {
                    v52 = (v52 + 1) & v45;
                    v53 = v51 + v52 * 40;
                } while (*(uint64_u *)v53 != -2);
                v54 = *(uint64_u *)(v48 + 24);
                if (v54 != v47) {
                    v55 = v54;
                    do {
                        v56 = v51 + v55 * 40;
                        v55 = *(uint64_u *)v56;
                    } while (v55 != v47);
                    *(uint64_u *)v53 = v50;
                    *(uint64_u *)(v53 + 8) = v54;
                    v57 = v48 + 32;
                    *(uint32_u *)(v53 + 16) = *(uint32_u *)v57;
                    v58 = v48 + 40;
                    v59 = *(uint32_u *)v58;
                    *(uint32_u *)(v53 + 24) = v59;
                    v60 = v48 + 48;
                    v61 = *(ptr_u *)v60;
                    *(ptr_u *)(v53 + 32) = v61;
                    if (((v61 == NULL) | (v59 != 0)) == 0) {
                        sub_1407d50f0(v61);
                    }
                    *(uint64_u *)v56 = v52;
                    *(uint32_u *)v57 = *(uint32_u *)v41;
                    if (*(uint32_u *)(v35 + 40) == 0) {
                        v62 = *(ptr_u *)(v35 + 48);
                        if (v62 != NULL) {
                            sub_1407d50f0(v62);
                        }
                    }
                    if (*(uint32_u *)v58 != 0) {
                        v52 = 0xffffffffffffffff;
                        goto L_b68;
                    }
                    v63 = *(ptr_u *)v60;
                    v52 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v53 = v50;
                    *(uint64_u *)(v53 + 8) = v47;
                    v64 = v48 + 32;
                    *(uint32_u *)(v53 + 16) = *(uint32_u *)v64;
                    v65 = v48 + 40;
                    v66 = *(uint32_u *)v65;
                    *(uint32_u *)(v53 + 24) = v66;
                    v67 = v48 + 48;
                    v68 = *(ptr_u *)v67;
                    *(ptr_u *)(v53 + 32) = v68;
                    if (((v68 == NULL) | (v66 != 0)) == 0) {
                        sub_1407d50f0(v68);
                    }
                    *(uint32_u *)v64 = *(uint32_u *)v41;
                    if (*(uint32_u *)(v35 + 40) == 0) {
                        v69 = *(ptr_u *)(v35 + 48);
                        if (v69 != NULL) {
                            sub_1407d50f0(v69);
                        }
                    }
                    if (*(uint32_u *)v65 != 0) goto L_b68;
                    v63 = *(ptr_u *)v67;
                }
                if (v63 != NULL) {
                    sub_140d07710(v63);
                }
            L_b68:
                *(uint32_u *)(v48 + 40) = *(uint32_u *)(v35 + 40);
                *(uint64_u *)(v48 + 48) = *(uint64_u *)(v35 + 48);
                *(uint64_u *)v49 = v52;
            } else {
                *(uint64_u *)v49 = 0xffffffffffffffff;
                *(uint64_u *)(v48 + 24) = 0;
                *(uint32_u *)(v48 + 32) = *(uint32_u *)v41;
                v70 = *(uint32_u *)(v35 + 40);
                *(uint32_u *)(v48 + 40) = v70;
                v71 = *(ptr_u *)(v35 + 48);
                *(ptr_u *)(v48 + 48) = v71;
                if (((v71 == NULL) | (v70 != 0)) == 0) {
                    sub_1407d50f0(v71);
                }
            }
            *(uint64_u *)(v48 + 24) = v47;
            if (*(uint32_u *)(v35 + 40) == 0) {
                v72 = *(ptr_u *)(v35 + 48);
                if (v72 != NULL) {
                    sub_140d07710(v72);
                }
            }
            a1 = *(ptr_u *)&local_98[16];
            *(uint64_u *)v36 = 0xfffffffffffffffe;
        continue_b73:
            v34 = v34 + 1;
        } while (v34 <= v33);
        v73 = *(ptr_u *)&g_14abcc310;
        VCALL(v73, 12)(v73, *(uint64_u *)a1);
        v19 = *(ptr_u *)local_98;
        *(ptr_u *)a1 = v19;
    }
    return;
}
