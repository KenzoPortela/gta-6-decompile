#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d67940.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403e4590.h"
#include "unsorted/140437110.h"
#include "unsorted/140450c70.h"
#include "unsorted/140682120.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140c3b8f0.h"
#include "unsorted/1410f3750.h"
#include "unsorted/141805410.h"
#include "unsorted/1419ff780.h"
#include "unsorted/142012d30.h"
#include "unsorted/142096c20.h"
#include "unsorted/14388a330.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144fda820.h"
#include "unsorted/144fe37f0.h"

void sub_143d67940(struct s_143d67940_0 *a1)
{
    uint32_t v1, v3, v5, v7, v8, v10, v12;
    uint64_t v2, v4, v11, v13;
    struct s_143d67940_32 *v6;
    void *v9;
    uint16_t v14;

    a1->f0xf1_8 = 1;
    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (uint64_t)a1 + (v2 << 2) + 72;
            v5 = *(uint32_u *)v4;
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b7;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v9 + v7 * v6->f0x8_32));
                *(uint32_u *)v4 = 0x1ffff;
                v3 = a1->f0x44_32;
            }
        continue_b7:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v10 = a1->f0x5c_32;
    if (v10 == 0) {
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (uint64_t)a1 + (v11 << 1) + 96;
        v14 = *(uint16_u *)v13;
        if (v14 <= 2047) {
            sub_140c3b8f0(v14);
            *(uint16_u *)v13 = 0xffff;
            v12 = a1->f0x5c_32;
        }
        v11 = v11 + 1;
    } while (v11 < v12);
    return;
}

void *sub_143d67a00(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint32_u *)a1 == a3) {
                return a1;
            }
            a1 = ((char *)(a1)) + 80;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

int32_t sub_143d67a20(int16_t a1, uint64_t a2)
{
    uint32_t v1;

    if (a1 < 1) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(((char *)(sub_140682120(((void *)(a2)), 0))) + 4);
    }
    return v1;
}

void sub_143d67a50(struct s_143d67a50_0 *a1, struct s_143d67a50_1 *a2)
{
    struct s_143d67a50_32 *v1;
    uint64_t v2, v21, v28, v37, v41, v42, v47, v48, v49, v54, v55, v56;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v23, v24, v25, v29;
    void *v8, *v12, *v30;
    uint128_t v9, v13, v31, v34, v36, v38, v39, v40, v45;
    uint8_t v18;
    struct s_143d67a50_36 *v22;
    struct s_143d67a50_34 *v26;
    struct s_143d67a50_35 *v27;
    v256_t v32, v33, v35, v43, v44, v46, v50, v51, v52, v53;
    uint8_t local_b0[40];

    v1 = (struct s_143d67a50_32 *)sub_144fe37f0(a2->f0x9c_32);
    v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = v1->f0x30_32;
        if (v3 != 0) {
            v4 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
            v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (void *)v1->f0x38_64;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = v7 >> 7;
            for (;;) {
                v11 = v10 & (v3 - 1);
                v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143d67b2b;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) goto break_b11;
                        v18 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3)) == 0;
                        v2 = ((uint64_t)a2 & 0xffffffffffffff00) | v18;
                        goto break_b11;
                    continue_143d67b2b:
                        v19 = (v15 - 1) & v15;
                        v15 = v19;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    }
break_b11:
    sub_142096c20(((struct class_146546448 *)(a1)), v2);
    if (a1->f0x138_64 != 0) {
        v20 = a1->f0x150_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 != 0x1ffff) {
            v22 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v22 != NULL) {
                v23 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                if (((v23 >> 17) & 0x3ff) == v20 >> 22 && (v24 = v22->f0x30_32, (v23 & v24) == v24) && v22->f0x0_64 != 0) {
                    a1->f0x150_32 = 0x1ffff;
                }
            }
        }
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b0))->ctor_92();
    v25 = a2->f0x9c_32;
    v26 = (struct s_143d67a50_34 *)sub_144e4f2e0(v25);
    if (v26 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e681a0(v25, ((struct s_144e68240_1 *)(local_b0))) == 0) {
        v27 = (struct s_143d67a50_35 *)v26->f0xd8_64;
        if (v27 == NULL) {
            return;
        }
    } else {
        v28 = sub_1419ffce0(((void *)(*(uint64_u *)&local_b0[32])));
        v27 = (struct s_143d67a50_35 *)v26->f0xd8_64;
        if (v27 == NULL) {
            return;
        }
        if ((uint8_t)v28 != 0) {
            v29 = v27->f0x1c4_32;
            if (v29 == 0) {
                return;
            }
            v30 = (void *)v27->f0x1c8_64;
            v31 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v32 = zext256_64((uint64_t)v29 - 1);
            v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
            v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
            v35 = xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v36 = u128(0x1, 0x0);
            v37 = 0;
            v38 = u128(0x3, 0x2);
            v39 = u128(0x5, 0x4);
            v40 = u128(0x7, 0x6);
            do {
                v41 = v_truncsats32to16x4(v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v34));
                v42 = v_truncsats32to16x4((((uint128_t)v41 << 64) | v41) ^ v31);
                if (((uint8_t)v42 & 1) != 0) {
                    *(uint32_u *)(((char *)(v30)) + v37 + 324) = 0;
                }
                if (((uint8_t)(v42 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v30)) + v37 + 980) = 0;
                }
                v43 = concat256_128(v38, v36);
                v44 = concat256_128(v40, v39);
                v45 = v_truncsats32to16x8(v44);
                v46 = concat256_128(v45, v_truncsats32to16x8(v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
                v47 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), 128) ^ v31);
                if (((uint8_t)v47 & 1) != 0) {
                    *(uint32_u *)(((char *)(v30)) + v37 + 1636) = 0;
                }
                if (((uint8_t)(v47 >> 16) & 1) != 0) {
                    *(uint32_u *)(((char *)(v30)) + v37 + 2292) = 0;
                }
                v48 = v_truncsats32to16x4(v_sgt64x2(v39 ^ u128(0x8000000000000000, 0x8000000000000000), v34));
                v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v31);
                if (((uint8_t)(v49 >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v30)) + v37 + 2948) = 0;
                }
                if (((uint8_t)(v49 >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v30)) + v37 + 3604) = 0;
                }
                v50 = v_sgt64x4(xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
                v51 = concat256_128(v_truncsats32to16x8(v50), v45);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128) ^ v31) >> 32) & 1) != 0) {
                    *(uint32_u *)(((char *)(v30)) + v37 + 4260) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v50, v50, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v31) >> 48) & 1) != 0) {
                    *(uint32_u *)(((char *)(v30)) + v37 + 4916) = 0;
                }
                v52 = v_add64x4(v43, v256(0x8, 0x8, 0x8, 0x8));
                v53 = v_add64x4(v44, v256(0x8, 0x8, 0x8, 0x8));
                v37 = v37 + 5248;
                v36 = trunc128_256(v52);
                v38 = extract128_256(v52, 128);
                v39 = trunc128_256(v53);
                v40 = extract128_256(v53, 128);
            } while ((((uint64_t)v29 + 7) >> 3) * 5248 != v37);
            return;
        }
    }
    if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_b0[32]))) != 0) {
        sub_14388a330(a2->f0x9c_32, 0.4f);
    }
    if (v27->f0x1c4_32 == 0) {
        return;
    }
    v54 = 0;
    v55 = 0;
    do {
        *(uint32_u *)(v27->f0x1c8_64 + v54 + 324) = 0;
        if ((uint8_t)sub_142012d30(((void *)(*(uint64_u *)&local_b0[32]))) != 0) {
            v56 = v27->f0x1c8_64 + v54;
            *(uint32_u *)(v56 + 332) = 0x3e4ccccd;
            v27->f0x1ec_32 = 0;
            *(uint32_u *)(v56 + 340) = 0;
        }
        v55 = v55 + 1;
        v54 = v54 + 656;
    } while (v55 < v27->f0x1c4_32);
    return;
}

struct class_146545c10 *class_146545c10::vf0(uint32_t a2)
{
    uint64_t v1, v10, v11, v12;
    struct class_146546488 *v2;
    struct class_146546448 *v3;
    struct class_146545c08 *v4;
    struct class_146546490 *v5;
    struct s_143d67f30_32 *v6;
    uint32_t v7, v8, v9;
    bool v13;

    this->f0x114_32 = 0;
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0xe8_64 = (uint64_t)&g_1463545f8;
    v2 = (struct class_146546488 *)this->f0x100_64;
    if (v2 != NULL && this->f0x108_8 == 1) {
        v2->vt->vf0_deleting_dtor(v2, 1);
        this->f0x100_64 = 0;
    }
    this->f0xc0_64 = (uint64_t)&g_1463545f8;
    v3 = (struct class_146546448 *)this->f0xd8_64;
    if (v3 != NULL && this->f0xe0_8 == 1) {
        v3->vt->vf0_deleting_dtor(v3, 1);
        this->f0xd8_64 = 0;
    }
    this->f0x98_64 = (uint64_t)&g_1463545f8;
    v4 = (struct class_146545c08 *)this->f0xb0_64;
    if (v4 != NULL && this->f0xb8_8 == 1) {
        v4->vt->vf0_deleting_dtor(v4, 1);
        this->f0xb0_64 = 0;
    }
    this->f0x70_64 = (uint64_t)&g_1463545f8;
    v5 = (struct class_146546490 *)this->f0x88_64;
    if (v5 != NULL && this->f0x90_8 == 1) {
        v5->vt->vf0_deleting_dtor(v5, 1);
        this->f0x88_64 = 0;
    }
    if (a2 == 0) {
        return this;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadd8));
    v7 = ((uint64_t)this - v6->f0x0_64) / v6->f0x8_32;
    v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    v9 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
    v10 = v6->f0x20_64;
    v6->f0x10_32 = v6->f0x10_32 - 1;
    v11 = v9 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v9 & 0xfffe0000);
        v12 = v6->f0x20_64;
        v13 = v10 == v12;
        v6->f0x20_64 = v13 ? ((v10 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
        if (v10 != v12) {
            v10 = v13 ? v10 : v12;
        } else {
            break;
        }
    }
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, this);
    }
    return this;
}

void sub_143d68110(struct s_143d68110_0 *a1)
{
    struct s_143d68110_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_143d68110_32 *)a1->f0xd8_64;
    if (v1 != NULL) {
        if (v1->f0x1c4_32 != 0) {
            v2 = 0;
            v3 = 0;
            do {
                sub_143d67940(((struct s_143d67940_0 *)(v1->f0x1c8_64 + v2)));
                v1 = (struct s_143d68110_32 *)a1->f0xd8_64;
                v3 = v3 + 1;
                v2 = v2 + 656;
            } while (v3 < v1->f0x1c4_32);
        }
    }
    return;
}
