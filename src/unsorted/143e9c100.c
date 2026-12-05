#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e9c100.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/143338920.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int8_t sub_143e9c100(uint32_t a1, struct s_143e9c3d0_2 *a2, void *a3, uint64_t a4)
{
    struct s_143e9c100_32 *v1;
    uint32_t v2, v3, v8, v13, v15, v17, v24;
    uint64_t v4, v5, v7, v19, v21, v25, v26, v27, v28;
    void *v6, *v9, *v22, *v29;
    struct s_1451a42f0_0 *v10;
    struct s_143e9c100_33 *v11, *v14;
    struct s_143e9c100_34 *v12, *v16, *v23;
    uint8_t v18;
    struct s_143e9c100_35 *v20;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[17];

    sub_144f61f00(&local_54);
    v1 = (struct s_143e9c100_32 *)sub_144f61f30(local_54);
    local_60 = 0x75ce946a9cd108ad;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x9cd108ad;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x75ce946a9cd108ad) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x75ce946a9cd108ad && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_143e9c1c9;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return 0;
            continue_143e9c1c9:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x75ce946a9cd108ad);
    if (v10 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_50, &local_60);
    if (*(uint8_t *)&local_50[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_50 + ((uint64_t)*(uint32_u *)&local_50[12] << 4) + 8) = v10;
    }
L_b16:
    v11 = (struct s_143e9c100_33 *)sub_143339950(*(uint64_u *)&g_14abb75a0, a1);
    if (v11 == NULL) {
        v12 = *(ptr_u *)a3;
        if (v12 == NULL) {
            sub_1414a2360(a3, sub_140aeb590(0, 0, v10));
            v12 = *(ptr_u *)a3;
        } else {
            v12->f0x8_32 = 0;
        }
        *(ptr_u *)a3 = v12;
        return 0;
    }
    v13 = v11->f0xc_32;
    if (a2 == NULL) {
        v14 = v11;
    } else {
        v14 = (struct s_143e9c100_33 *)sub_143e9c3d0(v13, v11->f0x10_64, a2);
        if (v14 != NULL) {
            v15 = v14->f0x4_32;
            v16 = *(ptr_u *)a3;
            if (v16 == NULL || v16->f0xc_32 < v15) {
                sub_1414a2360(a3, sub_140aeb590(v15, v15, v10));
                v16 = *(ptr_u *)a3;
                if (v16 == NULL) {
                    return 0;
                }
                v17 = v16->f0x8_32;
            } else {
                v16->f0x8_32 = v15;
                v17 = v15;
            }
            v18 = 1;
            if (v17 == 0) {
                return v18;
            }
            v19 = 0;
            do {
                if (v19 >= v14->f0x4_32) {
                    return v18;
                }
                v20 = *(ptr_u *)(v14->f0x8_64 + (v19 << 3));
                v21 = v19 + 1;
                v22 = (void *)v16 + v16->f0x10_32 * (uint32_t)v19;
                *(uint64_u *)(v22 + 40) = v20->f0x0_64;
                *(uint8_t *)(v22 + 48) = v20->f0x8_8;
                *(uint32_u *)(v22 + 52) = v20->f0x24_32;
                v16 = *(ptr_u *)a3;
                v19 = v21;
            } while (v19 < v16->f0x8_32);
            return v18;
        }
    }
    v23 = *(ptr_u *)a3;
    if (v23 == NULL || v23->f0xc_32 < v13) {
        ((uint64_t (*)(FD_ANYARGS))sub_1414a2360)(a3, sub_140aeb590(v13, v13, v10),   &v14);
        v23 = *(ptr_u *)a3;
        if (v23 == NULL) {
            return 0;
        }
        v24 = v23->f0x8_32;
    } else {
        v23->f0x8_32 = v13;
        v24 = v13;
    }
    v18 = 1;
    if (v24 == 0) {
        return v18;
    }
    v25 = 0;
    v26 = 0;
    do {
        if (v25 >= v11->f0xc_32) {
            return v18;
        }
        v27 = v11->f0x10_64 + v26;
        v28 = v25 + 1;
        v29 = (void *)v23 + v23->f0x10_32 * (uint32_t)v25;
        *(uint64_u *)(v29 + 40) = *(uint64_u *)v27;
        *(uint8_t *)(v29 + 48) = *(uint8_t *)(v27 + 8);
        *(uint32_u *)(v29 + 52) = *(uint32_u *)(v27 + 36);
        v23 = *(ptr_u *)a3;
        v25 = v28;
        v26 = v26 + 48;
    } while (v25 < v23->f0x8_32);
    return v18;
}

void *sub_143e9c3d0(uint32_t a1, void *a2, struct s_143e9c3d0_2 *a3)
{
    int32_t v1;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v6, v11;
    struct s_143e9c3d0_32 *v4;
    void *v9, *v10;

    v1 = a3->f0x8_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = a3->f0x28_32;
    if (((a1 == 0) | (v2 == 0)) != 0) {
        return NULL;
    }
    v3 = a1;
    while (v2 != *(uint32_u *)a2) {
        if (v3 == 1) {
            return NULL;
        }
        a2 = a2 + 48;
        v3 = v3 - 1;
    }
    v4 = a2 + 32;
    if (v1 == 1) {
        return (void *)v4;
    }
    v5 = a3->f0x10_32;
    v6 = 1;
    do {
        v7 = *(uint32_u *)((void *)a3 + v5 * (uint32_t)v6 + 40);
        if (v7 == 0) goto continue_b17;
        v8 = v4->f0x4_32;
        if (v8 == 0) {
            return NULL;
        }
        v9 = (void *)v4->f0x8_64;
        v10 = *(ptr_u *)v9;
        if (v7 != *(uint32_u *)v10) {
            v11 = 0;
            do {
                if ((uint64_t)v8 - 1 == v11) {
                    return NULL;
                }
                v10 = *(ptr_u *)(v9 + (v11 << 3) + 8);
                v11 = v11 + 1;
            } while (v7 != *(uint32_u *)v10);
            if (v11 >= v8) {
                return NULL;
            }
        }
        v4 = v10 + 32;
    continue_b17:
        v6 = v6 + 1;
    } while (v6 != (uint64_t)v1);
    return (void *)v4;
}

int32_t sub_143e9c470(uint32_t a1, struct s_143e9c3d0_2 *a2)
{
    struct s_143e9c470_32 *v1;
    uint32_t v2, v3;
    struct s_143e9c470_33 *v4;

    v1 = (struct s_143e9c470_32 *)sub_143339950(*(uint64_u *)&g_14abb75a0, a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0xc_32;
        if (a2 == NULL) {
            v2 = v3;
        } else {
            v4 = (struct s_143e9c470_33 *)sub_143e9c3d0(v3, v1->f0x10_64, a2);
            if (v4 == NULL) {
                v2 = v3;
            } else {
                v2 = v4->f0x4_32;
            }
        }
    }
    return v2;
}
