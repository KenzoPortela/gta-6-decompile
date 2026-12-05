#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145814a20.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14079e350.h"
#include "unsorted/141a21050.h"
#include "unsorted/141a664c0.h"
#include "unsorted/141a664e0.h"
#include "unsorted/141a665e0.h"
#include "unsorted/141a666a0.h"
#include "unsorted/141a66ea0.h"
#include "unsorted/141a67070.h"
#include "unsorted/1432ce5f0.h"
#include "unsorted/1432ce7e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145815380.h"

void sub_145814a20(struct s_145814a20_0 *a1, uint8_t a2)
{
    uint64_t v1, v5, v8, v11, v12, v16, v18, v20, v30, v32, v35, v36, v40, v43, v44, v47, v49;
    void *v2;
    struct s_145814a20_32 *v3, *v13, *v37;
    uint32_t v4, v7, v10, v14, v15, v21, v22, v25, v26, v31, v34, v38, v42, v46, v48;
    struct s_1403c9020_0 *v6;
    struct s_1403c9020_0 *v9;
    struct s_145814a20_33 *v17, *v19;
    struct s_145814a20_34 *v23, *v24, *v39;
    struct s_145814a20_35 *v27, *v28, *v29;
    struct s_1403c9020_0 *v33;
    struct s_1403c9020_0 *v41;
    struct s_1403c9020_0 *v45;
    uint8_t local_cc8[32];
    uint8_t local_ca8[16];
    uint8_t local_c98[16];
    uint8_t local_c80[16];
    uint8_t local_c70[16];
    uint8_t local_c60[16];
    uint8_t local_c50[32];
    uint64_t local_c30;
    uint8_t local_c28[16];
    uint8_t local_c18[16];
    uint8_t local_c08[32];
    uint8_t local_be8[32];

    sub_145815380(a1);
    a1->f0x30_8 = 1;
    local_c30 = 0;
    v1 = VCALL(a1, 13)(a1, &local_c30);
    sub_141a665e0(a1);
    sub_145815270(a1);
    v2 = (void *)a1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x50_32 <= 2047) {
        sub_141a66ea0((void *)a1 + 80);
        v2 = (void *)a1->f0x38_64;
    }
    v3 = *(ptr_u *)v2;
    if (a2 != 0) {
        v4 = v3->f0x84_32;
        if (v4 != 0) {
            sub_141a67070((void *)a1 + 64, v4);
            sub_1458150c0(local_c18);
            sub_141a664e0(local_c18, *(uint64_u *)a1->f0x38_64 + 128);
            sub_141a666a0(a1, local_c18, 1);
            VCALL(a1, 5)(a1);
            *(uint32_u *)&local_be8[20] = 0;
            v5 = *(uint64_u *)&local_be8[24];
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)&local_be8[16] = 0;
            *(uint64_u *)&local_be8[24] = 0;
            sub_1403c9020(local_be8);
            v6 = *(ptr_u *)&local_c08[24];
            v7 = *(uint32_u *)&local_c08[20];
            if (v7 != 0) {
                v8 = (uint64_t)v7 << 4;
                do {
                    sub_1403c9020(v6);
                    v6 = (void *)v6 + 16;
                    v8 = v8 - 16;
                } while (v8 != 0);
                v6 = *(ptr_u *)&local_c08[24];
            }
            *(uint32_u *)&local_c08[20] = 0;
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)&local_c08[16] = 0;
            *(uint64_u *)&local_c08[24] = 0;
            sub_1403c9020(local_c08);
            v9 = *(ptr_u *)&local_c18[8];
            v10 = *(uint32_u *)&local_c18[4];
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 4;
                do {
                    sub_1403c9020(v9);
                    v9 = (void *)v9 + 16;
                    v11 = v11 - 16;
                } while (v11 != 0);
                v9 = *(ptr_u *)&local_c18[8];
            }
            *(uint32_u *)&local_c18[4] = 0;
            goto L_b13;
        }
    }
    sub_141a67070((void *)a1 + 64, v3->f0x44_32 + v3->f0x34_32);
    sub_1458150c0(local_c80);
    sub_14079e350(local_c50, VCALL(a1, 8)(a1));
    sub_141a664e0(local_c80, *(uint64_u *)a1->f0x38_64 + 48);
    sub_141a666a0(a1, local_c80, 0);
    *(uint128_t *)local_ca8 = 0;
    if ((uint8_t)v1 == 0) {
        v12 = local_c30;
        *(uint128_t *)local_c28 = 0;
        sub_1432ce5f0(local_c28, v12);
        sub_1432ce7e0(a1->f0x38_64, local_c28, local_ca8);
        v13 = *(ptr_u *)a1->f0x38_64;
        v14 = v13->f0x54_32;
        if (v14 != 0) {
            v15 = *(uint32_u *)&local_ca8[4];
            *(uint64_u *)local_c18 = 750;
            if (v15 == 0) {
                v16 = v14;
            } else {
                v17 = *(ptr_u *)&local_ca8[8];
                v18 = (uint64_t)v15 << 4;
                do {
                    v19 = (struct s_145814a20_33 *)v17->f0x0_64;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v17->f0xf_8 < 0 ? (uint64_t)v17 : (v19 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v19),   &v20);
                    v21 = *(uint32_u *)&local_c18[4];
                    *(uint32_u *)&local_c18[4] = v21 + 1;
                    *(uint32_u *)(local_cc8 + ((uint64_t)v21 << 2) + 184) = v20;
                    v17 = (void *)v17 + 16;
                    v18 = v18 - 16;
                } while (v18 != 0);
                v13 = *(ptr_u *)a1->f0x38_64;
                v22 = v13->f0x54_32;
                if (v22 == 0) goto L_b45;
                v16 = v22;
            }
            v23 = (struct s_145814a20_34 *)v13->f0x58_64;
            v24 = v23;
            do {
                *(uint128_t *)local_c98 = 0;
                v25 = v24->f0x24_32;
                if (v25 != 0) {
                    sub_1432ce9f0(local_c98, v25);
                    v26 = v24->f0x24_32;
                    if (v26 != 0) {
                        v27 = (struct s_145814a20_35 *)v24->f0x28_64;
                        v28 = v27;
                        do {
                            v29 = (struct s_145814a20_35 *)v28->f0x0_64;
                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)v28->f0xf_8 < 0 ? (uint64_t)v28 : (v29 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v29),   &v30);
                            v31 = *(uint32_u *)&local_c18[4];
                            if (v31 == 0) goto continue_b37;
                            v32 = 0;
                            while (*(uint32_u *)(local_cc8 + v32 + 184) != (uint32_t)v30) {
                                v32 = v32 + 4;
                                if ((uint64_t)v31 << 2 == v32) goto continue_b37;
                            }
                            sub_141a21180(local_c98, v28);
                        continue_b37:
                            v28 = (void *)v28 + 16;
                        } while ((uint64_t)v28 != ((uint64_t)v26 << 4) + (uint64_t)v27);
                    }
                }
                sub_141a664e0(local_c60, local_c98);
                sub_14047eb00(local_c70, v24);
                sub_141a666a0(a1, local_c80, 0);
                v33 = *(ptr_u *)&local_c98[8];
                v34 = *(uint32_u *)&local_c98[4];
                if (v34 != 0) {
                    v35 = (uint64_t)v34 << 4;
                    do {
                        sub_1403c9020(v33);
                        v33 = (void *)v33 + 16;
                        v35 = v35 - 16;
                    } while (v35 != 0);
                    v33 = *(ptr_u *)&local_c98[8];
                }
                *(uint32_u *)&local_c98[4] = 0;
                if (v33 != NULL) {
                    sub_144d9c130(v33);
                }
                v24 = (void *)v24 + 48;
            } while ((uint64_t)v24 != v16 * 48 + (uint64_t)v23);
        }
    L_b45:
        sub_141a664e0(local_c60, local_ca8);
        sub_14079e350(local_c70, VCALL(a1, 11)(a1));
        sub_141a666a0(a1, local_c80, 0);
        v36 = *(uint64_u *)&local_c28[8];
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    } else {
        sub_141a664e0(local_c60, *(uint64_u *)a1->f0x38_64 + 64);
        sub_14079e350(local_c70, VCALL(a1, 11)(a1));
        sub_141a666a0(a1, local_c80, 0);
        v37 = *(ptr_u *)a1->f0x38_64;
        v38 = v37->f0x54_32;
        if (v38 != 0) {
            v39 = (struct s_145814a20_34 *)v37->f0x58_64;
            v40 = ((uint64_t)v38 << 4) + ((uint64_t)v38 << 5);
            for (;;) {
                sub_141a664e0(local_c60, (void *)v39 + 32);
                sub_14047eb00(local_c70, v39);
                sub_141a666a0(a1, local_c80, 0);
                if (v40 == 48) break;
                v39 = (void *)v39 + 48;
                v40 = v40 - 48;
            }
        }
    }
    VCALL(a1, 5)(a1);
    v41 = *(ptr_u *)&local_ca8[8];
    v42 = *(uint32_u *)&local_ca8[4];
    if (v42 != 0) {
        v43 = (uint64_t)v42 << 4;
        do {
            sub_1403c9020(v41);
            v41 = (void *)v41 + 16;
            v43 = v43 - 16;
        } while (v43 != 0);
        v41 = *(ptr_u *)&local_ca8[8];
    }
    *(uint32_u *)&local_ca8[4] = 0;
    if (v41 != NULL) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_c50[20] = 0;
    v44 = *(uint64_u *)&local_c50[24];
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&local_c50[16] = 0;
    *(uint64_u *)&local_c50[24] = 0;
    sub_1403c9020(local_c50);
    v45 = *(ptr_u *)&local_c60[8];
    v46 = *(uint32_u *)&local_c60[4];
    if (v46 != 0) {
        v47 = (uint64_t)v46 << 4;
        do {
            sub_1403c9020(v45);
            v45 = (void *)v45 + 16;
            v47 = v47 - 16;
        } while (v47 != 0);
        v45 = *(ptr_u *)&local_c60[8];
    }
    *(uint32_u *)&local_c60[4] = 0;
    if (v45 != NULL) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)local_c60 = 0;
    *(uint64_u *)&local_c60[8] = 0;
    sub_1403c9020(local_c70);
    v9 = *(ptr_u *)&local_c80[8];
    v48 = *(uint32_u *)&local_c80[4];
    if (v48 != 0) {
        v49 = (uint64_t)v48 << 4;
        do {
            sub_1403c9020(v9);
            v9 = (void *)v9 + 16;
            v49 = v49 - 16;
        } while (v49 != 0);
        v9 = *(ptr_u *)&local_c80[8];
    }
    *(uint32_u *)&local_c80[4] = 0;
L_b13:
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    return;
}

uint64_t class_1463df050__vf8(void)
{
    return (uint64_t)"_common";
}

uint64_t sub_145815090(void)
{
    return (uint64_t)"transportinfo";
}

uint64_t class_1463e3630__vf11(void)
{
    return (uint64_t)"weaponinfo";
}

uint64_t sub_1458150b0(void)
{
    return (uint64_t)"gameplayinfo";
}

void *sub_1458150c0(void *a1)
{
    *(uint128_u *)a1 = 0;
    sub_1401bd1f0(a1 + 16, 0, 0);
    *(uint128_u *)(a1 + 32) = 0;
    sub_1401bd1f0(a1 + 48, 0, 0);
    *(uint128_u *)(a1 + 64) = 0;
    return a1;
}

uint64_t sub_145815110(struct s_145815110_0 *a1, struct s_141a66b30_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145815180(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return v2;
    }
    return sub_141a66b30(v3 + (uint64_t)(uint32_t)v2 * 80, a2);
}

void sub_145815180(struct s_145815180_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v10, v11;
    struct s_141a66b30_0 *v2, *v4, *v6, *v7;
    uint32_t v3;
    struct s_145815180_32 *v9;

    v1 = a2;
    v2 = (struct s_141a66b30_0 *)sub_144d9c140(8, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_141a66b30_0 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_141a66b30(v6, v7);
            }
            v6 = (void *)v6 + 80;
            v7 = (void *)v7 + 80;
            v8 = v8 - 80;
        } while (v8 != 0);
        v9 = (void *)v4 + 48;
        do {
            v9->f0x14_32 = 0;
            v10 = v9->f0x18_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v9->f0x10_32 = 0;
            v9->f0x18_64 = 0;
            sub_1403c9020(v9);
            sub_141a66d00((void *)v9 - 16);
            sub_1403c9020((void *)v9 - 32);
            sub_141a66d00((void *)v9 - 48);
            v9 = (void *)v9 + 80;
            v5 = v5 - 80;
        } while (v5 != 0);
    }
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}

void sub_145815270(struct s_145815270_0 *a1)
{
    uint64_t v1, v4, v7;
    struct s_1403c9020_0 *v2;
    uint32_t v3, v6;
    struct s_1403c9020_0 *v5;
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[32];

    sub_1458150c0(local_60);
    sub_141a664e0(local_60, *(uint64_u *)a1->f0x38_64 + 112);
    sub_141a666a0(a1, local_60, 0);
    *(uint32_u *)&local_30[20] = 0;
    v1 = *(uint64_u *)&local_30[24];
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&local_30[16] = 0;
    *(uint64_u *)&local_30[24] = 0;
    sub_1403c9020(local_30);
    v2 = *(ptr_u *)&local_50[24];
    v3 = *(uint32_u *)&local_50[20];
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 4;
        do {
            sub_1403c9020(v2);
            v2 = (void *)v2 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
        v2 = *(ptr_u *)&local_50[24];
    }
    *(uint32_u *)&local_50[20] = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[24] = 0;
    sub_1403c9020(local_50);
    v5 = *(ptr_u *)&local_60[8];
    v6 = *(uint32_u *)&local_60[4];
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        do {
            sub_1403c9020(v5);
            v5 = (void *)v5 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        v5 = *(ptr_u *)&local_60[8];
    }
    *(uint32_u *)&local_60[4] = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    return;
}
