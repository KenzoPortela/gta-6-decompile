#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c49910.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400601e0.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140301860.h"
#include "unsorted/140323580.h"
#include "unsorted/140ca3d50.h"
#include "unsorted/140f49760.h"
#include "unsorted/1424d46d0.h"
#include "unsorted/143166ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455c0400.h"

void sub_143c49910(void)
{
    uint32_t v1, v2, v4, v6, v8, v10, v11, v12, v13, v14, v17, v19, v20, v23, v24, v26, v28, v29, v32,
        v34, v36, v37, v38, v44, v47, v48, v51, v52, v53, v54, v56, v59, v61, v63;
    bool v3, v55, v60, v65, v69;
    uint64_t v5, v15, v21, v22, v27, v30, v31, v35, v41, v42, v45, v58;
    void *v7, *v9, *v25, *v33, *v40, *v49, *v57;
    struct s_143c49910_32 *v16;
    struct s_143c49910_33 *v18;
    struct s_143c49910_34 *v39;
    struct s_143c49910_35 *v43;
    uint128_t v46, v50;
    int64_t v62, v64, v66, v67, v68;
    uint8_t local_480[16];
    uint8_t local_470[512];
    uint8_t local_270[12];
    uint8_t local_260[32];
    uint8_t local_240[512];

    v1 = *(uint32_u *)&g_1492d7c80;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1492d7c80;
            v3 = v1 == v2;
            *(uint32_u *)&g_1492d7c80 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1492d7c74;
            *(ptr_u *)&local_480[8] = local_470;
            *(uint64_u *)local_480 = 64;
            if (v4 < 65) {
                v5 = (uint64_t)local_470;
            } else {
                v5 = sub_144d9c140(8, (uint64_t)v4 << 3);
                v6 = *(uint32_u *)&local_480[4];
                if (v6 != 0) {
                    memcpy(v5, *(uint64_u *)&local_480[8], (uint64_t)v6 << 3);
                }
                v7 = *(ptr_u *)&local_480[8];
                if (((v7 == NULL) | ((void *)local_470 == v7)) == 0) {
                    sub_144d9c130(v7);
                }
                *(uint64_u *)&local_480[8] = v5;
                *(uint32_u *)local_480 = v4;
            }
            v8 = *(uint32_u *)&g_1492d7c70;
            v9 = *(ptr_u *)&g_1492d7c78;
            v10 = v8 << 4;
            if (v10 == 0) {
                v11 = 0;
            } else {
                v11 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v12 = v11 + 1;
                    if (v10 == v12) {
                        v13 = v10;
                        goto L_b35;
                    }
                    v11 = v12;
                }
            }
            if (v11 == v10) {
                v13 = v10;
            } else {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) {
                        v13 = v11;
                        goto L_b35;
                    }
                    v14 = v11 + 1;
                    v11 = v14;
                } while (v10 != v11);
                v13 = v10;
            }
        L_b35:
            v15 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
            if (v15 != (uint64_t)(v8 & 0xfffffff) * 272) {
                v16 = v9 + (v15 + 16);
                do {
                    v17 = v16->f0x8_32;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)&g_14a9ec958;
                        v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
                        if ((~v19 & v18->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v17 & 0xfffe0000) && v18->f0x0_64 != 0) goto L_b51;
                    }
                    v20 = *(uint32_u *)&local_480[4];
                    if (v20 != *(uint32_u *)local_480) {
                        v21 = v20;
                        v22 = *(uint64_u *)&local_480[8];
                    } else {
                        v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                        if (v23 < 65) {
                            v24 = v20;
                            v22 = (uint64_t)local_470;
                        } else {
                            v22 = sub_144d9c140(8, (uint64_t)v23 << 3);
                            v24 = *(uint32_u *)&local_480[4];
                        }
                        v25 = *(ptr_u *)&local_480[8];
                        if (v24 != 0) {
                            memcpy(v22, v25, (uint64_t)v24 << 3);
                            v25 = *(ptr_u *)&local_480[8];
                        }
                        if (((v25 == NULL) | ((void *)local_470 == v25)) == 0) {
                            sub_144d9c130(v25);
                        }
                        *(uint64_u *)&local_480[8] = v22;
                        *(uint32_u *)local_480 = v23;
                        v21 = *(uint32_u *)&local_480[4];
                    }
                    *(uint32_u *)&local_480[4] = v21 + 1;
                    *(uint64_u *)(v22 + ((uint64_t)(uint32_t)v21 << 3)) = v16->f0x0_64;
                L_b51:
                    if (v13 == v10) {
                        v26 = v10;
                        goto continue_b59;
                    }
                    v26 = v13 + 1;
                    for (;;) {
                        if (v26 >= v10) {
                            if (v26 == v10) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) goto continue_b59;
                        v26 = v26 + 1;
                    }
                    v26 = v10;
                continue_b59:
                    v27 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + (uint64_t)v9);
                    v16 = (struct s_143c49910_32 *)(v27 + 16);
                    v13 = v26;
                } while (v27 != (uint64_t)(*(uint32_u *)&g_1492d7c70 & 0xfffffff) * 272 + *(uint64_u *)&g_1492d7c78);
                v5 = *(uint64_u *)&local_480[8];
            }
            v28 = *(uint32_u *)&local_480[4];
            if (v28 != 0) {
                sub_143c49f20(v5, v5 + ((uint64_t)v28 << 3), v28);
                v29 = *(uint32_u *)&local_480[4];
                *(ptr_u *)&local_260[24] = local_240;
                *(uint64_u *)&local_260[16] = 64;
                v30 = (uint64_t)v29 << 3;
                if (v29 < 65) {
                    v31 = (uint64_t)local_240;
                } else {
                    v31 = sub_144d9c140(8, v30);
                    v32 = *(uint32_u *)&local_260[20];
                    if (v32 != 0) {
                        memcpy(v31, *(uint64_u *)&local_260[24], (uint64_t)v32 << 3);
                    }
                    v33 = *(ptr_u *)&local_260[24];
                    if (((v33 == NULL) | ((void *)local_240 == v33)) == 0) {
                        sub_144d9c130(v33);
                    }
                    *(uint64_u *)&local_260[24] = v31;
                    *(uint32_u *)&local_260[16] = v29;
                }
                *(uint32_u *)&local_260[20] = v29;
                memset(v31, 0, v30);
                v34 = *(uint32_u *)&local_260[20];
                v35 = *(uint64_u *)&local_480[8];
                v36 = *(uint32_u *)&local_480[4];
                *(uint64_u *)local_260 = *(uint64_u *)&local_260[24];
                *(uint32_u *)&local_260[8] = v34;
                *(uint64_u *)local_270 = v35;
                *(uint32_u *)&local_270[8] = v36;
                sub_1455c0400(local_270, local_260);
                v37 = *(uint32_u *)&local_480[4];
                if (v37 != 0) {
                    v38 = *(uint32_u *)&g_1492d7c70;
                    v39 = *(ptr_u *)&g_14a9ec958;
                    v40 = *(ptr_u *)&g_1492d7c78;
                    v41 = 0;
                    do {
                        v42 = v41 << 3;
                        v43 = *(ptr_u *)(*(uint64_u *)&local_260[24] + v42);
                        if (v43 == NULL || (int8_t)v43->f0xf9_8 < 0) goto continue_b83;
                        if (v38 == 0) {
                            v44 = 0xffffffff;
                        } else {
                            v45 = *(uint64_u *)(*(uint64_u *)&local_480[8] + v42);
                            v46 = (uint8_t)v45 & 0x7f;
                            v47 = (uint32_t)v45 >> 7;
                            for (;;) {
                                v48 = v47 & (v38 - 1);
                                v49 = v40 + (uint64_t)v48 * 272;
                                v50 = *(uint128_t *)v49;
                                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v51 != 0) {
                                    v52 = (uint16_t)v51;
                                    do {
                                        v53 = ctz32(v52);
                                        if (*(uint64_u *)(v49 + 16 + (v53 << 4)) == v45) {
                                            v44 = v53 | (v48 << 4);
                                            goto break_b82;
                                        }
                                        v54 = (v52 - 1) & v52;
                                        v52 = v54;
                                    } while (v52 != 0);
                                }
                                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) {
                                    v44 = 0xffffffff;
                                    break;
                                }
                                v47 = v48 + 1;
                            }
                        }
                    break_b82:
                        v55 = v44 == -1;
                        v56 = (uint32_t)(((uint64_t)v43 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                        *(uint32_u *)(v55 ? 0 : (v55 ? 0 : ((v44 & 0xf) << 4) + ((uint64_t)(v44 >> 4) * 272 + (uint64_t)v40) + 16) + 8) = (*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v56 << 2)) & 0xfffe0000) | v56;
                    continue_b83:
                        v41 = v41 + 1;
                    } while (v41 != v37);
                }
                *(uint32_u *)&local_260[20] = 0;
                v57 = *(ptr_u *)&local_260[24];
                if ((void *)local_240 != v57 && v57 != NULL) {
                    sub_144d9c130(v57);
                }
                v5 = *(uint64_u *)&local_480[8];
            }
            *(uint32_u *)&local_480[4] = 0;
            if ((uint64_t)local_470 != v5 && v5 != 0) {
                sub_144d9c130(v5);
            }
            sub_140323580(&g_1492d7c80);
            return;
        }
        v58 = v1;
        v59 = *(uint32_u *)&g_1492d7c80;
        v60 = v1 == v59;
        *(uint32_u *)&g_1492d7c80 = v60 ? v1 + 256 : v59;
        if (v1 != v59) {
            v1 = v60 ? v58 : (uint64_t)v59;
            continue;
        }
        v61 = ((uint32_t)*(uint64_u *)&g_1492d7c88 >> 7) & 0xffffff;
        v62 = *(uint64_u *)&g_1492d7c88;
        v63 = v61;
        while (v63 != 0) {
            if (v62 < 4294967296) {
                pause();
                v62 = *(uint64_u *)&g_1492d7c88;
            } else {
                v64 = *(uint64_u *)&g_1492d7c88;
                v65 = v62 == v64;
                *(uint64_u *)&g_1492d7c88 = v65 ? v62 + -4294967296 : v64;
                v66 = v65 ? v62 : v64;
                if (v62 == v66) {
                    v1 = v58;
                    goto continue_b1;
                }
                v62 = v66;
            }
            v63 = v63 - 1;
        }
        v67 = *(uint64_u *)&g_1492d7c88;
        do {
            *(uint64_u *)local_480 = v67;
            for (; v67 <= 4294967295; v67 = *(uint64_u *)local_480) {
                if ((uint8_t)sub_140006180(&g_1492d7c88, 1, local_480) != 0) {
                    v1 = v58;
                    goto continue_b1;
                }
            }
            v68 = *(uint64_u *)&g_1492d7c88;
            v69 = v67 == v68;
            *(uint64_u *)&g_1492d7c88 = v69 ? v67 + -4294967296 : v68;
            v67 = v69 ? v67 : v68;
        } while (*(uint64_u *)local_480 != (uint64_t)v67);
        v1 = v58;
    }
}

void sub_143c49f20(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v9, v14, v15, v17, v23, v25, v28, v30;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    uint8_t local_48[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1424d59f0(local_48, a1, a2);
                v3 = *(ptr_u *)local_48;
                v4 = *(ptr_u *)&local_48[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_143c49f20(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_143c49f20(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 256) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) - 1;
        v6 = v5 >> 1;
        v7 = v1 >> 4;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(uint64_u *)(a1 + (v7 << 3) - 8);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = a1 + (v11 << 4);
                    if (*(uint64_u *)(v12 + 16) < *(uint64_u *)(v12 + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v11 << 3)) = *(uint64_u *)(a1 + (v10 << 3));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 8) == 0 && v10 == v6) {
                *(uint64_u *)(a1 + (v6 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                v10 = v5;
            }
            if (v10 >= v7) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(uint64_u *)(a1 + (v13 << 3));
                    if (v14 >= v9) break;
                    *(uint64_u *)(a1 + (v10 << 3)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b31;
                    }
                    v10 = v13;
                }
            }
        continue_b31:
            *(uint64_u *)(a1 + (v10 << 3)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v15 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 3;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (v19 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = a1 + (v21 << 4);
                    if (*(uint64_u *)(v22 + 16) < *(uint64_u *)(v22 + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint64_u *)(a1 + (v21 << 3)) = *(uint64_u *)(a1 + (v20 << 3));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 8) == 0 && v20 == v19) {
                *(uint64_u *)(a1 + (v19 << 3)) = *(uint64_u *)(a1 + (v17 << 3) - 8);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b50;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(uint64_u *)(a1 + (v24 << 3));
                if (v25 >= v15) break;
                *(uint64_u *)(a1 + (v20 << 3)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b50:
            *(uint64_u *)(a1 + (v20 << 3)) = v15;
        } while (v16 > 8);
        return;
    }
L_b1:
    v26 = a1 + 8;
    if (((v26 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v27 = a1;
    for (;;) {
        v28 = *(uint64_u *)(v27 + 8);
        if (v28 < *(uint64_u *)a1) {
            sub_140301860(a1, v26, v27 + 16);
            v29 = a1;
        } else {
            v30 = *(uint64_u *)(v26 - 8);
            v29 = v26;
            while (v28 < v30) {
                *(uint64_u *)v29 = v30;
                v30 = *(uint64_u *)(v29 - 16);
                v29 = v29 - 8;
            }
        }
        *(uint64_u *)v29 = v28;
        v31 = v26 + 8;
        if (v31 == a2) {
            return;
        }
        v27 = v26;
        v26 = v31;
    }
}
