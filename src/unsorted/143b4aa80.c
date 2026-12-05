#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b4aa80.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140151a80.h"
#include "unsorted/140643e70.h"
#include "unsorted/14076ac80.h"
#include "unsorted/140ecece0.h"
#include "unsorted/141222e10.h"
#include "unsorted/1413a4c00.h"
#include "unsorted/1416c7440.h"
#include "unsorted/14184a330.h"
#include "unsorted/1420784d0.h"
#include "unsorted/143b196d0.h"
#include "unsorted/143b1efa0.h"
#include "unsorted/143ba65c0.h"
#include "unsorted/143ba6870.h"
#include "unsorted/143ba6a90.h"
#include "unsorted/143f30890.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14535bad0.h"
#include "unsorted/1454965a0.h"
#include "unsorted/145791040.h"

void sub_143b4aa80(struct s_143b4aa80_0 *a1)
{
    uint32_t v1, v2, v3, v16, v17, v19, v20, v25, v27, v30, v31, v33, v37;
    struct s_143f30890_0 *v4;
    uint64_t v5, v7, v21, v22, v23, v24, v28, v29, v34;
    int32_t v6, v8, v9, v10, v11, v18, v32, v36;
    struct s_143b4aa80_32 *v12;
    uint16_t v13;
    uint8_t v14, v15, v26;
    void *v35;
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[20];
    uint8_t local_48[8];

    a1->f0xa8_8 = a1->f0xa8_8 + 1;
    v1 = a1->f0x98_32;
    v2 = a1->f0x9c_32;
    v3 = a1->f0x80_32;
    v4 = *(ptr_u *)&g_1499aad30;
    local_64 = a1->f0x84_32;
    v5 = sub_143f30890(v4);
    a1->f0x74_32 = 0;
    local_60 = v5;
    if (a1->f0x1c_32 == 0) {
        a1->f0xa8_8 = a1->f0xa8_8 - 1;
        return;
    }
    *(ptr_u *)&local_5c[12] = (void *)a1 + 112;
    v6 = v3 - v2 - v1;
    v7 = 0;
    v8 = v2;
    v9 = v1;
    v10 = ~(v6 >> 31) & v6;
    v11 = 0xffffffff;
    do {
        v12 = *(ptr_u *)(a1->f0x20_64 + (v7 << 3));
        v13 = v12->f0x5c2_16;
        if ((v13 & 0xc8) == 8) goto continue_b40;
        v12->f0x5c2_16 = v13 & 0xffdf;
        v12->f0x5f8_32 = 0xffffffff;
        v14 = v8 > 0;
        v15 = v12->f0x5c0_16;
        if ((v12->f0x494_8 & v14) == 0 && ((v9 < 1) | ((v15 & 8) == 0)) == 1 && v10 <= 0) goto continue_b40;
        v16 = v11;
        if ((v15 & 0x10) != 0) {
            v17 = v11;
        } else {
            sub_140019da0(v12->f0x43c_32, local_5c);
            if ((uint8_t)sub_1420784d0(*(uint32_u *)local_5c) != 0) {
                sub_143b1f950(a1, v12);
                v11 = v16;
                goto continue_b40;
            }
            v17 = v16;
        }
        v18 = v12->f0x0_32;
        if (a1->f0x18_16 >= (uint16_t)((uint16_t)v18 - a1->f0x28_16)) {
            sub_143b1f950(a1, v12);
            v11 = v16;
        } else {
            if (((uint8_t)v13 & 0x40) != 0) {
                v11 = v17;
                goto continue_b40;
            }
            if (v18 != -1) {
                v19 = a1->f0x60_32;
                if (v19 != 0) {
                    v20 = v19 - 1;
                    v21 = (((uint64_t)v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
                    v22 = a1->f0x68_64;
                    v23 = ((v21 >> 33) ^ v21) * 0xc4ceb9fe1a85ec53;
                    v24 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v20;
                    v25 = *(uint32_u *)(v22 + v24 * 40);
                    v26 = v25 != -1;
                    if (v25 != -1 && v25 != (uint32_t)v18) {
                        for (;;) {
                            v24 = ((uint32_t)((v22 + 40 + v24 * 40 - v22) >> 3) * 0xcccccccd) & v20;
                            v27 = *(uint32_u *)(v22 + v24 * 40);
                            v26 = v27 != -1;
                            if (v27 == -1 || v27 == (uint32_t)v18) break;
                        }
                    }
                    if (v26 != 0) {
                        *(uint64_u *)&local_5c[4] = v22 + v24 * 40 + 8;
                        sub_140644b10(local_48, 2);
                        if ((uint8_t)sub_1413a4ce0(*(uint64_u *)&local_5c[4]) != 0) {
                            sub_143b1f950(a1, v12);
                            sub_140644920(local_48);
                            v11 = v16;
                            goto continue_b40;
                        }
                        sub_140644920(local_48);
                    }
                }
            }
            if ((uint8_t)sub_1454965a0(v12->f0x584_32, v12->f0x588_8) == 0) {
                sub_143b1f950(a1, v12);
                v11 = v16;
            } else if ((uint8_t)sub_143ba6870(v12) == 0) {
                sub_143b1f950(a1, v12);
                v11 = v16;
            } else {
                if ((v12->f0x5c0_8 & 2) == 0) {
                    if ((uint8_t)sub_143ba65c0((void *)v12 + 1072) == 0) {
                        sub_143b1f950(a1, v12);
                        v11 = v16;
                        goto continue_b40;
                    }
                }
                if (a1->f0xa9_8 == 0 && (v12->f0x5c2_8 & 0x10) == 0) {
                    v28 = sub_141222e10(v12);
                    v12->f0x5c2_16 = ((uint32_t)(uint8_t)v28 << 4) | ((uint32_t)v12->f0x5c2_16 & 0xffffffef);
                }
                if ((uint8_t)sub_143ba6a90(a1, v12) == 0) {
                    v11 = v16;
                } else {
                    v29 = v12->f0x368_64;
                    if (v29 != 0) {
                        if ((uint8_t)((fn_t)v29)(((uint64_t)v12 + 743) & 0xfffffffffffffff0, v12->f0x0_32)   == 0) {
                            sub_143b1f950(a1, v12);
                            v11 = v16;
                            goto continue_b40;
                        }
                    }
                    v30 = local_60;
                    if (local_64 != 0 || (v12->f0x49f_8 == 0 && v12->f0x430_16 != 1)) {
                        if (((uint8_t)v30 & 1) == 0 || v11 > -1) {
                            v31 = v30;
                        } else {
                            v32 = (uint32_t)sub_14535bad0(*(uint64_u *)&g_1499aad30);
                            v31 = v32 < 0 ? 0 : (uint32_t)(uint8_t)local_60;
                            v16 = v32;
                        }
                        local_60 = v31;
                        if (((uint8_t)v31 & 1) == 0) {
                            v11 = v16;
                            goto continue_b40;
                        }
                        if ((uint8_t)sub_143b4af20(v12) == 0) {
                            v11 = v16;
                        } else {
                            sub_143b4afe0(v12);
                            v12->f0x5c2_8 = v12->f0x5c2_8 | 0x20;
                            v12->f0x5f8_32 = v16;
                            v33 = a1->f0x74_32;
                            if (v33 == a1->f0x70_32) {
                                sub_145791040(*(uint64_u *)&local_5c[12], (v33 < 2 ? 1 : v33 >> 1) + v33);
                                v34 = a1->f0x74_32;
                            } else {
                                v34 = v33;
                            }
                            v35 = (void *)a1->f0x78_64;
                            a1->f0x74_32 = v34 + 1;
                            *(ptr_u *)(v35 + ((uint64_t)(uint32_t)v34 << 3)) = v12;
                            v36 = local_64;
                            if (v36 < 1) {
                                v37 = v36;
                            } else {
                                v37 = v36 - (uint32_t)((v12->f0x430_16 == 1) | v12->f0x49f_8);
                            }
                            local_64 = v37;
                            if ((v14 & v12->f0x494_8) != 1) {
                                if (((v9 > 0) & (v12->f0x5c0_8 >> 3)) != 1) {
                                    v10 = v10 - (uint32_t)(v10 > 0);
                                } else {
                                    v9 = v9 - 1;
                                }
                            } else {
                                v8 = v8 - 1;
                            }
                            v11 = 0xffffffff;
                        }
                    } else {
                        local_64 = 0;
                        v11 = v16;
                    }
                }
            }
        }
    continue_b40:
        v7 = v7 + 1;
    } while (v7 < a1->f0x1c_32);
    a1->f0xa8_8 = a1->f0xa8_8 - 1;
    return;
}

int8_t sub_143b4af20(struct s_143b4af20_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v3;
    uint8_t local_28[24];

    v1 = ((uint32_t)a1->f0x494_8 & 1) + 1;
    v2 = (uint8_t)a1->f0x5c0_16 & 8;
    *(uint16_u *)local_28 = a1->f0x430_16;
    *(uint32_u *)&local_28[4] = v2 == 0 ? v1 : 2;
    *(uint32_u *)&local_28[8] = 1;
    *(uint16_u *)&local_28[12] = 256;
    *(uint32_u *)&local_28[14] = 0;
    *(uint16_u *)&local_28[18] = 0;
    *(uint32_u *)&local_28[20] = 0x3fffff;
    sub_14076ac80(local_28, a1);
    sub_140004b40(&g_149254a40);
    v3 = (uint8_t)sub_14184a330(*(uint64_u *)&g_14ab56e30, local_28);
    if (v3 == 0) {
        sub_140ecece0(*(uint64_u *)&g_14ab56e30 + 5440, local_28);
    }
    sub_144d9dab0(&g_149254a40);
    return v3 == 0;
}

void sub_143b4afe0(struct s_143b4afe0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x410_64;
    if (v1 != 0) {
        ((fn_t)v1)((void *)a1 + 896, a1->f0x0_32, (void *)a1 + 1072);
    }
    sub_1416c7440(a1); return;
}
