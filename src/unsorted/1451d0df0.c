#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d0df0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140312470.h"
#include "unsorted/140312600.h"
#include "unsorted/140b1ed80.h"
#include "unsorted/1418eba70.h"
#include "unsorted/141e07720.h"
#include "unsorted/1423ff8e0.h"
#include "unsorted/1433368b0.h"
#include "unsorted/143338920.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450d8ed0.h"

int8_t sub_1451d0df0(struct s_1451d0df0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v10, v15, v18, v21, v23, v29, v33;
    struct s_1451d0df0_34 *v2;
    uint8_t v4;
    uint16_t v5, v12, v24;
    void *v6, *v7, *v19, *v20, *v25, *v26;
    uint64_t v8, v17, v27, v31, v35;
    struct s_1451d0df0_32 *v9;
    struct s_1451d0df0_36 *v11;
    struct s_1451d0df0_37 *v13, *v14;
    struct s_143338f00_0 *v16;
    struct s_1451d0df0_39 *v22;
    struct s_1433368b0_0 *v28, *v30;
    struct s_1433368b0_0 *v32, *v34;
    uint64_t local_90;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a1 == NULL) {
        return 0;
    }
    sub_140312470(local_88, a1, 0, 0);
    v1 = *(uint32_u *)local_88;
    if (v1 != 0) {
        v2 = (struct s_1451d0df0_34 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), v1);
        if (v2 != NULL) {
            v3 = v2->f0xc_32;
            v4 = 1;
            if (v3 == 0x927516a1) {
                return v4;
            }
            if (a2 != 0) {
                if (v3 == 0x851ebbd3 || v3 == 0x3d13303b) {
                    return v4;
                }
                v5 = v2->f0x38_16;
                if (v5 != 0) {
                    v6 = (void *)v2->f0x30_64;
                    v7 = v6;
                    v8 = (uint32_t)v5 << 3;
                    do {
                        if (*(uint32_u *)v7 != 0xdc7f6d00) goto continue_1451d0ebf;
                        if ((uint32_t)(~((uint64_t)v7 - (uint64_t)v6) >> 3) == 0) break;
                        return v4;
                    continue_1451d0ebf:
                        v7 = v7 + 8;
                        v8 = v8 - 8;
                    } while (v8 != 0);
                }
            }
        }
    }
    v9 = (struct s_1451d0df0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0xa78_32;
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_1451d0df0_36 *)sub_140312600(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 6360), v10);
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x20_16;
    if (v12 == 0) {
        return 0;
    }
    v13 = (struct s_1451d0df0_37 *)v11->f0x18_64;
    v14 = v13;
    for (;;) {
        *(uint128_t *)local_88 = *(uint128_u *)v14;
        *(uint128_u *)local_78 = 0;
        v15 = v14->f0x14_32;
        if (v15 != 0) {
            local_90 = v14->f0x18_64;
            sub_142401230(local_78, v15);
            v16 = *(ptr_u *)&local_78[8];
            v17 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
            do {
                if (v16 != NULL) {
                    sub_143338f00(v16, local_90);
                }
                local_90 = local_90 + 48;
                v16 = (void *)v16 + 48;
                v17 = v17 - 48;
            } while (v17 != 0);
            *(uint32_u *)&local_78[4] = v15;
        }
        *(uint128_u *)local_68 = 0;
        v18 = v14->f0x24_32;
        if (v18 != 0) {
            v19 = (void *)v14->f0x28_64;
            sub_141e07720(local_68, v18);
            v20 = *(ptr_u *)&local_68[8];
            memcpy(v20, v19, (uint64_t)v18 << 3);
        } else {
            v20 = NULL;
        }
        v21 = *(uint32_u *)local_88;
        if (v21 != 0) {
            v22 = (struct s_1451d0df0_39 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), v21);
            if (v22 != NULL) {
                v23 = v22->f0xc_32;
                if (v23 == 0x927516a1) break;
                if (a2 != 0) {
                    if (v23 == 0x851ebbd3 || v23 == 0x3d13303b) break;
                    v24 = v22->f0x38_16;
                    if (v24 != 0) {
                        v25 = (void *)v22->f0x30_64;
                        v26 = v25;
                        v27 = (uint32_t)v24 << 3;
                        while (*(uint32_u *)v26 != 0xdc7f6d00) {
                            if (v27 == 8) goto L_b25;
                            v26 = v26 + 8;
                            v27 = v27 - 8;
                        }
                        if ((uint32_t)(~((uint64_t)v26 - (uint64_t)v25) >> 3) != 0) break;
                    }
                }
            }
        }
    L_b25:
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        v28 = *(ptr_u *)&local_78[8];
        v29 = *(uint32_u *)&local_78[4];
        if (v29 != 0) {
            v30 = v28;
            v31 = ((uint64_t)v29 << 4) + ((uint64_t)v29 << 5);
            for (;;) {
                sub_1433368b0(v30);
                if (v31 == 48) break;
                v30 = (void *)v30 + 48;
                v31 = v31 - 48;
            }
        }
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
        v14 = (void *)v14 + 48;
        if ((uint64_t)v14 == ((uint32_t)((uint64_t)v12 * 3) << 4) + (uint64_t)v13) {
            return 0;
        }
    }
    if (v20 != NULL) {
        sub_144d9c130(v20);
    }
    v32 = *(ptr_u *)&local_78[8];
    v33 = *(uint32_u *)&local_78[4];
    if (v33 == 0) {
    } else {
        v34 = v32;
        v35 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 5);
        do {
            sub_1433368b0(v34);
            v34 = (void *)v34 + 48;
            v35 = v35 - 48;
        } while (v35 != 0);
    }
    if (v32 != NULL) {
        sub_144d9c130(v32);
    }
    return 1;
}
