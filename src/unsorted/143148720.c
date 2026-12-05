#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143148720.h"
#include "unsorted/140001000.h"
#include "unsorted/140004390.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/143e08470.h"
#include "unsorted/1455db8cc.h"

int8_t sub_143148720(struct s_143148720_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v12;
    uint64_t v6, v9, v11, v14;
    struct s_143148720_32 *v7;
    struct s_1431488a0_0 *v8;
    struct s_143148720_33 *v13;

    v1 = a1->f0x4d0_32;
    v2 = (void *)a1->f0x4e0_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        do {
            v8 = (struct s_1431488a0_0 *)v7->f0x8_64;
            if (v8 != NULL) {
                v9 = sub_1431488a0(v8, a2);
                if ((uint8_t)v9 != 0) {
                    return 1;
                }
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v11 = ((v10 & 0xf) << 4) + ((uint64_t)(v10 >> 4) * 272 + (uint64_t)v2);
            v7 = (struct s_143148720_32 *)(v11 + 16);
            v4 = v10;
        } while (v11 != (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64);
    }
    if ((a1->f0xb28_8 & 1) != 0) {
        v12 = (void *)a1 + 2848;
        for (;;) {
            v13 = *(ptr_u *)v12;
            if ((uint32_t)VCALL(v13, 1)(v13)   != 0) {
                v12 = (void *)v13 + 8;
            } else {
                break;
            }
        }
        v14 = sub_143148b80(v13, a2);
        if ((uint8_t)v14 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1431488a0(struct s_1431488a0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v8, v10, v16, v18, v19, v20, v21, v22, v23, v27;
    uint32_t v5, v7, v9, v14, v17, v26;
    void *v6, *v11, *v15, *v25;
    struct s_1431488a0_34 *v12;
    struct s_1431488a0_33 *v13;
    struct s_1431488a0_36 *v24;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)local_58 = a2;
    local_68 = a2;
    if (((v1 + 0x1fffff >= a2) & (v1 <= a2)) == 1) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)local_58 - v2;
        if (((v3 > 0xffffff) | ((uint64_t)local_58 < v2)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
            v4 = *(uint64_u *)local_58;
            local_68 = v4;
            if (v4 == 0) {
                return 0;
            }
        }
    }
    if (a1->f0x8c_32 == 0) {
        return 0;
    }
    v5 = a1->f0x88_32;
    v6 = (void *)a1->f0x90_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)((uint32_t)v8 >> 4) * 400 + ((uint32_t)v8 & 0xf)))) break;
            v9 = (uint32_t)v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)((uint32_t)v8 >> 4) * 400 + ((uint32_t)v8 & 0xf) * 24;
    if (v10 == (uint64_t)(v5 & 0xfffffff) * 400) {
        return 0;
    }
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    local_68 = local_68 + 8;
    v12 = *(ptr_u *)v11;
    *(ptr_u *)&local_58[16] = a1;
    *(ptr_u *)&local_58[8] = v6;
    v13 = v6 + (v10 + 16);
    do {
        v14 = v13->f0xc_32;
        if (v14 != 0) {
            v15 = (void *)v13->f0x10_64;
            v16 = 0;
            do {
                v17 = *(uint32_u *)*(uint64_u *)(v15 + v16);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if ((int32_t)v17 > -1) {
                    v18 = 0;
                } else {
                    v19 = v12->f0x1470_64 + ((v17 & 0xf) << 6);
                    v18 = *(uint64_u *)(*(uint64_u *)(v19 + 5520) + ((v17 >> 4) & 0xffff) * *(uint32_u *)(v19 + 5532)) & 0xffffffffffffff;
                }
                v20 = *(uint64_u *)&g_14abce178;
                local_60 = v18;
                if (((v20 + 0x1fffff >= v18) & (v20 <= v18)) == 1) {
                    v21 = *(uint64_u *)&g_14abce1e8;
                    v22 = (uint64_t)&local_60 - v21;
                    if (((v22 > 0xffffff) | ((uint64_t)&local_60 < v21)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
                        v18 = local_60;
                    }
                }
                if (v18 == 0) goto continue_b20;
                v23 = sub_143e08470(local_68);
                if (v23 == sub_143e08470(v18 + 8)) {
                    return (v8 & 0xffffffffffffff00) | 1;
                }
            continue_b20:
                v16 = v16 + 8;
            } while ((uint64_t)v14 << 3 != v16);
        }
        v24 = *(ptr_u *)&local_58[16];
        v25 = *(ptr_u *)&local_58[8];
        if ((uint32_t)v8 == v7) {
            v26 = v7;
            goto continue_b34;
        }
        v26 = (uint32_t)v8 + 1;
        for (;;) {
            if (v26 >= v7) {
                if (v26 == v7) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) goto continue_b34;
            v26 = v26 + 1;
        }
        v26 = v7;
    continue_b34:
        v27 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v25 + (uint64_t)(v26 & 0xf) * 24;
        v13 = (struct s_1431488a0_33 *)(v27 + 16);
        v8 = v26;
    } while (v27 != (uint64_t)(v24->f0x88_32 & 0xfffffff) * 400 + v24->f0x90_64);
    return 0;
}

int8_t sub_143148b80(struct s_143148b80_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v10, v14, v21;
    void *v2, *v11, *v13;
    uint64_t v6, v7, v12, v15, v16, v17, v18, v19, v20, v22;
    struct s_143148b80_33 *v8;
    uint8_t v9;
    uint8_t local_58[24];

    v1 = a1->f0xb0_32;
    v2 = (void *)a1->f0xb8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return 0;
    }
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
    v8 = v2 + (v6 + 16);
    v9 = 56;
    do {
        v10 = v8->f0xc_32;
        if (v10 != 0) {
            v11 = (void *)v8->f0x10_64;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + v12);
                if (v13 == NULL) goto continue_b17;
                v14 = *(uint32_u *)*(uint64_u *)v13;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    *(uint64_u *)&local_58[16] = a2;
                    *(ptr_u *)&local_58[8] = a1;
                    sub_1455db994();
                    v9 = 56;
                    a2 = *(uint64_u *)&local_58[16];
                    a1 = *(ptr_u *)&local_58[8];
                }
                if ((int32_t)v14 > -1) {
                    v15 = 0;
                } else {
                    v16 = *(uint64_u *)v7 + ((v14 & 0xf) << 6);
                    v17 = *(uint64_u *)(*(uint64_u *)(v16 + 5520) + ((v14 >> 4) & 0xffff) * *(uint32_u *)(v16 + 5532));
                    v15 = v9 > 63 ? v17 : v17 & (shl64(1, v9) - 1);
                }
                v18 = *(uint64_u *)&g_14abce178;
                *(uint64_u *)local_58 = v15;
                if (((v18 + 0x1fffff >= v15) & (v18 <= v15)) == 1) {
                    v19 = *(uint64_u *)&g_14abce1e8;
                    v20 = (uint64_t)local_58 - v19;
                    v9 = 56;
                    if (((v20 > 0xffffff) | ((uint64_t)local_58 < v19)) == 0) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v20 >> 9)) = 1;
                        v15 = *(uint64_u *)local_58;
                    }
                }
                if (v15 == a2) {
                    return 1;
                }
            continue_b17:
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        }
        if (v4 == v3) {
            v21 = v3;
            goto continue_b31;
        }
        v21 = v4 + 1;
        for (;;) {
            if (v21 >= v3) {
                if (v21 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) goto continue_b31;
            v21 = v21 + 1;
        }
        v21 = v3;
    continue_b31:
        v22 = (uint64_t)(v21 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v21 & 0xf) * 24;
        v8 = (struct s_143148b80_33 *)(v22 + 16);
        v9 = 56;
        v4 = v21;
    } while (v22 != (uint64_t)(a1->f0xb0_32 & 0xfffffff) * 400 + a1->f0xb8_64);
    return 0;
}
