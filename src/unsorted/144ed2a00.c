#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed2a00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140038160.h"
#include "unsorted/140071870.h"
#include "unsorted/140071900.h"
#include "unsorted/140071a10.h"
#include "unsorted/140198500.h"
#include "unsorted/140784170.h"
#include "unsorted/1407ce6d0.h"
#include "unsorted/140a16350.h"
#include "unsorted/1438d19d0.h"
#include "unsorted/1438d23c0.h"
#include "unsorted/1439569b0.h"
#include "unsorted/144db8d90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456a39f0.h"

void sub_144ed2a00(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v8, v14, v16, v22, v23, v26, v27, v29, v31, v36, v37;
    void *v2, *v13, *v43, *v44;
    uint64_t v5, v6, v10, v11, v12, v19, v21, v32, v41;
    struct s_144ed2a00_32 *v7;
    uint16_t v9, v25, v28, v30, v40;
    struct s_144ed2a00_33 *v15, *v17, *v18, *v20, *v34, *v35;
    struct s_144ed2a00_34 *v24;
    struct s_144ed2a00_36 *v33;
    struct s_144ed2a00_37 *v38;
    struct s_144ed2a00_38 *v39;
    struct s_144ed2a00_39 *v42;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_88;
    uint8_t local_80[32];
    uint32_t local_60;
    uint16_t local_5a;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = *(uint32_u *)&g_1490908ac;
    if (v1 == 0) {
        *(uint64_u *)&local_80[24] = 0;
    } else {
        __chkstk();
        *(ptr_u *)&local_80[24] = (void *)local_a8 - (((uint64_t)v1 * 56 + 15) & 0xfffffffffffffff0);
    }
    sub_140784570(&local_a0);
    if (*(uint32_u *)&g_1490908ac != 0) {
        v2 = *(ptr_u *)&local_80[24];
        v3 = 0;
        v4 = 0;
        do {
            v5 = (uint16_t)v3;
            v6 = (v5 << 3) + (uint64_t)g_1490908b0;
            v7 = *(ptr_u *)v6;
            if (v7->f0x1fe_16 != 0) {
                sub_140071870(v7);
                if (v7->f0x1fe_16 != 0) {
                    v8 = *(uint32_u *)&g_1490908ac - 1;
                    if (v8 != v4) {
                        *(uint64_u *)v6 = *(uint64_u *)(g_1490908b0 + ((uint64_t)v8 << 3));
                    }
                    *(uint32_u *)&g_1490908ac = *(uint32_u *)&g_1490908ac - 1;
                    v3 = v3 - 1;
                    goto continue_b6;
                }
            } else if ((v7->f0x204_8 & 4) != 0) {
                v9 = v7->f0x172_16;
                if (v9 != 0) {
                    v10 = 0;
                    do {
                        v11 = v10 + 8;
                        v12 = *(uint64_u *)((void *)v7 + v10 + 376) + 510;
                        *(uint16_u *)v12 = *(uint16_u *)v12 - 1;
                        v10 = v11;
                    } while ((uint32_t)v9 << 3 != v10);
                }
            }
            v13 = v2 + v5 * 56;
            sub_144ed2e70(v13);
            sub_144ed2e70(v13 + 8);
            *(uint64_u *)(v13 + 48) = 0x100000000;
            *(uint128_u *)v13 = 0;
            *(v256_u *)(v13 + 16) = v256(0, 0, 0, 0);
            sub_144ed2f50(&local_a0, v13);
            *(ptr_u *)local_80 = v2;
            *(uint32_u *)&local_80[8] = v1;
            sub_144ed3070(v7, (uint16_t)v3, &local_a0, local_80);
        continue_b6:
            v14 = v3 + 1;
            v3 = v14;
            v4 = (uint16_t)v14;
        } while (*(uint32_u *)&g_1490908ac > (uint16_t)v3);
    }
    sub_140198500(local_a0, &local_88);
    v15 = (struct s_144ed2a00_33 *)local_88;
    if (v15 == NULL) {
        return;
    }
    v16 = 0;
    do {
        v17 = v15;
        for (;;) {
            v18 = (struct s_144ed2a00_33 *)v17->f0x28_64;
            if (v18 != NULL) {
                v17 = v18;
            } else {
                break;
            }
        }
        v19 = (uint16_t)v16;
        if (*(uint32_u *)&g_149090790 <= (uint16_t)v16) {
            return;
        }
        v20 = (struct s_144ed2a00_33 *)v17->f0x8_64;
        local_60 = 0;
        local_5a = 0;
        if (v20 == v15) {
            v21 = *(uint64_u *)&g_149090798 + v19 * 280;
            *(uint64_u *)(v21 + 264) = 0;
            *(uint16_u *)(v21 + 272) = 0;
        } else {
            *(ptr_u *)&local_80[16] = v15;
            v22 = 0;
            v23 = 0;
            do {
                v24 = *(ptr_u *)(g_1490908b0 + ((uint64_t)((uint32_t)(((uint64_t)v15 - *(uint64_u *)&local_80[24]) >> 3) * 0xb6db6db7) << 3));
                sub_144ed2fe0(v24, (uint16_t)v16, &local_5a, &local_60);
                v25 = local_5a;
                if ((v24->f0x204_8 & 4) != 0) {
                    v26 = (uint32_t)v25 - 1;
                    v27 = v24->f0x172_16;
                    local_5a = v26;
                    v28 = v24->f0x172_16;
                    v29 = local_60;
                    if (v28 == 0) {
                        v30 = v26;
                        v31 = v29;
                    } else {
                        v32 = 0;
                        do {
                            v33 = *(ptr_u *)((void *)v24 + v32 + 376);
                            v32 = v32 + 8;
                            v33->f0x1fc_16 = v26;
                            v33->f0x200_32 = v29;
                        } while ((uint32_t)v28 << 3 != v32);
                        v30 = v26;
                        v31 = v29;
                    }
                } else {
                    v30 = v25;
                    v31 = local_60;
                    v27 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
                }
                v24->f0x1fc_16 = v30;
                v24->f0x200_32 = v31;
                if (v15 != NULL) {
                    v34 = (struct s_144ed2a00_33 *)v15->f0x10_64;
                    if (v34 != NULL) {
                        v15 = v34;
                        goto continue_b25;
                    }
                    for (;;) {
                        v35 = (struct s_144ed2a00_33 *)v15->f0x8_64;
                        if (v35 != NULL) {
                            v15 = v35;
                            break;
                        }
                        v15 = (struct s_144ed2a00_33 *)v15->f0x28_64;
                        if (v15 == NULL) break;
                    }
                }
            continue_b25:
                v36 = v27 + v22;
                v37 = v23 + 1;
                v22 = v36;
                v23 = v37;
            } while (v20 != v15);
            if ((uint16_t)v37 > 1) {
                do {
                    v38 = *(ptr_u *)&local_80[16];
                    v39 = *(ptr_u *)(g_1490908b0 + ((uint64_t)((uint32_t)(((uint64_t)v38 - *(uint64_u *)&local_80[24]) >> 3) * 0xb6db6db7) << 3));
                    v39->f0x1fc_16 = v30;
                    v39->f0x200_32 = v31;
                    if ((v39->f0x204_8 & 4) != 0) {
                        v40 = v39->f0x172_16;
                        if (v40 != 0) {
                            v41 = 0;
                            do {
                                v42 = *(ptr_u *)((void *)v39 + v41 + 376);
                                v41 = v41 + 8;
                                v42->f0x1fc_16 = v30;
                                v42->f0x200_32 = v31;
                            } while ((uint32_t)v40 << 3 != v41);
                        }
                    }
                    if (v38 == NULL) {
                        v43 = NULL;
                    } else {
                        v43 = (void *)v38->f0x10_64;
                        if (v43 != NULL) goto continue_b48;
                        for (;;) {
                            v43 = (void *)v38->f0x8_64;
                            if (v43 != NULL) break;
                            v38 = (struct s_144ed2a00_37 *)v38->f0x28_64;
                            if (v38 == NULL) {
                                v43 = NULL;
                                break;
                            }
                        }
                    }
                continue_b48:
                    *(ptr_u *)&local_80[16] = v43;
                } while (v20 != v43);
            }
            v44 = (void *)(*(uint64_u *)&g_149090798 + v19 * 280);
            *(uint64_u *)(v44 + 264) = 0;
            *(uint16_u *)(v44 + 272) = v30;
            if ((uint16_t)v36 > 1) {
                sub_144ed3140(v44);
            }
        }
        v15 = v20;
        v16 = v16 + 1;
    } while (v15 != NULL);
    return;
}

void sub_144ed2e70(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_144db8d90_0 *v3;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)*(uint64_u *)v1;
        }
        sub_140038160(v3, a1); return;
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_144ed2f50(struct s_144ed2f50_0 *a1, struct s_144ed2f50_1 *a2)
{
    struct s_144ed2f50_1 *v1, *v2;

    sub_144ed2fd0(a2, 0);
    sub_144ed2fc0(a2, 1);
    if (a1->f0x0_64 == 0) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = (uint64_t)a2;
        *(uint128_u *)a2 = 0;
    } else {
        v1 = (struct s_144ed2f50_1 *)a1->f0x8_64;
        v2 = (struct s_144ed2f50_1 *)v1->f0x8_64;
        a2->f0x8_64 = (uint64_t)v2;
        if (v2 == NULL) {
            v2 = (void *)a1 + 8;
        }
        v2->f0x0_64 = (uint64_t)a2;
        v1->f0x8_64 = (uint64_t)a2;
        a2->f0x0_64 = (uint64_t)v1;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}

void sub_144ed2fc0(struct s_144ed2fc0_0 *a1, uint32_t a2)
{
    a1->f0x34_32 = a2;
    return;
}

void sub_144ed2fd0(struct s_144ed2fd0_0 *a1, uint32_t a2)
{
    a1->f0x30_32 = a2;
    return;
}

void sub_144ed2fe0(struct s_144ed2fe0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    int32_t v1, v2;
    uint16_t v3;
    uint64_t v4;

    if (a1->f0x1fa_16 != 0xffff) {
        return;
    }
    *(uint16_u *)a3 = *(uint16_u *)a3 + 1;
    v1 = *(uint32_u *)a4;
    v2 = a1->f0x200_32;
    *(uint32_u *)a4 = v1 > v2 ? v1 : v2;
    a1->f0x1fa_16 = a2;
    v3 = a1->f0x172_16;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            sub_144ed2fe0(*(uint64_u *)((void *)a1 + v4 + 376), a2, a3, a4);
            v4 = v4 + 8;
            if ((uint32_t)v3 << 3 == v4) break;
            a2 = (uint32_t)a2;
        }
    }
    return;
}

void sub_144ed3070(struct s_144ed3070_0 *a1, uint64_t a2, struct s_1456a39f0_0 *a3, struct s_144ed3070_3 *a4)
{
    uint16_t v1, v3;
    void *v2;
    uint64_t v4, v5;
    uint32_t v6;
    uint8_t local_48[12];

    v1 = a1->f0x1f8_16;
    if (v1 != 0xffff) {
        v2 = (void *)a4->f0x0_64;
        sub_140071900(a3, v2 + (uint64_t)v1 * 56, v2 + (uint64_t)(uint16_t)a2 * 56); return;
    }
    a1->f0x1f8_16 = a2;
    v3 = a1->f0x172_16;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)((void *)a1 + v4 + 376);
            v6 = a4->f0x8_32;
            *(uint64_u *)local_48 = a4->f0x0_64;
            *(uint32_u *)&local_48[8] = v6;
            sub_144ed3070(v5, a2, a3, local_48);
            v4 = v4 + 8;
            if ((uint32_t)v3 << 3 == v4) break;
            a2 = (uint32_t)a2;
        }
    }
    return;
}

void sub_144ed3140(struct s_144ed3140_0 *a1)
{
    struct s_144ed3140_32 *v1, *v3;
    bool v2;

    v1 = (struct s_144ed3140_32 *)sub_140071a10();
    a1->f0x108_64 = (uint64_t)v1;
    v2 = v1 == NULL;
    if (v2) {
        v3 = (struct s_144ed3140_32 *)&g_1499759d8;
    } else {
        v3 = v1;
    }
    a1->f0x30_64 = (uint64_t)v3;
    a1->f0x38_64 = (uint64_t)&g_1499759d8;
    a1->f0x40_64 = (uint64_t)v3;
    a1->f0x48_64 = (uint64_t)&g_1499759d8;
    if (!v2) {
        v1->f0x18_32 = a1->f0x110_16;
    }
    return;
}
