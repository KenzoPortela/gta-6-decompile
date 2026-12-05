#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d1910.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c50.h"
#include "unsorted/140095400.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140343780.h"
#include "unsorted/14048ec90.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140d074e0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1419963a0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1454c8ab0.h"

void sub_1445d1910(struct s_1445d1910_0 *a1, void *a2, struct s_14503e5b0_0 *a3)
{
    void *v1, *v2, *v4, *v12, *v15, *v18, *v19, *v23, *v24, *v25, *v27, *v30, *v31, *v32, *v36, *v37,
        *v41, *v42, *v44;
    uint64_t v3, v5, v7, v8, v10, v11, v14, v21, v22, v28, v29, v34, v39;
    struct s_1445d1910_32 *v6;
    int64_t v9, v16, v17, v26;
    struct s_1445d1910_33 *v13;
    struct s_14503e5c0_0 *v20;
    struct s_14503e5b0_0 *v33;
    struct s_14503e5c0_0 *v35;
    struct s_14503e5b0_0 *v38;
    struct s_14503e5b0_0 *v40;
    uint32_t v43;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = (void *)a1->f0x110_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14abcc310;
        local_44 = 2;
        v1 = (void *)VCALL(v2, 14)(v2, a1, 8, &local_44);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0;
        }
        a1->f0x110_64 = (uint64_t)v1;
    }
    if (a3 != NULL) {
        sub_14503e5b0(a3);
    }
    sub_140d074e0(local_68, a2);
    v3 = *(uint64_u *)local_68 & 0xfffffffffffffffc;
    v4 = (void *)(v3 + 12);
    v5 = sub_1454c8ab0(v4, *(uint64_u *)v3 & 0x7fffffffffffffff);
    v6 = *(ptr_u *)v1;
    if (v6 == NULL) {
        v7 = 8;
        sub_1445d1c70(v1, v1, v7);
        v6 = *(ptr_u *)v1;
        v8 = v6->f0x8_64;
        v9 = v5 & v8;
        v10 = v6->f0x0_64;
        v11 = *(uint64_u *)((void *)v6 + (v9 << 5) + 16);
    } else {
        v8 = v6->f0x8_64;
        *(ptr_u *)&local_68[8] = a3;
        *(uint64_u *)&local_68[16] = v5;
        v9 = v8 & v5;
        v12 = (void *)v6 + (v9 << 5);
        v13 = v12 + 16;
        v14 = v13->f0x0_64;
        *(uint64_u *)&local_68[24] = v14;
        if (v14 != -2) {
            if (*(uint64_u *)(v12 + 24) == (uint64_t)v9) {
                v15 = (void *)v6 + 16;
                v16 = v9;
                v17 = v9;
                for (;;) {
                    if (v16 == v9) {
                        if ((uint32_t)strcmp((v13->f0x10_64 & 0xfffffffffffffffc) + 12, v4) == 0) {
                            if (v17 < 0) break;
                            v18 = v15 + (v17 << 5);
                            sub_140eaf680(v18 + 16, local_68);
                            a3 = *(ptr_u *)&local_68[8];
                            if (a3 != NULL) {
                                sub_14503e5b0(a3);
                            }
                            v19 = v18 + 24;
                            v20 = *(ptr_u *)v19;
                            if (v20 != NULL) {
                                sub_14503e5c0(v20);
                            }
                            *(ptr_u *)v19 = a3;
                            goto L_b51;
                        }
                    }
                    v17 = v13->f0x0_64;
                    if (v17 == -1) break;
                    v13 = v15 + (v17 << 5);
                    v16 = *(uint64_u *)((void *)v13 + 8);
                }
            }
        }
        v10 = v6->f0x0_64;
        if (v10 * 5 <= (v8 << 2) + 4) {
            v11 = *(uint64_u *)&local_68[24];
            a3 = *(ptr_u *)&local_68[8];
        } else {
            v21 = (v8 + 1) << 1;
            v22 = *(uint64_u *)&local_68[16];
            a3 = *(ptr_u *)&local_68[8];
            sub_1445d1c70(v1, v1, v21);
            v6 = *(ptr_u *)v1;
            v8 = v6->f0x8_64;
            v9 = v22 & v8;
            v10 = v6->f0x0_64;
            v11 = *(uint64_u *)((void *)v6 + (v9 << 5) + 16);
        }
    }
    v6->f0x0_64 = v10 + 1;
    v23 = (void *)v6 + (v9 << 5);
    v24 = v23 + 16;
    if (v11 != -2) {
        v25 = (void *)v6 + 16;
        v26 = v9;
        do {
            v26 = (v26 + 1) & v8;
            v27 = v25 + (v26 << 5);
        } while (*(uint64_u *)v27 != -2);
        v28 = *(uint64_u *)(v23 + 24);
        if (v28 != (uint64_t)v9) {
            v29 = v28;
            do {
                v30 = v25 + (v29 << 5);
                v29 = *(uint64_u *)v30;
            } while (v29 != (uint64_t)v9);
            v31 = v23 + 32;
            *(uint64_u *)v27 = v11;
            *(uint64_u *)(v27 + 8) = v28;
            sub_141996a30(v27 + 16, v31);
            v32 = v23 + 40;
            v33 = *(ptr_u *)v32;
            if (v33 == NULL) {
                v34 = 0;
            } else {
                sub_14503e5b0(v33);
                v34 = *(uint64_u *)v32;
            }
            *(uint64_u *)(v27 + 24) = v34;
            *(uint64_u *)v30 = v26;
            sub_140eaf680(v31, local_68);
            if (a3 != NULL) {
                sub_14503e5b0(a3);
            }
            v35 = *(ptr_u *)v32;
            v26 = 0xffffffffffffffff;
        } else {
            v36 = v23 + 32;
            *(uint64_u *)v27 = v11;
            *(uint64_u *)(v27 + 8) = v9;
            sub_141996a30(v27 + 16, v36);
            v37 = v23 + 40;
            v38 = *(ptr_u *)v37;
            if (v38 == NULL) {
                v39 = 0;
            } else {
                sub_14503e5b0(v38);
                v39 = *(uint64_u *)v37;
            }
            *(uint64_u *)(v27 + 24) = v39;
            sub_140eaf680(v36, local_68);
            if (a3 != NULL) {
                sub_14503e5b0(a3);
            }
            v35 = *(ptr_u *)v37;
        }
        if (v35 != NULL) {
            sub_14503e5c0(v35);
        }
        *(ptr_u *)(v23 + 40) = a3;
        *(uint64_u *)v24 = v26;
        *(uint64_u *)(v23 + 24) = v9;
    } else {
        *(uint64_u *)v24 = 0xffffffffffffffff;
        *(uint64_u *)(v23 + 24) = 0;
        sub_141996a30(v23 + 32, local_68);
        if (a3 == NULL) {
            v40 = NULL;
        } else {
            sub_14503e5b0(a3);
            v40 = a3;
        }
        *(ptr_u *)(v23 + 40) = v40;
        *(uint64_u *)(v23 + 24) = v9;
    }
L_b51:
    v41 = (void *)(*(uint64_u *)local_68 & 0xfffffffffffffffc);
    v42 = v41 + 8;
    v43 = *(uint32_u *)v42;
    *(uint32_u *)v42 = v43 - 1;
    if (v43 == 1) {
        v44 = *(ptr_u *)&g_14abcc310;
        VCALL(v44, 12)(v44, v41);
    }
    if (a3 != NULL) {
        sub_14503e5c0(a3);
    }
    return;
}

void sub_1445d1c70(void *a1, void *a2, void *a3)
{
    struct s_1445d1c70_32 *v1, *v23, *v36;
    uint64_t v2, v3, v4, v5, v12, v13, v15, v16, v17, v18, v19, v20, v22, v24, v30, v37, v38, v40, v43,
        v44, v45, v46, v47, v48, v49, v50, v53, v55, v57, v58, v63, v72, v77;
    struct s_14503e5c0_0 *v6;
    void *v7, *v8, *v10, *v11, *v21, *v28, *v41, *v42, *v51, *v52, *v54, *v56, *v59, *v60, *v61, *v66,
        *v69, *v70, *v75, *v79, *v80, *v82, *v83;
    uint32_t v9, v81;
    uint8_t v14, v39;
    uint128_t v25, v27, v29, v31, v34;
    v256_t v26, v32, v33, v35;
    struct s_14503e5b0_0 *v62;
    struct s_140eaf680_0 *v64;
    struct s_140eaf680_1 *v65;
    struct s_14503e5b0_0 *v67;
    struct s_14503e5c0_0 *v68;
    struct s_14503e5b0_0 *v71;
    struct s_140eaf680_1 *v73;
    struct s_14503e5b0_0 *v74;
    struct s_14503e5b0_0 *v76;
    struct s_14503e5c0_0 *v78;
    uint64_t local_b8;
    uint8_t local_b0[48];
    uint32_t local_7c;

    *(ptr_u *)&local_b0[24] = a2;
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
            if (*(uint64_u *)v5 == -2) goto continue_b14;
            v6 = *(ptr_u *)(v5 + 24);
            if (v6 != NULL) {
                sub_14503e5c0(v6);
            }
            v7 = (void *)(*(uint64_u *)(v5 + 16) & 0xfffffffffffffffc);
            v8 = v7 + 8;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14abcc310;
                VCALL(v10, 12)(v10, v7);
            }
            *(uint64_u *)v5 = 0xfffffffffffffffe;
        continue_b14:
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 <= v2);
        v11 = *(ptr_u *)&g_14abcc310;
        VCALL(v11, 12)(v11, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v12 = 8;
        } else {
            v13 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v14 = *(uint8_t *)(g_14674a6f0 + (v13 >> 56)) + 56;
                    } else {
                        v15 = v13 >> 48;
                        v14 = *(uint8_t *)(g_14674a6f0 + v15) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v16 = v13 >> 40;
                    v14 = *(uint8_t *)(g_14674a6f0 + v16) + 40;
                } else {
                    v17 = v13 >> 32;
                    v14 = *(uint8_t *)(g_14674a6f0 + v17) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v18 = v13 >> 24;
                    v14 = *(uint8_t *)(g_14674a6f0 + v18) + 24;
                } else {
                    v19 = v13 >> 16;
                    v14 = *(uint8_t *)(g_14674a6f0 + v19) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v20 = v13 >> 8;
                v14 = *(uint8_t *)(g_14674a6f0 + v20) + 8;
            } else {
                v14 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v12 = (uint64_t)2 << (v14 & 0x3f);
        }
        v21 = *(ptr_u *)&g_14abcc310;
        v22 = *(uint64_u *)&local_b0[24];
        local_7c = 2;
        v23 = (struct s_1445d1c70_32 *)VCALL(v21, 14)(v21, v22, (v12 << 5) | 0x10, &local_7c);
        *(ptr_u *)local_b0 = v23;
        v23->f0x0_64 = 0;
        v24 = v12 - 1;
        v25 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v23->f0x8_64 = v24;
        v26 = v_shuffle64x4(zext256_64(v24), zext256_64(v24), 0, 0, 0, 0);
        v27 = u128(0x1, 0x0);
        v28 = (void *)v23 + 112;
        v29 = u128(0x3, 0x2);
        v30 = (v12 + 3) & 0xfffffffffffffffc;
        do {
            v31 = v_sgt64x2(v27 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v26) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v31 & 1) != 0) {
                *(uint64_u *)(v28 - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v31, v31, 2, 2, 2, 2) ^ v25) >> 32) & 1) != 0) {
                *(uint64_u *)(v28 - 64) = 0xfffffffffffffffe;
            }
            v32 = concat256_128(v29, v27);
            v33 = v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v34 = extract64_256(v33, 128);
            if (((uint8_t)((v_shuffle64x2(v34, v34, 0, 0) ^ v25) >> 64) & 1) != 0) {
                *(uint64_u *)(v28 - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v33, 128), extract128_256(v33, 128), 2, 2, 2, 2) ^ v25) >> 96) & 1) != 0) {
                *(uint64_u *)v28 = 0xfffffffffffffffe;
            }
            v35 = v_add64x4(v32, v256(0x4, 0x4, 0x4, 0x4));
            v27 = trunc128_256(v35);
            v28 = v28 + 128;
            v29 = extract128_256(v35, 128);
            v30 = v30 - 4;
        } while (v30 != 0);
        v36 = *(ptr_u *)a1;
        if (v36 == NULL) {
            *(ptr_u *)a1 = v23;
            return;
        }
        v37 = v36->f0x8_64;
        *(ptr_u *)&local_b0[16] = a1;
        *(uint64_u *)&local_b0[8] = v37;
        v38 = 0;
        v39 = 63;
        do {
            v40 = *(uint64_u *)a1 + (v38 << 5);
            v41 = (void *)(v40 + 16);
            if (*(uint64_u *)v41 == -2) goto continue_b75;
            v42 = (void *)(v40 + 32);
            v43 = *(uint64_u *)v42 & 0xfffffffffffffffc;
            v44 = *(uint64_u *)v43;
            v45 = sub_1454c8ab0(v43 + 12, v39 > 63 ? v44 : v44 & (shl64(1, v39) - 1));
            if (v23 == NULL) {
                v46 = 8;
                sub_1445d1c70(local_b0, *(uint64_u *)&local_b0[24], v46);
                v23 = *(ptr_u *)local_b0;
            } else {
                v47 = v23->f0x8_64;
                if (v23->f0x0_64 * 5 > (v47 << 2) + 4) {
                    v48 = (v47 + 1) << 1;
                    sub_1445d1c70(local_b0, *(uint64_u *)&local_b0[24], v48);
                    v23 = *(ptr_u *)local_b0;
                }
            }
            v49 = v23->f0x8_64;
            v23->f0x0_64 = v23->f0x0_64 + 1;
            local_b8 = (uint64_t)v42;
            v50 = v45 & v49;
            v51 = (void *)v23 + (v50 << 5);
            v52 = v51 + 16;
            v53 = *(uint64_u *)v52;
            if (v53 != -2) {
                v54 = (void *)v23 + 16;
                *(ptr_u *)&local_b0[40] = v23;
                v55 = v50;
                do {
                    v55 = (v55 + 1) & v49;
                    v56 = v54 + (v55 << 5);
                } while (*(uint64_u *)v56 != -2);
                v57 = *(uint64_u *)(v51 + 24);
                if (v57 != v50) {
                    v58 = v57;
                    do {
                        v59 = v54 + (v58 << 5);
                        v58 = *(uint64_u *)v59;
                    } while (v58 != v50);
                    *(uint64_u *)v56 = v53;
                    *(uint64_u *)(v56 + 8) = v57;
                    v60 = v51 + 32;
                    *(ptr_u *)&local_b0[32] = v60;
                    sub_141996a30(v56 + 16, v60);
                    v61 = v51 + 40;
                    v62 = *(ptr_u *)v61;
                    if (v62 == NULL) {
                        v63 = 0;
                    } else {
                        sub_14503e5b0(v62);
                        v63 = *(uint64_u *)v61;
                    }
                    v64 = *(ptr_u *)&local_b0[32];
                    v65 = (struct s_140eaf680_1 *)local_b8;
                    *(uint64_u *)(v56 + 24) = v63;
                    *(uint64_u *)v59 = v55;
                    sub_140eaf680(v64, v65);
                    v66 = (void *)(v40 + 40);
                    v67 = *(ptr_u *)v66;
                    if (v67 != NULL) {
                        sub_14503e5b0(v67);
                    }
                    v68 = *(ptr_u *)v61;
                    v55 = 0xffffffffffffffff;
                } else {
                    v69 = v51 + 32;
                    *(uint64_u *)v56 = v53;
                    *(uint64_u *)(v56 + 8) = v50;
                    sub_141996a30(v56 + 16, v69);
                    v70 = v51 + 40;
                    v71 = *(ptr_u *)v70;
                    if (v71 == NULL) {
                        v72 = 0;
                    } else {
                        sub_14503e5b0(v71);
                        v72 = *(uint64_u *)v70;
                    }
                    v73 = (struct s_140eaf680_1 *)local_b8;
                    *(uint64_u *)(v56 + 24) = v72;
                    sub_140eaf680(v69, v73);
                    v66 = (void *)(v40 + 40);
                    v74 = *(ptr_u *)v66;
                    if (v74 != NULL) {
                        sub_14503e5b0(v74);
                    }
                    v68 = *(ptr_u *)v70;
                }
                a1 = *(ptr_u *)&local_b0[16];
                v37 = *(uint64_u *)&local_b0[8];
                if (v68 != NULL) {
                    sub_14503e5c0(v68);
                }
                v23 = *(ptr_u *)&local_b0[40];
                *(uint64_u *)(v51 + 40) = *(uint64_u *)v66;
                *(uint64_u *)v52 = v55;
                v39 = 63;
            } else {
                *(uint64_u *)v52 = 0xffffffffffffffff;
                *(uint64_u *)(v51 + 24) = 0;
                sub_141996a30(v51 + 32, v42);
                v75 = (void *)(v40 + 40);
                v76 = *(ptr_u *)v75;
                if (v76 == NULL) {
                    v77 = 0;
                } else {
                    sub_14503e5b0(v76);
                    v77 = *(uint64_u *)v75;
                }
                *(uint64_u *)(v51 + 40) = v77;
            }
            *(uint64_u *)(v51 + 24) = v50;
            v78 = *(ptr_u *)(v40 + 40);
            if (v78 != NULL) {
                sub_14503e5c0(v78);
            }
            v79 = (void *)(*(uint64_u *)local_b8 & 0xfffffffffffffffc);
            v80 = v79 + 8;
            v81 = *(uint32_u *)v80;
            *(uint32_u *)v80 = v81 - 1;
            if (v81 == 1) {
                v82 = *(ptr_u *)&g_14abcc310;
                VCALL(v82, 12)(v82, v79);
            }
            *(uint64_u *)v41 = 0xfffffffffffffffe;
        continue_b75:
            v38 = v38 + 1;
        } while (v38 <= v37);
        v83 = *(ptr_u *)&g_14abcc310;
        VCALL(v83, 12)(v83, *(uint64_u *)a1);
        v23 = *(ptr_u *)local_b0;
        *(ptr_u *)a1 = v23;
    }
    return;
}
