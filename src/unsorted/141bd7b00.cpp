#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd7b00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c50.h"
#include "unsorted/140095400.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140343780.h"
#include "unsorted/140b57090.h"
#include "unsorted/140d04d10.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1419963a0.h"
#include "unsorted/14459d680.h"
#include "unsorted/1454c8ab0.h"

void class_1466374b0::vf17(struct s_140095400_0 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v5, v7, v9, v12, v14;
    void *v4, *v13, *v17, *v19, *v22;
    uint8_t v6, v8, v10;
    uint32_t v11;
    struct s_141bd7b00_32 *v15;
    int64_t v16, v20, v21;
    struct s_141bd7b00_33 *v18;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = this->f0x34_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x30_32) {
        return;
    }
    v2 = sub_140d41470(a2->f0x0_64);
    v3 = a2->f0x0_64;
    if (v2 != 0) {
        v4 = (void *)((v3 & 0xfffffffffffffffc) + 12);
        if (*(uint8_t *)v4 == 95) {
            v5 = strcmp(v4, ((void *)("_up")));
            if ((uint32_t)v5 == 0) {
                v6 = 1;
                this->f0x58_8 = this->f0x58_8 | v6;
                v3 = a2->f0x0_64;
            } else {
                v7 = strcmp(v4, ((void *)("_down")));
                if ((uint32_t)v7 == 0) {
                    v8 = 2;
                    this->f0x58_8 = this->f0x58_8 | v8;
                    v3 = a2->f0x0_64;
                } else {
                    v9 = strcmp(v4, ((void *)("_over")));
                    if ((uint32_t)v9 == 0) {
                        v10 = 4;
                        this->f0x58_8 = this->f0x58_8 | v10;
                        v3 = a2->f0x0_64;
                    }
                }
            }
        }
    }
    v11 = this->f0x34_32;
    *(ptr_u *)local_50 = a2;
    v12 = v3 & 0xfffffffffffffffc;
    *(ptr_u *)&local_50[8] = &local_54;
    local_54 = v11;
    v13 = (void *)(v12 + 12);
    v14 = sub_1454c8ab0(v13, *(uint64_u *)v12 & 0x7fffffffffffffff);
    v15 = (struct s_141bd7b00_32 *)this->f0x28_64;
    if (v15 == NULL) {
        sub_141bd7c90(((char *)((void *)this)) + 40, ((char *)((void *)this)) + 40, ((struct s_141bd7c90_2 *)(local_50)), v14);
        return;
    }
    v16 = v15->f0x8_64 & v14;
    v17 = ((char *)((void *)v15)) + (v16 << 5);
    v18 = ((struct s_140014c50_0 *)(((char *)(v17)) + 16));
    if (v18->f0x0_64 == -2) {
        sub_141bd7c90(((char *)((void *)this)) + 40, ((char *)((void *)this)) + 40, ((struct s_141bd7c90_2 *)(local_50)), v14);
        return;
    }
    if (*(uint64_u *)(((char *)(v17)) + 24) != (uint64_t)v16) {
        sub_141bd7c90(((char *)((void *)this)) + 40, ((char *)((void *)this)) + 40, ((struct s_141bd7c90_2 *)(local_50)), v14);
        return;
    }
    v19 = ((char *)((void *)v15)) + 16;
    v20 = v16;
    v21 = v16;
    for (;;) {
        if (v20 == v16) {
            if ((uint32_t)strcmp(((void *)((v18->f0x10_64 & 0xfffffffffffffffc) + 12)), v13) == 0) {
                if (v21 < 0) break;
                v22 = ((char *)(v19)) + (v21 << 5);
                sub_140eaf680(((struct s_140095400_0 *)(((char *)(v22)) + 16)), a2);
                *(uint32_u *)(((char *)(v22)) + 24) = local_54;
                return;
            }
        }
        v21 = v18->f0x0_64;
        if (v21 == -1) break;
        v18 = ((struct s_140014c50_0 *)(((char *)(v19)) + (v21 << 5)));
        v20 = *(uint64_u *)(((char *)((void *)v18)) + 8);
    }
    sub_141bd7c90(((char *)((void *)this)) + 40, ((char *)((void *)this)) + 40, ((struct s_141bd7c90_2 *)(local_50)), v14);
    return;
}

void *sub_141bd7c90(void *a1, void *a2, struct s_141bd7c90_2 *a3, uint64_t a4)
{
    struct s_141bd7c90_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14;
    void *v7, *v8, *v10, *v12, *v15;
    struct s_140eaf680_0 *v16;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v2 * 5 > (v3 << 2) + 4) {
            v4 = (v3 + 1) << 1;
            sub_141bd7df0(a1, ((uint64_t)(a2)), ((void *)(v4)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v2 = v1->f0x0_64;
            v3 = v1->f0x8_64;
        }
    } else {
        v5 = 8;
        sub_141bd7df0(a1, ((uint64_t)(a2)), ((void *)(v5)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v2 + 1;
    v7 = ((char *)((void *)v1)) + (v6 << 5);
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + (v11 << 5);
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(((char *)(v7)) + 24);
        if (v13 != v6) {
            v14 = v13;
            do {
                v15 = ((char *)(v10)) + (v14 << 5);
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            v16 = ((struct s_140095400_0 *)(((char *)(v7)) + 32));
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v13;
            sub_141996a30(((char *)(v12)) + 16, v16);
            *(uint32_u *)(((char *)(v12)) + 24) = *(uint32_u *)(((char *)(v7)) + 40);
            *(uint64_u *)v15 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            v16 = ((struct s_140095400_0 *)(((char *)(v7)) + 32));
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v6;
            sub_141996a30(((char *)(v12)) + 16, v16);
            *(uint32_u *)(((char *)(v12)) + 24) = *(uint32_u *)(((char *)(v7)) + 40);
        }
        sub_140eaf680(v16, ((struct s_140095400_0 *)(a3->f0x0_64)));
        *(uint32_u *)(((char *)(v7)) + 40) = *(uint32_u *)a3->f0x8_64;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v7)) + 24) = 0;
        sub_141996a30(((char *)(v7)) + 32, ((struct s_140095400_0 *)(a3->f0x0_64)));
        *(uint32_u *)(((char *)(v7)) + 40) = *(uint32_u *)a3->f0x8_64;
    }
    *(uint64_u *)(((char *)(v7)) + 24) = v6;
    return ((char *)(v7)) + 32;
}

void sub_141bd7df0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v18, v25, v26, v27, v30;
    uint8_t v3;
    void *v10, *v16, *v28, *v29, *v31, *v32, *v34, *v35;
    struct s_141bd7df0_32 *v11, *v24;
    uint128_t v13, v15, v17, v19, v22;
    v256_t v14, v20, v21, v23;
    uint32_t v33;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_14459d7e0(a1); return;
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
    v10 = *(ptr_u *)&g_14abcc310;
    local_7c = 2;
    v11 = (struct s_141bd7df0_32 *)VCALL(v10, 14)(v10, a2, (v1 << 5) | 0x10, &local_7c);
    v12 = v1 - 1;
    local_88 = (uint64_t)v11;
    v11->f0x0_64 = 0;
    v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v11->f0x8_64 = v12;
    v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
    v15 = u128(0x1, 0x0);
    v16 = ((char *)((void *)v11)) + 112;
    v17 = u128(0x3, 0x2);
    v18 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v19 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000));
        if (((uint8_t)~(uint32_t)v19 & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 64) = 0xfffffffffffffffe;
        }
        v20 = concat256_128(v17, v15);
        v21 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
        v22 = extract64_256(v21, 128);
        if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v13) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v16)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
            *(uint64_u *)v16 = 0xfffffffffffffffe;
        }
        v23 = v_add64x4(v20, v256(0x4, 0x4, 0x4, 0x4));
        v15 = trunc128_256(v23);
        v16 = ((char *)(v16)) + 128;
        v17 = extract128_256(v23, 128);
        v18 = v18 - 4;
    } while (v18 != 0);
    v24 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v24 == NULL) {
        *(ptr_u *)a1 = v11;
        return;
    }
    v25 = v24->f0x8_64;
    v26 = 32;
    v27 = 0;
    do {
        v28 = (void *)(*(uint64_u *)a1 + v26);
        v29 = ((char *)(v28)) - 16;
        if (*(uint64_u *)v29 == -2) goto continue_b26;
        v30 = *(uint64_u *)v28 & 0xfffffffffffffffc;
        sub_14459d860(&local_88, a2, ((struct s_140014c20_0 *)(v28)), sub_1454c8ab0(((void *)(v30 + 12)), *(uint64_u *)v30 & 0x7fffffffffffffff));
        v31 = (void *)(*(uint64_u *)v28 & 0xfffffffffffffffc);
        v32 = ((char *)(v31)) + 8;
        v33 = *(uint32_u *)v32;
        *(uint32_u *)v32 = v33 - 1;
        if (v33 == 1) {
            v34 = *(ptr_u *)&g_14abcc310;
            VCALL(v34, 12)(v34, v31);
        }
        *(uint64_u *)v29 = 0xfffffffffffffffe;
    continue_b26:
        v27 = v27 + 1;
        v26 = v26 + 32;
    } while (v27 <= v25);
    v35 = *(ptr_u *)&g_14abcc310;
    VCALL(v35, 12)(v35, *(uint64_u *)a1);
    v11 = (struct s_141bd7df0_32 *)local_88;
    *(ptr_u *)a1 = v11;
    return;
}
