#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142146a70.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140007210.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/1455db8cc.h"

void sub_142146a70(void *a1, void *a2, struct s_142146a70_2 *a3)
{
    uint64_t v1, v8, v9, v10, v11, v17, v21, v23, v24, v26, v28, v31, v36, v37;
    void *v2, *v4, *v13, *v16, *v20, *v32;
    uint32_t v3, v5, v6, v7, v14, v15, v18, v19, v25, v27, v30, v33, v34, v35;
    struct s_142146a70_39 *v12;
    struct s_142146a70_35 *v22;
    struct s_142146a70_38 *v29;
    uint8_t local_98[48];
    uint8_t local_68[32];
    uint64_t local_48;

    if (a3 != NULL) {
        if ((uint8_t)sub_1450fe3e0(a3) != 0) {
            sub_145227d10(a1 + 80, &local_48);
            v1 = local_48;
            *(uint64_u *)&local_98[40] = v1;
            if (v1 != 0) {
                v2 = *(ptr_u *)&local_98[40];
                if ((uint32_t)VCALL(v2, 6)(v2)   == 7) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                    }
                    *(uint64_u *)&local_68[8] = 256;
                    v3 = a3->f0x4d0_32;
                    v4 = (void *)a3->f0x4e0_64;
                    v5 = v3 << 4;
                    if (v5 == 0) {
                        v6 = 0;
                    } else {
                        v6 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                            v7 = v6 + 1;
                            if (v5 == v7) {
                                v6 = v5;
                                break;
                            }
                            v6 = v7;
                        }
                    }
                    *(ptr_u *)&local_68[16] = v4;
                    *(uint32_u *)&local_68[24] = v5;
                    *(uint32_u *)&local_68[28] = v6;
                    v8 = v6 >> 4;
                    v9 = v3 & 0xfffffff;
                    v10 = (uint8_t)(v6 << 4);
                    v11 = v8 * 272 + v10;
                    if (v11 != v9 * 272) {
                        v12 = v4 + (v11 + 16);
                        for (;;) {
                            v13 = (void *)v12->f0x8_64;
                            v14 = (uint32_t)VCALL(v13, 6)(v13, v10, v8, v9);
                            if ((*(uint32_u *)(local_98 + ((uint64_t)(v14 >> 5) << 2) + 56) >> (v14 & 0x1f)) & 1) break;
                            if (v6 == v5) {
                                v10 = v5;
                                goto continue_b48;
                            }
                            v10 = v6 + 1;
                            for (;;) {
                                if ((uint32_t)v10 >= v5) {
                                    if ((uint32_t)v10 == v5) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v10 >> 4) * 272 + ((uint32_t)v10 & 0xf)))) goto continue_b48;
                                v10 = (uint32_t)v10 + 1;
                            }
                            v10 = v5;
                        continue_b48:
                            *(uint32_u *)&local_68[28] = v10;
                            v15 = a3->f0x4d0_32;
                            v8 = (uint32_t)v10 >> 4;
                            v16 = (void *)a3->f0x4e0_64;
                            v9 = v15 & 0xfffffff;
                            v17 = (((uint32_t)v10 & 0xf) << 4) + (v8 * 272 + (uint64_t)v4);
                            if (v17 == v9 * 272 + (uint64_t)v16) {
                                v18 = v15;
                                goto L_b17;
                            }
                            v12 = (struct s_142146a70_39 *)(v17 + 16);
                            v6 = v10;
                        }
                        v19 = a3->f0x4d0_32;
                        v8 = v6 >> 4;
                        v9 = v19 & 0xfffffff;
                        v10 = v6;
                        v16 = (void *)a3->f0x4e0_64;
                        v18 = v19;
                    } else {
                        v10 = v6;
                        v16 = v4;
                        v18 = v3;
                    }
                L_b17:
                    v20 = v16 + v9 * 272;
                    v21 = v8 * 272 + (uint64_t)v4 + (((uint32_t)v10 & 0xf) << 4);
                    if (v21 != (uint64_t)v20) {
                        v22 = (struct s_142146a70_35 *)(v21 + 16);
                        v23 = (uint64_t)v20 + 16;
                        for (;;) {
                            v24 = v22->f0x8_64;
                            if (v24 == 0) break;
                            if (*(uint32_u *)(*(uint64_u *)(v24 + 8) + 68) == *(uint32_u *)(*(uint64_u *)&local_98[40] + 132)) {
                                *(uint64_u *)a2 = v24;
                                return;
                            }
                            if ((uint32_t)v10 != v5) {
                                v25 = (uint32_t)v10 + 1;
                                for (;;) {
                                    if (v25 >= v5) {
                                        if (v25 == v5) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) goto L_b22;
                                    v25 = v25 + 1;
                                }
                                v25 = v5;
                            } else {
                                v25 = v5;
                            }
                        L_b22:
                            *(uint32_u *)&local_68[28] = v25;
                            v26 = v25 >> 4;
                            v27 = v25 & 0xf;
                            v28 = v26 * 272 + (uint64_t)v4;
                            v29 = (struct s_142146a70_38 *)((v27 << 4) + v28 + 16);
                            if ((uint64_t)v29 == v23) {
                                v30 = v27;
                                goto continue_b42;
                            }
                            v31 = v27;
                            for (;;) {
                                v32 = (void *)v29->f0x8_64;
                                v33 = (uint32_t)VCALL(v32, 6)(v32, v28, v23, v31);
                                if ((*(uint32_u *)(local_98 + ((uint64_t)(v33 >> 5) << 2) + 56) >> (v33 & 0x1f)) & 1) break;
                                if (v25 == v5) {
                                    v28 = v5;
                                    goto continue_b33;
                                }
                                v28 = v25 + 1;
                                for (;;) {
                                    if ((uint32_t)v28 >= v5) {
                                        if ((uint32_t)v28 == v5) {
                                            v28 = v5;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v28 >> 4) * 272 + ((uint32_t)v28 & 0xf)))) break;
                                    v28 = (uint32_t)v28 + 1;
                                }
                                *(uint32_u *)&local_68[28] = v28;
                            continue_b33:
                                v34 = a3->f0x4d0_32;
                                v16 = (void *)a3->f0x4e0_64;
                                v26 = (uint32_t)v28 >> 4;
                                v35 = (uint32_t)v28 & 0xf;
                                v25 = v28;
                                v23 = (v35 << 4) + (v26 * 272 + (uint64_t)v4);
                                if (v23 == (uint64_t)(v34 & 0xfffffff) * 272 + (uint64_t)v16) {
                                    v18 = v34;
                                    v30 = v35;
                                    goto continue_b42;
                                }
                                v29 = (struct s_142146a70_38 *)(v23 + 16);
                                v31 = v35;
                            }
                            v26 = v25 >> 4;
                            v18 = a3->f0x4d0_32;
                            v30 = v25 & 0xf;
                            v16 = (void *)a3->f0x4e0_64;
                        continue_b42:
                            v36 = (v30 << 4) + (v26 * 272 + (uint64_t)v4);
                            v37 = (uint64_t)v16 + (uint64_t)(v18 & 0xfffffff) * 272;
                            if (v36 == v37) break;
                            v22 = (struct s_142146a70_35 *)(v36 + 16);
                            v10 = v25;
                            v23 = v37 + 16;
                        }
                    }
                }
            }
        }
    }
    sub_140240750(a3, local_68, 0x88d71bba, 1, 0);
    *(uint64_u *)a2 = *(uint64_u *)local_68;
    return;
}
