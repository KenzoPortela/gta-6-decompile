#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b7ff00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14014b910.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/1419cbf40.h"
#include "unsorted/143503300.h"
#include "unsorted/144d9a260.h"

void sub_141b7ff00(struct s_141b7ff00_0 *a1)
{
    uint32_t v1, v3, v4, v5, v20, v23, v24, v27, v29;
    void *v2, *v12, *v13, *v16, *v17, *v18, *v26;
    uint64_t v6, v7, v8, v9, v14, v15, v19;
    uint16_t v10;
    struct s_141b80520_0 *v11, *v22;
    int32_t v21, v28;
    int64_t v25;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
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
        sub_141b809b0(a1); return;
    }
    v8 = v7 + 16;
    do {
        v9 = (uint64_t)v2 + 8 + v8;
        v10 = *(uint16_u *)(v9 + 32);
        sub_141b803b0(v9 + 48, v10);
        if (v10 == 0) {
            v11 = *(ptr_u *)(v9 + 56);
        } else {
            v12 = (void *)(v9 + 24);
            v13 = *(ptr_u *)v12;
            v14 = 0;
            v15 = 20;
            do {
                sub_141b80120(v13 + v14);
                v13 = *(ptr_u *)v12;
                v11 = *(ptr_u *)(v9 + 56);
                v16 = v13 + v14;
                v17 = (void *)v11 + v15;
                *(ptr_u *)(v17 - 12) = v16;
                v14 = v14 + 104;
                *(uint32_u *)(v17 - 4) = *(uint32_u *)(*(uint64_u *)(v16 + 96) + 16);
                *(uint8_t *)v17 = 1;
                v15 = v15 + 24;
            } while ((uint64_t)v10 * 104 != v14);
        }
        v18 = (void *)(v9 + 52);
        v19 = *(uint32_u *)v18;
        sub_141b80520(v11, (void *)v11 + v19 * 24, v19);
        v20 = *(uint32_u *)v18;
        v21 = v20 - 1;
        if (v21 >= 0) {
            v22 = *(ptr_u *)(v9 + 56);
            v23 = v20;
            v24 = v20 - 2;
            v25 = (uint32_t)v21;
            for (;;) {
                if ((int32_t)(v23 - 2) <= -1) goto continue_b11;
                v26 = (void *)v22 + 16 + (uint64_t)v24 * 24;
                v27 = v25;
                for (;;) {
                    v28 = v27 - 1;
                    *(float_u *)v26 = *(float_u *)v26 * *(float_u *)((void *)v22 + v25 * 24 + 16);
                    if (v28 < 1) break;
                    v26 = v26 - 24;
                    v27 = v28;
                }
            continue_b11:
                if (v25 > 0) {
                    v23 = v25;
                    v24 = v24 - 1;
                    v25 = v25 - 1;
                } else {
                    break;
                }
            }
        }
        if (v4 == v3) {
            v29 = v3;
            goto continue_b17;
        }
        v29 = v4 + 1;
        for (;;) {
            if (v29 >= v3) {
                if (v29 == v3) {
                    v29 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v29 >> 4) * 1168 + (v29 & 0xf)))) break;
            v29 = v29 + 1;
        }
    continue_b17:
        v8 = (uint64_t)(v29 >> 4) * 1168 + (v29 & 0xf) * 72 + 16;
        v4 = v29;
    } while (v8 != v6 + 16);
    sub_141b809b0(a1); return;
}

void sub_141b80120(struct s_141b80120_0 *a1)
{
    uint32_t v1, v9, v27, v29, v35, v38, v40;
    uint16_t v2, v8, v15, v30;
    void *v3, *v4, *v7, *v11, *v14, *v18, *v21, *v22, *v26, *v32, *v37, *v42, *v48;
    uint64_t v5, v10, v12, v16, v17, v19, v23, v24, v25, v28, v31, v33, v34, v39, v45, v46, v49;
    float v6, v13, v20, v41, v47, v50;
    int32_t v36, v43, v44;

    v1 = a1->f0x48_16 + (uint32_t)a1->f0x38_16 + (a1->f0x28_16 + (uint32_t)a1->f0x18_16);
    sub_141b803b0((void *)a1 + 88, v1);
    v2 = a1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x60_64;
        v4 = (void *)a1->f0x10_64;
        v5 = 0;
        for (;;) {
            v6 = f32_max_x86(*(float_u *)(v4 + 20), *(float_u *)(v4 + 24));
            v7 = v3 + v5;
            *(ptr_u *)(v7 + 8) = v4;
            *(float_u *)(v7 + 16) = v6;
            *(uint8_t *)(v7 + 21) = 1;
            v5 = v5 + 24;
            if (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) == v5) break;
            v4 = v4 + 40;
        }
    }
    v8 = a1->f0x28_16;
    if (v8 == 0) {
        v9 = v2;
    } else {
        v10 = a1->f0x60_64 + (uint64_t)v2 * 24 + 16;
        v11 = (void *)a1->f0x20_64;
        v12 = 0;
        do {
            v13 = f32_max_x86(*(float_u *)(v11 + 20), *(float_u *)(v11 + 24));
            v14 = (void *)(v10 + v12);
            *(ptr_u *)(v14 - 8) = v11;
            *(float_u *)v14 = v13;
            v12 = v12 + 24;
            v11 = v11 + 40;
        } while (((uint64_t)v8 << 3) + ((uint64_t)v8 << 4) != v12);
        v9 = v8 + (uint64_t)v2;
    }
    v15 = a1->f0x38_16;
    if (v15 != 0) {
        v16 = v9;
        v17 = a1->f0x60_64 + v16 * 24 + 16;
        v18 = (void *)a1->f0x30_64;
        v19 = 0;
        do {
            v20 = f32_max_x86(f32_max_x86(*(float_u *)(v18 + 32), *(float_u *)(v18 + 36)), *(float_u *)(v18 + 40));
            v21 = (void *)(v17 + v19);
            *(ptr_u *)(v21 - 8) = v18;
            *(float_u *)v21 = v20;
            v19 = v19 + 24;
            v18 = v18 + 56;
        } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 4) != v19);
        v9 = v16 + v15;
    }
    if (a1->f0x48_16 != 0) {
        v22 = (void *)a1->f0x40_64;
        v23 = 0;
        v24 = 0;
        v25 = (uint64_t)v9 * 24 + 20;
        do {
            sub_141b80120(v22 + v23);
            v22 = (void *)a1->f0x40_64;
            v24 = v24 + 1;
            v26 = v22 + v23;
            v27 = *(uint32_u *)(*(uint64_u *)(v26 + 96) + 16);
            v28 = a1->f0x60_64 + v25;
            *(ptr_u *)(v28 - 12) = v26;
            *(uint32_u *)(v28 - 4) = v27;
            *(uint8_t *)v28 = 1;
            v23 = v23 + 104;
            v25 = v25 + 24;
        } while (v24 < a1->f0x48_16);
        v29 = a1->f0x18_16;
        v30 = v29;
    } else {
        v29 = v2;
        v30 = v2;
    }
    if (v1 > v29) {
        v31 = a1->f0x5c_32;
        v32 = (void *)a1->f0x60_64;
        v33 = (uint64_t)((uint32_t)v30 << 3) * 3;
        v34 = (v31 << 3) + (v31 << 4);
        sub_141b80520(v32 + v33, v32 + v34, ((int64_t)(v34 - v33) >> 3) * -6148914691236517205);
        v29 = a1->f0x18_16;
        v30 = v29;
    }
    v35 = a1->f0x5c_32;
    v36 = v35 - 1;
    if (v36 >= (int32_t)v29) {
        v37 = (void *)a1->f0x60_64;
        v38 = v35;
        v39 = (uint32_t)v36;
        v40 = v35 - 2;
        for (;;) {
            if ((int32_t)(v38 - 2) < (int32_t)v29) goto continue_b16;
            v41 = *(float_u *)(v37 + v39 * 24 + 16);
            v42 = v37 + 16 + (uint64_t)v40 * 24;
            v43 = v39;
            do {
                v44 = v43 - 1;
                *(float_u *)v42 = v41 * *(float_u *)v42;
                v42 = v42 - 24;
                v43 = v44;
            } while ((int32_t)v29 < v43);
        continue_b16:
            if ((int32_t)v29 < (int32_t)v39) {
                v38 = v39;
                v39 = v39 - 1;
                v40 = v40 - 1;
            } else {
                break;
            }
        }
    }
    if (v1 <= v29) {
        return;
    }
    if (v30 != 0) {
        v45 = v30;
        v46 = a1->f0x60_64 + v45 * 24;
        v47 = *(float_u *)(v46 + 16);
        v48 = (void *)(v46 - 8);
        v49 = v45 + 1;
        for (;;) {
            v50 = f32_max_x86(v47, *(float_u *)v48);
            v49 = v49 - 1;
            *(float_u *)v48 = v50;
            if (v49 < 2) break;
            v47 = v50;
            v48 = v48 - 24;
        }
    }
    return;
}

void sub_141b803b0(struct s_141b803b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v6, v9;
    uint64_t v2, v3, v5, v7, v8, v11, v12, v14, v15, v16, v17, v18, v20;
    void *v4, *v10, *v13;
    struct class_1462feb60 *v19;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 > a2) {
            v2 = a2;
            v3 = (v2 << 3) + (v2 << 4);
            v4 = (void *)(a1->f0x8_64 + v3);
            v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) - v3;
            do {
                VCALL(v4, 0)(v4, 0);
                v4 = v4 + 24;
                v5 = v5 - 24;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x0_32 >= a2) {
            v6 = v1;
            v7 = a2;
            v8 = a1->f0x8_64;
        } else {
            v7 = a2;
            v8 = sub_144d9c140(8, (v7 << 3) + (v7 << 4));
            v9 = a1->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a1->f0x8_64;
                v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
                v12 = 0;
                do {
                    v13 = (void *)(v8 + v12);
                    if (v13 != NULL) {
                        *(ptr_u *)v13 = (void *)&g_1462feb60;
                        v14 = (uint64_t)v10 + 8 + v12;
                        v15 = *(uint64_u *)(v14 + 6);
                        *(uint64_u *)(v13 + 8) = *(uint64_u *)v14;
                        *(uint64_u *)(v13 + 14) = v15;
                    }
                    v12 = v12 + 24;
                } while (v11 != v12);
                do {
                    VCALL(v10, 0)(v10, 0);
                    v10 = v10 + 24;
                    v11 = v11 - 24;
                } while (v11 != 0);
            }
            v16 = a1->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x8_64 = v8;
            a1->f0x0_32 = a2;
            v6 = a1->f0x4_32;
        }
        if (v6 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v17 = v6;
        v18 = (v17 << 3) + (v17 << 4);
        v19 = (struct class_1462feb60 *)(v8 + v18);
        v20 = (v7 << 3) + (v7 << 4) - v18;
        do {
            if (v19 != NULL) {
                v19->vt = (void *)&g_1462feb60;
                v19->f0x8_64 = 0;
                v19->f0x10_32 = 0x3f800000;
                v19->f0x14_16 = 0;
            }
            v19 = (void *)v19 + 24;
            v20 = v20 - 24;
        } while (v20 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_141b80520(struct s_141b80520_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v15, v18, v25, v27, v31, v35, v37, v41, v46, v53, v56, v58, v62,
        v67, v71, v75, v77;
    struct s_141b80520_0 *v4, *v65, *v66, *v73;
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
                sub_143504c20(local_50, a1, local_60);
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_141b80520(v4, local_60, a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_141b80520(a1, v3, a3);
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

void sub_141b809b0(struct s_141b809b0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v16, v18, v19, v22, v23, v24, v25, v28, v29;
    void *v2, *v9, *v10, *v13, *v14, *v20;
    uint64_t v6, v7, v8, v15, v26, v27;
    uint16_t v11;
    uint128_t v17, v21;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 912;
    v7 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        v10 = v9 + 32;
        sub_141b803b0(v9 + 40, *(uint16_u *)v10);
        v11 = *(uint16_u *)v10;
        if (v11 != 0) {
            v12 = a1->f0x10_32;
            if (v12 != 0) {
                v13 = *(ptr_u *)(v9 + 24);
                v14 = (void *)a1->f0x18_64;
                v15 = 0;
                do {
                    v16 = *(uint32_u *)(v13 + (v15 << 2));
                    v17 = (uint8_t)v16 & 0x7f;
                    v18 = v16 >> 7;
                    for (;;) {
                        v19 = v18 & (v12 - 1);
                        v20 = v14 + (uint64_t)v19 * 1168;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                v24 = ctz32(v23);
                                if (*(uint32_u *)(v20 + 16 + (uint64_t)v24 * 72) != v16) goto continue_141b80b3b;
                                v25 = (v19 << 4) | v24;
                                if (v25 == -1) goto break_141b80b4f;
                                v26 = (uint64_t)(v25 >> 4) * 1168 + a1->f0x18_64 + (uint64_t)(v24 & 0xf) * 72;
                                v27 = *(uint64_u *)(v9 + 48) + v15 * 24;
                                *(uint64_u *)(v27 + 8) = v26 + 24;
                                *(uint32_u *)(v27 + 16) = *(uint32_u *)(*(uint64_u *)(v26 + 80) + 16);
                                goto break_141b80b4f;
                            continue_141b80b3b:
                                v28 = (v23 - 1) & v23;
                                v23 = v28;
                            } while (v23 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                break_141b80b4f:
                    v15 = v15 + 1;
                } while (v15 != v11);
            }
        }
        sub_141b80bf0(v9 + 8);
        if (v4 == v3) {
            v29 = v3;
            goto continue_b12;
        }
        v29 = v4 + 1;
        for (;;) {
            if (v29 >= v3) {
                if (v29 == v3) {
                    v29 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf)))) break;
            v29 = v29 + 1;
        }
    continue_b12:
        v8 = (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf) * 56 + 16;
        v4 = v29;
    } while (v8 != v6 + 16);
    return;
}

void sub_141b80bf0(struct s_141b80bf0_0 *a1)
{
    struct s_141b80520_0 *v1, *v5;
    uint64_t v2;
    uint32_t v3, v6, v7;
    int32_t v4, v10, v11;
    int64_t v8;
    void *v9;

    v1 = (struct s_141b80520_0 *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    sub_141b80520(v1, (void *)v1 + v2 * 24, v2);
    v3 = a1->f0x24_32;
    v4 = v3 - 1;
    if (v4 < 0) {
        return;
    }
    v5 = (struct s_141b80520_0 *)a1->f0x28_64;
    v6 = v3;
    v7 = v3 - 2;
    v8 = (uint32_t)v4;
    for (;;) {
        if ((int32_t)(v6 - 2) < 0) goto continue_b5;
        v9 = (void *)v5 + 16 + (uint64_t)v7 * 24;
        v10 = v8;
        do {
            v11 = v10 - 1;
            *(float_u *)v9 = *(float_u *)v9 * *(float_u *)((void *)v5 + v8 * 24 + 16);
            v9 = v9 - 24;
            v10 = v11;
        } while (v10 > 0);
    continue_b5:
        if (v8 > 0) {
            v6 = v8;
            v7 = v7 - 1;
            v8 = v8 - 1;
        } else {
            break;
        }
    }
    return;
}
