#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cff180.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140072420.h"
#include "unsorted/140077fc0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/140301860.h"
#include "unsorted/140608310.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/1411d6620.h"
#include "unsorted/141d47910.h"
#include "unsorted/141fd3d10.h"
#include "unsorted/141fd3e30.h"
#include "unsorted/141fd3ef0.h"
#include "unsorted/141fd4010.h"
#include "unsorted/142cd0340.h"
#include "unsorted/142cd04a0.h"
#include "unsorted/142cfefe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/1454ef300.h"
#include "unsorted/141187270.h"

int8_t sub_142cff180(uint32_t a1, uint32_t a2)
{
    struct s_142cff180_32 *v1;
    int32_t v2;
    uint64_t v3, v4, v5;
    bool v6;
    uint8_t v7;

    v1 = (struct s_142cff180_32 *)sub_1411d69f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x4_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = v1->f0x8_64;
    v4 = 0;
    for (;;) {
        v5 = ((uint64_t)(sub_1454ef300((uint32_t)v2, v3, (uint32_t)v4)));
        v6 = *(uint32_u *)v5 == a2;
        v7 = v6;
        if (v6) {
            return v7;
        }
        if ((uint32_t)(v2 - 1) != (uint32_t)v4) {
            v4 = (uint32_t)(v4 + 1);
        } else {
            break;
        }
    }
    return v7;
}

int8_t sub_142cff1e0(uint32_t a1)
{
    struct s_142cff1e0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7, *v13;
    uint128_t v4, v8;

    v1 = ((struct s_1400b1e90_32 *)(*(ptr_u *)&g_14abb6910));
    v2 = v1->f0xe8_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xf0_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 656;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 40) != a1) goto continue_142cff24f;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = ((char *)(v3)) + (uint64_t)(v12 >> 4) * 656;
                return *(uint8_t *)(((char *)(v13)) + (uint64_t)(v11 & 0xf) * 40 + 52);
            continue_142cff24f:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_142cff2a0(struct s_142cff2a0_0 *a1, uint32_t a2)
{
    struct s_142cff2a0_32 *v1;
    void *v2, *v14, *v15;
    uint32_t v3, v7, v8, v9, v10, v12, v13, v16;
    uint64_t v4, v5;
    struct s_142cff2a0_33 *v6;
    struct s_142cff2a0_34 *v11;

    v1 = (struct s_142cff2a0_32 *)sub_142cff7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cfefe0(a2);
    v3 = a1->f0x30_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    if (v1->f0x4_32 == 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v1->f0x8_64 + ((uint64_t)v9 << 2));
        if (v10 == 0x1ffff) goto continue_b14;
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b14;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b14;
        v15 = ((char *)(v14)) + v12 * v11->f0x8_32;
        if ((uint8_t)sub_142cff180(*(uint32_u *)(((char *)(v15)) + 156), a2) != 0) {
            if ((uint8_t)sub_141fd3d10(v2, v15, v5, 0) == 0) goto continue_b14;
        }
        sub_142cd04a0(a1, v15, *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248));
        v9 = v9 - 1;
    continue_b14:
        v16 = v9 + 1;
        v9 = v16;
    } while (v9 < v1->f0x4_32);
    return;
}

void sub_142cff420(struct s_142cff420_0 *a1, uint32_t a2, struct s_142cff420_2 *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14, v18, v19, v21, v24, v25, v28, v31, v32, v33;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v15, v16, v20, v27, v29;
    struct s_142cff420_32 *v13;
    struct s_142cff420_33 *v17;
    struct s_142cff700_3 *v22;
    struct s_142cff420_34 *v23;
    struct s_142cff420_35 *v26;
    struct s_142cff420_36 *v30;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 784;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 48) != a2) goto continue_142cff499;
                v11 = (v5 << 4) | v10;
                v12 = v11 != -1 ? (v10 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 784) + 16 : 0;
                if (v11 == -1) {
                    return;
                }
                v13 = (struct s_142cff420_32 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cfefe0(a2);
                v14 = a1->f0x30_32;
                v15 = (uint64_t)v14 & 0x1ffff;
                if (v15 == 0x1ffff) {
                    v16 = 0;
                } else {
                    v17 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    if (v17 == NULL) {
                        v16 = 0;
                    } else {
                        v18 = v17->f0x30_32;
                        v19 = *(uint32_u *)(v17->f0x28_64 + (v15 << 2));
                        v16 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v15 + v17->f0x0_64 : 0;
                    }
                }
                if (a3->f0x4_32 == 0) {
                    return;
                }
                v20 = 0;
                for (;;) {
                    v21 = *(uint32_u *)*(uint64_u *)(a3->f0x8_64 + (v20 << 3));
                    if (v21 == 0x1ffff) {
                        v22 = NULL;
                    } else {
                        v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v24 = v21 & 0x1ffff;
                        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
                        if ((~v25 & v23->f0x30_32) != 0) {
                            v22 = NULL;
                        } else if ((v25 & 0x7fe0000) != (v21 & 0xfffe0000)) {
                            v22 = NULL;
                        } else {
                            v22 = (struct s_142cff700_3 *)(v24 * v23->f0x8_32 + v23->f0x0_64);
                        }
                    }
                    if ((uint8_t)sub_142cff700(a1->f0x24_32, ((void *)(a1->f0x28_64)), a2, v22, v16, 0) == 0) goto continue_b37;
                    if (*(int32_u *)(v12 + 28) < *(uint8_t *)(v12 + 40)) {
                        sub_142cd04a0(a1, v22, a2);
                    } else {
                        if (v13->f0x8_64 == 0) {
                            return;
                        }
                        v26 = (struct s_142cff420_35 *)sub_142cff7b0(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2);
                        if (v26 == NULL) goto continue_b37;
                        if (v26->f0x4_32 == 0) goto continue_b37;
                        v27 = 0;
                        do {
                            v28 = *(uint32_u *)(v26->f0x8_64 + (v27 << 2));
                            if (v28 == 0x1ffff) {
                                v29 = 0;
                            } else {
                                v30 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                                v31 = v28 & 0x1ffff;
                                v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                                if ((~v32 & v30->f0x30_32) != 0) {
                                    v29 = 0;
                                } else if ((v32 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                                    v29 = 0;
                                } else {
                                    v29 = v31 * v30->f0x8_32 + v30->f0x0_64;
                                }
                            }
                            if ((uint8_t)sub_142cff880(a2, v22, v16, v29) == 0) goto continue_142cff6a1;
                            if (v29 == 0) {
                                sub_142cd04a0(a1, v22, a2);
                                goto continue_b37;
                            }
                            sub_142cd04a0(a1, ((void *)(v29)), *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248));
                            sub_142cd04a0(a1, v22, a2);
                            goto continue_b37;
                        continue_142cff6a1:
                            v27 = v27 + 1;
                        } while (v27 < v26->f0x4_32);
                    }
                continue_b37:
                    v20 = v20 + 1;
                    if (v20 >= a3->f0x4_32) {
                        return;
                    }
                }
            continue_142cff499:
                v33 = (v9 - 1) & v9;
                v9 = v33;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

int8_t sub_142cff700(uint32_t a1, void *a2, uint32_t a3, struct s_142cff700_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_142cff700_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14004dc20_0 *v3;
    uint32_t local_34;

    if (a4 == NULL) {
        return 0;
    }
    v1 = (struct s_142cff700_32 *)((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cfefe0(a3);
    sub_142cd0340(a1, a2, &local_34, a4);
    v2 = sub_142cff1e0(local_34);
    if ((uint8_t)v2 < v1->f0x1c_8) {
        if ((uint8_t)sub_142cff180(a4->f0x9c_32, a3) != 0) {
            v3 = (struct s_14004dc20_0 *)a6;
            v4 = a5;
            if ((uint8_t)sub_141fd3ef0(((struct s_140466df0_32 *)(v1)), a4, v4, v3) != 0) {
                v5 = sub_141fd3d10(v1, a4, v4, v3);
                return (uint8_t)v5 ^ 1;
            }
        }
    }
    return 0;
}

void *sub_142cff7b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11;
    bool v2;
    uint128_t v3, v7;
    void *v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 784) + 16) + 8) + 16);
    }
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = ((char *)(a2)) + (uint64_t)v5 * 784;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 48) == a3) {
                    v1 = v10 | (v5 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 784) + 16) + 8) + 16);
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (v2 ? 0 : (v1 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 784) + 16) + 8) + 16);
}

int8_t sub_142cff880(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;

    if (a4 != 0) {
        rax = sub_141fd3e30(((struct s_1402169a0_0 *)(((struct class_146351ac8 *)(*(uint64_u *)&g_14abb6910))->sub_142cfefe0(a1))), ((uint64_t)(a2)), a3, a4);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_142cff8d0(void *a1, int64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int64_t v1, v2, v3, v18;
    struct s_142cff8d0_32 *v4;
    uint64_t v5, v9, v17, v23;
    void *v6, *v7, *v20, *v21;
    uint32_t v8, v22;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v24, v25, v26, v27, v28, v29, v30;
    struct s_142cff8d0_33 *v19;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a3 - 1;
    local_150 = a4;
    *(uint64_u *)&local_118[24] = a3;
    local_158 = a2;
    *(uint64_u *)&local_118[16] = v1;
    v2 = v1 >> 1;
    if (v2 > a2) {
        v3 = local_158;
        do {
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v5 = v3 << 1;
            v6 = ((char *)(a1)) + (v3 << 4);
            v7 = (void *)v4->f0x0_64;
            v8 = v4->f0x8_32;
            v9 = (*(uint32_u *)*(uint64_u *)(((char *)(v6)) + 8) & 0x1ffff) * v8;
            local_88 = *(uint128_t *)(((char *)(v7)) + (*(uint32_u *)*(uint64_u *)(((char *)(v6)) + 16) & 0x1ffff) * v8 + 112);
            sub_144dc3790(&local_88, local_118);
            v10 = *(uint128_t *)(a5 + 112);
            local_98 = v10;
            sub_144dc3790(&local_98, &local_128);
            v11 = v_fsub32x4(*(uint128_t *)local_118, local_128);
            local_a8 = *(uint128_t *)(((char *)(v7)) + v9 + 112);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            sub_144dc3790(&local_a8, &local_138);
            local_b8 = v10;
            sub_144dc3790(&local_b8, &local_148);
            v14 = v_fsub32x4(local_138, local_148);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            a2 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)))) ? v5 + 2 : v5 + 1;
            *(uint64_u *)(((char *)(a1)) + (v3 << 3)) = *(uint64_u *)(((char *)(a1)) + (a2 << 3));
            v3 = a2;
        } while (v3 < v2);
    }
    v17 = *(uint64_u *)&local_118[24];
    if (((uint8_t)v17 & 1) == 0 && a2 == v2) {
        a2 = *(uint64_u *)&local_118[16];
        *(uint64_u *)(((char *)(a1)) + (v2 << 3)) = *(uint64_u *)(((char *)(a1)) + (v17 << 3) - 8);
    }
    if (a2 <= (int64_t)local_158) {
        v18 = a2;
        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)local_150;
        return;
    }
    do {
        v19 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v18 = (a2 - 1) >> 1;
        v20 = *(ptr_u *)(((char *)(a1)) + (v18 << 3));
        v21 = (void *)v19->f0x0_64;
        v22 = v19->f0x8_32;
        v23 = (*(uint32_u *)*(uint64_u *)local_150 & 0x1ffff) * v22;
        local_c8 = *(uint128_t *)(((char *)(v21)) + (*(uint32_u *)v20 & 0x1ffff) * v22 + 112);
        sub_144dc3790(&local_c8, local_118);
        v24 = *(uint128_t *)(a5 + 112);
        local_d8 = v24;
        sub_144dc3790(&local_d8, &local_128);
        v25 = v_fsub32x4(*(uint128_t *)local_118, local_128);
        local_e8 = *(uint128_t *)(((char *)(v21)) + v23 + 112);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        sub_144dc3790(&local_e8, &local_138);
        local_f8 = v24;
        sub_144dc3790(&local_f8, &local_148);
        v28 = v_fsub32x4(local_138, local_148);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))) {
            v18 = a2;
            *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)local_150;
            return;
        }
        *(ptr_u *)(((char *)(a1)) + (a2 << 3)) = v20;
        a2 = v18;
    } while (a2 > (int64_t)local_158);
    *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)local_150;
    return;
}

void sub_142cffbd0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_142cffbd0_32 *v1;
    void *v2, *v3, *v4, *v15, *v17, *v18, *v29, *v30, *v32, *v33, *v43;
    uint32_t v5, v6, v19, v34;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v22, v23, v24, v25, v26, v27, v28, v36, v37, v38, v39,
        v40, v41, v42;
    struct s_142cffbd0_33 *v16;
    uint64_t v20, v21, v35;
    struct s_142cffbd0_34 *v31;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = *(ptr_u *)a1;
    local_188 = (uint64_t)a3;
    v3 = *(ptr_u *)a2;
    v4 = (void *)v1->f0x0_64;
    v5 = v1->f0x8_32;
    v6 = *(uint32_u *)v2;
    local_190 = (uint64_t)v2;
    local_88 = *(uint128_t *)(((char *)(v4)) + (*(uint32_u *)v3 & 0x1ffff) * v5 + 112);
    sub_144dc3790(&local_88, &local_148);
    v7 = *(uint128_t *)(((char *)(a4)) + 112);
    local_180 = (uint64_t)a4;
    local_98 = v7;
    sub_144dc3790(&local_98, &local_158);
    v8 = v_fsub32x4(local_148, local_158);
    local_a8 = *(uint128_t *)(((char *)(v4)) + (v6 & 0x1ffff) * v5 + 112);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    sub_144dc3790(&local_a8, &local_168);
    local_b8 = v7;
    sub_144dc3790(&local_b8, &local_178);
    v11 = local_168;
    local_198 = (uint64_t)a2;
    local_1a0 = (uint64_t)a1;
    v12 = v_fsub32x4(v11, local_178);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
        *(uint64_u *)a2 = local_190;
        *(ptr_u *)a1 = v3;
        v3 = *(ptr_u *)a2;
    }
    v15 = (void *)local_188;
    v16 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v17 = *(ptr_u *)v15;
    v18 = (void *)v16->f0x0_64;
    v19 = v16->f0x8_32;
    v20 = (*(uint32_u *)v3 & 0x1ffff) * v19;
    local_c8 = *(uint128_t *)(((char *)(v18)) + (*(uint32_u *)v17 & 0x1ffff) * v19 + 112);
    sub_144dc3790(&local_c8, &local_148);
    v21 = local_180 + 112;
    v22 = *(uint128_t *)v21;
    local_d8 = v22;
    sub_144dc3790(&local_d8, &local_158);
    v23 = v_fsub32x4(local_148, local_158);
    local_e8 = *(uint128_t *)(((char *)(v18)) + v20 + 112);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    sub_144dc3790(&local_e8, &local_168);
    local_f8 = v22;
    sub_144dc3790(&local_f8, &local_178);
    v26 = v_fsub32x4(local_168, local_178);
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) {
        v29 = (void *)local_198;
        *(ptr_u *)v15 = v3;
        v30 = (void *)local_1a0;
        *(ptr_u *)v29 = v17;
        v31 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v32 = *(ptr_u *)v30;
        v33 = (void *)v31->f0x0_64;
        v34 = v31->f0x8_32;
        v35 = (*(uint32_u *)v32 & 0x1ffff) * v34;
        local_108 = *(uint128_t *)(((char *)(v33)) + (*(uint32_u *)v17 & 0x1ffff) * v34 + 112);
        sub_144dc3790(&local_108, &local_148);
        v36 = *(uint128_t *)v21;
        local_118 = v36;
        sub_144dc3790(&local_118, &local_158);
        v37 = v_fsub32x4(local_148, local_158);
        local_128 = *(uint128_t *)(((char *)(v33)) + v35 + 112);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        sub_144dc3790(&local_128, &local_168);
        local_138 = v36;
        sub_144dc3790(&local_138, &local_178);
        v40 = v_fsub32x4(local_168, local_178);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)))) {
            v43 = (void *)local_1a0;
            *(ptr_u *)local_198 = v32;
            *(ptr_u *)v43 = v17;
        }
    }
    return;
}

void sub_142cfff40(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v21, v31, v55, v58, v59, v65, v74, v88, v89, v108, v155;
    void *v2, *v10, *v27, *v38, *v39, *v47, *v60, *v66, *v79, *v83, *v87, *v90, *v99, *v119, *v120, *v124,
        *v128, *v135, *v137, *v145, *v148, *v151, *v157, *v158, *v159, *v170, *v174;
    int64_t v3, v5, v7, v8, v15, v20, v22, v23, v24, v25, v33, v37, v40;
    struct s_142cfefe0_0 *v9;
    uint32_t v11, v16, v19, v28, v34, v41, v43, v46, v48, v52, v57, v61, v64, v67, v70, v73, v75, v78,
        v80, v84, v91, v92, v95, v96, v100, v103, v104, v107, v109, v112, v114, v117, v121, v125, v130,
        v136, v139, v140, v146, v147, v149, v150, v152, v153, v154, v156, v161, v162, v165, v169, v172;
    struct s_142cfff40_75 *v12;
    struct s_142cfff40_76 *v13;
    struct s_142cfefe0_0 *v14;
    struct s_142cfff40_77 *v17;
    struct s_142cfff40_78 *v18;
    struct s_142cfefe0_0 *v26;
    struct s_142cfff40_79 *v29;
    struct s_142cfff40_80 *v30;
    struct s_142cfefe0_0 *v32;
    struct s_142cfff40_81 *v35;
    struct s_142cfff40_82 *v36;
    struct s_142cfefe0_0 *v42;
    struct s_142cfff40_46 *v44;
    struct s_142cfff40_47 *v45;
    struct s_142cfff40_48 *v49;
    struct s_142cfff40_49 *v50;
    struct s_142cfefe0_0 *v51;
    struct s_142cfff40_50 *v53;
    struct s_142cfff40_51 *v54;
    struct s_142cfefe0_0 *v56;
    struct s_142cfff40_32 *v62;
    struct s_142cfff40_33 *v63;
    struct s_142cfff40_34 *v68;
    struct s_142cfff40_35 *v69;
    struct s_142cfff40_36 *v71;
    struct s_142cfff40_37 *v72;
    struct s_142cfff40_38 *v76;
    struct s_142cfff40_39 *v77;
    struct s_142cfff40_40 *v81;
    struct s_142cfff40_41 *v82;
    struct s_142cfff40_42 *v85;
    struct s_142cfff40_43 *v86;
    struct s_142cfff40_44 *v93;
    struct s_142cfff40_45 *v94;
    struct s_142cfff40_52 *v97;
    struct s_142cfff40_53 *v98;
    struct s_142cfff40_54 *v101;
    struct s_142cfff40_55 *v102;
    struct s_142cfff40_56 *v105;
    struct s_142cfff40_57 *v106;
    struct s_142cfff40_58 *v110;
    struct s_142cfff40_59 *v111;
    struct s_142cfefe0_0 *v113;
    struct s_142cfff40_60 *v115;
    struct s_142cfff40_61 *v116;
    struct s_142cfefe0_0 *v118;
    struct s_142cfff40_62 *v122;
    struct s_142cfff40_63 *v123;
    struct s_142cfff40_64 *v126;
    struct s_142cfff40_65 *v127;
    struct s_142cfefe0_0 *v129;
    struct s_142cfff40_66 *v131;
    struct s_142cfff40_67 *v132;
    uint8_t v133, v134, v143, v144, v168;
    struct s_142cfefe0_0 *v138;
    struct s_142cfff40_68 *v141;
    struct s_142cfff40_69 *v142;
    struct s_142cfefe0_0 *v160;
    struct s_142cfff40_70 *v163;
    struct s_142cfff40_71 *v164;
    struct s_142cfff40_72 *v166;
    struct s_142cfff40_73 *v167;
    struct s_142cfefe0_0 *v171;
    struct s_142cfff40_74 *v173;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            local_80 = (uint64_t)a2;
            local_88 = (uint64_t)a1;
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_90 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v7 = v6;
                    } else {
                        v8 = v6;
                        do {
                            v9 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            v10 = ((char *)(a1)) + (v8 << 3);
                            v11 = *(uint32_u *)(((char *)(v10)) + 4);
                            v12 = (struct s_142cfff40_75 *)((struct class_146351ac8 *)(v9))->sub_142cfefe0(*(uint32_u *)(((char *)(v10)) + 8));
                            v13 = (struct s_142cfff40_76 *)((struct class_146351ac8 *)(v9))->sub_142cfefe0(v11);
                            if (v12->f0x1c_8 > v13->f0x1c_8) {
                                v7 = (v8 << 1) + 1;
                            } else {
                                v7 = (v8 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)(((char *)(a1)) + (v7 << 2));
                            v8 = v7;
                        } while (v8 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0 && v7 == v5) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if (v7 >= v3) {
                        for (;;) {
                            v14 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            v15 = (v7 - 1) >> 1;
                            v16 = *(uint32_u *)(((char *)(a1)) + (v15 << 2));
                            v17 = (struct s_142cfff40_77 *)((struct class_146351ac8 *)(v14))->sub_142cfefe0(v16);
                            v18 = (struct s_142cfff40_78 *)((struct class_146351ac8 *)(v14))->sub_142cfefe0(*(uint32_u *)local_90);
                            if (v17->f0x1c_8 <= v18->f0x1c_8) break;
                            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v16;
                            if (v15 < v3) {
                                v7 = v15;
                                break;
                            }
                            v7 = v15;
                        }
                    }
                    *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = *(uint32_u *)local_90;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v19 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v20 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)local_90 = v20;
                    v21 = v20 >> 2;
                    v22 = v21 - 1;
                    v23 = v22 >> 1;
                    if (v23 < 1) {
                        v24 = 0;
                    } else {
                        v25 = 0;
                        do {
                            v26 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            v27 = ((char *)(a1)) + (v25 << 3);
                            v28 = *(uint32_u *)(((char *)(v27)) + 4);
                            v29 = (struct s_142cfff40_79 *)((struct class_146351ac8 *)(v26))->sub_142cfefe0(*(uint32_u *)(((char *)(v27)) + 8));
                            v30 = (struct s_142cfff40_80 *)((struct class_146351ac8 *)(v26))->sub_142cfefe0(v28);
                            if (v29->f0x1c_8 > v30->f0x1c_8) {
                                v24 = (v25 << 1) + 1;
                            } else {
                                v24 = (v25 << 1) + 2;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v25 << 2)) = *(uint32_u *)(((char *)(a1)) + (v24 << 2));
                            v25 = v24;
                        } while (v25 < v23);
                    }
                    if ((*(uint8_t *)local_90 & 4) == 0 && v24 == v23) {
                        *(uint32_u *)(((char *)(a1)) + (v23 << 2)) = *(uint32_u *)(((char *)(a1)) + (v21 << 2) - 4);
                        v24 = v22;
                    }
                    if (v24 >= 1) {
                        for (;;) {
                            v31 = v24 - 1;
                            v32 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            v33 = v31 >> 1;
                            v34 = *(uint32_u *)(((char *)(a1)) + (v33 << 2));
                            v35 = (struct s_142cfff40_81 *)((struct class_146351ac8 *)(v32))->sub_142cfefe0(v34);
                            v36 = (struct s_142cfff40_82 *)((struct class_146351ac8 *)(v32))->sub_142cfefe0(v19);
                            if (v35->f0x1c_8 <= v36->f0x1c_8) break;
                            *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = v34;
                            if (v31 <= 1) {
                                v24 = 0;
                                break;
                            }
                            v24 = v33;
                        }
                    }
                    v37 = *(uint64_u *)local_90;
                    *(uint32_u *)(((char *)(a1)) + (v24 << 2)) = v19;
                    if (v37 <= 4) {
                        return;
                    }
                }
            }
            v38 = ((char *)(a2)) - 4;
            local_58 = a3;
            v39 = ((char *)(a1)) + (v3 << 2);
            local_60 = (uint64_t)v2;
            local_78 = v3;
            *(ptr_u *)local_90 = v38;
            v40 = (int64_t)((uint64_t)v38 - (uint64_t)a1) >> 2;
            if (v40 < 41) {
                v41 = *(uint32_u *)v39;
                v42 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                v43 = *(uint32_u *)a1;
                v44 = (struct s_142cfff40_46 *)((struct class_146351ac8 *)(v42))->sub_142cfefe0(v41);
                v45 = (struct s_142cfff40_47 *)((struct class_146351ac8 *)(v42))->sub_142cfefe0(v43);
                if (v44->f0x1c_8 <= v45->f0x1c_8) {
                    v46 = v41;
                } else {
                    *(uint32_u *)v39 = v43;
                    *(uint32_u *)a1 = v41;
                    v42 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v46 = *(uint32_u *)v39;
                }
                v47 = *(ptr_u *)local_90;
                v48 = *(uint32_u *)v47;
                v49 = (struct s_142cfff40_48 *)((struct class_146351ac8 *)(v42))->sub_142cfefe0(v48);
                v50 = (struct s_142cfff40_49 *)((struct class_146351ac8 *)(v42))->sub_142cfefe0(v46);
                if (v49->f0x1c_8 > v50->f0x1c_8) {
                    *(uint32_u *)v47 = v46;
                    *(uint32_u *)v39 = v48;
                    v51 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v52 = *(uint32_u *)a1;
                    v53 = (struct s_142cfff40_50 *)((struct class_146351ac8 *)(v51))->sub_142cfefe0(v48);
                    v54 = (struct s_142cfff40_51 *)((struct class_146351ac8 *)(v51))->sub_142cfefe0(v52);
                    if (v53->f0x1c_8 > v54->f0x1c_8) {
                        *(uint32_u *)v39 = v52;
                        *(uint32_u *)a1 = v48;
                    }
                }
            } else {
                v55 = v40 + 1;
                v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                v57 = *(uint32_u *)a1;
                v58 = v55 >> 3;
                v59 = v58 << 2;
                v60 = ((char *)(a1)) + v59;
                v61 = *(uint32_u *)v60;
                v62 = (struct s_142cfff40_32 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v61);
                v63 = (struct s_142cfff40_33 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v57);
                if (v62->f0x1c_8 <= v63->f0x1c_8) {
                    v64 = v61;
                } else {
                    *(uint32_u *)v60 = v57;
                    *(uint32_u *)a1 = v61;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v64 = *(uint32_u *)v60;
                }
                v65 = v55 & 0xfffffffffffffff8;
                v66 = ((char *)(a1)) + v65;
                v67 = *(uint32_u *)v66;
                v68 = (struct s_142cfff40_34 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v67);
                v69 = (struct s_142cfff40_35 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v64);
                if (v68->f0x1c_8 > v69->f0x1c_8) {
                    *(uint32_u *)v66 = v64;
                    *(uint32_u *)v60 = v67;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v70 = *(uint32_u *)a1;
                    v71 = (struct s_142cfff40_36 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v67);
                    v72 = (struct s_142cfff40_37 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v70);
                    if (v71->f0x1c_8 > v72->f0x1c_8) {
                        *(uint32_u *)v60 = v70;
                        *(uint32_u *)a1 = v67;
                        v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    }
                }
                v73 = *(uint32_u *)v39;
                v74 = -v58;
                v75 = *(uint32_u *)(((char *)(v39)) - v59);
                v76 = (struct s_142cfff40_38 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v73);
                v77 = (struct s_142cfff40_39 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v75);
                if (v76->f0x1c_8 <= v77->f0x1c_8) {
                    v78 = v73;
                } else {
                    *(uint32_u *)v39 = v75;
                    *(uint32_u *)(((char *)(v39)) + (v74 << 2)) = v73;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v78 = *(uint32_u *)v39;
                }
                v79 = ((char *)(v39)) + v59;
                v80 = *(uint32_u *)v79;
                v81 = (struct s_142cfff40_40 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v80);
                v82 = (struct s_142cfff40_41 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v78);
                if (v81->f0x1c_8 > v82->f0x1c_8) {
                    *(uint32_u *)v79 = v78;
                    *(uint32_u *)v39 = v80;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v83 = ((char *)(v39)) + (v74 << 2);
                    v84 = *(uint32_u *)v83;
                    v85 = (struct s_142cfff40_42 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v80);
                    v86 = (struct s_142cfff40_43 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v84);
                    if (v85->f0x1c_8 > v86->f0x1c_8) {
                        *(uint32_u *)v39 = v84;
                        *(uint32_u *)v83 = v80;
                        v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    }
                }
                v87 = *(ptr_u *)local_90;
                v88 = -(v58 << 1);
                v89 = v74 << 2;
                v90 = ((char *)(v87)) + v89;
                v91 = *(uint32_u *)v90;
                v92 = *(uint32_u *)(((char *)(v87)) - v65);
                *(uint64_u *)local_68 = ((uint64_u)(((struct class_146351ac8 *)(v56))->sub_142cfefe0(v91)));
                local_4c = v92;
                v93 = (struct s_142cfff40_44 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v92);
                v94 = ((struct s_140077fc0_33 *)(*(ptr_u *)local_68));
                local_70 = v74;
                local_48 = v88;
                if (v94->f0x1c_8 <= v93->f0x1c_8) {
                    v95 = v91;
                } else {
                    *(uint32_u *)v90 = v92;
                    *(uint32_u *)(((char *)(v87)) + (v88 << 2)) = v91;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v95 = *(uint32_u *)v90;
                }
                v96 = *(uint32_u *)v87;
                v97 = (struct s_142cfff40_52 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v96);
                v98 = (struct s_142cfff40_53 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v95);
                if (v97->f0x1c_8 > v98->f0x1c_8) {
                    *(uint32_u *)v87 = v95;
                    *(uint32_u *)v90 = v96;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v99 = ((char *)(v87)) + (v88 << 2);
                    v100 = *(uint32_u *)v99;
                    v101 = (struct s_142cfff40_54 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v96);
                    v102 = (struct s_142cfff40_55 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v100);
                    if (v101->f0x1c_8 > v102->f0x1c_8) {
                        *(uint32_u *)v90 = v100;
                        *(uint32_u *)v99 = v96;
                        v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    }
                }
                v103 = *(uint32_u *)v39;
                v104 = *(uint32_u *)v60;
                v105 = (struct s_142cfff40_56 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v103);
                v106 = (struct s_142cfff40_57 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v104);
                if (v105->f0x1c_8 <= v106->f0x1c_8) {
                    v107 = v103;
                } else {
                    *(uint32_u *)v39 = v104;
                    *(uint32_u *)v60 = v103;
                    v56 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v107 = *(uint32_u *)v39;
                }
                v108 = *(uint64_u *)local_90 + v89;
                v109 = *(uint32_u *)v108;
                *(uint32_u *)local_68 = v109;
                v110 = (struct s_142cfff40_58 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v109);
                v111 = (struct s_142cfff40_59 *)((struct class_146351ac8 *)(v56))->sub_142cfefe0(v107);
                if (v110->f0x1c_8 > v111->f0x1c_8) {
                    v112 = *(uint32_u *)local_68;
                    *(uint32_u *)v108 = v107;
                    *(uint32_u *)v39 = v112;
                    v113 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    v114 = *(uint32_u *)v60;
                    v115 = (struct s_142cfff40_60 *)((struct class_146351ac8 *)(v113))->sub_142cfefe0(v112);
                    v116 = (struct s_142cfff40_61 *)((struct class_146351ac8 *)(v113))->sub_142cfefe0(v114);
                    if (v115->f0x1c_8 > v116->f0x1c_8) {
                        v117 = *(uint32_u *)local_68;
                        *(uint32_u *)v39 = v114;
                        *(uint32_u *)v60 = v117;
                    }
                }
            }
            v118 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
            v119 = v39;
            while ((uint64_t)v119 > (uint64_t)a1) {
                v120 = ((char *)(v119)) - 4;
                v121 = *(uint32_u *)v119;
                v122 = (struct s_142cfff40_62 *)((struct class_146351ac8 *)(v118))->sub_142cfefe0(*(uint32_u *)v120);
                v123 = (struct s_142cfff40_63 *)((struct class_146351ac8 *)(v118))->sub_142cfefe0(v121);
                if (v123->f0x1c_8 != v122->f0x1c_8) break;
                v119 = v120;
            }
            v124 = ((char *)(v39)) + 4;
            while ((uint64_t)v124 < (uint64_t)a2) {
                v125 = *(uint32_u *)v119;
                v126 = (struct s_142cfff40_64 *)((struct class_146351ac8 *)(v118))->sub_142cfefe0(*(uint32_u *)v124);
                v127 = (struct s_142cfff40_65 *)((struct class_146351ac8 *)(v118))->sub_142cfefe0(v125);
                if (v127->f0x1c_8 != v126->f0x1c_8) break;
                v124 = ((char *)(v124)) + 4;
            }
            *(ptr_u *)local_90 = v124;
            v128 = v119;
            for (;;) {
                v129 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                while ((uint64_t)v124 < (uint64_t)a2) {
                    v130 = *(uint32_u *)v124;
                    v131 = (struct s_142cfff40_66 *)((struct class_146351ac8 *)(v129))->sub_142cfefe0(*(uint32_u *)v119);
                    v132 = (struct s_142cfff40_67 *)((struct class_146351ac8 *)(v129))->sub_142cfefe0(v130);
                    v133 = v131->f0x1c_8;
                    v134 = v132->f0x1c_8;
                    if (v133 > v134) goto continue_b44;
                    if (v133 < v134) break;
                    v135 = *(ptr_u *)local_90;
                    if (v124 == v135) {
                        *(ptr_u *)local_90 = ((char *)(v135)) + 4;
                    } else {
                        v136 = *(uint32_u *)v135;
                        *(uint32_u *)v135 = v130;
                        *(ptr_u *)local_90 = ((char *)(v135)) + 4;
                        *(uint32_u *)v124 = v136;
                        v129 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    }
                continue_b44:
                    v124 = ((char *)(v124)) + 4;
                }
                if ((uint64_t)v128 <= (uint64_t)a1) {
                    v137 = v128;
                } else {
                    v138 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                    do {
                        v139 = *(uint32_u *)v119;
                        v137 = ((char *)(v128)) - 4;
                        v140 = *(uint32_u *)v137;
                        v141 = (struct s_142cfff40_68 *)((struct class_146351ac8 *)(v138))->sub_142cfefe0(v140);
                        v142 = (struct s_142cfff40_69 *)((struct class_146351ac8 *)(v138))->sub_142cfefe0(v139);
                        v143 = v141->f0x1c_8;
                        v144 = v142->f0x1c_8;
                        if (v143 <= v144) {
                            if (v143 < v144) {
                                v137 = v128;
                                goto L_b57;
                            }
                            v145 = ((char *)(v119)) - 4;
                            if (v128 != v119) {
                                v146 = *(uint32_u *)v145;
                                *(uint32_u *)v145 = v140;
                                *(uint32_u *)v137 = v146;
                                v138 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                            }
                            v119 = v145;
                        }
                        v128 = v137;
                    } while ((uint64_t)v128 > (uint64_t)a1);
                }
            L_b57:
                if (v124 == a2 && v137 == a1) break;
                if (v137 == a1) {
                    v147 = *(uint32_u *)v119;
                    v148 = *(ptr_u *)local_90;
                    if (v148 == v124) {
                        v149 = v147;
                    } else {
                        *(uint32_u *)v119 = *(uint32_u *)v148;
                        *(uint32_u *)v148 = v147;
                        v149 = *(uint32_u *)v119;
                    }
                    v150 = *(uint32_u *)v124;
                    *(ptr_u *)local_90 = ((char *)(v148)) + 4;
                    *(uint32_u *)v119 = v150;
                    *(uint32_u *)v124 = v149;
                    v124 = ((char *)(v124)) + 4;
                    v119 = ((char *)(v119)) + 4;
                    v128 = v137;
                } else {
                    v128 = ((char *)(v137)) - 4;
                    if (v124 == a2) {
                        v151 = ((char *)(v119)) - 4;
                        v152 = *(uint32_u *)v151;
                        if (v137 == v119) {
                            v153 = v152;
                        } else {
                            v154 = *(uint32_u *)v128;
                            *(uint32_u *)v128 = v152;
                            *(uint32_u *)v151 = v154;
                            v153 = v154;
                        }
                        v155 = *(uint64_u *)local_90 - 4;
                        *(uint32_u *)v151 = *(uint32_u *)v155;
                        *(uint32_u *)v155 = v153;
                        *(uint64_u *)local_90 = v155;
                        v119 = v151;
                    } else {
                        v156 = *(uint32_u *)v124;
                        *(uint32_u *)v124 = *(uint32_u *)v128;
                        *(uint32_u *)v128 = v156;
                        v124 = ((char *)(v124)) + 4;
                    }
                }
            }
            v157 = *(ptr_u *)local_90;
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v119 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v157)) {
                sub_142cfff40(v157, a2, a3);
                v2 = v119;
                a2 = v119;
                v157 = a1;
            } else {
                sub_142cfff40(a1, v119, a3);
                v2 = a2;
                a1 = v157;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v157;
    }
    if (a1 == a2) {
        return;
    }
    v158 = ((char *)(a1)) + 4;
    if (v158 == a2) {
        return;
    }
    v159 = a1;
    do {
        v160 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
        v161 = *(uint32_u *)a1;
        v162 = *(uint32_u *)(((char *)(v159)) + 4);
        v163 = (struct s_142cfff40_70 *)((struct class_146351ac8 *)(v160))->sub_142cfefe0(v162);
        v164 = (struct s_142cfff40_71 *)((struct class_146351ac8 *)(v160))->sub_142cfefe0(v161);
        if (v163->f0x1c_8 <= v164->f0x1c_8) {
            v165 = *(uint32_u *)(((char *)(v158)) - 4);
            v166 = (struct s_142cfff40_72 *)((struct class_146351ac8 *)(v160))->sub_142cfefe0(v162);
            v167 = (struct s_142cfff40_73 *)((struct class_146351ac8 *)(v160))->sub_142cfefe0(v165);
            v168 = v166->f0x1c_8;
            v169 = v165;
            v170 = v158;
            while (v168 > v167->f0x1c_8) {
                *(uint32_u *)v170 = v169;
                v171 = ((struct s_142cfefe0_0 *)(*(ptr_u *)&g_14abb6910));
                v172 = *(uint32_u *)(((char *)(v170)) - 8);
                v173 = (struct s_142cfff40_74 *)((struct class_146351ac8 *)(v171))->sub_142cfefe0(v162);
                v167 = (struct s_142cfff40_73 *)((struct class_146351ac8 *)(v171))->sub_142cfefe0(v172);
                v168 = v173->f0x1c_8;
                v169 = v172;
                v170 = ((char *)(v170)) - 4;
            }
        } else {
            sub_140301860(a1, v158, ((char *)(v159)) + 8);
            v170 = a1;
        }
        v174 = ((char *)(v158)) + 4;
        *(uint32_u *)v170 = v162;
        v159 = v158;
        v158 = v174;
    } while (v158 != a2);
    return;
}

void sub_142d00920(struct s_142d00930_0 *a1, uint32_t a2)
{
    sub_142d00930(a1, a2); return;
}

void sub_142d00930(struct s_142d00930_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 784;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 48) != a2) goto continue_142d0099d;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_142d009f0(a1, ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1407f8fb0_32 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 784 + (v10 & 0xf) * 48 + 24)), a2); return;
            continue_142d0099d:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_142d009f0(struct s_141d479c0_0 *a1, struct s_142d009f0_1 *a2, struct s_141d47910_1 *a3, uint32_t a4)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v34, v35, v37, v38, v46, v47,
        v49, v50, v55, v56, v60, v68;
    void *v2, *v6, *v18, *v27, *v29, *v30, *v31, *v33, *v36, *v39, *v41, *v42, *v43, *v45, *v48, *v51,
        *v53, *v58, *v59, *v64, *v66;
    uint128_t v3, v7, v19, v54;
    uint64_t v15, v16, v17, v23, v25, v26, v28, v32, v40, v44, v52, v57, v61, v62, v63, v65, v67;
    struct s_142d009f0_32 *v22;
    uint64_t local_48;

    sub_141d47910(a1, a3);
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint8_t)a4 & 0x7f;
    v4 = a4 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 784;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 48) != a4) goto continue_142d00a73;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = v11 >> 4;
                local_48 = (uint64_t)a2;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 784;
                    v18 = ((char *)(v2)) + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = ((struct s_140608520_0 *)(((char *)(v18)) + 16));
                        v23 = 0;
                        while ((v24 = (v22->f0x0_32 >> 7) & (uint32_t)(v15 + 0x1ffffff), v13 - v24 + (v13 < v24 ? (uint32_t)v15 : 0) > (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24))) {
                            v23 = v23 + 1;
                            if (v21 == v23) {
                                v25 = v21;
                                goto L_b31;
                            }
                            v22 = ((struct s_140608520_0 *)(((char *)((void *)v22)) + 48));
                        }
                        v26 = v14;
                        v27 = ((char *)(v2)) + (uint64_t)v13 * 784;
                        *(uint8_t *)(((char *)(v27)) + v26) = *(uint8_t *)(((char *)(v18)) + v23);
                        v28 = v26 * 48 + (uint64_t)v27;
                        v29 = (void *)(v28 + 16);
                        *(uint32_u *)v29 = v22->f0x0_32;
                        if (v22 != v29) {
                            v30 = (void *)(v28 + 28);
                            *(uint32_u *)v30 = 0;
                            v31 = (void *)(v28 + 32);
                            v32 = *(uint64_u *)v31;
                            if (v32 != 0) {
                                sub_144d9c130(v32);
                            }
                            v33 = (void *)(v28 + 24);
                            *(uint32_u *)v33 = 0;
                            v34 = v22->f0xc_32;
                            v35 = v22->f0x8_32;
                            if (((v35 != 0) | (v34 == 0)) != 1) {
                                *(uint64_u *)v31 = 0;
                                *(uint32_u *)v33 = 0;
                                v36 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                                *(ptr_u *)v31 = v36;
                                if (v36 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v33 = v34;
                                v37 = v22->f0xc_32;
                                if (v37 == 0) {
                                    v38 = 0;
                                } else {
                                    v39 = (void *)v22->f0x10_64;
                                    v40 = 0;
                                    do {
                                        v41 = ((char *)(v36)) + v40;
                                        if (v41 != NULL) {
                                            *(uint32_u *)v41 = *(uint32_u *)(((char *)(v39)) + v40);
                                        }
                                        v40 = v40 + 4;
                                    } while ((uint64_t)v37 << 2 != v40);
                                    v38 = v22->f0xc_32;
                                    v36 = *(ptr_u *)v31;
                                }
                                *(uint32_u *)v33 = v22->f0x8_32;
                                v22->f0x8_32 = 0;
                                *(uint32_u *)v30 = v38;
                                v22->f0xc_32 = 0;
                                if (v36 != NULL) {
                                    sub_144d9c130(((uint64_t)(v36)));
                                }
                            } else {
                                *(uint32_u *)v33 = v35;
                                *(uint32_u *)v30 = v34;
                                v22->f0xc_32 = 0;
                            }
                            *(uint64_u *)v31 = 0;
                            *(uint64_u *)v31 = v22->f0x10_64;
                            v22->f0x10_64 = 0;
                            v22->f0x8_32 = 0;
                            v42 = (void *)(v28 + 44);
                            *(uint32_u *)v42 = 0;
                            v43 = (void *)(v28 + 48);
                            v44 = *(uint64_u *)v43;
                            if (v44 != 0) {
                                sub_144d9c130(v44);
                            }
                            *(uint64_u *)v43 = 0;
                            v45 = (void *)(v28 + 40);
                            *(uint32_u *)v45 = 0;
                            v46 = v22->f0x1c_32;
                            v47 = v22->f0x18_32;
                            if (((v47 != 0) | (v46 == 0)) != 1) {
                                v48 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
                                *(ptr_u *)v43 = v48;
                                if (v48 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v45 = v46;
                                v49 = v22->f0x1c_32;
                                if (v49 == 0) {
                                    v50 = 0;
                                } else {
                                    v51 = (void *)v22->f0x20_64;
                                    v52 = 0;
                                    do {
                                        v53 = ((char *)(v48)) + v52;
                                        if (v53 != NULL) {
                                            *(uint32_u *)v53 = *(uint32_u *)(((char *)(v51)) + v52);
                                        }
                                        v52 = v52 + 4;
                                    } while ((uint64_t)v49 << 2 != v52);
                                    v50 = v22->f0x1c_32;
                                    v48 = *(ptr_u *)v43;
                                }
                                *(uint32_u *)v45 = v22->f0x18_32;
                                v22->f0x18_32 = 0;
                                *(uint32_u *)v42 = v50;
                                v22->f0x1c_32 = 0;
                                if (v48 != NULL) {
                                    sub_144d9c130(((uint64_t)(v48)));
                                }
                            } else {
                                *(uint32_u *)v45 = v47;
                                *(uint32_u *)v42 = v46;
                                v22->f0x1c_32 = 0;
                            }
                            *(uint64_u *)v43 = 0;
                            *(uint64_u *)v43 = v22->f0x20_64;
                            v22->f0x20_64 = 0;
                            v22->f0x18_32 = 0;
                        }
                        *(uint8_t *)(v28 + 56) = v22->f0x28_8;
                        v2 = (void *)a2->f0x8_64;
                        v18 = ((char *)(v2)) + v17;
                        v54 = *(uint128_t *)v18;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        v25 = v55 == 0 ? 16 : ctz32(v55);
                    } else {
                        v25 = v21;
                        v23 = v14;
                    }
                    v56 = v25 - 1;
                    if (v56 != (uint32_t)v23) {
                        v57 = (uint32_t)v23;
                        *(uint8_t *)(((char *)(v18)) + v57) = *(uint8_t *)(((char *)(v18)) + v56);
                        v58 = ((char *)(v18)) + (uint64_t)v56 * 48;
                        v59 = ((char *)(v18)) + v57 * 48;
                        *(uint32_u *)(((char *)(v59)) + 16) = *(uint32_u *)(((char *)(v58)) + 16);
                        sub_141fd4010(((struct s_1409cd730_32 *)(((char *)(v59)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v58)) + 24)));
                        sub_141fd4010(((struct s_1409cd730_32 *)(((char *)(v59)) + 40)), ((struct s_140003fc0_0 *)(((char *)(v58)) + 40)));
                        *(uint8_t *)(((char *)(v59)) + 56) = *(uint8_t *)(((char *)(v58)) + 56);
                        v2 = (void *)a2->f0x8_64;
                        v13 = v16;
                        v14 = v56;
                    } else {
                        v13 = v16;
                        v14 = v23;
                    }
                L_b31:
                    if ((uint32_t)v25 != 16) break;
                    v60 = a2->f0x0_32;
                    v12 = (v12 + 1) & (v60 - 1);
                    v15 = v60;
                }
                v61 = (uint64_t)v13 * 784 + (uint64_t)v2;
                v62 = v14;
                *(uint8_t *)(v62 + v61) = 128;
                v63 = v62 * 48 + v61;
                *(uint32_u *)(v63 + 44) = 0;
                v64 = (void *)(v63 + 48);
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(v63 + 40) = 0;
                *(uint64_u *)v64 = 0;
                *(uint32_u *)(v63 + 28) = 0;
                v66 = (void *)(v63 + 32);
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)(v63 + 24) = 0;
                *(uint64_u *)v66 = 0;
                a2->f0x4_32 = a2->f0x4_32 - 1;
                return;
            continue_142d00a73:
                v68 = (v9 - 1) & v9;
                v9 = v68;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

int8_t sub_142d00ed0(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_142d00ed0_32 *v1;
    uint128_t v2, v6;
    uint32_t v3, v4, v7, v8, v9, v10, v13;
    void *v5;
    uint64_t v11, v12;

    if (a1 == 0) {
        v1 = ((struct s_14008e140_35 *)(*(ptr_u *)&g_14abb6910));
        return v1->f0xf8_32 == a3;
    }
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & (a1 - 1);
        v5 = ((char *)(a2)) + (uint64_t)v4 * 784;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(((char *)(v5)) + 16 + v9 * 48) != a3) goto continue_142d00f2b;
                v10 = (v4 << 4) | v9;
                if (v10 == -1) {
                    v1 = ((struct s_14008e140_35 *)(*(ptr_u *)&g_14abb6910));
                    return v1->f0xf8_32 == a3;
                }
                v11 = (v9 & 0xf) * 48;
                v12 = v11 + ((uint64_t)a2 + (uint64_t)(v10 >> 4) * 784);
                return *(int32_u *)(v12 + 28) < *(uint8_t *)(v12 + 56);
            continue_142d00f2b:
                v13 = (v8 - 1) & v8;
                v8 = v13;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    v1 = ((struct s_14008e140_35 *)(*(ptr_u *)&g_14abb6910));
    return v1->f0xf8_32 == a3;
}

int32_t sub_142d00f90(struct s_142d00f90_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14;
    void *v2, *v6, *v15;
    uint128_t v3, v7;
    uint64_t v16, v17;

    if (*(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248) != a2) {
        v1 = a1->f0x10_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x18_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 784;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + v10 * 48) != a2) goto continue_142d01040;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) {
                        return 0;
                    }
                    return *(uint32_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 784 + (v10 & 0xf) * 48 + 44);
                continue_142d01040:
                    v12 = (v9 - 1) & v9;
                    v9 = v12;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v13 = 0;
                break;
            }
            v4 = v5 + 1;
        }
    } else {
        v14 = a1->f0x24_32;
        if (v14 == 0) {
            v13 = 0;
        } else {
            v15 = (void *)a1->f0x28_64;
            v16 = 0;
            v13 = 0;
            do {
                v17 = v16 + 16;
                v13 = v13 + (*(uint32_u *)(((char *)(v15)) + v16 + 8) == a2);
                v16 = v17;
            } while ((uint64_t)v14 << 4 != v16);
        }
    }
    return v13;
}

int8_t sub_142d01090(struct s_142d01090_0 *a1, uint32_t a2, struct s_142cff700_3 *a3, void *a4)
{
    uint32_t v1, v5, v6, v7;
    uint64_t v2, v8, v9;
    uint8_t v3;
    struct s_142d01090_32 *v4;

    v1 = a1->f0x30_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        return v3 & (uint8_t)v1;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v3 = 0;
        return v3 & (uint8_t)v1;
    }
    v5 = v1 >> 22;
    v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
    if (((v6 >> 17) & 0x3ff) != v5) {
        v3 = 0;
        return v3 & (uint8_t)v5;
    }
    v7 = v4->f0x30_32;
    if ((v6 & v7) != v7) {
        v3 = 0;
        return v3 & (uint8_t)v7;
    }
    v8 = v4->f0x0_64;
    if (v8 == 0) {
        v3 = 0;
        return v3 & (uint8_t)v7;
    }
    v9 = sub_142cff700(a1->f0x24_32, ((void *)(a1->f0x28_64)), a2, a3, v8 + (uint32_t)v2 * v4->f0x8_32, ((uint64_t)(a4)));
    v3 = 1;
    return v3 & (uint8_t)v9;
}
