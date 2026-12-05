#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418eca10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1407e3090.h"
#include "unsorted/140830720.h"
#include "unsorted/1408830e0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140bbed00.h"
#include "unsorted/140c684f0.h"
#include "unsorted/140f169b0.h"
#include "unsorted/14105dc80.h"
#include "unsorted/141598280.h"
#include "unsorted/1418ed280.h"
#include "unsorted/141ac2010.h"
#include "unsorted/143127240.h"
#include "unsorted/144556420.h"
#include "unsorted/144997250.h"
#include "unsorted/144db7790.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6bb0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f85630.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/145118ec0.h"
#include "unsorted/14513b900.h"
#include "unsorted/145229b60.h"
#include "unsorted/14524fbe0.h"
#include "unsorted/1453df200.h"
#include "unsorted/1457d9a00.h"

int32_t class_1466c03b0::vf28()
{
    struct s_1418eca10_32 *v1;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    this->f0x546_8 = this->f0x546_8 & 0xef;
    v1 = (struct s_1418eca10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    if ((uint8_t)sub_1451190e0(*(uint32_u *)(v1->f0x20_64 + 92)) != 0) {
        sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
    }
    sub_14524fbe0(((struct s_140188910_0 *)(sub_144fe39f0(v1->f0x9c_32))), 1);
    sub_1418ecad0(this, v1);
    sub_1418ecc20(this, v1);
    if (this->f0x5d0_32 != 0 && this->f0x5d4_32 != 0 && (this->f0xd0_32 & 0x1fc0000) != 0x180000) {
        sub_14499bcb0(this, v1);
    }
    sub_144ecf9b0();
    return 0;
}

void sub_1418ecad0(struct class_1466c03b0 *a1, struct s_1418ecad0_1 *a2)
{
    struct s_1418ecad0_32 *v1;
    uint32_t v2;
    struct s_1418ecad0_33 *v3;

    v1 = (struct s_1418ecad0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) + ((int64_t)(int16_t)v1->f0x6e8_16 << 3) + 1488);
    if (v2 == a1->f0x560_32) {
        return;
    }
    v3 = (struct s_1418ecad0_33 *)sub_140830a10(a2);
    if (v3 == NULL) {
        a1->f0x560_32 = v2;
        return;
    }
    do {
        if ((uint8_t)sub_140f169b0(a2->f0x9c_32) == 0) {
            sub_1418ecb60(a2);
        }
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)(((char *)(sub_144e2a320(v3->f0x9c_32))) + 40)));
    } while (v3 != NULL);
    a1->f0x560_32 = v2;
    return;
}

void sub_1418ecb60(struct s_1418ecb60_0 *a1)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_1418ecb60_32 *v3;
    uint32_t v4, v5;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_30 = local_3c;
        *(ptr_u *)&local_30[8] = (void *)sub_144556420;
        *(uint32_u *)&local_3c[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
        *(uint32_u *)&local_3c[8] = 2;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0xb1b333f3, local_30);
    }
    return;
}

void sub_1418ecc20(struct class_1466c03b0 *a1, struct s_1418ecc20_1 *a2)
{
    uint64_t v1, v9, v15, v16, v31;
    struct s_1418ecc20_32 *v2;
    uint32_t v3, v4, v6, v7, v8, v12, v13, v14, v19, v22, v23, v24, v28, v29, v30;
    void *v5, *v21;
    struct s_1418ecc20_33 *v10;
    struct s_1457d9a00_0 *v11;
    struct s_1418ecc20_34 *v17;
    uint16_t v18;
    bool v20;
    uint128_t v25, v26, v27;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[32];

    v1 = sub_144db7790();
    v2 = (struct s_1418ecc20_32 *)sub_144f85630(a2->f0x9c_32);
    if (v2 == NULL) {
        if ((uint8_t)v1 != 0) {
            return;
        }
        sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1472))); return;
    }
    if ((uint8_t)sub_144eb5740(v2->f0x0_16, v2->f0x8_16) == 0) {
        if ((uint8_t)v1 != 0) {
            return;
        }
        sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1472))); return;
    }
    v3 = v2->f0x11c_32;
    if (v3 == 0) {
        sub_14522a010(v2);
        v4 = v2->f0x11c_32;
    } else {
        v4 = v3;
    }
    if (a1->f0x5b8_32 != v4) {
        a1->f0x5b8_32 = v4;
        sub_1418ed0f0(a1, v2);
    }
    v5 = (void *)a1->f0x5c8_64;
    v6 = a1->f0x5c0_32 << 4;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    } else {
        v7 = 0;
    }
    v9 = (uint64_t)(v7 >> 4) * 144 + ((uint64_t)(v7 & 0xf) << 3);
    if (v9 == (uint64_t)v6 * 9) {
        return;
    }
    v10 = ((struct s_140005030_32 *)(((char *)(v5)) + (v9 + 16)));
    v11 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1472));
    v12 = v6;
    for (;;) {
        v13 = v10->f0x0_32;
        local_9c = v13;
        local_ac = v10->f0x4_32;
        sub_1418ed0a0(((struct s_1418ed0a0_0 *)(local_88)), a2, v13);
        v14 = (int16_t)v2->f0x118_16;
        local_a0 = 0xffffffff;
        if ((uint8_t)sub_144eb6bb0(v2, &local_9c, v14, &local_a0) != 0) {
            sub_143128ac0(local_ac, ((struct s_140057970_32 *)(local_88)));
        } else if ((uint8_t)sub_1418ed280(a2, v13) == 0) {
            local_a8 = (uint64_t)v11;
            v15 = (uint64_t)v13 & 0xffff;
            if (v15 == 0xffff) {
                v16 = 0;
            } else if ((uint32_t)v15 > 4799) {
                v16 = 0;
            } else {
                v17 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v15 << 3) + 3120)));
                if (v17 == NULL) {
                    v16 = 0;
                } else {
                    v18 = v17->f0x8_16;
                    v19 = v13 >> 16;
                    v20 = v17->f0x48_16 != 0;
                    if (v19 >= v18) {
                        v16 = 0;
                    } else if (((v18 != 0) | v20) == 0) {
                        v16 = 0;
                    } else {
                        v16 = (uint64_t)v19 * 52 + v17->f0x0_64;
                    }
                }
            }
            v21 = (void *)sub_14105dc80(a2);
            if (v16 == 0 || v21 == NULL) {
                sub_1415992e0(local_ac, ((struct s_140057970_32 *)(local_88)));
                if (v7 != v12) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
                        v22 = v7 + 1;
                        if (v12 == v22) {
                            v7 = v12;
                            break;
                        }
                        v7 = v22;
                    }
                }
                sub_1457d9a00(((struct s_140003fc0_0 *)(local_a8)), v7);
                v5 = (void *)a1->f0x5c8_64;
                v23 = a1->f0x5c0_32 << 4;
                if (v7 != v23) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) {
                            v12 = v23;
                            break;
                        }
                        v24 = v7 + 1;
                        if (v23 == v24) {
                            v7 = v23;
                            v12 = v23;
                            break;
                        }
                        v7 = v24;
                    }
                } else {
                    v12 = v7;
                }
                v11 = (struct s_1457d9a00_0 *)local_a8;
                goto L_b40;
            }
            VCALL(v21, 138)(v21, &local_98, 1);
            v25 = v_fsub32x4(local_98, *(uint128_u *)v16);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 1600.0f) {
                sub_1415992e0(local_ac, ((struct s_140057970_32 *)(local_88)));
                v11 = (struct s_1457d9a00_0 *)local_a8;
                if (v7 != v12) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
                        v28 = v7 + 1;
                        if (v12 == v28) {
                            v7 = v12;
                            break;
                        }
                        v7 = v28;
                    }
                }
                sub_1457d9a00(v11, v7);
                v5 = (void *)a1->f0x5c8_64;
                v29 = a1->f0x5c0_32 << 4;
                if (v7 == v29) {
                    v12 = v29;
                    goto L_b40;
                }
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) {
                        v12 = v29;
                        goto L_b40;
                    }
                    v30 = v7 + 1;
                    if (v29 == v30) {
                        v12 = v29;
                        v7 = v12;
                        goto L_b40;
                    }
                    v7 = v30;
                }
            }
            v11 = (struct s_1457d9a00_0 *)local_a8;
        }
        if (v7 == v12) {
            v12 = v7;
        } else {
            v7 = v7 + 1;
            for (;;) {
                if (v7 >= v12) {
                    if (v7 != v12) goto continue_1418ecec7;
                    v7 = v12;
                    break;
                }
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 144 + (v7 & 0xf)))) break;
            continue_1418ecec7:
                v7 = v7 + 1;
            }
        }
    L_b40:
        v31 = (uint64_t)(v7 >> 4) * 144 + (uint64_t)v5 + ((uint64_t)(v7 & 0xf) << 3);
        if (v31 == (uint64_t)(a1->f0x5c0_32 & 0xfffffff) * 144 + a1->f0x5c8_64) {
            return;
        }
        v10 = (struct s_1418ecc20_33 *)(v31 + 16);
    }
}

struct s_1418ed0a0_0 *sub_1418ed0a0(struct s_1418ed0a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1418ed0a0_32 *v1;
    uint32_t v2;

    a1->f0x0_32 = 0x1ffff;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    a1->f0x0_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x18_32 = a3;
    a1->f0x1c_32 = 0;
    return a1;
}

void sub_1418ed0f0(struct class_1466c03b0 *a1, struct s_1418ed0f0_1 *a2)
{
    uint32_t v1, v3, v7, v11, v12;
    struct s_1418ed0f0_32 *v2;
    uint64_t v4;
    struct s_1418ed0f0_33 *v5;
    uint16_t v6;
    bool v8;
    void *v9, *v10;
    uint32_t local_d4;
    uint8_t local_d0[16];
    uint8_t local_b8[116];

    v1 = (int16_t)a2->f0x118_16;
    for (;;) {
        if ((int32_t)v1 >= (int32_t)sub_144eb6c10(a2)) break;
        v2 = (struct s_1418ed0f0_32 *)sub_144eb7050(a2, v1);
        if (v2 == NULL || v2->f0x2b_8 != 11 || (v2->f0x10_32 & 0x400) == 0) goto continue_b5;
        sub_140bbed00(((struct s_140bbed00_0 *)(local_b8)));
        *(uint128_t *)local_b8 = *(uint128_u *)v2;
        *(uint32_u *)&local_b8[16] = 0x42be0000;
        *(uint8_t *)&local_b8[60] = *(uint8_t *)&local_b8[60] | 4;
        *(uint32_u *)&local_b8[88] = 0x3fff;
        if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_b8))) == 0) break;
        v3 = *(uint32_u *)&local_b8[112];
        v4 = (uint64_t)v3 & 0xffff;
        if (v4 == 0xffff || (uint32_t)v4 > 4799) break;
        v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
        if (v5 == NULL) break;
        v6 = v5->f0x8_16;
        v7 = v3 >> 16;
        v8 = v5->f0x48_16 != 0;
        if (v7 >= v6 || ((v6 != 0) | v8) == 0) break;
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) break;
        v10 = ((char *)(v9)) + (uint64_t)v7 * 52;
        if (!(5.0f > as_f32((uint32_t)((uint128_t)as_u32(v2->f0x8_f32 - *(float_u *)(((char *)(v10)) + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) break;
        local_d4 = v2->f0x14_32;
        v11 = *(uint32_u *)(((char *)(v10)) + 20);
        sub_141ac2010(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1472)), ((struct s_1400155c0_1 *)(local_d0)), &local_d4);
        v12 = *(uint32_u *)&local_d0[12];
        *(uint32_u *)((uint64_t)(v12 >> 4) * 144 + *(uint64_u *)local_d0 + ((uint64_t)(v12 & 0xf) << 3) + 20) = v11;
    continue_b5:
        v1 = v1 + 1;
    }
    return;
}
