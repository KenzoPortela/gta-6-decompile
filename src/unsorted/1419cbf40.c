#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419cbf40.h"
#include "unsorted/14014b910.h"
#include "unsorted/1405b6930.h"
#include "unsorted/142d164a0.h"
#include "unsorted/144d9a260.h"

void sub_1419cbf40(void)
{
    uint32_t v1, v3, v4, v5, v12, v17, v19, v32, v41, v44, v45, v50;
    void *v2, *v9, *v11, *v14, *v16, *v20, *v23, *v26, *v34, *v35, *v38, *v39, *v43, *v47;
    uint64_t v6, v7, v8, v13, v15, v18, v21, v22, v24, v25, v27, v28, v29, v31, v36, v37, v40;
    uint16_t v10;
    struct class_1462feb60 *v30;
    struct s_1419cc690_0 *v33;
    int32_t v42, v48, v49;
    int64_t v46;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_147c32628;
    v2 = *(ptr_u *)&g_147c32630;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1168;
    v7 = (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf) * 72;
    if (v7 == v6) {
        sub_1419ccb20(); return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = *(uint16_u *)(v9 + 40);
        v11 = v9 + 60;
        v12 = *(uint32_u *)v11;
        if (v12 >= v10) {
            if (v12 > v10) {
                v13 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
                v14 = (void *)(*(uint64_u *)(v9 + 64) + v13);
                v15 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4) - v13;
                do {
                    VCALL(v14, 0)(v14, 0);
                    v14 = v14 + 24;
                    v15 = v15 - 24;
                } while (v15 != 0);
            }
        } else {
            v16 = v9 + 56;
            if (*(uint32_u *)v16 >= v10) {
                v17 = v12;
                v18 = *(uint64_u *)(v9 + 64);
            } else {
                v18 = sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
                v19 = *(uint32_u *)v11;
                if (v19 != 0) {
                    v20 = *(ptr_u *)(v9 + 64);
                    local_50 = v18;
                    v21 = ((uint64_t)v19 << 3) + ((uint64_t)v19 << 4);
                    v22 = 0;
                    do {
                        v23 = (void *)(v18 + v22);
                        if (v23 != NULL) {
                            *(ptr_u *)v23 = (void *)&g_1462feb60;
                            v24 = (uint64_t)v20 + 8 + v22;
                            v25 = *(uint64_u *)(v24 + 6);
                            *(uint64_u *)(v23 + 8) = *(uint64_u *)v24;
                            *(uint64_u *)(v23 + 14) = v25;
                        }
                        v22 = v22 + 24;
                    } while (v21 != v22);
                    do {
                        VCALL(v20, 0)(v20, 0);
                        v20 = v20 + 24;
                        v21 = v21 - 24;
                    } while (v21 != 0);
                }
                v26 = v9 + 64;
                v27 = *(uint64_u *)v26;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                *(uint64_u *)v26 = v18;
                *(uint32_u *)v16 = v10;
                v17 = *(uint32_u *)v11;
            }
            if (v17 != v10) {
                v28 = v17;
                v29 = (v28 << 3) + (v28 << 4);
                v30 = (struct class_1462feb60 *)(v18 + v29);
                v31 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4) - v29;
                do {
                    if (v30 != NULL) {
                        v30->vt = (void *)&g_1462feb60;
                        v30->f0x8_64 = 0;
                        v30->f0x10_32 = 0x3f800000;
                        v30->f0x14_16 = 0;
                    }
                    v30 = (void *)v30 + 24;
                    v31 = v31 - 24;
                } while (v31 != 0);
            }
        }
        *(uint32_u *)v11 = v10;
        if (v10 == 0) {
            v32 = 0;
            v33 = *(ptr_u *)(v9 + 64);
        } else {
            v34 = v9 + 32;
            v35 = *(ptr_u *)v34;
            v36 = 0;
            v37 = 20;
            do {
                sub_1419cc2b0(v35 + v36);
                v35 = *(ptr_u *)v34;
                v33 = *(ptr_u *)(v9 + 64);
                v38 = v35 + v36;
                v39 = (void *)v33 + v37;
                *(ptr_u *)(v39 - 12) = v38;
                v36 = v36 + 104;
                *(uint32_u *)(v39 - 4) = *(uint32_u *)(*(uint64_u *)(v38 + 96) + 16);
                *(uint8_t *)v39 = 1;
                v37 = v37 + 24;
            } while ((uint64_t)v10 * 104 != v36);
            v32 = *(uint32_u *)v11;
        }
        v40 = v32;
        sub_1419cc690(v33, (void *)v33 + v40 * 24, v40);
        v41 = *(uint32_u *)v11;
        v42 = v41 - 1;
        if (v42 >= 0) {
            v43 = *(ptr_u *)(v9 + 64);
            v44 = v41;
            v45 = v41 - 2;
            v46 = (uint32_t)v42;
            for (;;) {
                if ((int32_t)(v44 - 2) < 0) goto continue_b24;
                v47 = v43 + 16 + (uint64_t)v45 * 24;
                v48 = v46;
                do {
                    v49 = v48 - 1;
                    *(float_u *)v47 = *(float_u *)v47 * *(float_u *)(v43 + v46 * 24 + 16);
                    v47 = v47 - 24;
                    v48 = v49;
                } while (v48 > 0);
            continue_b24:
                if (v46 > 0) {
                    v44 = v46;
                    v45 = v45 - 1;
                    v46 = v46 - 1;
                } else {
                    break;
                }
            }
        }
        if (v4 == v3) {
            v50 = v3;
            goto continue_b30;
        }
        v50 = v4 + 1;
        for (;;) {
            if (v50 >= v3) {
                if (v50 == v3) {
                    v50 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v50 >> 4) * 1168 + (v50 & 0xf)))) break;
            v50 = v50 + 1;
        }
    continue_b30:
        v8 = (uint64_t)(v50 >> 4) * 1168 + (v50 & 0xf) * 72 + 16;
        v4 = v50;
    } while (v8 != v6 + 16);
    sub_1419ccb20(); return;
}

void sub_1419cc2b0(struct s_1419cc2b0_0 *a1)
{
    uint32_t v1, v2, v6, v8, v27, v45, v47, v57;
    uint64_t v3, v5, v7, v10, v11, v13, v14, v15, v16, v17, v19, v23, v28, v30, v34, v35, v37, v41, v42,
        v43, v46, v49, v51, v52, v53, v56, v62, v63, v66;
    void *v4, *v9, *v12, *v21, *v22, *v25, *v29, *v32, *v36, *v39, *v40, *v44, *v50, *v55, *v59, *v65;
    struct class_1462feb60 *v18;
    uint16_t v20, v26, v33, v48;
    float v24, v31, v38, v58, v64, v67;
    int32_t v54, v60, v61;

    v1 = a1->f0x48_16 + (uint32_t)a1->f0x38_16 + (a1->f0x28_16 + (uint32_t)a1->f0x18_16);
    v2 = a1->f0x5c_32;
    if (v2 >= v1) {
        if (v2 > v1) {
            v3 = (uint64_t)(v1 << 3) * 3;
            v4 = (void *)(a1->f0x60_64 + v3);
            v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = v4 + 24;
                v5 = v5 - 24;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x58_32 >= v1) {
            v6 = v2;
            v7 = a1->f0x60_64;
        } else {
            v7 = sub_144d9c140(8, (uint64_t)(v1 << 3) * 3);
            v8 = a1->f0x5c_32;
            if (v8 != 0) {
                v9 = (void *)a1->f0x60_64;
                v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v11 = 0;
                do {
                    v12 = (void *)(v7 + v11);
                    if (v12 != NULL) {
                        *(ptr_u *)v12 = (void *)&g_1462feb60;
                        v13 = (uint64_t)v9 + 8 + v11;
                        v14 = *(uint64_u *)(v13 + 6);
                        *(uint64_u *)(v12 + 8) = *(uint64_u *)v13;
                        *(uint64_u *)(v12 + 14) = v14;
                    }
                    v11 = v11 + 24;
                } while (v10 != v11);
                do {
                    VCALL(v9, 0)(v9, 0);
                    v9 = v9 + 24;
                    v10 = v10 - 24;
                } while (v10 != 0);
            }
            v15 = a1->f0x60_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x60_64 = v7;
            a1->f0x58_32 = v1;
            v6 = a1->f0x5c_32;
        }
        if (v6 != v1) {
            v16 = v6;
            v17 = (v16 << 3) + (v16 << 4);
            v18 = (struct class_1462feb60 *)(v7 + v17);
            v19 = (uint64_t)(v1 << 3) * 3 - v17;
            do {
                if (v18 != NULL) {
                    v18->vt = (void *)&g_1462feb60;
                    v18->f0x8_64 = 0;
                    v18->f0x10_32 = 0x3f800000;
                    v18->f0x14_16 = 0;
                }
                v18 = (void *)v18 + 24;
                v19 = v19 - 24;
            } while (v19 != 0);
        }
    }
    a1->f0x5c_32 = v1;
    v20 = a1->f0x18_16;
    if (v20 != 0) {
        v21 = (void *)a1->f0x60_64;
        v22 = (void *)a1->f0x10_64;
        v23 = 0;
        for (;;) {
            v24 = f32_max_x86(*(float_u *)(v22 + 20), *(float_u *)(v22 + 24));
            v25 = v21 + v23;
            *(ptr_u *)(v25 + 8) = v22;
            *(float_u *)(v25 + 16) = v24;
            *(uint8_t *)(v25 + 21) = 1;
            v23 = v23 + 24;
            if (((uint64_t)v20 << 3) + ((uint64_t)v20 << 4) == v23) break;
            v22 = v22 + 40;
        }
    }
    v26 = a1->f0x28_16;
    if (v26 == 0) {
        v27 = v20;
    } else {
        v28 = a1->f0x60_64 + (uint64_t)v20 * 24 + 16;
        v29 = (void *)a1->f0x20_64;
        v30 = 0;
        do {
            v31 = f32_max_x86(*(float_u *)(v29 + 20), *(float_u *)(v29 + 24));
            v32 = (void *)(v28 + v30);
            *(ptr_u *)(v32 - 8) = v29;
            *(float_u *)v32 = v31;
            v30 = v30 + 24;
            v29 = v29 + 40;
        } while (((uint64_t)v26 << 3) + ((uint64_t)v26 << 4) != v30);
        v27 = v26 + (uint64_t)v20;
    }
    v33 = a1->f0x38_16;
    if (v33 != 0) {
        v34 = v27;
        v35 = a1->f0x60_64 + v34 * 24 + 16;
        v36 = (void *)a1->f0x30_64;
        v37 = 0;
        do {
            v38 = f32_max_x86(f32_max_x86(*(float_u *)(v36 + 32), *(float_u *)(v36 + 36)), *(float_u *)(v36 + 40));
            v39 = (void *)(v35 + v37);
            *(ptr_u *)(v39 - 8) = v36;
            *(float_u *)v39 = v38;
            v37 = v37 + 24;
            v36 = v36 + 56;
        } while (((uint64_t)v33 << 3) + ((uint64_t)v33 << 4) != v37);
        v27 = v34 + v33;
    }
    if (a1->f0x48_16 != 0) {
        v40 = (void *)a1->f0x40_64;
        v41 = 0;
        v42 = 0;
        v43 = (uint64_t)v27 * 24 + 20;
        do {
            sub_1419cc2b0(v40 + v41);
            v40 = (void *)a1->f0x40_64;
            v42 = v42 + 1;
            v44 = v40 + v41;
            v45 = *(uint32_u *)(*(uint64_u *)(v44 + 96) + 16);
            v46 = a1->f0x60_64 + v43;
            *(ptr_u *)(v46 - 12) = v44;
            *(uint32_u *)(v46 - 4) = v45;
            *(uint8_t *)v46 = 1;
            v41 = v41 + 104;
            v43 = v43 + 24;
        } while (v42 < a1->f0x48_16);
        v47 = a1->f0x18_16;
        v48 = v47;
        v49 = a1->f0x5c_32;
    } else {
        v47 = v20;
        v48 = v20;
        v49 = v1;
    }
    if (v1 > v47) {
        v50 = (void *)a1->f0x60_64;
        v51 = (uint32_t)v49;
        v52 = (uint64_t)((uint32_t)v48 << 3) * 3;
        v53 = (v51 << 3) + (v51 << 4);
        sub_1419cc690(v50 + v52, v50 + v53, ((int64_t)(v53 - v52) >> 3) * -6148914691236517205);
        v47 = a1->f0x18_16;
        v49 = a1->f0x5c_32;
        v48 = v47;
    }
    v54 = v49 - 1;
    if (v54 >= (int32_t)v47) {
        v55 = (void *)a1->f0x60_64;
        v56 = (uint32_t)v54;
        v57 = v49 - 2;
        for (;;) {
            if ((int32_t)((uint32_t)v49 - 2) < (int32_t)v47) goto continue_b26;
            v58 = *(float_u *)(v55 + v56 * 24 + 16);
            v59 = v55 + 16 + (uint64_t)v57 * 24;
            v60 = v56;
            do {
                v61 = v60 - 1;
                *(float_u *)v59 = v58 * *(float_u *)v59;
                v59 = v59 - 24;
                v60 = v61;
            } while ((int32_t)v47 < v60);
        continue_b26:
            if ((int32_t)v47 < (int32_t)v56) {
                v49 = (uint32_t)v56;
                v56 = v56 - 1;
                v57 = v57 - 1;
            } else {
                break;
            }
        }
    }
    if (v1 <= v47) {
        return;
    }
    if (v48 != 0) {
        v62 = v48;
        v63 = a1->f0x60_64 + v62 * 24;
        v64 = *(float_u *)(v63 + 16);
        v65 = (void *)(v63 - 8);
        v66 = v62 + 1;
        for (;;) {
            v67 = f32_max_x86(v64, *(float_u *)v65);
            v66 = v66 - 1;
            *(float_u *)v65 = v67;
            if (v66 < 2) break;
            v64 = v67;
            v65 = v65 - 24;
        }
    }
    return;
}

void sub_1419cc690(struct s_1419cc690_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v15, v18, v25, v27, v31, v35, v37, v41, v46, v53, v56, v58, v62,
        v67, v71, v75, v77;
    struct s_1419cc690_0 *v4, *v65, *v66, *v73;
    int64_t v8, v10, v11, v16, v17, v19, v28, v40, v42, v43, v44, v45, v47, v59;
    void *v9, *v12, *v20, *v22, *v24, *v26, *v29, *v32, *v33, *v34, *v36, *v48, *v50, *v52, *v54, *v55,
        *v57, *v60, *v63, *v64, *v76;
    float v13, v21, v23, v30, v39, v49, v51, v61, v68, v69, v72, v74;
    uint16_t v14, v38, v70;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 791) {
        local_60 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_60;
            do {
                sub_142d178b0(local_50, a1, local_60);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1419cc690(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_1419cc690(a1, v3, a3);
                    v2 = local_60;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 791) {
                    a2 = (void *)local_60;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 + (uint64_t)a1;
        v6 = (v1 >> 3) * 0xaaaaaaaaaaaaaaab;
        v7 = v6 - 1;
        local_58 = v7;
        v8 = v7 >> 1;
        v9 = (void *)a1 + ((v8 + (v7 & 0xfffffffffffffffe)) << 3);
        v10 = v6 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = (void *)a1 + v11 * 24;
            v13 = *(float_u *)(v12 + 16);
            v14 = *(uint16_u *)(v12 + 20);
            v15 = *(uint64_u *)(v12 + 8);
            if (v10 > v8) {
                v16 = v11;
            } else {
                v17 = v11;
                do {
                    v18 = v17 << 1;
                    v16 = v18 + 2;
                    v19 = v18 + 1;
                    v20 = (void *)a1 + v16 * 24;
                    v21 = *(float_u *)(v20 + 16);
                    v22 = (void *)a1 + v19 * 24;
                    v23 = *(float_u *)(v22 + 16);
                    if (!(v23 > v21) && (v21 > v23 || *(uint64_u *)(v20 + 8) < *(uint64_u *)(v22 + 8))) {
                        v16 = v19;
                    }
                    v24 = (void *)a1 + v16 * 24;
                    v25 = *(uint64_u *)(v24 + 8);
                    v26 = (void *)a1 + v17 * 24;
                    *(uint64_u *)(v26 + 14) = *(uint64_u *)(v24 + 14);
                    *(uint64_u *)(v26 + 8) = v25;
                    v17 = v16;
                } while (v17 < v8);
            }
            if (((uint8_t)v6 & 1) == 0 && v16 == v8) {
                v16 = local_58;
                v27 = *(uint64_u *)(v5 - 16);
                *(uint64_u *)(v9 + 14) = *(uint64_u *)(v5 - 10);
                *(uint64_u *)(v9 + 8) = v27;
            }
            if (v16 >= v10) {
                for (;;) {
                    v28 = (v16 - 1) >> 1;
                    v29 = (void *)a1 + v28 * 24;
                    v30 = *(float_u *)(v29 + 16);
                    if (v13 > v30 || (!(v30 > v13) && *(uint64_u *)(v29 + 8) >= v15)) break;
                    v31 = *(uint64_u *)(v29 + 8);
                    v32 = (void *)a1 + v16 * 24;
                    *(uint64_u *)(v32 + 14) = *(uint64_u *)(v29 + 14);
                    *(uint64_u *)(v32 + 8) = v31;
                    if (v28 < v10) {
                        v16 = v28;
                        goto continue_b41;
                    }
                    v16 = v28;
                }
            }
        continue_b41:
            v33 = (void *)a1 + v16 * 24;
            *(uint64_u *)(v33 + 8) = v15;
            *(float_u *)(v33 + 16) = v13;
            *(uint16_u *)(v33 + 20) = v14;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        v34 = (void *)local_60;
        if ((int64_t)((uint64_t)v34 - (uint64_t)a1) < 25) {
            return;
        }
        do {
            v35 = a1->f0xe_64;
            v36 = v34 - 16;
            v37 = *(uint64_u *)v36;
            v38 = *(uint16_u *)(v34 - 4);
            v39 = *(float_u *)(v34 - 8);
            *(uint64_u *)v36 = a1->f0x8_64;
            *(uint64_u *)(v34 - 10) = v35;
            v34 = v34 - 24;
            v40 = (uint64_t)v34 - (uint64_t)a1;
            v41 = (v40 >> 3) * -6148914691236517205;
            v42 = v41 - 1;
            v43 = v42 >> 1;
            if (v43 < 1) {
                v44 = 0;
            } else {
                v45 = 0;
                do {
                    v46 = v45 << 1;
                    v44 = v46 + 2;
                    v47 = v46 + 1;
                    v48 = (void *)a1 + v44 * 24;
                    v49 = *(float_u *)(v48 + 16);
                    v50 = (void *)a1 + v47 * 24;
                    v51 = *(float_u *)(v50 + 16);
                    if (!(v51 > v49) && (v49 > v51 || *(uint64_u *)(v48 + 8) < *(uint64_u *)(v50 + 8))) {
                        v44 = v47;
                    }
                    v52 = (void *)a1 + v44 * 24;
                    v53 = *(uint64_u *)(v52 + 8);
                    v54 = (void *)a1 + v45 * 24;
                    *(uint64_u *)(v54 + 14) = *(uint64_u *)(v52 + 14);
                    *(uint64_u *)(v54 + 8) = v53;
                    v45 = v44;
                } while (v45 < v43);
            }
            if (((uint8_t)v41 & 1) == 0 && v44 == v43) {
                v55 = (void *)a1 + v42 * 24;
                v56 = *(uint64_u *)(v55 + 8);
                v57 = (void *)a1 + v43 * 24;
                *(uint64_u *)(v57 + 14) = *(uint64_u *)(v55 + 14);
                *(uint64_u *)(v57 + 8) = v56;
                v44 = v42;
            }
            if (v44 < 1) goto continue_b65;
            for (;;) {
                v58 = v44 - 1;
                v59 = v58 >> 1;
                v60 = (void *)a1 + ((v59 + (v58 & 0xfffffffffffffffe)) << 3);
                v61 = *(float_u *)(v60 + 16);
                if (v39 > v61 || (!(v61 > v39) && *(uint64_u *)(v60 + 8) >= v37)) break;
                v62 = *(uint64_u *)(v60 + 8);
                v63 = (void *)a1 + v44 * 24;
                *(uint64_u *)(v63 + 14) = *(uint64_u *)(v60 + 14);
                *(uint64_u *)(v63 + 8) = v62;
                if (v58 <= 1) {
                    v44 = 0;
                    break;
                }
                v44 = v59;
            }
        continue_b65:
            v64 = (void *)a1 + v44 * 24;
            *(uint64_u *)(v64 + 8) = v37;
            *(float_u *)(v64 + 16) = v39;
            *(uint16_u *)(v64 + 20) = v38;
        } while (v40 > 24);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v65 = (void *)a1 + 24;
    if (v65 == a2) {
        return;
    }
    v66 = a1;
    v67 = 24;
    do {
        v68 = v66->f0x28_f32;
        v69 = a1->f0x10_f32;
        v70 = v66->f0x2c_16;
        v71 = v66->f0x20_64;
        if (v69 > v68 || (!(v68 > v69) && v71 >= a1->f0x8_64)) {
            v72 = *(float_u *)((void *)v65 - 8);
            if (v72 > v68 || (!(v68 > v72) && v71 >= *(uint64_u *)((void *)v65 - 16))) {
                v73 = v65;
                goto continue_b15;
            }
            v73 = v66;
            for (;;) {
                v73->f0x26_64 = v73->f0xe_64;
                v73->f0x20_64 = v73->f0x8_64;
                v74 = *(float_u *)((void *)v73 - 8);
                if (v74 > v68 || (!(v68 > v74) && v71 >= *(uint64_u *)((void *)v73 - 16))) break;
                v73 = (void *)v73 - 24;
            }
        } else {
            v75 = v67;
            do {
                v76 = (void *)a1 + v75;
                v77 = *(uint64_u *)(v76 - 16);
                *(uint64_u *)(v76 + 14) = *(uint64_u *)(v76 - 10);
                *(uint64_u *)(v76 + 8) = v77;
                v75 = v75 - 24;
            } while (v75 != 0);
            v73 = a1;
        }
    continue_b15:
        v65 = (void *)v65 + 24;
        v73->f0x8_64 = v71;
        v73->f0x10_f32 = v68;
        v73->f0x14_16 = v70;
        v66 = (void *)v66 + 24;
        v67 = v67 + 24;
    } while (v65 != a2);
    return;
}

void sub_1419ccb20(void)
{
    uint32_t v1, v3, v4, v5, v13, v18, v20, v34, v38, v40, v41, v44, v45, v46, v47, v50, v53, v56, v57,
        v62;
    void *v2, *v9, *v10, *v12, *v15, *v17, *v21, *v24, *v27, *v35, *v36, *v42, *v51, *v55, *v59;
    uint64_t v6, v7, v8, v14, v16, v19, v22, v23, v25, v26, v28, v29, v30, v32, v37, v48, v49;
    uint16_t v11, v33;
    struct class_1462feb60 *v31;
    uint128_t v39, v43;
    struct s_1419cc690_0 *v52;
    int32_t v54, v60, v61;
    int64_t v58;
    uint64_t local_58;

    v1 = *(uint32_u *)&g_147c32618;
    v2 = *(ptr_u *)&g_147c32620;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
    v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = v9 + 32;
        v11 = *(uint16_u *)v10;
        v12 = v9 + 44;
        v13 = *(uint32_u *)v12;
        if (v13 >= v11) {
            if (v13 > v11) {
                v14 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                v15 = (void *)(*(uint64_u *)(v9 + 48) + v14);
                v16 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4) - v14;
                do {
                    VCALL(v15, 0)(v15, 0);
                    v15 = v15 + 24;
                    v16 = v16 - 24;
                } while (v16 != 0);
            }
        } else {
            v17 = v9 + 40;
            if (*(uint32_u *)v17 >= v11) {
                v18 = v13;
                v19 = *(uint64_u *)(v9 + 48);
            } else {
                v19 = sub_144d9c140(8, ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4));
                v20 = *(uint32_u *)v12;
                if (v20 != 0) {
                    v21 = *(ptr_u *)(v9 + 48);
                    local_58 = v19;
                    v22 = ((uint64_t)v20 << 3) + ((uint64_t)v20 << 4);
                    v23 = 0;
                    do {
                        v24 = (void *)(v19 + v23);
                        if (v24 != NULL) {
                            *(ptr_u *)v24 = (void *)&g_1462feb60;
                            v25 = (uint64_t)v21 + 8 + v23;
                            v26 = *(uint64_u *)(v25 + 6);
                            *(uint64_u *)(v24 + 8) = *(uint64_u *)v25;
                            *(uint64_u *)(v24 + 14) = v26;
                        }
                        v23 = v23 + 24;
                    } while (v22 != v23);
                    do {
                        VCALL(v21, 0)(v21, 0);
                        v21 = v21 + 24;
                        v22 = v22 - 24;
                    } while (v22 != 0);
                }
                v27 = v9 + 48;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint64_u *)v27 = v19;
                *(uint32_u *)v17 = v11;
                v18 = *(uint32_u *)v12;
            }
            if (v18 != v11) {
                v29 = v18;
                v30 = (v29 << 3) + (v29 << 4);
                v31 = (struct class_1462feb60 *)(v19 + v30);
                v32 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) - v30;
                do {
                    if (v31 != NULL) {
                        v31->vt = (void *)&g_1462feb60;
                        v31->f0x8_64 = 0;
                        v31->f0x10_32 = 0x3f800000;
                        v31->f0x14_16 = 0;
                    }
                    v31 = (void *)v31 + 24;
                    v32 = v32 - 24;
                } while (v32 != 0);
            }
        }
        *(uint32_u *)v12 = v11;
        v33 = *(uint16_u *)v10;
        if (v33 != 0) {
            v34 = *(uint32_u *)&g_147c32628;
            if (v34 != 0) {
                v35 = *(ptr_u *)&g_147c32630;
                v36 = *(ptr_u *)(v9 + 24);
                v37 = 0;
                do {
                    v38 = *(uint32_u *)(v36 + (v37 << 2));
                    v39 = (uint8_t)v38 & 0x7f;
                    v40 = v38 >> 7;
                    for (;;) {
                        v41 = v40 & (v34 - 1);
                        v42 = v35 + (uint64_t)v41 * 1168;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v44 != 0) {
                            v45 = (uint16_t)v44;
                            do {
                                v46 = ctz32(v45);
                                if (*(uint32_u *)(v42 + 16 + (uint64_t)v46 * 72) != v38) goto continue_1419ccdc2;
                                v47 = (v41 << 4) | v46;
                                if (v47 == -1) goto break_1419ccdd6;
                                v48 = (uint64_t)(v47 >> 4) * 1168 + *(uint64_u *)&g_147c32630 + (uint64_t)(v46 & 0xf) * 72;
                                v49 = *(uint64_u *)(v9 + 48) + v37 * 24;
                                *(uint64_u *)(v49 + 8) = v48 + 24;
                                *(uint32_u *)(v49 + 16) = *(uint32_u *)(*(uint64_u *)(v48 + 80) + 16);
                                goto break_1419ccdd6;
                            continue_1419ccdc2:
                                v50 = (v45 - 1) & v45;
                                v45 = v50;
                            } while (v45 != 0);
                        }
                        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                        v40 = v41 + 1;
                    }
                break_1419ccdd6:
                    v37 = v37 + 1;
                } while (v37 != v33);
            }
        }
        v51 = v9 + 48;
        v52 = *(ptr_u *)v51;
        sub_1419cc690(v52, (void *)v52 + (uint64_t)v11 * 24, v11);
        v53 = *(uint32_u *)v12;
        v54 = v53 - 1;
        if (v54 >= 0) {
            v55 = *(ptr_u *)v51;
            v56 = v53;
            v57 = v53 - 2;
            v58 = (uint32_t)v54;
            for (;;) {
                if ((int32_t)(v56 - 2) < 0) goto continue_b22;
                v59 = v55 + 16 + (uint64_t)v57 * 24;
                v60 = v58;
                do {
                    v61 = v60 - 1;
                    *(float_u *)v59 = *(float_u *)v59 * *(float_u *)(v55 + v58 * 24 + 16);
                    v59 = v59 - 24;
                    v60 = v61;
                } while (v60 > 0);
            continue_b22:
                if (v58 > 0) {
                    v56 = v58;
                    v57 = v57 - 1;
                    v58 = v58 - 1;
                } else {
                    break;
                }
            }
        }
        if (v4 == v3) {
            v62 = v3;
            goto continue_b28;
        }
        v62 = v4 + 1;
        for (;;) {
            if (v62 >= v3) {
                if (v62 == v3) {
                    v62 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v62 >> 4) * 1040 + (v62 & 0xf)))) break;
            v62 = v62 + 1;
        }
    continue_b28:
        v8 = (uint64_t)(v62 >> 4) * 1040 + ((v62 & 0xf) << 6) + 16;
        v4 = v62;
    } while (v8 != v6 + 16);
    return;
}
