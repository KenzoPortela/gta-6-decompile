#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419963a0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140095400.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14025ea20.h"
#include "unsorted/140343780.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140b833e0.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d07540.h"
#include "unsorted/140d07710.h"
#include "unsorted/140ea7550.h"
#include "unsorted/144595e70.h"
#include "unsorted/144595ef0.h"
#include "unsorted/145159970.h"
#include "unsorted/1451fa680.h"
#include "unsorted/1454c8ab0.h"
#include "unsorted/1457f2c70.h"
#include "unsorted/1457f2cb0.h"

void sub_1419963a0(struct s_1419963a0_0 *a1, struct s_1419963a0_1 *a2, struct s_1419963a0_2 *a3, struct s_1419963a0_3 *a4)
{
    int32_t v1;
    struct s_1419963a0_0 *v2;
    struct s_1419963a0_32 *v3, *v48;
    uint64_t v4, v5, v17, v18, v19, v20, v21, v22, v23, v26, v30, v32, v33, v49, v50, v51, v52, v55, v56,
        v60, v61, v62, v64, v65, v73, v79, v80;
    int64_t v6, v9, v10, v11, v63, v69, v70, v77;
    void *v7, *v12, *v13, *v16, *v24, *v25, *v29, *v31, *v34, *v35, *v36, *v38, *v42, *v43, *v45, *v53,
        *v57, *v59, *v66, *v68, *v72, *v74, *v75, *v76, *v78, *v81;
    struct s_1419963a0_33 *v8;
    struct s_1407d50f0_0 *v14, *v28, *v40, *v47;
    struct s_140d07710_0 *v15;
    uint32_t v27, v37, v44, v71;
    struct s_1407d50f0_0 *v39;
    struct s_140d07710_0 *v41;
    struct s_1407d50f0_0 *v46;
    struct s_1419963a0_34 *v54;
    struct s_1419963a0_35 *v58;
    struct s_1419963a0_36 *v67;
    struct s_140eaf680_0 *v82;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0xe4_32;
    local_68 = (uint64_t)a4;
    if (v1 > 1) {
        v2 = NULL;
    } else {
        sub_14515adb0((void *)a1 + 328);
        v2 = a1;
    }
    v3 = (struct s_1419963a0_32 *)a1->f0x178_64;
    local_50 = (uint64_t)a3;
    local_60 = (uint64_t)&a1->f0x178_64;
    if (v3 != NULL) {
        v4 = a2->f0x0_64 & 0xfffffffffffffffc;
        v5 = sub_1454c8ab0(v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff);
        v6 = v5 & v3->f0x8_64;
        v7 = (void *)v3 + v6 * 40;
        v8 = v7 + 16;
        if (v8->f0x0_64 != -2) {
            if (*(uint64_u *)(v7 + 24) == (uint64_t)v6) {
                v9 = v6;
                v10 = v6;
                for (;;) {
                    if (v9 == v6) {
                        if ((uint32_t)sub_140b83810((v8->f0x10_64 & 0xfffffffffffffffc) + 12, (a2->f0x0_64 & 0xfffffffffffffffc) + 12) == 0) {
                            v3 = (struct s_1419963a0_32 *)a1->f0x178_64;
                            v11 = v10 > 0 ? v10 : 0;
                            if (v10 <= -1) break;
                            if (v3 == NULL) break;
                            if (v11 > (int64_t)v3->f0x8_64) break;
                            v12 = (void *)v3 + v11 * 40;
                            v13 = v12 + 40;
                            if (a4->f0x0_32 == 0) {
                                v14 = (struct s_1407d50f0_0 *)a4->f0x8_64;
                                if (v14 != NULL) {
                                    sub_1407d50f0(v14);
                                }
                            }
                            if (*(uint32_u *)v13 == 0) {
                                v15 = *(ptr_u *)(v12 + 48);
                                if (v15 != NULL) {
                                    sub_140d07710(v15);
                                }
                            }
                            *(uint32_u *)v13 = a4->f0x0_32;
                            *(uint64_u *)(v12 + 48) = a4->f0x8_64;
                            goto L_b28;
                        }
                    }
                    v10 = v8->f0x0_64;
                    v3 = (struct s_1419963a0_32 *)a1->f0x178_64;
                    if (v10 == -1) break;
                    v16 = (void *)v3 + v10 * 40;
                    v9 = *(uint64_u *)(v16 + 24);
                    v8 = v16 + 16;
                }
            }
        }
    }
    v17 = a2->f0x0_64 & 0xfffffffffffffffc;
    v18 = sub_1454c8ab0(v17 + 12, *(uint64_u *)v17 & 0x7fffffffffffffff);
    if (v3 == NULL) {
        v19 = 8;
        sub_141996fb0((void *)a1 + 376, (void *)a1 + 376, v19);
        v3 = (struct s_1419963a0_32 *)a1->f0x178_64;
        v20 = v3->f0x0_64;
        v21 = v3->f0x8_64;
    } else {
        v20 = v3->f0x0_64;
        v21 = v3->f0x8_64;
        if (v20 * 5 > (v21 << 2) + 4) {
            v22 = (v21 + 1) << 1;
            sub_141996fb0((void *)a1 + 376, (void *)a1 + 376, v22);
            v3 = (struct s_1419963a0_32 *)a1->f0x178_64;
            v20 = v3->f0x0_64;
            v21 = v3->f0x8_64;
        }
    }
    v23 = v18 & v21;
    v3->f0x0_64 = v20 + 1;
    v24 = (void *)v3 + v23 * 40;
    v25 = v24 + 16;
    v26 = *(uint64_u *)v25;
    if (v26 == -2) {
        *(uint64_u *)v25 = 0xffffffffffffffff;
        *(uint64_u *)(v24 + 24) = 0;
        sub_141996a30(v24 + 32, a2);
        v27 = a4->f0x0_32;
        *(uint32_u *)(v24 + 40) = v27;
        v28 = (struct s_1407d50f0_0 *)a4->f0x8_64;
        *(ptr_u *)(v24 + 48) = v28;
        if (v27 != 0) {
            *(uint64_u *)(v24 + 24) = v23;
        } else if (v28 == NULL) {
            *(uint64_u *)(v24 + 24) = v23;
        } else {
            sub_1407d50f0(v28);
            *(uint64_u *)(v24 + 24) = v23;
        }
    } else {
        v29 = (void *)v3 + 16;
        local_58 = (uint64_t)v2;
        v30 = v23;
        do {
            v30 = (v30 + 1) & v21;
            v31 = v29 + v30 * 40;
        } while (*(uint64_u *)v31 != -2);
        v32 = *(uint64_u *)(v24 + 24);
        if (v32 != v23) {
            v33 = v32;
            do {
                v34 = v29 + v33 * 40;
                v33 = *(uint64_u *)v34;
            } while (v33 != v23);
            v35 = v24 + 32;
            *(uint64_u *)v31 = v26;
            *(uint64_u *)(v31 + 8) = v32;
            local_48 = (uint64_t)v34;
            sub_141996a30(v31 + 16, v35);
            v36 = v24 + 40;
            v37 = *(uint32_u *)v36;
            *(uint32_u *)(v31 + 24) = v37;
            v38 = v24 + 48;
            v39 = *(ptr_u *)v38;
            *(ptr_u *)(v31 + 32) = v39;
            if (v37 == 0 && v39 != NULL) {
                sub_1407d50f0(v39);
            }
            *(uint64_u *)v34 = v30;
            sub_140eaf680(v35, a2);
            if (a4->f0x0_32 == 0) {
                v40 = (struct s_1407d50f0_0 *)a4->f0x8_64;
                if (v40 != NULL) {
                    sub_1407d50f0(v40);
                }
            }
            if (*(uint32_u *)v36 != 0) {
                v30 = 0xffffffffffffffff;
                goto L_b26;
            }
            v41 = *(ptr_u *)v38;
            v30 = 0xffffffffffffffff;
        } else {
            v42 = v24 + 32;
            *(uint64_u *)v31 = v26;
            *(uint64_u *)(v31 + 8) = v23;
            sub_141996a30(v31 + 16, v42);
            v43 = v24 + 40;
            v44 = *(uint32_u *)v43;
            *(uint32_u *)(v31 + 24) = v44;
            v45 = v24 + 48;
            v46 = *(ptr_u *)v45;
            *(ptr_u *)(v31 + 32) = v46;
            if (v44 == 0 && v46 != NULL) {
                sub_1407d50f0(v46);
            }
            sub_140eaf680(v42, a2);
            if (a4->f0x0_32 == 0) {
                v47 = (struct s_1407d50f0_0 *)a4->f0x8_64;
                if (v47 != NULL) {
                    sub_1407d50f0(v47);
                }
            }
            if (*(uint32_u *)v43 != 0) goto L_b26;
            v41 = *(ptr_u *)v45;
        }
        if (v41 != NULL) {
            sub_140d07710(v41);
        }
    L_b26:
        *(uint32_u *)(v24 + 40) = a4->f0x0_32;
        *(uint64_u *)(v24 + 48) = a4->f0x8_64;
        *(uint64_u *)v25 = v30;
        *(uint64_u *)(v24 + 24) = v23;
    }
L_b28:
    v48 = (struct s_1419963a0_32 *)a1->f0x178_64;
    if (v48 == NULL) {
        v49 = 0xffffffffffffffff;
    } else {
        v50 = a2->f0x0_64 & 0xfffffffffffffffc;
        v51 = sub_1454c8ab0(v50 + 12, *(uint64_u *)v50 & 0x7fffffffffffffff);
        v52 = v51 & v48->f0x8_64;
        v53 = (void *)v48 + v52 * 40;
        v54 = v53 + 16;
        if (v54->f0x0_64 == -2) {
            v49 = 0xffffffffffffffff;
        } else if (*(uint64_u *)(v53 + 24) != v52) {
            v49 = 0xffffffffffffffff;
        } else {
            v55 = v52;
            v49 = v52;
            for (;;) {
                if (v55 == v52) {
                    v56 = sub_140b83810((v54->f0x10_64 & 0xfffffffffffffffc) + 12, (a2->f0x0_64 & 0xfffffffffffffffc) + 12);
                    v48 = (struct s_1419963a0_32 *)a1->f0x178_64;
                    if ((uint32_t)v56 == 0) break;
                }
                v49 = v54->f0x0_64;
                if (v49 == -1) break;
                v57 = (void *)v48 + v49 * 40;
                v55 = *(uint64_u *)(v57 + 24);
                v54 = v57 + 16;
            }
        }
    }
    v58 = (struct s_1419963a0_35 *)a1->f0x180_64;
    v59 = (void *)v48 + v49 * 40 + 32;
    v60 = (uint64_t)a3->f0x0_8 + 0xb8908ffcb768f005 + (a3->f0x1_8 + (a3->f0x2_8 + (uint64_t)a3->f0x3_8 * 0x1003f) * 0x1003f) * 0x1003f;
    if (v58 == NULL) {
        v61 = 8;
        sub_141996ab0((void *)a1 + 384, (void *)a1 + 384, v61);
        v58 = (struct s_1419963a0_35 *)a1->f0x180_64;
        v62 = v58->f0x8_64;
        v63 = v60 & v62;
        v64 = v58->f0x0_64;
        v65 = *(uint64_u *)((void *)v58 + (v63 << 5) + 16);
    } else {
        v62 = v58->f0x8_64;
        v63 = v62 & v60;
        v66 = (void *)v58 + (v63 << 5);
        v67 = v66 + 16;
        v65 = v67->f0x0_64;
        if (v65 != -2) {
            if (*(uint64_u *)(v66 + 24) == (uint64_t)v63) {
                v68 = (void *)v58 + 16;
                v69 = v63;
                v70 = v63;
                for (;;) {
                    if (v69 == v63) {
                        v71 = v67->f0x10_32;
                        if (v71 == a3->f0x0_32) {
                            if (v70 < 0) break;
                            v72 = v68 + (v70 << 5);
                            *(uint32_u *)(v72 + 16) = v71;
                            sub_140eaf680(v72 + 24, v59);
                            if (v2 == NULL) {
                                return;
                            }
                            sub_14515ada0((void *)v2 + 328); return;
                        }
                    }
                    v70 = v67->f0x0_64;
                    if (v70 == -1) break;
                    v67 = v68 + (v70 << 5);
                    v69 = *(uint64_u *)((void *)v67 + 8);
                }
            }
        }
        v64 = v58->f0x0_64;
        if (v64 * 5 > (v62 << 2) + 4) {
            v73 = (v62 + 1) << 1;
            sub_141996ab0((void *)a1 + 384, (void *)a1 + 384, v73);
            v58 = (struct s_1419963a0_35 *)a1->f0x180_64;
            v62 = v58->f0x8_64;
            v63 = v60 & v62;
            v64 = v58->f0x0_64;
            v65 = *(uint64_u *)((void *)v58 + (v63 << 5) + 16);
        }
    }
    v58->f0x0_64 = v64 + 1;
    v74 = (void *)v58 + (v63 << 5);
    v75 = v74 + 16;
    if (v65 != -2) {
        v76 = (void *)v58 + 16;
        v77 = v63;
        do {
            v77 = (v77 + 1) & v62;
            v78 = v76 + (v77 << 5);
        } while (*(uint64_u *)v78 != -2);
        v79 = *(uint64_u *)(v74 + 24);
        if (v79 != (uint64_t)v63) {
            v80 = v79;
            do {
                v81 = v76 + (v80 << 5);
                v80 = *(uint64_u *)v81;
            } while (v80 != (uint64_t)v63);
            *(uint64_u *)v78 = v65;
            *(uint64_u *)(v78 + 8) = v79;
            v82 = v74 + 40;
            *(uint32_u *)(v78 + 16) = *(uint32_u *)(v74 + 32);
            sub_141996a30(v78 + 24, v82);
            *(uint64_u *)v81 = v77;
            v77 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v78 = v65;
            *(uint64_u *)(v78 + 8) = v63;
            v82 = v74 + 40;
            *(uint32_u *)(v78 + 16) = *(uint32_u *)(v74 + 32);
            sub_141996a30(v78 + 24, v82);
        }
        *(uint32_u *)(v74 + 32) = a3->f0x0_32;
        sub_140eaf680(v82, v59);
        *(uint64_u *)v75 = v77;
    } else {
        *(uint64_u *)v75 = 0xffffffffffffffff;
        *(uint64_u *)(v74 + 24) = 0;
        *(uint32_u *)(v74 + 32) = a3->f0x0_32;
        sub_141996a30(v74 + 40, v59);
    }
    *(uint64_u *)(v74 + 24) = v63;
    if (v2 == NULL) {
        return;
    }
    sub_14515ada0((void *)v2 + 328); return;
}

void sub_141996a30(void *a1, struct s_141996a30_1 *a2)
{
    void *v1;
    struct s_141996a30_32 *v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (struct s_141996a30_32 *)(a2->f0x0_64 & 0xfffffffffffffffc);
    v3 = VCALL(v1, 15)(v1, a1);
    if (sub_1451fa680(a2) != v3) {
        v4 = v2->f0x0_64;
        v2 = (struct s_141996a30_32 *)sub_140d07540(v3, v4 & 0x7fffffffffffffff, v4 & 0x8000000000000000, (void *)v2 + 12, v4 & 0x7fffffffffffffff);
    } else {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    *(uint64_u *)a1 = (uint64_t)v2 | 1;
    return;
}

void sub_141996ab0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v27, v29, v30, v31, v33, v34, v35, v36,
        v37, v38, v41, v43, v45, v46;
    uint8_t v3;
    void *v10, *v16, *v28, *v32, *v39, *v40, *v42, *v44, *v47, *v49, *v50, *v52, *v53;
    struct s_141996ab0_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    struct s_140eaf680_0 *v48;
    uint32_t v51;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_144595e70(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_7c = 2;
    v11 = (struct s_141996ab0_32 *)VCALL(v10, 14)(v10, a2, (v1 << 5) | 0x10, &local_7c);
    *(ptr_u *)local_98 = v11;
    v11->f0x0_64 = 0;
    v12 = v1 - 1;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = (void *)v11 + 112;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)(v16 - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(v16 - 64) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(v16 - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = v16 + 128;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = *(ptr_u *)a1;
    if (v24 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v25 = v24->f0x8_64;
    *(ptr_u *)&local_98[8] = a2;
    *(uint64_u *)&local_98[16] = v25;
    local_a0 = (uint64_t)a1;
    v26 = 0;
    do {
        v27 = *(uint64_u *)a1 + (v26 << 5);
        v28 = (void *)(v27 + 16);
        if (*(uint64_u *)v28 == -2) goto continue_b26;
        v29 = *(uint8_t *)(v27 + 35);
        v30 = *(uint8_t *)(v27 + 34);
        v31 = *(uint8_t *)(v27 + 33);
        v32 = (void *)(v27 + 32);
        v33 = *(uint8_t *)v32;
        if (v11 == NULL) {
            v34 = 8;
            sub_141996ab0(local_98, *(uint64_u *)&local_98[8], v34);
            v11 = *(ptr_u *)local_98;
        } else {
            v35 = v11->f0x8_64;
            if (v11->f0x0_64 * 5 > (v35 << 2) + 4) {
                v36 = (v35 + 1) << 1;
                sub_141996ab0(local_98, *(uint64_u *)&local_98[8], v36);
                v11 = *(ptr_u *)local_98;
            }
        }
        v37 = v11->f0x8_64;
        v11->f0x0_64 = v11->f0x0_64 + 1;
        v38 = (v33 + 0xb8908ffcb768f005 + (v31 + (v30 + v29 * 0x1003f) * 0x1003f) * 0x1003f) & v37;
        v39 = (void *)v11 + (v38 << 5);
        v40 = v39 + 16;
        v41 = *(uint64_u *)v40;
        if (v41 != -2) {
            v42 = (void *)v11 + 16;
            v43 = v38;
            do {
                v43 = (v43 + 1) & v37;
                v44 = v42 + (v43 << 5);
            } while (*(uint64_u *)v44 != -2);
            v45 = *(uint64_u *)(v39 + 24);
            if (v45 != v38) {
                v46 = v45;
                do {
                    v47 = v42 + (v46 << 5);
                    v46 = *(uint64_u *)v47;
                } while (v46 != v38);
                *(uint64_u *)v44 = v41;
                *(uint64_u *)(v44 + 8) = v45;
                v48 = v39 + 40;
                *(uint32_u *)(v44 + 16) = *(uint32_u *)(v39 + 32);
                sub_141996a30(v44 + 24, v48);
                *(uint64_u *)v47 = v43;
                v43 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v44 = v41;
                *(uint64_u *)(v44 + 8) = v38;
                v48 = v39 + 40;
                *(uint32_u *)(v44 + 16) = *(uint32_u *)(v39 + 32);
                sub_141996a30(v44 + 24, v48);
            }
            a1 = (void *)local_a0;
            *(uint32_u *)(v39 + 32) = *(uint32_u *)v32;
            sub_140eaf680(v48, v27 + 40);
            *(uint64_u *)v40 = v43;
        } else {
            *(uint64_u *)v40 = 0xffffffffffffffff;
            *(uint64_u *)(v39 + 24) = 0;
            *(uint32_u *)(v39 + 32) = *(uint32_u *)v32;
            sub_141996a30(v39 + 40, v27 + 40);
            a1 = (void *)local_a0;
        }
        *(uint64_u *)(v39 + 24) = v38;
        v49 = (void *)(*(uint64_u *)(v27 + 40) & 0xfffffffffffffffc);
        v50 = v49 + 8;
        v51 = *(uint32_u *)v50;
        *(uint32_u *)v50 = v51 - 1;
        if (v51 == 1) {
            v52 = *(ptr_u *)&g_14abcc310;
            VCALL(v52, 12)(v52, v49);
        }
        *(uint64_u *)v28 = 0xfffffffffffffffe;
    continue_b26:
        v26 = v26 + 1;
    } while (v26 <= *(uint64_u *)&local_98[16]);
    v53 = *(ptr_u *)&g_14abcc310;
    VCALL(v53, 12)(v53, *(uint64_u *)a1);
    v11 = *(ptr_u *)local_98;
    *(ptr_u *)a1 = v11;
    return;
}

void sub_141996fb0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v27, v30, v31, v32, v33, v34, v35, v36,
        v39, v41, v43, v44;
    uint8_t v3;
    void *v10, *v16, *v28, *v29, *v37, *v38, *v40, *v42, *v45, *v46, *v47, *v48, *v50, *v52, *v58, *v59,
        *v61, *v62;
    struct s_141996fb0_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    uint32_t v49, v55, v60;
    struct s_1407d50f0_0 *v51;
    struct s_1407d50f0_0 *v53;
    struct s_140d07710_0 *v54;
    struct s_1407d50f0_0 *v56;
    struct s_140d07710_0 *v57;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[24];
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_144595ef0(a1); return;
    }
    local_a8 = (uint64_t)a1;
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                    a1 = (void *)local_a8;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                    a1 = (void *)local_a8;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
                a1 = (void *)local_a8;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
                a1 = (void *)local_a8;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
                a1 = (void *)local_a8;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
                a1 = (void *)local_a8;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = *(ptr_u *)&g_14abcc310;
    local_7c = 2;
    v11 = (struct s_141996fb0_32 *)VCALL(v10, 14)(v10, a2, v1 * 40 + 16, &local_7c);
    v12 = v1 - 1;
    *(ptr_u *)local_98 = v11;
    v11->f0x0_64 = 0;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = (void *)v11 + 16;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(v16 + 40) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(v16 + 80) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)(v16 + 120) = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = v16 + 160;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = *(ptr_u *)a1;
    if (v24 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v25 = v24->f0x8_64;
    *(ptr_u *)&local_98[16] = a2;
    *(uint64_u *)&local_98[8] = v25;
    v26 = 0;
    do {
        v27 = *(uint64_u *)a1 + v26 * 40;
        v28 = (void *)(v27 + 16);
        if (*(uint64_u *)v28 == -2) goto continue_b31;
        v29 = (void *)(v27 + 32);
        v30 = *(uint64_u *)v29 & 0xfffffffffffffffc;
        v31 = sub_1454c8ab0(v30 + 12, *(uint64_u *)v30 & 0x7fffffffffffffff);
        if (v11 == NULL) {
            v32 = 8;
            sub_141996fb0(local_98, *(uint64_u *)&local_98[16], v32);
            v11 = *(ptr_u *)local_98;
        } else {
            v33 = v11->f0x8_64;
            if (v11->f0x0_64 * 5 > (v33 << 2) + 4) {
                v34 = (v33 + 1) << 1;
                sub_141996fb0(local_98, *(uint64_u *)&local_98[16], v34);
                v11 = *(ptr_u *)local_98;
            }
        }
        v35 = v11->f0x8_64;
        v11->f0x0_64 = v11->f0x0_64 + 1;
        v36 = v31 & v35;
        v37 = (void *)v11 + v36 * 40;
        v38 = v37 + 16;
        v39 = *(uint64_u *)v38;
        if (v39 != -2) {
            v40 = (void *)v11 + 16;
            v41 = v36;
            do {
                v41 = (v41 + 1) & v35;
                v42 = v40 + v41 * 40;
            } while (*(uint64_u *)v42 != -2);
            v43 = *(uint64_u *)(v37 + 24);
            if (v43 != v36) {
                v44 = v43;
                do {
                    v45 = v40 + v44 * 40;
                    v44 = *(uint64_u *)v45;
                } while (v44 != v36);
                *(uint64_u *)v42 = v39;
                *(uint64_u *)(v42 + 8) = v43;
                v46 = v37 + 32;
                local_a0 = (uint64_t)v45;
                sub_1457f2c70(v42 + 16, v46);
                *(uint64_u *)local_a0 = v41;
                sub_140eaf680(v46, v29);
                sub_1457f2cb0(v37 + 40, v27 + 40);
                v41 = 0xffffffffffffffff;
                v25 = *(uint64_u *)&local_98[8];
            } else {
                v47 = v37 + 32;
                *(uint64_u *)v42 = v39;
                *(uint64_u *)(v42 + 8) = v36;
                local_a0 = (uint64_t)v47;
                sub_141996a30(v42 + 16, v47);
                v48 = v37 + 40;
                v49 = *(uint32_u *)v48;
                *(uint32_u *)(v42 + 24) = v49;
                v50 = v37 + 48;
                v51 = *(ptr_u *)v50;
                *(ptr_u *)(v42 + 32) = v51;
                if (v49 == 0 && v51 != NULL) {
                    sub_1407d50f0(v51);
                }
                sub_140eaf680(local_a0, v29);
                v52 = (void *)(v27 + 40);
                v25 = *(uint64_u *)&local_98[8];
                if (*(uint32_u *)v52 == 0) {
                    v53 = *(ptr_u *)(v27 + 48);
                    if (v53 != NULL) {
                        sub_1407d50f0(v53);
                    }
                }
                if (*(uint32_u *)v48 == 0) {
                    v54 = *(ptr_u *)v50;
                    if (v54 != NULL) {
                        sub_140d07710(v54);
                    }
                }
                *(uint32_u *)v48 = *(uint32_u *)v52;
                *(uint64_u *)v50 = *(uint64_u *)(v27 + 48);
            }
            *(uint64_u *)v38 = v41;
            a1 = (void *)local_a8;
        } else {
            *(uint64_u *)v38 = 0xffffffffffffffff;
            *(uint64_u *)(v37 + 24) = 0;
            sub_141996a30(v37 + 32, v29);
            v55 = *(uint32_u *)(v27 + 40);
            *(uint32_u *)(v37 + 40) = v55;
            v56 = *(ptr_u *)(v27 + 48);
            *(ptr_u *)(v37 + 48) = v56;
            if (v55 == 0 && v56 != NULL) {
                sub_1407d50f0(v56);
            }
        }
        *(uint64_u *)(v37 + 24) = v36;
        if (*(uint32_u *)(v27 + 40) == 0) {
            v57 = *(ptr_u *)(v27 + 48);
            if (v57 != NULL) {
                sub_140d07710(v57);
            }
        }
        v58 = (void *)(*(uint64_u *)v29 & 0xfffffffffffffffc);
        v59 = v58 + 8;
        v60 = *(uint32_u *)v59;
        *(uint32_u *)v59 = v60 - 1;
        if (v60 == 1) {
            v61 = *(ptr_u *)&g_14abcc310;
            VCALL(v61, 12)(v61, v58);
        }
        *(uint64_u *)v28 = 0xfffffffffffffffe;
    continue_b31:
        v26 = v26 + 1;
    } while (v26 <= v25);
    v62 = *(ptr_u *)&g_14abcc310;
    VCALL(v62, 12)(v62, *(uint64_u *)a1);
    v11 = *(ptr_u *)local_98;
    *(ptr_u *)a1 = v11;
    return;
}
