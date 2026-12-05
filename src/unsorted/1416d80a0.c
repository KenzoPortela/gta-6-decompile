#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416d80a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007b80.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404874f0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140bdbaf0.h"
#include "unsorted/140cf86d0.h"
#include "unsorted/140cf9900.h"
#include "unsorted/140cf9d40.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140f6b780.h"
#include "unsorted/1445e0dd0.h"

void sub_1416d80a0(struct s_1416d80a0_0 *a1, void *a2)
{
    void *v1;
    struct s_1416d80a0_32 *v2, *v3;

    v1 = (void *)a1->f0x50_64;
    v2 = (struct s_1416d80a0_32 *)sub_1416d80f0(v1, a2);
    sub_140f6b790(v1 + 112, (void *)v2 + 24);
    v3 = (struct s_1416d80a0_32 *)(a1->f0x58_64 + 64);
    v2->f0x0_64 = v3->f0x0_64;
    v2->f0x8_64 = (uint64_t)v3;
    *(ptr_u *)(v3->f0x0_64 + 8) = v2;
    v3->f0x0_64 = (uint64_t)v2;
    return;
}

uint64_t sub_1416d80f0(void *a1, void *a2)
{
    return sub_1416d8100(a1 + 608, a2);
}

struct s_1416d8100_16 *sub_1416d8100(struct s_1416d8100_0 *a1, void *a2)
{
    struct s_1416d8100_32 *v1;
    struct s_1416d8100_16 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_1416d8100_32 *)a1->f0x8_64;
    v2 = (struct s_1416d8100_16 *)sub_140aa0b20(v1, 56, v1->f0x0_8);
    if (v2 != NULL) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1416d8170)(a1->f0x10_64, a2,   &v4);
        *(uint128_u *)v2 = v_eq32x4(v4, v4);
        v2->f0x10_32 = 2;
        v2->f0x18_64 = (uint64_t)v2;
        v2->f0x20_64 = v3;
        v2->f0x28_64 = (uint64_t)&v2->f0x28_64;
        v2->f0x30_64 = (uint64_t)&v2->f0x28_64;
    }
    return v2;
}

uint64_t sub_1416d8170(struct s_1416d8170_0 *a1, void *a2)
{
    uint64_t v1, v3, v14, v16, v17, v18, v19, v20, v23, v25, v27, v28, v33;
    struct s_1416d8170_34 *v2, *v15;
    int64_t v4, v8, v9;
    void *v5, *v7, *v13, *v21, *v22, *v24, *v26, *v29, *v32;
    struct s_1416d8170_35 *v6;
    struct s_140d418d0_0 *v10;
    struct s_1416d83f0_0 *v11;
    struct s_1416d8170_36 *v12;
    struct s_1416d8170_37 *v30;
    uint32_t v31;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x0_64 + 576;
    sub_1416d83f0(local_58, *(uint64_u *)(*(uint64_u *)v1 + 208), *(uint64_u *)a2);
    v2 = (struct s_1416d8170_34 *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = sub_140cf9d40(local_58);
        v4 = v3 & v2->f0x8_64;
        v5 = (void *)v2 + v4 * 24;
        v6 = v5 + 16;
        if (v6->f0x0_64 != -2 && *(uint64_u *)(v5 + 24) == (uint64_t)v4) {
            v7 = (void *)v2 + 16;
            v8 = v4;
            v9 = v4;
            for (;;) {
                if (v8 == v4) {
                    v10 = (struct s_140d418d0_0 *)v6->f0x10_64;
                    if ((void *)v10 != local_58) {
                        if ((uint8_t)sub_140d418d0(v10, local_58) == 0) goto L_b7;
                    }
                    if (v9 < 0) break;
                    v11 = *(ptr_u *)(v7 + v9 * 24 + 16);
                    if (v11 == NULL) break;
                    return (uint64_t)v11;
                }
            L_b7:
                v9 = v6->f0x0_64;
                if (v9 == -1) break;
                v6 = v7 + v9 * 24;
                v8 = *(uint64_u *)((void *)v6 + 8);
            }
        }
    }
    v12 = (struct s_1416d8170_36 *)a1->f0x10_64;
    v11 = (struct s_1416d83f0_0 *)sub_140aa0b20(v12, 24, v12->f0x0_8);
    if (v11 != NULL) {
        sub_1416d83f0(v11, *(uint64_u *)(*(uint64_u *)v1 + 208), *(uint64_u *)a2);
    }
    v13 = (void *)a1->f0xf0_64;
    v14 = sub_140cf9d40(v11);
    v15 = (struct s_1416d8170_34 *)a1->f0xe8_64;
    if (v15 == NULL) {
        v16 = 8;
        sub_140cf9900((void *)a1 + 232, v13, v16);
        v15 = (struct s_1416d8170_34 *)a1->f0xe8_64;
        v17 = v15->f0x0_64;
        v18 = v15->f0x8_64;
    } else {
        v17 = v15->f0x0_64;
        v18 = v15->f0x8_64;
        if (v17 * 5 > (v18 << 2) + 4) {
            v19 = (v18 + 1) << 1;
            sub_140cf9900((void *)a1 + 232, v13, v19);
            v15 = (struct s_1416d8170_34 *)a1->f0xe8_64;
            v17 = v15->f0x0_64;
            v18 = v15->f0x8_64;
        }
    }
    v20 = v14 & v18;
    v15->f0x0_64 = v17 + 1;
    v21 = (void *)v15 + v20 * 24;
    v22 = v21 + 16;
    v23 = *(uint64_u *)v22;
    if (v23 == -2) {
        *(uint64_u *)v22 = 0xffffffffffffffff;
        *(ptr_u *)(v21 + 32) = v11;
    } else {
        v24 = (void *)v15 + 16;
        v25 = v20;
        do {
            v25 = (v25 + 1) & v18;
            v26 = v24 + v25 * 24;
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(v21 + 24);
        if (v27 != v20) {
            v28 = v27;
            do {
                v29 = v24 + v28 * 24;
                v28 = *(uint64_u *)v29;
            } while (v28 != v20);
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(v26 + 8) = v27;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v21 + 32);
            *(uint64_u *)v29 = v25;
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(v26 + 8) = v20;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v21 + 32);
        }
        *(ptr_u *)(v21 + 32) = v11;
        *(uint64_u *)v22 = v25;
    }
    *(uint64_u *)(v21 + 24) = v20;
    v30 = *(ptr_u *)a2;
    local_60 = (uint64_t)v30;
    if (v30 == NULL) {
        v31 = *(uint32_u *)24 - 1;
    } else {
        v31 = v30->f0x18_32;
    }
    v32 = (void *)a1->f0x100_64;
    v33 = v30->f0x1c_32;
    v30->f0x18_32 = v31;
    if (v31 == 0) {
        sub_140d0a190(v30, v32);
    }
    sub_1416d8410((void *)a1 + 248, v32, &local_60, v33);
    return (uint64_t)v11;
}

struct s_1416d83f0_0 *sub_1416d83f0(struct s_1416d83f0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_64 = 68;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = (uint64_t)a3;
    return a1;
}

void sub_1416d8410(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1416d8410_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v15;
    void *v7, *v8, *v10, *v12, *v13, *v16;
    struct s_1416d8410_34 *v14;
    struct s_1416d8410_33 *v17, *v20;
    struct s_1416d8410_35 *v18;
    uint32_t v19, v21;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 8;
        sub_1416d85a0(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
        a2 = (void *)__clobbered_rdx;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_1416d85a0(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
            a2 = (void *)__clobbered_rdx;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = (void *)v1 + (v6 << 4);
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = (void *)v1 + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = v10 + (v11 << 4);
        } while (*(uint64_u *)v12 != -2);
        v13 = v7 + 24;
        v14 = *(ptr_u *)v13;
        v15 = (uint32_t)v3 & v14->f0x1c_32;
        if (v15 != v6) {
            do {
                v16 = v10 + (v15 << 4);
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            if (v14 != NULL) {
                v14->f0x18_32 = v14->f0x18_32 + 1;
            }
            *(ptr_u *)(v12 + 8) = v14;
            *(uint64_u *)v16 = v11;
            v17 = *(ptr_u *)a3;
            if (v17 != NULL) {
                v17->f0x18_32 = v17->f0x18_32 + 1;
            }
            v18 = *(ptr_u *)v13;
            if (v18 == NULL) {
                v11 = 0xffffffffffffffff;
                goto L_b15;
            }
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(ptr_u *)(v12 + 8) = v14;
            v17 = *(ptr_u *)a3;
            if (v17 != NULL) {
                v17->f0x18_32 = v17->f0x18_32 + 1;
            }
            v18 = *(ptr_u *)v13;
            if (v18 == NULL) goto L_b15;
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
        }
        if (v19 == 1) {
            sub_140d0a190(v18, v12);
        }
    L_b15:
        *(ptr_u *)v13 = v17;
        *(uint64_u *)v8 = v11;
    } else {
        v20 = *(ptr_u *)a3;
        if (v20 == NULL) {
            *(uint64_u *)v8 = 0xffffffffffffffff;
            *(uint64_u *)(v7 + 24) = 0;
        } else {
            v21 = v20->f0x18_32;
            *(uint64_u *)v8 = 0xffffffffffffffff;
            *(ptr_u *)(v7 + 24) = v20;
            v20->f0x18_32 = v21 + 1;
            if (v21 == -1) {
                sub_140d0a190(v20, a2); return;
            }
        }
    }
    return;
}

struct s_1416d85a0_16 *sub_1416d85a0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v17, v24, v25, v26, v30, v31, v32, v33, v35, v38, v40,
        v45, v47, v50;
    uint8_t v3;
    struct s_1416d85a0_16 *v10, *v23;
    uint128_t v12, v14, v16, v18, v21;
    v256_t v13, v19, v20, v22;
    void *v15, *v27, *v28, *v36, *v37, *v39, *v41, *v42, *v46, *v54;
    uint32_t v29, v34, v44, v49, v53;
    struct s_1416d85a0_35 *v43;
    struct s_1416d85a0_36 *v48;
    struct s_1416d85a0_33 *v51;
    struct s_1416d85a0_34 *v52;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        return sub_1445e3b90(a1);
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    local_7c = 348;
    v10 = (struct s_1416d85a0_16 *)VCALL(a2, 10)(a2, (v1 << 4) | 0x10, &local_7c);
    v11 = v1 - 1;
    local_88 = (uint64_t)v10;
    v10->f0x0_64 = 0;
    v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v10->f0x8_64 = v11;
    v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
    v14 = u128(0x1, 0x0);
    v15 = (void *)v10 + 64;
    v16 = u128(0x3, 0x2);
    v17 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v18 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v18 & 1) != 0) {
            *(uint64_u *)(v15 - 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
            *(uint64_u *)(v15 - 32) = 0xfffffffffffffffe;
        }
        v19 = concat256_128(v16, v14);
        v20 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v21 = extract64_256(v20, 128);
        if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v12) >> 64) & 1) != 0) {
            *(uint64_u *)(v15 - 16) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
            *(uint64_u *)v15 = 0xfffffffffffffffe;
        }
        v22 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
        v14 = trunc128_256(v22);
        v15 = v15 + 64;
        v16 = extract128_256(v22, 128);
        v17 = v17 - 4;
    } while (v17 != 0);
    v23 = *(ptr_u *)a1;
    if (v23 == NULL) {
        *(ptr_u *)a1 = v10;
        return v10;
    }
    v24 = v23->f0x8_64;
    v25 = 0;
    do {
        v26 = *(uint64_u *)a1 + (v25 << 4);
        v27 = (void *)(v26 + 16);
        if (*(uint64_u *)v27 == -2) goto continue_b30;
        v28 = (void *)(v26 + 24);
        v29 = *(uint32_u *)(*(uint64_u *)v28 + 28);
        if (v10 == NULL) {
            v30 = 8;
            sub_1416d85a0(&local_88, a2, v30);
            v10 = (struct s_1416d85a0_16 *)local_88;
        } else {
            v31 = v10->f0x8_64;
            if (v10->f0x0_64 * 5 > (v31 << 2) + 4) {
                v32 = (v31 + 1) << 1;
                sub_1416d85a0(&local_88, a2, v32);
                v10 = (struct s_1416d85a0_16 *)local_88;
            }
        }
        v33 = v10->f0x8_64;
        v10->f0x0_64 = v10->f0x0_64 + 1;
        v34 = v29 & (uint32_t)v33;
        v35 = (uint64_t)v34 << 4;
        v36 = (void *)v10 + v35;
        v37 = v36 + 16;
        v38 = *(uint64_u *)v37;
        if (v38 != -2) {
            v39 = (void *)v10 + 16;
            v40 = v34;
            do {
                v40 = (v40 + 1) & v33;
                v41 = v39 + (v40 << 4);
            } while (*(uint64_u *)v41 != -2);
            v42 = v36 + 24;
            v43 = *(ptr_u *)v42;
            v44 = (uint32_t)v33 & v43->f0x1c_32;
            if (v44 != v34) {
                v45 = v44;
                do {
                    v46 = v39 + (v45 << 4);
                    v45 = *(uint64_u *)v46;
                } while (v45 != v34);
                *(uint64_u *)v41 = v38;
                if (v43 != NULL) {
                    v43->f0x18_32 = v43->f0x18_32 + 1;
                }
                *(ptr_u *)(v41 + 8) = v43;
                *(uint64_u *)v46 = v40;
                v35 = *(uint64_u *)v28;
                if (v35 != 0) {
                    v47 = v35 + 24;
                    *(uint32_u *)v47 = *(uint32_u *)v47 + 1;
                }
                v48 = *(ptr_u *)v42;
                if (v48 == NULL) {
                    v40 = 0xffffffffffffffff;
                    goto L_b41;
                }
                v49 = v48->f0x18_32;
                v48->f0x18_32 = v49 - 1;
                v40 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v41 = v38;
                v43->f0x18_32 = v43->f0x18_32 + 1;
                *(ptr_u *)(v41 + 8) = v43;
                v35 = *(uint64_u *)v28;
                if (v35 != 0) {
                    v50 = v35 + 24;
                    *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
                }
                v48 = *(ptr_u *)v42;
                if (v48 == NULL) goto L_b41;
                v49 = v48->f0x18_32;
                v48->f0x18_32 = v49 - 1;
            }
            if (v49 == 1) {
                sub_140d0a190(v48, v35);
                v35 = *(uint64_u *)v28;
            }
        L_b41:
            *(uint64_u *)v42 = v35;
            *(uint64_u *)v37 = v40;
        } else {
            *(uint64_u *)v37 = 0xffffffffffffffff;
            v51 = *(ptr_u *)v28;
            if (v51 != NULL) {
                v51->f0x18_32 = v51->f0x18_32 + 1;
            }
            *(ptr_u *)(v36 + 24) = v51;
        }
        v52 = *(ptr_u *)v28;
        if (v52 != NULL) {
            v53 = v52->f0x18_32;
            v52->f0x18_32 = v53 - 1;
            if (v53 == 1) {
                sub_140d0a190(v52, v35);
            }
        }
        *(uint64_u *)v27 = 0xfffffffffffffffe;
    continue_b30:
        v25 = v25 + 1;
    } while (v25 <= v24);
    v54 = *(ptr_u *)&g_14abcc310;
    VCALL(v54, 12)(v54, *(uint64_u *)a1);
    *(ptr_u *)a1 = v10;
    return v10;
}
