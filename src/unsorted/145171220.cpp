#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145171220.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14008eee0.h"
#include "unsorted/140225b60.h"
#include "unsorted/1402a4600.h"
#include "unsorted/1402a4a80.h"
#include "unsorted/1403365c0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/14509f480.h"
#include "unsorted/14509f520.h"
#include "unsorted/145171a00.h"
#include "unsorted/1451fbe40.h"
#include "unsorted/145647140.h"

void class_14646f9d0::vf2(struct class_1462e68f0 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v3, v5, v7, v9, v10, v14, v15, v20, v21, v22, v24;
    uint8_t v4, v8, v16, v17, v18, v19;
    struct s_145171220_32 *v6;
    uint64_t v11, v12, v13, v23, v25, v26, v27;
    void *v28;
    uint8_t local_68[12];
    uint8_t local_5c[28];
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
    v1 = this->f0x10_32;
    v2 = this->f0x164_32;
    v3 = this->f0x160_32;
    v4 = a2->f0x30_8;
    *(uint32_u *)&local_5c[16] = a3;
    *(ptr_u *)&local_5c[20] = a2;
    *(uint64_u *)&local_5c[4] = a4;
    v5 = v1 + 1;
    if (v4 != 10) {
        if (v4 != 4) {
            class_14646d8b0__vf2((struct class_14646d8b0 *)this, a2, *(uint32_u *)&local_5c[16], a4); return;
        }
        v6 = (struct s_145171220_32 *)sub_1451fc050(a2->f0xd0_32);
        a4 = *(uint64_u *)&local_5c[4];
        v7 = a2->f0xd4_32;
        this->f0x164_32 = 0;
        if (v6 == NULL || v6->f0x100_64 == 0 || v7 >= v6->f0xf4_32) {
            class_14646d8b0__vf2((struct class_14646d8b0 *)this, a2, *(uint32_u *)&local_5c[16], a4); return;
        }
        v8 = this->f0x168_8;
        v9 = (v2 ^ 1) | (v5 ^ *(uint32_u *)&local_5c[16]);
        this->f0x168_8 = (v8 & 0xfd) | ((uint8_t)((((uint64_t)v6 & 0xffffffffffffff00) | v8) << 1) & 2);
        this->f0x164_32 = 1;
        v10 = ~(uint32_t)*(uint16_u *)(v6->f0xf8_64 + (uint64_t)v7 * 80 + 68) & 1;
        this->f0x160_32 = v10;
        if (((v3 ^ v10) | v9) != 0) {
            v11 = 0;
        } else {
            v11 = this->f0x150_64;
        }
        this->f0x150_64 = ((uint64_t)(sub_144e333d0(128, 4, 1, 2)));
        *(uint32_u *)local_5c = 0xffffffff;
        sub_145171810(v6, v7, 1, local_5c);
        v12 = *(uint64_u *)&local_5c[4];
        this->f0x158_64 = 0;
        if ((*(uint64_u *)&g_1498e6428 & v12) != 0) {
            if ((uint8_t)sub_145171a00(v6->f0xe4_32, ((void *)(v6->f0xe8_64)), v7) != 0) {
                v13 = ((uint64_t)(sub_144e333d0(this->f0x164_32 << 7, 4, 1, 1)));
                this->f0x158_64 = v13;
                if (v13 != 0) {
                    sub_1402a4a80(this, v6, ((uint64_t)(local_5c)), v7, 1, 1);
                }
            }
        }
        sub_1402a4600(this, ((void *)(this->f0x150_64)), v6, v7, ((uint64_t)(local_5c)), v11);
        a2 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_5c[20]));
        a4 = *(uint64_u *)&local_5c[4];
    } else {
        if (a2->f0x100_64 == 0) {
            this->f0x160_32 = 0;
            v14 = 0;
            v15 = 0;
        } else {
            v16 = this->f0x168_8;
            if ((v16 & 1) != 0) {
                if ((int8_t)a2->f0x10c_8 < 0) {
                    v17 = a2->f0x10e_8;
                    v18 = (v17 < 4) << 1;
                    v19 = v17 > 3;
                } else {
                    v18 = 2;
                    v19 = 0;
                }
            } else {
                v18 = 0;
                v19 = 1;
            }
            this->f0x168_8 = (v16 & 0xfd) | v18;
            v20 = (uint32_t)sub_1451716a0(((struct s_140225b60_37 *)(a2)));
            this->f0x160_32 = v20;
            if (v19 != 0) {
                v21 = 0;
            } else {
                v21 = (uint32_t)sub_145171750(((struct s_145171750_0 *)(*(uint64_u *)&local_5c[20])));
            }
            v14 = v21 + v20;
            v15 = v20;
            a4 = *(uint64_u *)&local_5c[4];
        }
        v22 = v5 ^ *(uint32_u *)&local_5c[16];
        this->f0x164_32 = v14;
        if (((v3 ^ v15) | ((v2 ^ v14) | v22)) != 0) {
            v23 = 0;
        } else {
            v23 = this->f0x150_64;
        }
        a2 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_5c[20]));
        if (v14 == 0) {
            class_14646d8b0__vf2((struct class_14646d8b0 *)this, a2, *(uint32_u *)&local_5c[16], a4); return;
        }
        this->f0x150_64 = ((uint64_t)(sub_144e333d0(v14 << 7, 4, 1, 2)));
        v24 = a2->f0xf4_32;
        v25 = (uint64_t)v24 << 2;
        __chkstk();
        v26 = (uint64_t)local_68 - ((v25 + 15) & 0xfffffffffffffff0);
        if (v24 != 1) {
            if (v24 != 2) {
                memset(((void *)(v26)), (__clobbered_rdx & 0xffffffffffffff00) | 255, v25);
                a2 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_5c[20]));
            } else {
                *(uint64_u *)v26 = 0xffffffffffffffff;
            }
        } else {
            *(uint32_u *)v26 = 0xffffffff;
        }
        sub_145171810(((struct s_1402a4600_2 *)(a2)), 0, v24, ((void *)(v26)));
        a2 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_5c[20]));
        this->f0x158_64 = 0;
        if ((*(uint64_u *)&g_1498e6428 & a4) != 0) {
            if ((a2->f0x10d_8 & 0x10) != 0) {
                v27 = ((uint64_t)(sub_144e333d0(this->f0x164_32 << 7, 4, 1, 1)));
                a2 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_5c[20]));
                this->f0x158_64 = v27;
                if (v27 != 0) {
                    *(uint32_u *)(v26 - 16) = this->f0x164_32;
                    *(uint8_t *)(v26 - 8) = 0;
                    sub_1402a4a80(this, ((struct s_1402a4600_2 *)(a2)), v26, 0, __unset(stack_28), __unset(stack_30));
                    a2 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_5c[20]));
                }
            }
        }
        v28 = (void *)this->f0x150_64;
        *(uint64_u *)(v26 - 8) = v23;
        *(uint64_u *)(v26 - 16) = v26;
        sub_1402a4600(this, v28, ((struct s_1402a4600_2 *)(a2)), 0xffffffff, __unset(stack_28), __unset(stack_30));
    }
    class_14646d8b0__vf2((struct class_14646d8b0 *)this, a2, *(uint32_u *)&local_5c[16], a4); return;
}

int32_t sub_1451716a0(struct s_1451716a0_0 *a1)
{
    uint64_t r9;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v6;
    uint8_t v5, v7, v8;

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0xf8_64;
        if ((a1->f0x10d_8 & 8) == 0) {
            v4 = 0;
            v2 = v1;
            for (;;) {
                v5 = *(uint8_t *)(((char *)(v3)) + v4 + 68);
                v4 = v4 + 80;
                v2 = v2 - ((uint32_t)(((v5 & 0x18) == 8) | v5) & 1);
                if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) == v4) {
                    return v2;
                }
            }
        }
        v6 = 0;
        v2 = v1;
        do {
            v7 = 1;
            v8 = *(uint16_u *)(((char *)(v3)) + v6 + 68);
            if ((v8 & 1) == 0 && (v8 & 0x18) != 8) {
                v7 = (v8 & 2) == 0;
            }
            v6 = v6 + 80;
            v2 = v2 - v7;
            r9 = v7;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v6);
    }
    return v2;
}

int32_t sub_145171750(struct s_145171750_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v7;
    uint16_t v5, v8;
    uint8_t v6, v9;

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0xf8_64;
    if ((a1->f0x10d_8 & 8) == 0) {
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint16_u *)(((char *)(v2)) + v3 + 68);
            if (((uint8_t)v5 & 1) != 0 && ((uint8_t)v5 & 0x18) != 8) {
                v6 = ((uint8_t)v5 & 0x20) == 0;
            } else {
                v6 = 0;
            }
            v3 = v3 + 80;
            v4 = v4 + v6;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) == v3) {
                return v4;
            }
        }
    }
    v7 = 0;
    v4 = 0;
    do {
        v8 = *(uint16_u *)(((char *)(v2)) + v7 + 68);
        if (((uint8_t)v8 & 1) != 0 && ((((uint8_t)v8 & 2) == 0) | (((uint8_t)v8 & 0x18) == 8)) == 0) {
            v9 = ((uint8_t)v8 & 0x20) == 0;
        } else {
            v9 = 0;
        }
        v7 = v7 + 80;
        v4 = v4 + v9;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v7);
    return v4;
}

uint64_t sub_145171810(struct s_145171810_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_145171810_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v10, v16, v17, v18, v22;
    v256_t v4, v6, v7, v8, v9, v11, v12, v13, v15;
    uint128_t v14;
    struct s_145171810_35 *v19;
    struct s_145171810_34 *v20;
    void *v21;

    v1 = (struct s_145171810_32 *)a1->f0x100_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a1->f0xe4_32 == 0) {
        return (uint64_t)v1;
    }
    if ((~a1->f0x10d_8 & 6) == 0) {
        v2 = a3 + a2;
        if (v2 > a2) {
            v3 = a2;
            v4 = concat256_128(ymm5h, xmm5);
            v5 = v2 - v3;
            v1 = (struct s_145171810_32 *)((v5 + 7) & 0xfffffffffffffff8);
            v6 = zext256_64(v5 - 1);
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = zext256_16(*(uint16_u *)(*(uint64_u *)a1->f0xe8_64 + 110));
            v9 = v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
            v10 = 0;
            do {
                v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
                v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v4, v4));
                v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   ((char *)(a4)) + (v3 << 2),   v10,   trunc128_256(v9),   trunc128_256(v15),   extract128_256(v9, 128),   extract128_256(v15, 128));
                v10 = v10 + 8;
            } while ((uint64_t)v1 != v10);
        }
    } else {
        v1 = (struct s_145171810_32 *)sub_14509f480(v1->f0x9c_32);
        if (v1 == NULL || a3 + a2 <= a2) {
            return (uint64_t)v1;
        }
        v16 = a2;
        v17 = (v16 << 3) + a1->f0xe8_64;
        v18 = 0;
        v19 = (struct s_145171810_35 *)(uint64_t)a3;
        do {
            v20 = ((struct s_140338ea0_33 *)(*(ptr_u *)(v17 + (v18 << 3))));
            if (v20 == NULL) goto continue_b11;
            v21 = ((char *)(a4)) + (v18 << 2);
            *(uint32_u *)v21 = 0xffffffff;
            v19 = (struct s_145171810_35 *)sub_144e9db80(*(uint32_u *)(((char *)((void *)v1)) + 20), ((struct s_140348d30_0 *)(*(uint64_u *)(((char *)((void *)v1)) + 24))), v20->f0xa0_32);
            if (v19 == NULL) goto continue_b11;
            if ((uint8_t)sub_145171a00(a1->f0xe4_32, ((void *)(a1->f0xe8_64)), (uint32_t)(v16 + v18)) == 0) {
                v22 = sub_14509f520(v20->f0xf0_32);
                if ((uint8_t)v22 == 0) {
                    v19 = (struct s_145171810_35 *)v22;
                    goto continue_b11;
                }
                v19 = (struct s_145171810_35 *)(uint64_t)((uint32_t)v19->f0x20_16 | 0x8000);
            } else {
                v19 = (struct s_145171810_35 *)(uint64_t)(v19->f0x18_32 & 0x7fff7fff);
            }
            *(uint32_u *)v21 = (uint32_t)(uint64_t)v19;
        continue_b11:
            v18 = v18 + 1;
        } while (a3 != (uint32_t)v18);
        v1 = (struct s_145171810_32 *)v19;
    }
    return (uint64_t)v1;
}
