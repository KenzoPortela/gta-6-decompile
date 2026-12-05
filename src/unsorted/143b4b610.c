#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b4b610.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140151a80.h"
#include "unsorted/14032ac40.h"
#include "unsorted/140643e70.h"
#include "unsorted/14094df90.h"
#include "unsorted/140ecece0.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/14184a330.h"
#include "unsorted/141f7f9e0.h"
#include "unsorted/1420784d0.h"
#include "unsorted/1424e5460.h"
#include "unsorted/1424e54e0.h"
#include "unsorted/143b196d0.h"
#include "unsorted/143b1efa0.h"
#include "unsorted/143f30890.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1451e7c90.h"
#include "unsorted/14535bad0.h"
#include "unsorted/145429be0.h"
#include "unsorted/145791040.h"

void sub_143b4b610(struct s_143b4b610_0 *a1)
{
    uint32_t v1, v2, v3, v8, v18, v19, v24, v26, v30, v31, v32;
    struct s_143f30890_0 *v4;
    uint64_t v5, v7, v14, v20, v21, v22, v23, v27, v28, v33, v36;
    int32_t v6, v9, v10, v17, v35, v37;
    struct s_143b4b610_32 *v11;
    uint16_t v12;
    int64_t v13;
    uint8_t v15, v16, v25;
    void *v29, *v34;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint8_t local_48[8];

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    v1 = a1->f0x98_32;
    v2 = a1->f0x9c_32;
    v3 = a1->f0x80_32;
    v4 = *(ptr_u *)&g_1499aad30;
    local_68 = a1->f0x84_32;
    v5 = sub_143f30890(v4);
    a1->f0x74_32 = 0;
    local_64 = v5;
    if (a1->f0x1c_32 == 0) {
        a1->f0xa8_8 = a1->f0xa8_8 - 1;
        return;
    }
    *(ptr_u *)&local_5c[12] = (void *)a1 + 112;
    v6 = v3 - v2 - v1;
    local_60 = ~(v6 >> 31) & v6;
    v7 = 0;
    v8 = 0xffffffff;
    v9 = v2;
    v10 = v1;
    do {
        v11 = *(ptr_u *)(a1->f0x20_64 + (v7 << 3));
        v12 = v11->f0xb72_16;
        if ((v12 & 0xc8) == 8) goto continue_b31;
        v13 = v8;
        v11->f0xb72_16 = (uint32_t)v12 & 0xffdf;
        v11->f0xba0_32 = 0xffffffff;
        v14 = sub_145429be0(v11->f0xa68_32);
        v15 = v11->f0xb70_16;
        v16 = v9 > 0;
        if (((uint8_t)v14 & v16) == 0 && ((v10 < 1) | ((v15 & 8) == 0)) == 1 && (int32_t)local_60 <= 0) {
            v8 = v13;
        } else {
            if ((v15 & 0x10) == 0) {
                sub_140019da0(v11->f0xa60_32, local_5c);
                if ((uint8_t)sub_1420784d0(*(uint32_u *)local_5c) != 0) {
                    sub_143b1fd70(a1, v11);
                    v8 = v13;
                    goto continue_b31;
                }
            }
            v17 = v11->f0x0_32;
            if (a1->f0x18_16 >= (uint16_t)((uint16_t)v17 - a1->f0x28_16)) {
                sub_143b1fd70(a1, v11);
                v8 = v13;
            } else if (((uint8_t)v12 & 0x40) != 0) {
                v8 = v13;
            } else {
                if (v17 != -1) {
                    v18 = a1->f0x60_32;
                    if (v18 != 0) {
                        v19 = v18 - 1;
                        v20 = (((uint64_t)v17 >> 33) ^ v17) * 0xff51afd7ed558ccd;
                        v21 = a1->f0x68_64;
                        v22 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
                        v23 = ((uint32_t)(v22 >> 33) ^ (uint32_t)v22) & v19;
                        v24 = *(uint32_u *)(v21 + v23 * 40);
                        v25 = v24 != -1;
                        if (v24 != -1 && v24 != (uint32_t)v17) {
                            for (;;) {
                                v23 = ((uint32_t)((v21 + 40 + v23 * 40 - v21) >> 3) * 0xcccccccd) & v19;
                                v26 = *(uint32_u *)(v21 + v23 * 40);
                                v25 = v26 != -1;
                                if (v26 == -1 || v26 == (uint32_t)v17) break;
                            }
                        }
                        if (v25 != 0) {
                            *(uint64_u *)&local_5c[4] = v21 + v23 * 40 + 8;
                            sub_140644b10(local_48, 2);
                            if ((uint8_t)sub_1413a4ce0(*(uint64_u *)&local_5c[4]) != 0) {
                                sub_143b1fd70(a1, v11);
                                sub_140644920(local_48);
                                v8 = v13;
                                goto continue_b31;
                            }
                            sub_140644920(local_48);
                        }
                    }
                }
                if ((uint8_t)sub_141f7f9e0(v11->f0xa70_32, v11->f0xac8_8) == 0) {
                    sub_143b1fd70(a1, v11);
                    v8 = v13;
                } else if ((uint8_t)sub_1424e5460(v11->f0xad0_32) == 0) {
                    sub_143b1fd70(a1, v11);
                    v8 = v13;
                } else {
                    if (a1->f0xa9_8 == 0 && (v11->f0xb72_8 & 0x10) == 0) {
                        v27 = sub_1451e7c90(a1, v11);
                        v11->f0xb72_16 = ((uint32_t)(uint8_t)v27 << 4) | ((uint32_t)v11->f0xb72_16 & 0xffffffef);
                    }
                    if ((uint8_t)sub_1424e54e0(a1, v11) == 0) {
                        v8 = v13;
                    } else {
                        v28 = v11->f0x368_64;
                        if (v28 != 0) {
                            if ((uint8_t)((fn_t)v28)(((uint64_t)v11 + 743) & 0xfffffffffffffff0, v11->f0x0_32)   == 0) {
                                sub_143b1fd70(a1, v11);
                                v8 = v13;
                                goto continue_b31;
                            }
                        }
                        v29 = (void *)v11 + 1072;
                        if (local_68 == 0) {
                            if ((uint8_t)sub_14094dff0(v29) != 0 || v11->f0xa74_16 == 6) {
                                local_68 = 0;
                                v8 = v13;
                                goto continue_b31;
                            }
                        }
                        v30 = local_64;
                        if (((uint8_t)v30 & 1) == 0 || (int32_t)v8 > -1) {
                            v31 = v30;
                        } else {
                            v13 = sub_14535bad0(*(uint64_u *)&g_1499aad30);
                            v31 = (int32_t)v13 < 0 ? 0 : (uint32_t)(uint8_t)local_64;
                        }
                        local_64 = v31;
                        if (((uint8_t)v31 & 1) == 0) {
                            v8 = v13;
                            goto continue_b31;
                        }
                        if ((uint8_t)sub_143b4bac0(v11) == 0) {
                            v8 = v13;
                        } else {
                            sub_143b4bb80(v11);
                            v11->f0xb72_8 = v11->f0xb72_8 | 0x20;
                            v11->f0xba0_32 = v13;
                            v32 = a1->f0x74_32;
                            if (v32 == a1->f0x70_32) {
                                sub_145791040(*(uint64_u *)&local_5c[12], (v32 < 2 ? 1 : v32 >> 1) + v32);
                                v33 = a1->f0x74_32;
                            } else {
                                v33 = v32;
                            }
                            v34 = (void *)a1->f0x78_64;
                            a1->f0x74_32 = v33 + 1;
                            *(ptr_u *)(v34 + ((uint64_t)(uint32_t)v33 << 3)) = v11;
                            v35 = local_68;
                            if (v35 >= 1) {
                                v36 = sub_14094dff0(v29);
                                local_68 = v35 - (uint32_t)((v11->f0xa74_16 == 6) | (uint8_t)v36);
                            }
                            if (((uint8_t)sub_145429be0(v11->f0xa68_32) & v16) != 1) {
                                if (((v10 > 0) & (v11->f0xb70_8 >> 3)) != 1) {
                                    v37 = local_60;
                                    local_60 = v37 - (uint32_t)(v37 > 0);
                                } else {
                                    v10 = v10 - 1;
                                }
                            } else {
                                v9 = v9 - 1;
                            }
                            v8 = 0xffffffff;
                        }
                    }
                }
            }
        }
    continue_b31:
        v7 = v7 + 1;
    } while (v7 < a1->f0x1c_32);
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}

int8_t sub_143b4bac0(struct s_143b4bac0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint8_t local_30[24];

    if ((a1->f0xb70_8 & 8) != 0) {
        v1 = 2;
    } else {
        v1 = (uint32_t)(uint8_t)sub_145429be0(a1->f0xa68_32) + 1;
    }
    *(uint16_u *)local_30 = a1->f0xa74_16;
    *(uint32_u *)&local_30[4] = v1;
    *(uint32_u *)&local_30[8] = 1;
    *(uint16_u *)&local_30[12] = 256;
    *(uint32_u *)&local_30[14] = 0;
    *(uint16_u *)&local_30[18] = 0;
    *(uint32_u *)&local_30[20] = 0x3fffff;
    sub_14094df90(local_30, a1);
    sub_140004b40(&g_149254a40);
    v2 = (uint8_t)sub_14184a330(*(uint64_u *)&g_14ab56e30, local_30);
    if (v2 == 0) {
        sub_140ecece0(*(uint64_u *)&g_14ab56e30 + 5440, local_30);
    }
    sub_144d9dab0(&g_149254a40);
    return v2 == 0;
}

void sub_143b4bb80(struct s_143b4bb80_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x410_64;
    if (v1 == 0) {
        return;
    }
    ((fn_t)v1)((void *)a1 + 896, a1->f0x0_32, (void *)a1 + 1072); return;
}
