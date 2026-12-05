#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143148e00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004390.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/143148720.h"
#include "unsorted/1448954c0.h"
#include "unsorted/1455db8cc.h"

int8_t sub_143148e00(struct s_143148e00_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v12, *v13;
    uint64_t v6, v7, v10, v15;
    struct s_143148e00_32 *v8;
    struct s_143148e00_33 *v9;
    struct s_143148e00_34 *v14;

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
    v6 = (uint8_t)(v4 << 4);
    v7 = (uint64_t)(v4 >> 4) * 272 + v6;
    if (v7 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v8 = v2 + (v7 + 16);
        do {
            v9 = (struct s_143148e00_33 *)v8->f0x8_64;
            if (v9 != NULL) {
                if ((uint8_t)VCALL(v9, 19)(v9, v6, v7)   != 0) {
                    v10 = sub_1448954c0(v9, a2);
                    if ((uint8_t)v10 != 0) {
                        return 1;
                    }
                }
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b19;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b19;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b19:
            v7 = (v11 & 0xf) << 4;
            v6 = (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64;
            v12 = v2 + (uint64_t)(v11 >> 4) * 272 + v7;
            v8 = v12 + 16;
            v4 = v11;
        } while ((uint64_t)v12 != v6);
    }
    if ((a1->f0xb28_8 & 1) != 0) {
        v13 = (void *)a1 + 2848;
        for (;;) {
            v14 = *(ptr_u *)v13;
            if ((uint32_t)VCALL(v14, 1)(v14)   != 0) {
                v13 = (void *)v14 + 8;
            } else {
                break;
            }
        }
        v15 = sub_143148f90(v14, a2);
        if ((uint8_t)v15 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143148f90(struct s_143148f90_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v10, v14, v18, v26;
    void *v2, *v11, *v12, *v15, *v17, *v25;
    uint64_t v6, v16, v19, v20, v21, v22, v23, v24, v27;
    struct s_143148f90_34 *v7;
    struct s_143148f90_33 *v8;
    uint8_t v9;
    struct s_143148f90_35 *v13;
    uint8_t local_68[40];

    if (a1->f0xc4_32 == 0) {
        return 0;
    }
    v1 = a1->f0xc0_32;
    v2 = (void *)a1->f0xc8_64;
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
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_68[24] = v2;
    v8 = v2 + (v6 + 16);
    v9 = 56;
    do {
        v10 = v8->f0xc_32;
        if (v10 != 0) {
            v11 = (void *)v8->f0x10_64;
            *(ptr_u *)&local_68[32] = v11 + ((uint64_t)v10 << 3);
            do {
                v12 = *(ptr_u *)v11;
                if (v12 == NULL) goto continue_b27;
                v13 = *(ptr_u *)v12;
                if (v13 == NULL) goto continue_b27;
                v14 = v13->f0xc_32;
                if (v14 == 0) goto continue_b27;
                v15 = (void *)v13->f0x10_64;
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v15 + v16);
                    if (v17 == NULL) goto continue_b21;
                    v18 = *(uint32_u *)v17;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(uint64_u *)&local_68[16] = a2;
                        *(ptr_u *)&local_68[8] = a1;
                        sub_1455db994();
                        v9 = 56;
                        a2 = *(uint64_u *)&local_68[16];
                        a1 = *(ptr_u *)&local_68[8];
                    }
                    if ((int32_t)v18 > -1) {
                        v19 = 0;
                    } else {
                        v20 = v7->f0x1470_64 + ((v18 & 0xf) << 6);
                        v21 = *(uint64_u *)(*(uint64_u *)(v20 + 5520) + ((v18 >> 4) & 0xffff) * *(uint32_u *)(v20 + 5532));
                        v19 = v9 > 63 ? v21 : v21 & (shl64(1, v9) - 1);
                    }
                    v22 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)local_68 = v19;
                    if (((v22 + 0x1fffff >= v19) & (v22 <= v19)) == 1) {
                        v23 = *(uint64_u *)&g_14abce1e8;
                        v24 = (uint64_t)local_68 - v23;
                        v9 = 56;
                        if (((v24 > 0xffffff) | ((uint64_t)local_68 < v23)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
                            v19 = *(uint64_u *)local_68;
                        }
                    }
                    if (v19 == a2) {
                        return 1;
                    }
                continue_b21:
                    v16 = v16 + 8;
                } while ((uint64_t)v14 << 3 != v16);
            continue_b27:
                v11 = v11 + 8;
            } while ((uint64_t)v11 != *(uint64_u *)&local_68[32]);
        }
        v25 = *(ptr_u *)&local_68[24];
        if (v4 == v3) {
            v26 = v3;
            goto continue_b36;
        }
        v26 = v4 + 1;
        for (;;) {
            if (v26 >= v3) {
                if (v26 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) goto continue_b36;
            v26 = v26 + 1;
        }
        v26 = v3;
    continue_b36:
        v27 = (uint64_t)(v26 >> 4) * 400 + (uint64_t)v25 + (uint64_t)(v26 & 0xf) * 24;
        v8 = (struct s_143148f90_33 *)(v27 + 16);
        v9 = 56;
        v4 = v26;
    } while (v27 != (uint64_t)(a1->f0xc0_32 & 0xfffffff) * 400 + a1->f0xc8_64);
    return 0;
}
