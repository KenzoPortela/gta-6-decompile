#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f3860.h"
#include "unsorted/140001000.h"
#include "unsorted/140008a30.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140275050.h"
#include "unsorted/1404a1f50.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1411c2ee0.h"
#include "unsorted/1438a2e80.h"
#include "unsorted/144e523e0.h"

void sub_1414f3860(struct s_1414f3860_0 *a1, uint32_t a2)
{
    struct s_1414f3860_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_a8[40];
    uint8_t local_80[8];

    *(uint64_u *)local_80 = 4;
    v1 = (struct s_1414f3860_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint16_u *)(sub_14073b020(v1->f0x10_64) + 8) != 0) {
        sub_1414f39d0(a1, a2, local_80);
        sub_1414f38f0(local_80, (void *)a1 + 160, (void *)a1 + 168);
        v2 = *(uint32_u *)&local_80[4];
        if (v2 != 0) {
            v3 = 0;
            do {
                *(uint64_u *)(local_a8 + v3 + 48) = 8;
                v3 = v3 + 24;
            } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) != v3);
        }
    }
    return;
}

void sub_1414f38f0(struct s_1414f38f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v4, v7, v9;
    void *v5;
    uint8_t v10;
    uint8_t local_38[16];

    *(uint32_u *)&local_38[12] = 0xffffffff;
    *(uint64_u *)local_38 = 0x3f3f3f3f3f3f3f3f;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0x3f3f3f3f3f3f3f3f;
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (void *)a1 + 16;
        v6 = 0;
        do {
            v7 = (uint64_t)a1 + 8 + v4 * 24;
            v8 = *(uint32_u *)(v7 + 4);
            if (v8 == 0) goto continue_b8;
            v9 = 0;
            do {
                v10 = *(uint8_t *)(v5 + v9);
                if (v10 == 255) goto continue_b7;
                if (v6 <= 7) {
                    *(uint8_t *)(local_38 + v6) = v10;
                    v6 = v6 + 1;
                }
            continue_b7:
                v9 = v9 + 1;
            } while (v8 != v9);
        continue_b8:
            *(uint8_t *)(local_38 + v4 + 12) = (*(uint32_u *)(v7 + 16) << 4) | *(uint32_u *)(v7 + 20);
            v4 = v4 + 1;
            v5 = v5 + 24;
        } while (v4 != v1);
        v2 = ((uint64_t)bswap32(*(uint32_u *)&local_38[4]) << 32) | (((uint32_t)*(uint8_t *)&local_38[1] << 16) | (*(uint32_u *)local_38 << 24)) | ((uint32_t)*(uint8_t *)&local_38[2] << 8) | *(uint8_t *)&local_38[3];
        v3 = bswap32(*(uint32_u *)&local_38[12]);
    }
    *(uint64_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_1414f39d0(struct s_1414f39d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v5, v11, v12, v15, v21, v22, v23, v25, v29, v31, v37;
    struct s_1414f39d0_32 *v2;
    void *v3, *v13, *v18, *v32, *v34, *v35;
    uint64_t v4, v6, v9, v10, v14, v19, v20, v28, v33, v38, v39, v40;
    struct s_1414f39d0_33 *v7, *v30;
    struct s_1414f39d0_34 *v8;
    struct s_1414f39d0_35 *v16;
    int32_t v17, v27, v36;
    struct s_1414f39d0_36 *v24;
    struct s_1414f39d0_37 *v26;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = *(uint32_u *)&g_14900341c;
    if (v1 == 0) {
        return;
    }
    local_60 = a3;
    sub_144e523e0(local_48, a2);
    v2 = *(ptr_u *)&g_14908f830;
    v3 = *(ptr_u *)&g_14ab83ec0;
    v4 = *(uint64_u *)&g_149003420;
    local_80 = 0;
    local_84 = 0;
    local_58 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 2);
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (struct s_1414f39d0_33 *)a1->f0x88_64;
        local_7c = v5;
        v8 = (struct s_1414f39d0_34 *)sub_14073b020(v7->f0x10_64);
        if (((v6 >= v8->f0x8_16) | (v2 == NULL)) != 0) break;
        v9 = v6 * 56;
        v10 = v8->f0x0_64 + v9;
        v11 = *(uint32_u *)(v10 + 48);
        if (v11 == 0) break;
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v12 = v2->f0x14_32;
            if (v12 == 0) break;
            v13 = (void *)v2->f0x18_64;
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)(v13 + v14);
                v16 = v3 + v15;
                if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == v11) break;
                v14 = v14 + 4;
                if ((uint64_t)v12 << 2 == v14) {
                    return;
                }
            }
        } else {
            v17 = v2->f0x14_32 - 1;
            if (v17 < 0) break;
            v18 = (void *)v2->f0x18_64;
            v19 = 0;
            v20 = (uint32_t)v17;
            for (;;) {
                v21 = (uint32_t)(v19 + v20) >> 1;
                v22 = *(uint32_u *)(v18 + ((uint64_t)v21 << 2));
                v16 = v3 + v22;
                v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v16 : (uint64_t)v22) + 32);
                if (v23 == v11) break;
                if (v23 > v11) {
                    v20 = v21 - 1;
                } else {
                    v19 = v21 + 1;
                }
                if ((int32_t)v19 > (int32_t)v20) {
                    return;
                }
            }
        }
        if (v16 == NULL || v16->f0x19_8 != 1) break;
        v24 = (struct s_1414f39d0_36 *)v16->f0x10_64;
        local_50 = 0;
        v25 = local_84;
        local_78 = v4;
        v26 = (struct s_1414f39d0_37 *)local_60;
        v27 = f32_to_i32_trunc(v24->f0x24_f32 * v24->f0x20_f32);
        v28 = sub_1414f3c90(a1, local_48, *(uint32_u *)(v10 + 52), v25, v27, &local_50, local_80);
        v29 = v26->f0x4_32;
        local_6c = v28;
        if (v29 > 3) break;
        v30 = (struct s_1414f39d0_33 *)a1->f0x88_64;
        local_80 = local_80 + v27;
        v31 = *(uint32_u *)(*(uint64_u *)sub_14073b020(v30->f0x10_64) + v9 + 48);
        v32 = (void *)local_78;
        v33 = local_58;
        while (*(uint32_u *)v32 != v31) {
            if (v33 == 68) {
                return;
            }
            v32 = v32 + 68;
            v33 = v33 - 68;
        }
        local_68 = (uint64_t)a1;
        v26->f0x4_32 = v29 + 1;
        v34 = (void *)v26 + (uint64_t)v29 * 24;
        v35 = v34 + 8;
        v36 = local_6c;
        *(uint64_u *)v35 = 8;
        if (v36 < 1) {
            v4 = local_78;
            v37 = local_7c;
            v38 = 0;
        } else {
            v37 = local_7c;
            v39 = (uint64_t)a1 + (int32_t)local_84 + 128;
            v40 = 0;
            do {
                v38 = v40 + 1;
                *(uint32_u *)(v34 + 12) = v38;
                *(uint8_t *)(v35 + v40 + 8) = *(uint8_t *)(v39 + v40);
                v40 = v38;
            } while ((uint32_t)v36 != v40);
            v4 = local_78;
        }
        local_84 = local_84 + v36;
        a1 = (struct s_1414f39d0_0 *)local_68;
        *(uint32_u *)(v34 + 24) = (uint32_t)(((uint64_t)v32 - v4) >> 2) * 0xf0f0f0f1;
        *(uint32_u *)(v34 + 28) = v37;
        v5 = v37 + (uint32_t)v38;
        v6 = v6 + 1;
    }
    return;
}

int32_t sub_1414f3c90(struct s_1414f3c90_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v5, v9, v16, v17, v18, v20, v30, v35, v53;
    void *v2, *v6, *v7, *v12, *v13;
    int32_t v3, v11, v47;
    struct s_1414f3c90_32 *v4;
    uint64_t v8, v14, v15, v22, v29, v31, v37, v38, v40, v44, v48, v49, v55;
    struct s_1414f3c90_33 *v10;
    uint16_t v19;
    int8_t v21, v39;
    int64_t v23, v32, v33, v34, v41, v50, v51, v52;
    bool v24, v42;
    uint8_t v25, v36, v43, v54;
    struct s_1414f3c90_35 *v26;
    float v27, v28, v45, v46;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = *(ptr_u *)&g_14908f828;
    if (((a3 == 0) | (v4 == NULL)) != 0) {
        return 0;
    }
    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
        v5 = v4->f0x14_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v4->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = 0;
        for (;;) {
            v9 = *(uint32_u *)(v6 + v8);
            v10 = v7 + v9;
            if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == a3) break;
            v8 = v8 + 4;
            if ((uint64_t)v5 << 2 == v8) {
                return 0;
            }
        }
    } else {
        v11 = v4->f0x14_32 - 1;
        if (v11 < 0) {
            return 0;
        }
        v12 = (void *)v4->f0x18_64;
        v13 = *(ptr_u *)&g_14ab83ec0;
        v14 = 0;
        v15 = (uint32_t)v11;
        for (;;) {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = *(uint32_u *)(v12 + ((uint64_t)v16 << 2));
            v10 = v13 + v17;
            v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
            if (v18 == a3) break;
            if (v18 > a3) {
                v15 = v16 - 1;
            } else {
                v14 = v16 + 1;
            }
            if ((int32_t)v14 > (int32_t)v15) {
                return 0;
            }
        }
    }
    if (v10 == NULL || v10->f0x19_8 != 1) {
        return 0;
    }
    v19 = *(uint16_u *)(sub_14073b020(v10->f0x10_64) + 8);
    if (v19 > 8) {
        return (uint32_t)v19;
    }
    if (v19 == 0) {
        return sub_1438a34c0(a1, v2, a4, v1);
    }
    v20 = 0;
    do {
        v21 = a1->f0x9f_8;
        v22 = a1->f0x90_64;
        if (((v22 == 0) | (v21 == -128)) == 0) {
            v23 = (uint32_t)(uint8_t)v21 & 0x7f;
            v24 = v21 < 0;
            if ((int64_t)(v24 ? (uint64_t)v23 : (uint64_t)a1->f0x98_16) > v3) {
                v25 = *(uint8_t *)((v24 ? (uint64_t)&a1->f0x90_64 : v22) + (uint32_t)v3);
                *(uint8_t *)v2 = v25;
                goto L_b28;
            }
        }
        v26 = *(ptr_u *)sub_14073b020(v10->f0x10_64);
        v27 = v26->f0x4_f32;
        if (256.0f > v27) {
            v28 = v26->f0x0_f32;
            if (v27 >= v28 && 256.0f > v28) {
                v29 = *(uint64_u *)a2;
                v30 = f32_to_i32_trunc(v28) & 0xff;
                v31 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
                *(uint64_u *)a2 = v31;
                v32 = (uint32_t)v31 & 0x7fffffff;
                v33 = (int32_t)((f32_to_i32_trunc(v27) & 0xff) - v30 + 1);
                v34 = v32 / v33;
                if ((int32_t)v34 != v34) __trap("de");
                v35 = (uint32_t)(v32 % v33) + v30;
                v36 = (uint8_t)v35 == 87 ? 88 : v35;
                *(uint8_t *)v2 = v36;
            }
        }
    L_b28:
        if (v19 != 1) {
            v37 = 1;
            v38 = 16;
            do {
                v39 = a1->f0x9f_8;
                v40 = a1->f0x90_64;
                if (((v40 == 0) | (v39 == -128)) == 0) {
                    v41 = v3 + v37;
                    v42 = v39 < 0;
                    if (v41 < (int64_t)(v42 ? (uint64_t)((uint32_t)(uint8_t)v39 & 0x7f) : (uint64_t)a1->f0x98_16)) {
                        v43 = *(uint8_t *)((v42 ? (uint64_t)&a1->f0x90_64 : v40) + (uint32_t)v41);
                        *(uint8_t *)(v2 + v37) = v43;
                        goto continue_b38;
                    }
                }
                v44 = *(uint64_u *)sub_14073b020(v10->f0x10_64) + v38;
                v45 = *(float_u *)(v44 + 4);
                if (!(256.0f > v45)) goto continue_b38;
                v46 = *(float_u *)v44;
                if (!(v45 >= v46) || !(256.0f > v46)) goto continue_b38;
                v47 = f32_to_i32_trunc(v46);
                v48 = *(uint64_u *)a2;
                v49 = (uint64_t)(uint32_t)v48 * 0x5cdcfaa7 + (v48 >> 32);
                *(uint64_u *)a2 = v49;
                v50 = (uint32_t)v49 & 0x7fffffff;
                v51 = (int32_t)((f32_to_i32_trunc(v45) & 0xff) - ((uint32_t)v47 & 0xff) + 1);
                v52 = v50 / v51;
                if ((int32_t)v52 != v52) __trap("de");
                v53 = v50 % v51;
                v54 = (uint8_t)v53 + (uint8_t)v47;
                *(uint8_t *)(v2 + v37) = v54;
            continue_b38:
                v37 = v37 + 1;
                v38 = v38 + 16;
            } while (v19 != v37);
        }
        v55 = sub_1438a3620(v2, v19);
        if (v20 > 3) break;
        v20 = v20 + 1;
    } while ((uint8_t)v55 == 0);
    return sub_1438a34c0(a1, v2, a4, v1);
}
