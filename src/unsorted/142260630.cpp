#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142260630.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14038b000.h"
#include "unsorted/140c3f380.h"
#include "unsorted/14100aec0.h"
#include "unsorted/14100bc90.h"
#include "unsorted/1410fbf80.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/1412b7c80.h"
#include "unsorted/141399940.h"
#include "unsorted/141502e00.h"
#include "unsorted/141a680e0.h"
#include "unsorted/141b4e3d0.h"
#include "unsorted/14221f0c0.h"
#include "unsorted/14221f670.h"
#include "unsorted/1422d6620.h"
#include "unsorted/14375adf0.h"
#include "unsorted/1440427e0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/145352350.h"
#include "unsorted/1453e9ea0.h"
#include "unsorted/1454f9210.h"

void sub_142260630(struct s_142260630_0 *a1, void *a2)
{
    uint64_t v1, v2, v6, v9, v10, v14, v15, v16, v17, v18, v19, v23, v24, v25, v31, v35, v36;
    uint8_t v3, v5, v7, v8, v11, v12, v20, v27, v28;
    void *v4, *v32;
    uint32_t v13, v22, v26, v30, v34;
    struct s_142260630_32 *v21;
    bool v29;
    struct s_1411e2830_0 *v33;
    uint8_t local_458[32];
    uint8_t local_438[8];
    uint8_t local_430[48];
    uint8_t local_400[8];
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint8_t local_3e0[8];
    uint8_t local_3d8[144];
    uint32_t local_348;
    uint8_t local_298[8];
    uint8_t local_198[8];

    *(uint8_t *)a2 = 0;
    sub_1412b7c80(local_400, 0xc0099bc4);
    sub_1412b7c80(local_438, 0xfd28d614);
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_400, *(uint32_u *)&local_400[4]) != 0) {
        v1 = *(uint64_u *)local_400;
        *(uint64_u *)&local_430[40] = v1;
        if ((uint8_t)sub_140c3f770(v1) != 0) {
            if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_438, *(uint32_u *)&local_438[4]) != 0) {
                v2 = *(uint64_u *)local_438;
                if ((uint8_t)sub_140c3f770(v2) != 0) {
                    *(uint8_t *)local_198 = 0;
                    *(uint64_u *)&local_430[16] = v2;
                    *(ptr_u *)&local_430[24] = a2;
                    *(ptr_u *)&local_430[32] = a1;
                    v3 = a1->f0x1a_8;
                    v4 = (void *)(*(uint64_u *)&local_430[32] + 26);
                    v5 = 0;
                    v6 = 0;
                    v7 = v3;
                    v8 = 126;
                    while (v7 != 0) {
                        local_348 = 0;
                        v9 = sub_14221f7d0(v4, &local_348);
                        if (local_348 == 0) {
                            v10 = 1;
                        } else {
                            v11 = v5 & 1;
                            v12 = v7 == 126;
                            v6 = v7 != 126 ? v6 : (v11 != 0 ? v6 : (uint64_t)v4 + 1);
                            if (v11 == 0) {
                                if (v5 == v12) {
                                    v13 = (uint32_t)sub_14100beb0(local_198);
                                    if (v13 == 320) {
                                        v10 = (int32_t)local_348;
                                        v5 = v5 ^ v12;
                                        goto continue_b22;
                                    }
                                    v14 = (uint64_t)local_458 + v13;
                                    v15 = v14 + 704;
                                    if ((uint32_t)v9 > 127) {
                                        v16 = 319 - (uint64_t)v13;
                                        if ((uint32_t)v9 > 2047) {
                                            if ((uint32_t)v9 > 0xffff) {
                                                if (v16 < 4) {
                                                    v10 = (int32_t)local_348;
                                                    v5 = v5 ^ v12;
                                                    goto continue_b22;
                                                }
                                                *(uint32_u *)v15 = insert128(insert128(insert128((uint128_t)((uint32_t)v9 >> 18), (uint8_t)(v9 >> 12) & 0x3f, 8, 8), (uint8_t)(v9 >> 6) & 0x3f, 16, 8), (uint8_t)v9 & 0x3f, 24, 8) | 0x808080f0;
                                                v17 = 4;
                                            } else {
                                                if (v16 < 3) {
                                                    v10 = (int32_t)local_348;
                                                    v5 = v5 ^ v12;
                                                    goto continue_b22;
                                                }
                                                *(uint8_t *)v15 = (uint8_t)(v9 >> 12) | 0xe0;
                                                *(uint8_t *)(v14 + 705) = ((uint8_t)(v9 >> 6) & 0x3f) | 0x80;
                                                *(uint8_t *)(v14 + 706) = ((uint8_t)v9 & 0x3f) | 0x80;
                                                v17 = 3;
                                            }
                                        } else {
                                            if (v16 < 2) {
                                                v10 = (int32_t)local_348;
                                                v5 = v5 ^ v12;
                                                goto continue_b22;
                                            }
                                            *(uint8_t *)v15 = (uint8_t)(v9 >> 6) | 0xc0;
                                            *(uint8_t *)(v14 + 705) = ((uint8_t)v9 & 0x3f) | 0x80;
                                            v17 = 2;
                                        }
                                    } else {
                                        if (v13 == 319) {
                                            v10 = (int32_t)local_348;
                                            v5 = v5 ^ v12;
                                            goto continue_b22;
                                        }
                                        *(uint8_t *)v15 = v9;
                                        v17 = 1;
                                    }
                                    *(uint8_t *)(v15 + v17) = 0;
                                    v10 = (int32_t)local_348;
                                    v5 = v5 ^ v12;
                                    goto continue_b22;
                                }
                                v8 = v7 == 124 ? 124 : (uint32_t)v8;
                            } else {
                                if (v5 != v12) {
                                    v8 = v7 == 124 ? 124 : (uint32_t)v8;
                                    v10 = (int32_t)local_348;
                                    v5 = v5 ^ v12;
                                    goto continue_b22;
                                }
                                if ((int64_t)((uint64_t)v4 - v6) >= 4) {
                                    v18 = sub_14221f180(((void *)(v6)), v8);
                                    v19 = ((uint64_t)(sub_1410fbf80((uint32_t)v18, 1)));
                                    if (v19 != 0) {
                                        *(uint64_u *)local_298 = v19;
                                        sub_145352540(local_198, local_298, 320);
                                        *(ptr_u *)local_298 = (void *)&g_14678a350;
                                        sub_145352540(local_198, local_298, 320);
                                    }
                                }
                                v8 = 126;
                            }
                            v10 = (int32_t)local_348;
                            v5 = v5 ^ v12;
                        }
                    continue_b22:
                        v4 = ((char *)(v4)) + v10;
                        v20 = *(uint8_t *)v4;
                        v7 = v20;
                    }
                    sub_141a680e0(((struct s_141a680e0_0 *)(&local_348)));
                    v21 = ((struct s_142260630_32 *)(*(ptr_u *)&local_430[32]));
                    v22 = v21->f0xd4_32;
                    if (v22 == 0) {
                        v23 = sub_141b4e3d0(v21->f0xd0_16, v21->f0xd2_8, ((struct s_141b4e4a0_1 *)(&local_348)), 1);
                    } else {
                        v23 = sub_1422d9d20(v22, ((struct s_141b4e4a0_1 *)(&local_348)));
                    }
                    v24 = *(uint64_u *)&local_430[16];
                    *(uint8_t *)local_298 = 0;
                    if ((int32_t)v23 >= 1) {
                        v25 = 0;
                        for (;;) {
                            sub_1440427e0(local_430, *(uint32_u *)(local_458 + (v25 << 2) + 272));
                            v26 = *(uint32_u *)local_430;
                            if (v26 != 0) {
                                *(uint64_u *)local_3e0 = ((uint64_u)(sub_14375e680(*(uint64_u *)&local_430[40], v26)));
                                sub_145352540(local_298, local_3e0, 256);
                            }
                            if ((uint64_t)(uint32_t)v23 - 1 == v25) break;
                            *(ptr_u *)local_3e0 = ((ptr_u)(", "));
                            sub_145352540(local_298, local_3e0, 256);
                            v25 = v25 + 1;
                        }
                    }
                    v27 = v21->f0xc0_8 - 1;
                    v28 = v21->f0x10_8;
                    *(uint32_u *)local_3e0 = 9;
                    v29 = v28 != 0;
                    sub_14375df10(&local_3e8, local_298);
                    sub_14375df60(((struct s_140c3f7d0_33 *)(local_430)), ((void *)(local_3e8)));
                    *(uint32_u *)&local_3e0[4] = 1;
                    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_3d8)), ((struct s_1414c0120_0 *)(local_430)));
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_430)));
                    sub_14375df10(&local_3f0, local_198);
                    sub_14375df60(((struct s_140c3f7d0_33 *)(local_430)), ((void *)(local_3f0)));
                    v30 = *(uint32_u *)&local_3e0[4];
                    *(uint32_u *)&local_3e0[4] = v30 + 1;
                    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_458 + ((uint64_t)v30 << 4) + 128)), ((struct s_1414c0120_0 *)(local_430)));
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_430)));
                    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_430))->ctor_5(v24, v27 > 1 ? (v29 ? (uint32_t)0xa6004d76 : 0xf4f15ffc) : (v29 ? (uint32_t)0xc0230a44 : 0x16e797fd), ((uint64_t)(local_3e0)));
                    v31 = sub_14100b8b0(((void *)(*(uint64_u *)&local_430[8])), ((void *)(__noarg)));
                    local_3f8 = v31;
                    if (v31 == 0) {
                        *(uint8_t *)*(uint64_u *)&local_430[24] = 0;
                    } else {
                        v32 = *(ptr_u *)&local_430[24];
                        sub_144dac8f0(v32, &local_3f8, 1024);
                        sub_1454f9210(v32);
                    }
                    *(ptr_u *)local_430 = (void *)&g_1467165d0;
                    v33 = ((struct class_146501920 *)(*(ptr_u *)&local_430[8]));
                    if (v33 != NULL) {
                        sub_1411e2830(v33);
                    }
                    v34 = *(uint32_u *)&local_3e0[4];
                    if (v34 == 0) {
                        return;
                    }
                    v35 = (uint64_t)local_3d8;
                    v36 = (uint64_t)v34 << 4;
                    for (;;) {
                        sub_1411e2b50(((struct s_140c3f7d0_33 *)(v35)));
                        if (v36 == 16) {
                            return;
                        }
                        v35 = v35 + 16;
                        v36 = v36 - 16;
                    }
                }
            }
        }
    }
    *(ptr_u *)local_198 = ((char *)((void *)a1)) + 26;
    sub_145352540(a2, local_198, 1024);
    return;
}
