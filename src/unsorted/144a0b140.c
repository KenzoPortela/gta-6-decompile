#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0b140.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140465670.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141004a20.h"
#include "unsorted/1410e1170.h"
#include "unsorted/144e24670.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145044160.h"

void sub_144a0b140(void)
{
    uint32_t v1, v2, v4, v5, v6, v8, v11, v15, v21, v26, v31, v33, v35;
    bool v3, v32, v37, v41;
    uint64_t v7, v14, v22, v30;
    struct s_144a0b140_32 *v9;
    void *v10, *v17, *v18, *v20, *v23, *v24, *v25, *v27;
    struct s_144a0b140_33 *v12;
    struct s_144a0b140_34 *v13;
    struct s_144a0b140_35 *v16;
    uint8_t v19;
    struct s_144a0b140_36 *v28;
    struct s_144a0b140_37 *v29;
    int64_t v34, v36, v38, v39, v40;
    uint8_t local_d8[40];
    uint8_t local_b0[8];

    v1 = *(uint32_u *)&g_14a01e230;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a01e230;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a01e230 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a01e214;
            v5 = *(uint32_u *)&g_14a01e248;
            if (v5 < v4) {
                v6 = v5;
            } else {
                *(uint32_u *)&g_14a01e248 = 0;
                v6 = 0;
            }
            if (v6 >= v4) {
                sub_140465670(&g_14a01e230);
                return;
            }
            v7 = v6;
            do {
                *(uint32_u *)&g_14a01e248 = *(uint32_u *)&g_14a01e248 + 1;
                v8 = *(uint32_u *)(*(uint64_u *)&g_14a01e218 + (v7 << 2));
                v9 = *(ptr_u *)&g_14abbe8c8;
                v10 = (void *)(v9->f0x0_64 + (v8 & 0x1ffff) * v9->f0x8_32);
                if ((*(uint32_u *)(v10 + 164) & 0xfffe) != 0x7ffe) {
                    v11 = *(uint32_u *)(v10 + 156);
                    if ((uint8_t)sub_145044990(v11) == 0) {
                        v12 = (struct s_144a0b140_33 *)sub_144e24670(v11);
                        if (v12 != NULL) {
                            v13 = (struct s_144a0b140_34 *)v12->f0x700_64;
                            if ((int32_t)v13->f0x15f0_32 >= 1) {
                                if (v13->f0x1730_8 == 1 && (int32_t)v12->f0xa48_32 >= 1) {
                                    if (v12->f0x10ac_f32 > 0.1f) {
                                        v14 = v7 * 9104;
                                        v15 = v12->f0x5ac_32;
                                        v16 = (struct s_144a0b140_35 *)(*(uint64_u *)&g_14a01e228 + v14);
                                        v17 = (void *)v16 + 9088;
                                        v18 = (void *)v16 + 9072;
                                        *(uint32_u *)v17 = 0x1ffff;
                                        *(uint64_u *)v18 = 0x7f7fffff7f7fffff;
                                        *(uint64_u *)(v18 + 8) = 0x7f7fffff7f7fffff;
                                        if (v15 != 0) {
                                            v19 = 0;
                                            goto L_b36;
                                        }
                                        v20 = (void *)(v14 + *(uint64_u *)&g_14a01e228);
                                        *(uint64_u *)local_b0 = 16;
                                        sub_141004a20(v10, v20, local_b0);
                                        v21 = *(uint32_u *)&local_b0[4];
                                        if (v21 != 0) {
                                            v22 = 0;
                                            v23 = *(ptr_u *)&g_14a01e228;
                                            do {
                                                v24 = v23 + (uint64_t)*(uint32_u *)(local_d8 + v22 + 48) * 9104;
                                                v25 = v24 + 9016;
                                                v26 = *(uint32_u *)v25;
                                                v27 = v24 + 9012;
                                                if (v26 != *(uint32_u *)v27) {
                                                    *(uint32_u *)v25 = v26 + 1;
                                                    *(uint32_u *)(v27 + ((uint64_t)v26 << 2) + 8) = v8;
                                                    v23 = *(ptr_u *)&g_14a01e228;
                                                }
                                                v22 = v22 + 4;
                                            } while ((uint64_t)v21 << 2 != v22);
                                        }
                                        v19 = 1;
                                        goto L_b36;
                                    }
                                }
                            }
                        }
                    }
                }
                v16 = (struct s_144a0b140_35 *)(*(uint64_u *)&g_14a01e228 + v7 * 9104);
                v17 = (void *)v16 + 9088;
                v18 = (void *)v16 + 9072;
                *(uint32_u *)v17 = 0x1ffff;
                *(uint64_u *)v18 = 0x7f7fffff7f7fffff;
                *(uint64_u *)(v18 + 8) = 0x7f7fffff7f7fffff;
                v19 = 0;
            L_b36:
                v16->f0x2338_32 = 0;
                v28 = (struct s_144a0b140_36 *)sub_144fe39f0(*(uint32_u *)(v10 + 156));
                if (v28 == NULL) goto continue_b39;
                v29 = (struct s_144a0b140_37 *)sub_1408a3b20(v28->f0x78_64, 518);
                if (v29 != NULL) {
                    v29->f0x5b8_32 = *(uint32_u *)v17;
                    *(uint128_t *)((void *)v29 + 1424) = *(uint128_t *)v18;
                }
            continue_b39:
                v7 = v7 + 1;
            } while ((v19 | (v7 == v4)) != 1);
            sub_140465670(&g_14a01e230);
            return;
        }
        v30 = v1;
        v31 = *(uint32_u *)&g_14a01e230;
        v32 = v1 == v31;
        *(uint32_u *)&g_14a01e230 = v32 ? v1 + 0x10000 : v31;
        if (v1 != v31) {
            v1 = v32 ? v30 : (uint64_t)v31;
            continue;
        }
        v33 = ((uint32_t)*(uint64_u *)&g_14a01e240 >> 7) & 0xffffff;
        v34 = *(uint64_u *)&g_14a01e240;
        v35 = v33;
        while (v35 != 0) {
            if (v34 < 4294967296) {
                pause();
                v34 = *(uint64_u *)&g_14a01e240;
            } else {
                v36 = *(uint64_u *)&g_14a01e240;
                v37 = v34 == v36;
                *(uint64_u *)&g_14a01e240 = v37 ? v34 + -4294967296 : v36;
                v38 = v37 ? v34 : v36;
                if (v34 == v38) {
                    v1 = v30;
                    goto continue_b1;
                }
                v34 = v38;
            }
            v35 = v35 - 1;
        }
        v39 = *(uint64_u *)&g_14a01e240;
        do {
            *(uint64_u *)local_b0 = v39;
            for (; v39 <= 4294967295; v39 = *(uint64_u *)local_b0) {
                if ((uint8_t)sub_140006180(&g_14a01e240, 1, local_b0) != 0) {
                    v1 = v30;
                    goto continue_b1;
                }
            }
            v40 = *(uint64_u *)&g_14a01e240;
            v41 = v39 == v40;
            *(uint64_u *)&g_14a01e240 = v41 ? v39 + -4294967296 : v40;
            v39 = v41 ? v39 : v40;
        } while (*(uint64_u *)local_b0 != (uint64_t)v39);
        v1 = v30;
    }
}
