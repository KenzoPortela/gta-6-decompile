#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f8780.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1403484f0.h"
#include "unsorted/140465a70.h"
#include "unsorted/140844220.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/144f014e0.h"

void sub_1453f8780(struct s_1453f8780_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1, v6, v10;
    uint32_t v2, v7, v15, v16, v17, v18, v19, v21, v23, v24, v25, v27;
    void *v3, *v11, *v20, *v22;
    uint64_t v4, v8, v9, v29, v30;
    struct s_1453f8780_32 *v5;
    bool v12;
    struct s_1453f8780_34 *v13;
    struct s_1453f89e0_1 *v14;
    uint8_t v26;
    struct s_1453f8780_35 *v28;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[20];
    uint128_t local_58;

    v1 = a1->f0xc8_16;
    local_78 = a3;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0xc0_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5->f0x4_32 != -1) {
                v2 = v2 + v5->f0x8_32 * v5->f0xc_32;
            }
            v4 = v4 + 64;
        } while ((uint32_t)v1 << 6 != v4);
    }
    if (v2 != *(uint16_u *)(sub_1453f8a80(a1) + 8)) {
        return;
    }
    v6 = a1->f0xd8_16;
    if (v6 == 0) {
        return;
    }
    local_80 = (uint64_t)a1;
    v7 = a2;
    v8 = 0;
    v9 = 0;
    v10 = v6;
    do {
        v11 = (void *)a1->f0xd0_64;
        v12 = v7 == 0;
        if (!v12 && (*(uint8_t *)(v11 + v8 + 20) & 1) == 0) goto continue_b28;
        v13 = *(ptr_u *)(v11 + v8);
        v14 = *(ptr_u *)(a1->f0xc0_64 + ((uint64_t)v13->f0x10_32 << 6));
        local_58 = v13->f0x0_64;
        sub_1453f89e0(local_70, v14, &local_58);
        v15 = *(uint32_u *)local_70;
        if (v15 != 0) {
            v16 = *(uint32_u *)&local_70[4];
            v17 = *(uint32_u *)&local_70[16];
            v18 = *(uint32_u *)&local_70[8];
            local_88 = (uint64_t)v11;
            local_8c = v18;
            v19 = v16 * v17 + v18;
            v20 = *(ptr_u *)sub_1453f8a80(local_80);
            v21 = *(uint32_u *)(v20 + ((uint64_t)(v19 + v15 - 1) << 2));
            v7 = v7;
            if (v12 || v21 == -1) {
                if (v21 == -1) goto L_b33;
                v22 = (void *)local_88;
            } else {
                v22 = (void *)local_88;
                if ((*(uint8_t *)(v22 + (uint64_t)v21 * 24 + 20) & 1) == 0) goto L_b33;
            }
            if (v15 != v17 - 1) {
                v23 = *(uint32_u *)(v20 + ((uint64_t)(uint32_t)(v15 + (uint64_t)v19 + 1) << 2));
                if (v12 || v23 == -1) {
                    if (v23 == -1) goto L_b33;
                } else if ((*(uint8_t *)(v22 + (uint64_t)v23 * 24 + 20) & 1) == 0) goto L_b33;
                if (v16 != *(uint32_u *)&local_70[12] - 1) {
                    v24 = v15 + local_8c;
                    v25 = *(uint32_u *)(v20 + ((uint64_t)((v16 + 1) * v17 + v24) << 2));
                    v26 = v25 != -1;
                    if (!v12 && v25 != -1) {
                        v26 = *(uint8_t *)(v22 + (uint64_t)v25 * 24 + 20);
                    }
                    if ((v26 & 1) != 0 && v16 != 0) {
                        v27 = *(uint32_u *)(v20 + ((uint64_t)(v24 + (v16 - 1) * v17) << 2));
                        if (v12 || v27 == -1) {
                            if (v27 != -1) {
                                a1 = (struct s_1453f8780_0 *)local_80;
                                v10 = a1->f0xd8_16;
                                goto continue_b28;
                            }
                        } else if ((*(uint8_t *)(v22 + (uint64_t)v27 * 24 + 20) & 1) != 0) {
                            a1 = (struct s_1453f8780_0 *)local_80;
                            v10 = a1->f0xd8_16;
                            goto continue_b28;
                        }
                    }
                }
            }
        }
    L_b33:
        v28 = (struct s_1453f8780_35 *)local_78;
        v29 = v28->f0x0_64;
        v30 = v28->f0x8_64;
        if (v29 == 0) {
            ((fn_t)v30)((uint32_t)v9);
            a1 = (struct s_1453f8780_0 *)local_80;
            v10 = a1->f0xd8_16;
        } else {
            ((fn_t)v30)(v29, (uint32_t)v9);
            a1 = (struct s_1453f8780_0 *)local_80;
            v10 = a1->f0xd8_16;
        }
    continue_b28:
        v9 = v9 + 1;
        v8 = v8 + 24;
    } while (v9 < v10);
    return;
}

void sub_1453f89e0(struct s_1453f89e0_0 *a1, struct s_1453f89e0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_u *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, (uint128_t)a2->f0x10_64);
    v3 = (uint128_t)as_u32(1.0f / as_f32((uint32_t)v1));
    v4 = v_fmul32x4(v_fmax_x86_32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
    v5 = v_ftosi_rtz32x4(v_fround_rtz32x4(v_fadd32x4(v4, (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff))));
    a1->f0x0_64 = v5;
    a1->f0x8_32 = (uint32_t)(v1 >> 32);
    a1->f0xc_32 = (uint32_t)(v1 >> 96);
    a1->f0x10_32 = (uint32_t)(v1 >> 64);
    a1->f0x14_32 = (uint32_t)v5 + (uint32_t)(v1 >> 32) + (uint32_t)(v5 >> 32) * (uint32_t)(v1 >> 64);
    return;
}

void *sub_1453f8a80(struct s_1453f8a80_0 *a1)
{
    struct s_1453f8a80_32 *v1;
    uint64_t v2, v6, v12, v13, v16;
    uint32_t v3, v7, v14, v15;
    void *v4, *v5, *v10, *v11;
    struct s_1453f8a80_33 *v8;
    int32_t v9;

    if (a1->f0xe8_16 != 0) {
        return (void *)a1 + 256;
    }
    if ((a1->f0x0_8 & 1) == 0) {
        return (void *)a1 + 256;
    }
    v1 = *(ptr_u *)&g_148568268;
    if (v1 == NULL) {
        return (void *)a1 + 256;
    }
    v2 = a1->f0x40_64;
    if (v2 == 0) {
        return (void *)a1 + 256;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            do {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint64_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) != v2) goto continue_1453f8ae5;
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return (void *)a1 + 256;
                }
                return sub_144f01ca0(v8->f0x10_64);
            continue_1453f8ae5:
                v6 = v6 + 4;
            } while ((uint64_t)v3 << 2 != v6);
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return (void *)a1 + 256;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint64_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == v2) {
                if (v8 == NULL || v8->f0x19_8 != 1) {
                    return (void *)a1 + 256;
                }
                return sub_144f01ca0(v8->f0x10_64);
            }
            if (v16 > v2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
    }
    return (void *)a1 + 256;
}
