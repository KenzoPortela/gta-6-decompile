#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454373a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1409a3510.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145437da0.h"
#include "unsorted/145647140.h"

void sub_1454373a0(void)
{
    int32_t v1;
    uint32_t v2, v5, v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23;
    void *v3, *v4, *v13, *v24;
    int64_t v6;
    uint64_t v9, v22, v25;
    uint128_t v10, v14;
    v256_t v26, v27;
    uint8_t local_46a8[8];
    uint8_t local_4698[18008];

    __chkstk();
    *(uint64_u *)local_46a8 = 125;
    sub_140004b40(&g_147bd78e0);
    v1 = *(uint32_u *)&g_147bd7964 - 1;
    if (v1 >= 0) {
        v2 = *(uint32_u *)&g_147bd7930;
        v3 = *(ptr_u *)&g_147bd7968;
        v4 = *(ptr_u *)&g_147bd7938;
        v5 = v2 << 4;
        v6 = (uint32_t)v1;
        v7 = 0;
        for (;;) {
            if (v2 == 0) {
                v8 = 0;
            } else {
                v9 = *(uint64_u *)(v3 + v6 * 40 + 16);
                v10 = (uint8_t)v9 & 0x7f;
                v11 = (uint32_t)v9 >> 7;
                for (;;) {
                    v12 = v11 & (v2 - 1);
                    v13 = v4 + (uint64_t)v12 * 2320;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v13 + 16 + v17 * 144 + 16) != v9) goto continue_145437553;
                            v18 = v17 | (v12 << 4);
                            if (v18 == -1 || v18 == v5) {
                                v8 = v5;
                                goto L_b11;
                            }
                            v19 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v19 >> 4) * 2320 + (v19 & 0xf)))) {
                                    v8 = v19;
                                    goto L_b11;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v5 != v19);
                            v8 = v5;
                            goto L_b11;
                        continue_145437553:
                            v21 = (v16 - 1) & v16;
                            v16 = v21;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
                v8 = v5;
            }
        L_b11:
            v22 = (uint64_t)(v8 >> 4) * 2320 + (v8 & 0xf) * 144;
            if (v22 + 16 == (uint64_t)(v2 & 0xfffffff) * 2320 + 16) goto continue_b14;
            if (v7 == 125) break;
            v23 = v7 + 1;
            *(uint32_u *)&local_46a8[4] = v23;
            v24 = v4 + v22;
            v25 = (uint64_t)local_4698 + (uint64_t)v7 * 144;
            *(uint64_u *)(v25 + 32) = *(uint64_u *)(v24 + 48);
            *(v256_u *)v25 = *(v256_u *)(v24 + 16);
            v26 = *(v256_u *)(v24 + 96);
            v27 = *(v256_u *)(v24 + 128);
            *(v256_u *)(v25 + 48) = *(v256_u *)(v24 + 64);
            *(v256_u *)(v25 + 80) = v26;
            *(v256_u *)(v25 + 112) = v27;
            v7 = v23;
        continue_b14:
            if (v6 <= 0) break;
            v6 = v6 - 1;
        }
    }
    sub_144d9dab0(&g_147bd78e0);
    sub_145437860(local_46a8);
    return;
}

void sub_1454375c0(void)
{
    uint32_t v1, v2, v4, v6, v8, v10, v12, v13, v17, v18, v22;
    void *v3, *v5, *v7;
    uint64_t v9, v11, v14, v15, v16, v19;
    v256_t v20, v21;
    uint8_t local_46a8[8];
    uint8_t local_4698[18008];

    __chkstk();
    *(uint64_u *)local_46a8 = 125;
    sub_140004b40(&g_147bd78e0);
    if (*(uint32_u *)&g_147bd7934 == 0) {
        sub_144d9dab0(&g_147bd78e0); return;
    }
    v1 = *(uint32_u *)&g_147bd7930;
    v2 = *(uint32_u *)&g_147bd792c;
    v3 = *(ptr_u *)&g_147bd7920;
    v4 = v1 << 4;
    v5 = *(ptr_u *)&g_147bd7938;
    v6 = v2;
    v7 = v3;
    v8 = 0;
    v9 = 0;
    v10 = *(uint32_u *)&g_147bd7928;
    for (;;) {
        v11 = v6 >> 4;
        v12 = v6 & 0xf;
        if (v12 * 144 + (v11 * 2320 + (uint64_t)v7) + 16 == (uint64_t)v5 + (uint64_t)(v1 & 0xfffffff) * 2320 + 16) {
            if (v4 != 0) {
                v6 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 2320 + (v6 & 0xf)))) break;
                    v13 = v6 + 1;
                    if (v4 == v13) {
                        v6 = v4;
                        break;
                    }
                    v6 = v13;
                }
            } else {
                v6 = 0;
            }
            *(ptr_u *)&g_147bd7920 = v5;
            *(uint32_u *)&g_147bd7928 = v4;
            *(uint32_u *)&g_147bd792c = v6;
            v11 = v6 >> 4;
            v14 = v6 & 0xf;
            v7 = v5;
            v10 = v4;
        } else {
            v14 = v12;
        }
        v15 = ((uint32_t)(v14 * 9) << 4) + (v11 * 2320 + (uint64_t)v7);
        v16 = v15 + 16;
        if (v8 != 0 && v16 == (v2 & 0xf) * 144 + ((uint64_t)(v2 >> 4) * 2320 + (uint64_t)v3) + 16) break;
        if ((*(uint8_t *)(v15 + 146) & 4) != 0) {
            if (v6 == v10) {
                v6 = v10;
            } else {
                for (;;) {
                    v17 = v6 + 1;
                    if (v17 < v10) {
                        if (sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 2320 + (v17 & 0xf)))) {
                            v6 = v17;
                            continue;
                        }
                        v6 = v17;
                        *(uint32_u *)&g_147bd792c = v6;
                        goto continue_b12;
                    }
                    if (v17 == v10) break;
                    v6 = v17;
                }
                v6 = v10;
                *(uint32_u *)&g_147bd792c = v6;
            }
        } else {
            v18 = v9 + 1;
            *(uint32_u *)&local_46a8[4] = v18;
            v19 = (uint64_t)local_4698 + (uint64_t)(uint32_t)v9 * 144;
            *(uint64_u *)(v19 + 32) = *(uint64_u *)(v15 + 48);
            *(v256_u *)v19 = *(v256_u *)v16;
            v20 = *(v256_u *)(v15 + 96);
            v21 = *(v256_u *)(v15 + 128);
            *(v256_u *)(v19 + 48) = *(v256_u *)(v15 + 64);
            *(v256_u *)(v19 + 80) = v20;
            *(v256_u *)(v19 + 112) = v21;
            if (v6 == v10) {
                v9 = v18;
                v6 = v10;
            } else {
                for (;;) {
                    v22 = v6 + 1;
                    if (v22 >= v10) {
                        if (v22 != v10) {
                            v6 = v22;
                            continue;
                        }
                        v6 = v10;
                        v9 = v18;
                        break;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v22 >> 4) * 2320 + (v22 & 0xf)))) {
                        v6 = v22;
                        v9 = v18;
                        break;
                    }
                    v6 = v22;
                }
                *(uint32_u *)&g_147bd792c = v6;
            }
        }
    continue_b12:
        if (v8 == 24) break;
        v8 = v8 + 1;
    }
    sub_144d9dab0(&g_147bd78e0);
    sub_145437860(local_46a8);
    return;
}

void sub_145437860(struct s_145437860_0 *a1)
{
    uint32_t v1, v3, v4, v10, v11, v17, v18, v21, v22, v25, v26, v27, v28, v29, v30, v31, v34, v39, v42,
        v43, v44, v45, v47, v49, v52, v55, v56, v59, v60, v61, v62, v63, v64, v65;
    int32_t v2, v12, v46;
    struct s_1409a3590_1 *v5;
    int64_t v6, v13, v50;
    void *v7, *v15, *v23, *v33, *v35, *v37, *v40, *v48, *v57;
    uint8_t v8;
    uint64_t v9, v14, v16, v19, v32, v36, v38, v41, v51, v53, v66, v69;
    uint128_t v20, v24, v54, v58;
    v256_t v67, v68;
    uint8_t local_13f8[48];
    uint8_t local_13c8[5000];

    __chkstk();
    *(uint32_u *)&local_13f8[40] = 125;
    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = (void *)a1 + (uint64_t)(uint32_t)v2 * 144 + 64;
        v6 = (uint64_t)(uint32_t)v2 + 1;
        v4 = 0;
        for (;;) {
            v7 = (void *)v5 - 48;
            v8 = (uint8_t)sub_1409a3590(v7, v5);
            if (v8 != 0) {
                if (v8 != 2) goto continue_b5;
                v9 = (uint64_t)local_13f8 + (uint64_t)v4 * 40;
                *(uint64_u *)(v9 + 80) = *(uint64_u *)((void *)v5 - 16);
                *(v256_u *)(v9 + 48) = *(v256_u *)v7;
                v4 = v4 + 1;
            }
            v10 = a1->f0x4_32;
            v11 = v10 - 1;
            if ((uint32_t)v6 != v10) {
                memcpy(v7, (void *)a1 + 16 + (uint64_t)v11 * 144, 144);
            }
            a1->f0x4_32 = v11;
        continue_b5:
            if (v6 > 1) {
                v5 = (void *)v5 - 144;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
        v3 = a1->f0x4_32;
    }
    *(uint32_u *)&local_13f8[44] = v4;
    if ((v3 | v4) == 0) {
        return;
    }
    sub_140004b40(&g_147bd78e0);
    v12 = v4 - 1;
    if (v12 >= 0) {
        v13 = (uint32_t)v12;
        v14 = *(uint32_u *)&g_147bd7930;
        v15 = *(ptr_u *)&g_147bd7938;
        for (;;) {
            v16 = (uint64_t)local_13c8 + v13 * 40;
            if ((uint32_t)v14 == 0) {
                v17 = (uint32_t)v14 << 4;
                v18 = v17;
            } else {
                v19 = *(uint64_u *)(v16 + 16);
                v20 = (uint8_t)v19 & 0x7f;
                v21 = (uint32_t)v19 >> 7;
                for (;;) {
                    v22 = v21 & (uint32_t)(v14 - 1);
                    v23 = v15 + (uint64_t)v22 * 2320;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint64_u *)(v23 + 16 + v27 * 144 + 16) != v19) goto continue_145437cfd;
                            v28 = v27 | (v22 << 4);
                            if (v28 == -1) {
                                v17 = (uint32_t)v14 << 4;
                                v18 = v17;
                                goto L_b22;
                            }
                            v29 = (uint32_t)v14 << 4;
                            if (v28 == v29) {
                                v18 = v28;
                                v17 = v28;
                                goto L_b22;
                            }
                            v18 = v28;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v18 >> 4) * 2320 + (v18 & 0xf)))) {
                                    v17 = v29;
                                    goto L_b22;
                                }
                                v30 = v18 + 1;
                                if (v29 == v30) {
                                    v17 = v29;
                                    v18 = v17;
                                    goto L_b22;
                                }
                                v18 = v30;
                            }
                        continue_145437cfd:
                            v31 = (v26 - 1) & v26;
                            v26 = v31;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                    v21 = v22 + 1;
                }
                v17 = (uint32_t)v14 << 4;
                v18 = v17;
            }
        L_b22:
            v32 = (uint64_t)(v18 >> 4) * 2320 + (v18 & 0xf) * 144;
            if (v32 == (uint64_t)((uint32_t)v14 & 0xfffffff) * 2320) goto continue_b32;
            v33 = v15 + (v32 + 16);
            if ((*(uint8_t *)(v33 + 130) & 4) != 0) {
                v34 = *(uint32_u *)&g_147bd7964;
                if (v34 != 0) {
                    v35 = *(ptr_u *)&g_147bd7968;
                    v36 = *(uint64_u *)(v33 + 16);
                    v37 = v35;
                    v38 = ((uint64_t)v34 << 3) + ((uint64_t)v34 << 5);
                    while (*(uint64_u *)(v37 + 16) != v36) {
                        if (v38 == 40) goto L_b24;
                        v37 = v37 + 40;
                        v38 = v38 - 40;
                    }
                    v39 = v34 - 1;
                    v40 = v35 + (uint64_t)v39 * 40;
                    if (v40 == v37) {
                        *(uint32_u *)&g_147bd7964 = v39;
                    } else {
                        *(uint64_u *)(v37 + 32) = *(uint64_u *)(v40 + 32);
                        *(v256_u *)v37 = *(v256_u *)v40;
                        *(uint32_u *)&g_147bd7964 = v39;
                    }
                }
            }
        L_b24:
            v41 = *(uint64_u *)(v16 + 16);
            sub_1409a3810(v41);
            sub_145437da0(v41, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            while (v17 != v18) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v18 >> 4) * 2320 + (v18 & 0xf)))) {
                    v17 = v18;
                    goto L_b27;
                }
                v42 = v18 + 1;
                v18 = v42;
            }
        L_b27:
            sub_1409a3990(v17);
            v43 = *(uint32_u *)&g_147bd7930;
            v15 = *(ptr_u *)&g_147bd7938;
            v44 = v43 << 4;
            if (v17 != v44) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 2320 + (v17 & 0xf)))) break;
                    v45 = v17 + 1;
                    if (v44 == v45) {
                        v17 = v44;
                        break;
                    }
                    v17 = v45;
                }
            }
            *(ptr_u *)&g_147bd7920 = v15;
            *(uint32_u *)&g_147bd7928 = v44;
            *(uint32_u *)&g_147bd792c = v17;
            v14 = v43;
        continue_b32:
            if (v13 > 0) {
                v13 = v13 - 1;
            } else {
                break;
            }
        }
    }
    v46 = a1->f0x4_32 - 1;
    if (v46 < 0) {
        sub_144d9dab0(&g_147bd78e0); return;
    }
    v47 = *(uint32_u *)&g_147bd7930;
    v48 = *(ptr_u *)&g_147bd7938;
    v49 = v47 << 4;
    v50 = (uint32_t)v46;
    for (;;) {
        v51 = v50 * 144 + ((uint64_t)a1 + 16);
        if (v47 == 0) {
            v52 = v49;
        } else {
            v53 = *(uint64_u *)(v51 + 16);
            v54 = (uint8_t)v53 & 0x7f;
            v55 = (uint32_t)v53 >> 7;
            for (;;) {
                v56 = v55 & (v47 - 1);
                v57 = v48 + (uint64_t)v56 * 2320;
                v58 = *(uint128_t *)v57;
                v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v59 != 0) {
                    v60 = (uint16_t)v59;
                    do {
                        v61 = ctz32(v60);
                        if (*(uint64_u *)(v57 + 16 + v61 * 144 + 16) != v53) goto continue_145437d23;
                        v62 = v61 | (v56 << 4);
                        if (v62 == -1 || v62 == v49) {
                            v52 = v49;
                            goto L_b48;
                        }
                        v63 = v62;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v63 >> 4) * 2320 + (v63 & 0xf)))) {
                                v52 = v63;
                                goto L_b48;
                            }
                            v64 = v63 + 1;
                            v63 = v64;
                        } while (v49 != v63);
                        v52 = v49;
                        goto L_b48;
                    continue_145437d23:
                        v65 = (v60 - 1) & v60;
                        v60 = v65;
                    } while (v60 != 0);
                }
                if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                v55 = v56 + 1;
            }
            v52 = v49;
        }
    L_b48:
        v66 = (uint64_t)(v52 >> 4) * 2320 + (v52 & 0xf) * 144 + 16;
        if (v66 != (uint64_t)(v47 & 0xfffffff) * 2320 + 16) {
            v67 = *(v256_u *)(v51 + 48);
            v68 = *(v256_u *)(v51 + 80);
            v69 = (uint64_t)v48 + 48 + v66;
            *(v256_u *)(v69 + 64) = *(v256_u *)(v51 + 112);
            *(v256_u *)(v69 + 32) = v68;
            *(v256_u *)v69 = v67;
        }
        if (v50 > 0) {
            v50 = v50 - 1;
        } else {
            break;
        }
    }
    sub_144d9dab0(&g_147bd78e0); return;
}
