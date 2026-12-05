#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14497b950.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400fe2b0.h"
#include "unsorted/14497b7f0.h"
#include "unsorted/14497bc20.h"

int8_t sub_14497b950(struct s_14497b950_0 *a1, void *a2)
{
    struct s_14497b950_32 *v1, *v24;
    struct s_14497b950_33 *v2;
    int32_t v3, v5;
    uint8_t v4, v12;
    void *v6, *v22;
    uint32_t v7, v9, v13, v14, v15, v17, v18, v19, v20, v21, v23, v25, v26, v27;
    uint64_t v8, v10, v16;
    int16_t v11;

    v1 = (struct s_14497b950_32 *)a1->f0x28_64;
    v2 = (struct s_14497b950_33 *)a1->f0x1e0_64;
    v3 = a1->f0x190_32;
    v4 = a1->f0x198_32;
    v2->f0x20_64 = v1->f0x0_64;
    v2->f0x28_64 = v1->f0x8_64;
    if (a1->f0x10c_32 != 0 && v2->f0x68_32 == 0) {
        sub_14497c250(v2, (uint8_t)v2->f0x6c_32);
    }
    v5 = a1->f0x18c_32;
    if (v5 <= v3) {
        v6 = *(ptr_u *)a2;
        v7 = 0;
        v8 = v5;
        v9 = v3 + 1;
        for (;;) {
            v10 = v7;
            v11 = *(uint16_u *)(v6 + ((int64_t)*(int32_u *)(g_14674af00 + (v8 << 2)) << 1));
            if (v11 != 0) {
                v12 = v4 & 0x1f;
                v13 = lshr32((uint32_t)v11, v12);
                v14 = lshr32((uint32_t)-(int32_t)v11, v12);
                v15 = v11 < 0 ? v14 : v13;
                if (v15 != 0) {
                    if (v2->f0x54_32 != 0) {
                        sub_14497c000(v2);
                    }
                    if ((int32_t)v7 >= 16) {
                        for (;;) {
                            sub_14497c090(v2, v2->f0x50_32, 240);
                            v16 = (uint32_t)(v10 - 16);
                            if ((uint32_t)v10 > 31) {
                                v10 = v16;
                            } else {
                                v10 = v16;
                                break;
                            }
                        }
                    }
                    if (v15 == 1) {
                        v17 = 1;
                    } else {
                        v18 = 0;
                        v19 = v15;
                        v20 = v15;
                        for (;;) {
                            v19 = v19 >> 1;
                            v21 = v18 + 1;
                            if (v20 > 3) {
                                v18 = v21;
                                v20 = v19;
                            } else {
                                break;
                            }
                        }
                        v17 = v18 + 2;
                        if (v21 >= 10) {
                            v22 = (void *)a1->f0x0_64;
                            *(uint32_u *)(v22 + 40) = 6;
                            VTCALL(v22, 0)(a1);
                        }
                    }
                    sub_14497c090(v2, v2->f0x50_32, ((uint32_t)v10 << 4) + v17);
                    sub_14497c0d0(v2, v11 > -1 ? v13 : ~v14, v17);
                    v8 = v8 + 1;
                    if (v9 != (uint32_t)v8) {
                        v7 = 0;
                        v9 = v9;
                        continue;
                    }
                    goto L_b4;
                }
            }
            v8 = v8 + 1;
            if (v9 == (uint32_t)v8) break;
            v7 = v7 + 1;
        }
        if ((int32_t)v7 >= 0) {
            v23 = v2->f0x54_32;
            v2->f0x54_32 = v23 + 1;
            if (v23 == 0x7ffe) {
                sub_14497c000(v2);
            }
        }
    }
L_b4:
    v24 = (struct s_14497b950_32 *)a1->f0x28_64;
    v24->f0x0_64 = v2->f0x20_64;
    v24->f0x8_64 = v2->f0x28_64;
    v25 = a1->f0x10c_32;
    if (v25 != 0) {
        v26 = v2->f0x68_32;
        if (v26 != 0) {
            v27 = v26;
        } else {
            v2->f0x6c_32 = (v2->f0x6c_32 + 1) & 7;
            v27 = v25;
        }
        v2->f0x68_32 = v27 - 1;
    }
    return 1;
}
