#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14549ff00.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/140395c70.h"
#include "unsorted/140396330.h"
#include "unsorted/145037ab0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456f7c30.h"

uint64_t sub_14549ff00(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t r10;
    struct s_14549ff00_3 *r9;
    uint64_t v1, v3, v5, v6, v8, v13, v14, v15, v18, v20, v21, v22, v23, v27, v28, v29, v37, v38, v39,
        v43, v44, v46;
    uint8_t v2, v17, v24, v25, v32, v36, v42, v45;
    void *v4;
    uint32_t v7, v9, v10, v12, v16, v26, v30, v31, v33, v34, v35, v40;
    bool v11, v19;
    struct s_14549ff00_34 *v41;
    uint8_t local_78[56];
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
    v1 = *(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_78[54] = a3;
    v2 = 1;
    v3 = *(uint64_u *)v1 + 2145;
    if (*(uint8_t *)v3 != 0) {
        v4 = NULL;
        v5 = a2;
    } else {
        v6 = sub_145037ab0();
        v7 = *(uint32_u *)&g_147bbcc98;
        if (v7 == (uint32_t)v6 + 1) {
            v1 = v7;
            v4 = NULL;
            v5 = a2;
        } else {
            v8 = v7;
            for (;;) {
                if ((int32_t)v8 > 0) goto continue_1454a00be;
                v9 = v8 - 1;
                v10 = *(uint32_u *)&g_147bbcc98;
                v11 = (uint32_t)v8 == v10;
                *(uint32_u *)&g_147bbcc98 = v11 ? v9 : v10;
                if ((uint32_t)v8 == v10) break;
            continue_1454a00be:
                pause();
                v8 = *(uint32_u *)&g_147bbcc98;
            }
            v1 = v11 ? v8 : (uint64_t)v10;
            v2 = 0;
            v4 = (void *)&g_147bbcc98;
            v5 = v9;
        }
    }
    v12 = *(uint32_u *)&g_147bbcc58;
    v13 = *(uint64_u *)&g_147bbcc60;
    if (v12 == 0) {
        v14 = 0;
    } else {
        v5 = v13;
        v14 = 0;
        for (;;) {
            *(uint64_u *)&local_78[16] = 0x1ffff;
            *(uint128_u *)&local_78[24] = 0;
            if ((((uint128_t)*(uint64_u *)(v5 + 16) ^ (uint128_t)*(uint64_u *)&local_78[32]) | (*(uint128_u *)v5 ^ *(uint128_u *)&local_78[16])) != 0) {
                v1 = (uint64_t)&local_78[24];
                break;
            }
            v14 = v14 + 1;
            v5 = v5 + 32;
            if (v12 == v14) {
                v15 = (uint64_t)&local_78[24];
                v16 = (r10 & 0xffffffffffffff00) | (uint8_t)(a1 == NULL);
                v17 = a2 == 0;
                v18 = (v15 & 0xffffffffffffff00) | 1;
                goto L_b25;
            }
        }
    }
    v19 = a1 == NULL;
    v16 = (r10 & 0xffffffffffffff00) | (uint8_t)v19;
    v17 = a2 == 0;
    if ((uint32_t)v14 == v12) {
        v18 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        do {
            v20 = (uint64_t)(uint32_t)v14 << 5;
            r9 = *(ptr_u *)(v13 + v20 + 24);
            if (v19) {
                v21 = (v20 & 0xffffffffffffff00) | 1;
            } else {
                v22 = *(uint64_u *)a1;
                v21 = (v22 & 0xffffffffffffff00) | (uint8_t)(v22 == r9->f0x8_64);
            }
            if (a2 != 0) {
                v23 = *(uint64_u *)a2;
                v24 = v23 == r9->f0x10_64;
            } else {
                v24 = 1;
            }
            v25 = (uint8_t)v21 & v24;
            if (v25 != 0) {
                v18 = (v21 & 0xffffffffffffff00) | (v25 ^ 1);
                v5 = (uint64_t)&local_78[24];
                goto L_b25;
            }
            for (;;) {
                v26 = (uint32_t)v14 + 1;
                if (v26 >= v12) {
                    if (v26 == v12) {
                        v27 = (v21 & 0xffffffffffffff00) | v25;
                        v5 = (uint64_t)&local_78[24];
                        v18 = (v27 & 0xffffffffffffff00) | 1;
                        goto L_b25;
                    }
                    v14 = v26;
                } else {
                    *(uint64_u *)&local_78[16] = 0x1ffff;
                    *(uint128_u *)&local_78[24] = 0;
                    a3 = (uint64_t)v26 << 5;
                    v28 = v13 + a3;
                    if ((((uint128_t)*(uint64_u *)(v28 + 16) ^ (uint128_t)*(uint64_u *)&local_78[32]) | (*(uint128_u *)v28 ^ *(uint128_u *)&local_78[16])) != 0) break;
                    v14 = v26;
                }
            }
            v14 = v26;
        } while (v26 != v12);
        v18 = (v21 & 0xffffffffffffff00) | (v25 ^ 1);
        v5 = (uint64_t)&local_78[24];
    }
L_b25:
    if (v2 == 0) {
        *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    }
    if ((uint8_t)v18 != 0) {
        return v18;
    }
    *(uint8_t *)&local_78[55] = v17;
    if (*(uint8_t *)v3 == 0) {
        v29 = sub_145037ab0();
        v30 = *(uint32_u *)&g_147bbcc98;
        v31 = (uint32_t)v29 + 1;
        if (v30 != v31) {
            v32 = *(uint8_t *)&local_78[55];
            v33 = v30;
            for (;;) {
                if (v33 != 0) goto continue_1454a010f;
                v34 = *(uint32_u *)&g_147bbcc98;
                *(uint32_u *)&g_147bbcc98 = v34 == 0 ? v31 : v34;
                if (-v34 == 0) break;
            continue_1454a010f:
                pause();
                v33 = *(uint32_u *)&g_147bbcc98;
            }
            v35 = *(uint32_u *)&g_147bbcc58;
            v13 = *(uint64_u *)&g_147bbcc60;
            *(uint32_u *)&local_78[48] = 0;
            *(ptr_u *)&local_78[40] = (void *)&g_147bbcc98;
            v36 = v16;
            goto L_b37;
        }
        v3 = v30;
    }
    v32 = *(uint8_t *)&local_78[55];
    *(uint64_u *)&local_78[40] = 0;
    *(uint32_u *)&local_78[48] = (v3 & 0xffffffffffffff00) | 1;
    v35 = v12;
    v36 = v16;
L_b37:
    v37 = (((uint64_t)*(uint32_u *)&g_147bbcc5c << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v38 = (uint64_t)local_78 - v37;
    *(uint64_u *)local_78 = v13;
    *(uint32_u *)&local_78[8] = v35;
    if (v35 == 0) {
        v39 = 0;
        v18 = 0;
    } else {
        v18 = v35;
        v5 = v13;
        v39 = 0;
        for (;;) {
            *(uint64_u *)&local_78[16] = 0x1ffff;
            *(uint128_u *)&local_78[24] = 0;
            if ((((uint128_t)*(uint64_u *)(v5 + 16) ^ (uint128_t)*(uint64_u *)&local_78[32]) | (*(uint128_u *)v5 ^ *(uint128_u *)&local_78[16])) != 0) break;
            v39 = v39 + 1;
            v5 = v5 + 32;
            if (v18 == v39) {
                v39 = v18;
                break;
            }
        }
    }
    *(uint32_u *)&local_78[12] = v39;
    if ((uint32_t)v18 != (uint32_t)v39) {
        v18 = ((uint64_t)(uint32_t)v39 << 5) + v13;
        v40 = 0;
        do {
            v41 = *(ptr_u *)(v18 + 24);
            if (v36 != 0) {
                v42 = 1;
            } else {
                v43 = *(uint64_u *)a1;
                v42 = v43 == v41->f0x8_64;
            }
            if (v32 == 0) {
                v44 = *(uint64_u *)a2;
                v45 = v44 == v41->f0x10_64;
            } else {
                v45 = 1;
            }
            if ((v42 & v45) == 1) {
                sub_140395c70(v41, *(uint8_t *)&local_78[54], 0);
                v13 = *(uint64_u *)&g_147bbcc60;
                *(ptr_u *)(v38 + ((uint64_t)v40 << 3)) = v41;
                v35 = *(uint32_u *)&g_147bbcc58;
                v40 = v40 + 1;
            }
            sub_1456f7c30(local_78);
            v18 = ((uint64_t)*(uint32_u *)&local_78[12] << 5) + *(uint64_u *)local_78;
            v5 = __clobbered_rdx;
            v36 = v16;
            v32 = *(uint8_t *)&local_78[55];
        } while (v18 != ((uint64_t)v35 << 5) + v13);
        if (v40 != 0) {
            v46 = 0;
            do {
                v18 = sub_140396330(*(uint64_u *)(v38 + v46));
                v46 = v46 + 8;
            } while ((uint64_t)v40 << 3 != v46);
        }
    }
    if (*(uint8_t *)&local_78[48] == 0) {
        v18 = *(uint64_u *)&local_78[40];
        *(uint32_u *)v18 = 0;
    }
    return v18;
}
