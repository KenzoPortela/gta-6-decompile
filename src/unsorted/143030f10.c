#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143030f10.h"
#include "unsorted/140301860.h"
#include "unsorted/1404c9d20.h"
#include "unsorted/140de96b0.h"

void sub_143030f10(void *a1, void *a2, int64_t a3, struct s_143030f10_3 *a4)
{
    uint64_t v1, v11, v12, v14, v17, v19, v20, v21, v23, v25, v29, v31, v32, v33, v36, v38, v40, v42,
        v43, v44, v46, v47, v48, v49, v50, v55, v59;
    int64_t v2, v3, v8;
    void *v4, *v5, *v6, *v7, *v9, *v10, *v13, *v15, *v26, *v27, *v34, *v39, *v41, *v45, *v51, *v52, *v56,
        *v57, *v60;
    struct s_140de9b50_0 *v16, *v22, *v30, *v35;
    struct s_140de9b50_0 *v18, *v37;
    struct s_140de9b50_0 *v24, *v28;
    struct s_140de9b50_0 *v53;
    struct s_140de9b50_0 *v54;
    struct s_140de9b50_0 *v58;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    local_70 = (uint64_t)a2;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 256) {
        do {
            if (a3 < 1) {
                v2 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_58 = *(uint64_u *)(a1 + (v2 << 3));
                    sub_1430314f0(a1, v2, v1 >> 3, local_58, a4);
                    if ((uint64_t)(v2 + 1) > 1) {
                        v2 = v2 - 1;
                    } else {
                        break;
                    }
                }
                v3 = local_70 - (uint64_t)a1;
                if (v3 < 9) {
                    return;
                }
                local_70 = local_70 - 8;
                for (;;) {
                    v4 = (void *)local_70;
                    v3 = v3 - 8;
                    *(uint64_u *)local_58 = *(uint64_u *)v4;
                    *(uint64_u *)v4 = *(uint64_u *)a1;
                    sub_1430314f0(a1, 0, v3 >> 3, local_58, a4);
                    local_70 = (uint64_t)v4 - 8;
                    if (v3 <= 8) {
                        return;
                    }
                }
            }
            v5 = (void *)local_70;
            *(ptr_u *)&local_58[8] = a2;
            *(uint64_u *)&local_58[16] = a3;
            v6 = a1 + (v1 >> 4 << 3);
            v7 = v5 - 8;
            v8 = (int64_t)((uint64_t)v7 - (uint64_t)a1) >> 3;
            if (v8 < 41) {
                v9 = a1;
                v10 = v7;
            } else {
                v11 = v8 + 1;
                v12 = v11 & 0xfffffffffffffff8;
                v13 = a1 + v12;
                v14 = v11 >> 3 << 4;
                local_60 = (uint64_t)v13;
                sub_143031620(a1, v13, a1 + v14, a4);
                sub_143031620(v6 - v12, v6, v6 + v12, a4);
                v10 = v7 - v12;
                sub_143031620(v7 - v14, v10, v7, a4);
                v9 = (void *)local_60;
            }
            sub_143031620(v9, v6, v10, a4);
            a2 = v6;
            while ((uint64_t)a2 > (uint64_t)a1) {
                v15 = a2 - 8;
                v16 = *(ptr_u *)a2;
                v17 = sub_140de9b50(*(uint64_u *)v15, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v17 < (int32_t)sub_140de9b50(v16, a4->f0x0_64, a4->f0x8_64, 0)) break;
                v18 = *(ptr_u *)v15;
                v19 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v19 < (int32_t)sub_140de9b50(v18, a4->f0x0_64, a4->f0x8_64, 0)) break;
                a2 = v15;
            }
            local_60 = (uint64_t)a1;
            v20 = local_70;
            v21 = (uint64_t)v6 + 8;
            while (v21 < v20) {
                v22 = *(ptr_u *)a2;
                v23 = sub_140de9b50(*(uint64_u *)v21, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v23 < (int32_t)sub_140de9b50(v22, a4->f0x0_64, a4->f0x8_64, 0)) break;
                v24 = *(ptr_u *)v21;
                v25 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v25 < (int32_t)sub_140de9b50(v24, a4->f0x0_64, a4->f0x8_64, 0)) break;
                v21 = v21 + 8;
            }
            local_68 = v21;
            v26 = a2;
            for (;;) {
                if (v21 >= v20) {
                    v27 = (void *)local_68;
                } else {
                    v27 = (void *)local_68;
                    for (;;) {
                        v28 = *(ptr_u *)v21;
                        v29 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
                        if ((int32_t)v29 < (int32_t)sub_140de9b50(v28, a4->f0x0_64, a4->f0x8_64, 0)) goto continue_b23;
                        v30 = *(ptr_u *)a2;
                        v31 = sub_140de9b50(*(uint64_u *)v21, a4->f0x0_64, a4->f0x8_64, 0);
                        if ((int32_t)v31 < (int32_t)sub_140de9b50(v30, a4->f0x0_64, a4->f0x8_64, 0)) break;
                        if (v21 != (uint64_t)v27) {
                            v32 = *(uint64_u *)v27;
                            *(uint64_u *)v27 = *(uint64_u *)v21;
                            *(uint64_u *)v21 = v32;
                        }
                        v27 = v27 + 8;
                    continue_b23:
                        v21 = v21 + 8;
                        if (v21 >= v20) break;
                    }
                }
                v33 = local_60;
                local_68 = (uint64_t)v27;
                if ((uint64_t)v26 <= v33) {
                    v34 = v26;
                } else {
                    do {
                        v35 = *(ptr_u *)a2;
                        v34 = v26 - 8;
                        v36 = sub_140de9b50(*(uint64_u *)v34, a4->f0x0_64, a4->f0x8_64, 0);
                        if ((int32_t)v36 >= (int32_t)sub_140de9b50(v35, a4->f0x0_64, a4->f0x8_64, 0)) {
                            v37 = *(ptr_u *)v34;
                            v38 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
                            if ((int32_t)v38 < (int32_t)sub_140de9b50(v37, a4->f0x0_64, a4->f0x8_64, 0)) {
                                v34 = v26;
                                v33 = local_60;
                                goto L_b36;
                            }
                            v39 = a2 - 8;
                            if (v26 == a2) {
                                a2 = v39;
                            } else {
                                v40 = *(uint64_u *)v39;
                                *(uint64_u *)v39 = *(uint64_u *)v34;
                                *(uint64_u *)v34 = v40;
                                a2 = v39;
                            }
                        }
                        v33 = local_60;
                        v26 = v34;
                    } while ((uint64_t)v26 > v33);
                }
            L_b36:
                if (v21 == local_70 && (uint64_t)v34 == v33) break;
                if ((uint64_t)v34 == v33) {
                    v41 = (void *)local_68;
                    if ((uint64_t)v41 != v21) {
                        v42 = *(uint64_u *)a2;
                        *(uint64_u *)a2 = *(uint64_u *)v41;
                        *(uint64_u *)v41 = v42;
                    }
                    v43 = *(uint64_u *)v21;
                    v44 = *(uint64_u *)a2;
                    v20 = local_70;
                    local_68 = (uint64_t)v41 + 8;
                    *(uint64_u *)a2 = v43;
                    *(uint64_u *)v21 = v44;
                    v21 = v21 + 8;
                    a2 = a2 + 8;
                    v26 = v34;
                } else {
                    v26 = v34 - 8;
                    if (v21 == local_70) {
                        v45 = a2 - 8;
                        v46 = *(uint64_u *)v45;
                        if (v34 != a2) {
                            v47 = *(uint64_u *)v26;
                            *(uint64_u *)v26 = v46;
                            *(uint64_u *)v45 = v47;
                            v46 = v47;
                        }
                        v20 = local_70;
                        v48 = local_68 - 8;
                        *(uint64_u *)v45 = *(uint64_u *)v48;
                        *(uint64_u *)v48 = v46;
                        local_68 = v48;
                        a2 = v45;
                    } else {
                        v49 = *(uint64_u *)v21;
                        v20 = local_70;
                        *(uint64_u *)v21 = *(uint64_u *)v26;
                        *(uint64_u *)v26 = v49;
                        v21 = v21 + 8;
                    }
                }
            }
            v50 = *(uint64_u *)&local_58[16];
            a1 = (void *)local_68;
            a3 = (v50 >> 2) + (v50 >> 1);
            if ((int64_t)((uint64_t)a2 - v33) >= (int64_t)(*(uint64_u *)&local_58[8] - (uint64_t)a1)) {
                sub_143030f10(a1, local_70, a3, a4);
                local_68 = v33;
                local_70 = (uint64_t)a2;
                a1 = (void *)v33;
            } else {
                sub_143030f10(v33, a2, a3, a4);
                a2 = (void *)local_70;
            }
            v1 = (uint64_t)a2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
    } else {
        local_68 = (uint64_t)a1;
    }
    if (local_68 == local_70) {
        return;
    }
    v51 = (void *)(local_68 + 8);
    if ((uint64_t)v51 == local_70) {
        return;
    }
    v52 = (void *)local_68;
    do {
        v53 = *(ptr_u *)(v52 + 8);
        v54 = *(ptr_u *)local_68;
        v55 = sub_140de9b50(v53, a4->f0x0_64, a4->f0x8_64, 0);
        if ((int32_t)v55 >= (int32_t)sub_140de9b50(v54, a4->f0x0_64, a4->f0x8_64, 0)) {
            v56 = v51;
            for (;;) {
                v57 = v56 - 8;
                v58 = *(ptr_u *)v57;
                v59 = sub_140de9b50(v53, a4->f0x0_64, a4->f0x8_64, 0);
                if ((int32_t)v59 >= (int32_t)sub_140de9b50(v58, a4->f0x0_64, a4->f0x8_64, 0)) break;
                *(uint64_u *)v56 = *(uint64_u *)v57;
                v56 = v57;
            }
        } else {
            v56 = (void *)local_68;
            sub_140301860(v56, v51, v52 + 16);
        }
        v60 = v51 + 8;
        *(ptr_u *)v56 = v53;
        v52 = v51;
        v51 = v60;
    } while ((uint64_t)v51 != local_70);
    return;
}

void sub_1430314f0(void *a1, int64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_1430314f0_32 *v1;
    int64_t v2, v3, v4, v5, v10;
    void *v6, *v11;
    struct s_140de9b50_0 *v7;
    uint64_t v8, v12;
    struct s_140de9b50_0 *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1430314f0_32 *)a5;
    v2 = a3 - 1;
    local_58 = (uint64_t)a4;
    local_48 = a3;
    local_50 = v2;
    v3 = v2 >> 1;
    if (v3 <= a2) {
        v4 = a2;
    } else {
        v5 = a2;
        do {
            v6 = a1 + (v5 << 4);
            v7 = *(ptr_u *)(v6 + 8);
            v8 = sub_140de9b50(*(uint64_u *)(v6 + 16), v1->f0x0_64, v1->f0x8_64, 0);
            if ((int32_t)v8 < (int32_t)sub_140de9b50(v7, v1->f0x0_64, v1->f0x8_64, 0)) {
                v4 = (v5 << 1) + 1;
            } else {
                v4 = (v5 << 1) + 2;
            }
            *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v4 << 3));
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)a3 & 1) == 0 && v4 == v3) {
        *(uint64_u *)(a1 + (v3 << 3)) = *(uint64_u *)(a1 + (a3 << 3) - 8);
        v4 = v2;
    }
    if (v4 > a2) {
        do {
            v9 = *(ptr_u *)a4;
            v10 = (v4 - 1) >> 1;
            v11 = a1 + (v10 << 3);
            v12 = sub_140de9b50(*(uint64_u *)v11, v1->f0x0_64, v1->f0x8_64, 0);
            if ((int32_t)v12 >= (int32_t)sub_140de9b50(v9, v1->f0x0_64, v1->f0x8_64, 0)) {
                v10 = v4;
                *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)a4;
                return;
            }
            *(uint64_u *)(a1 + (v4 << 3)) = *(uint64_u *)v11;
            v4 = v10;
        } while (v4 > a2);
        *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)a4;
        return;
    }
    v10 = v4;
    *(uint64_u *)(a1 + (v10 << 3)) = *(uint64_u *)a4;
    return;
}

void sub_143031620(void *a1, void *a2, void *a3, struct s_143031620_3 *a4)
{
    struct s_140de9b50_0 *v1, *v7;
    uint64_t v2, v3, v5, v8, v9;
    struct s_140de9b50_0 *v4, *v6;

    v1 = *(ptr_u *)a1;
    v2 = sub_140de9b50(*(uint64_u *)a2, a4->f0x0_64, a4->f0x8_64, 0);
    if ((int32_t)v2 < (int32_t)sub_140de9b50(v1, a4->f0x0_64, a4->f0x8_64, 0)) {
        v3 = *(uint64_u *)a2;
        *(uint64_u *)a2 = *(uint64_u *)a1;
        *(uint64_u *)a1 = v3;
    }
    v4 = *(ptr_u *)a2;
    v5 = sub_140de9b50(*(uint64_u *)a3, a4->f0x0_64, a4->f0x8_64, 0);
    if ((int32_t)v5 < (int32_t)sub_140de9b50(v4, a4->f0x0_64, a4->f0x8_64, 0)) {
        v6 = *(ptr_u *)a3;
        *(uint64_u *)a3 = *(uint64_u *)a2;
        *(ptr_u *)a2 = v6;
        v7 = *(ptr_u *)a1;
        v8 = sub_140de9b50(v6, a4->f0x0_64, a4->f0x8_64, 0);
        if ((int32_t)v8 < (int32_t)sub_140de9b50(v7, a4->f0x0_64, a4->f0x8_64, 0)) {
            v9 = *(uint64_u *)a2;
            *(uint64_u *)a2 = *(uint64_u *)a1;
            *(uint64_u *)a1 = v9;
        }
    }
    return;
}
