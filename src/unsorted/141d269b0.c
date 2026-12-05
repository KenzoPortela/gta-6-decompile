#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d269b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401154a0.h"
#include "unsorted/14011ca30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14157fab0.h"
#include "unsorted/141cd3390.h"
#include "unsorted/141cfc8a0.h"
#include "unsorted/141d26950.h"
#include "unsorted/1425e38c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1459a42a0.h"
#include "unsorted/145cb4580.h"

void sub_141d269b0(uint32_t a1)
{
    struct s_141d269b0_32 *v1;
    uint32_t v2, v7, v13, v15, v17, v21, v26, v27, v28, v30, v34, v36, v39;
    uint64_t v3, v6, v8, v14, v18, v19, v29, v31, v32, v35, v37, v38;
    struct s_141d269b0_33 *v4;
    void *v5, *v9, *v12, *v16, *v23, *v24;
    struct s_140115800_0 *v10;
    struct s_141d269b0_35 *v11;
    struct s_141d269b0_37 *v20;
    struct s_141d269b0_39 *v22;
    struct s_141d269b0_36 *v25;
    struct s_141d269b0_34 *v33;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff0000011b;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 283) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_88);
    v7 = v4->f0x94_32;
    if (v7 == -1) {
        return;
    }
    v8 = v7;
    v9 = (void *)v4 + 148;
    do {
        if (v4->f0xa1_8 != 1) {
            v10 = *(ptr_u *)&g_14abcd240;
            *(uint64_u *)local_108 = 0;
            if ((uint8_t)sub_145cb4580(v10, v4, local_108) != 0) {
                v11 = *(ptr_u *)local_108;
                v12 = (void *)sub_1425e38c0(v11->f0x10_32);
                if (v12 == NULL) {
                    if (a1 == 32) {
                        v13 = *(uint32_u *)&g_1476514cc;
                        if (v13 != *(uint32_u *)&g_1476514c8) {
                            local_118 = *(uint64_u *)&g_1476514d0;
                            v14 = v13;
                        } else {
                            v15 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                            v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                            v17 = *(uint32_u *)&g_1476514cc;
                            if (v17 != 0) {
                                memcpy(v16, *(uint64_u *)&g_1476514d0, (uint64_t)v17 << 3);
                            }
                            v18 = *(uint64_u *)&g_1476514d0;
                            if (v18 != 0) {
                                sub_144d9c130(v18);
                            }
                            *(ptr_u *)&g_1476514d0 = v16;
                            *(uint32_u *)&g_1476514c8 = v15;
                            local_118 = (uint64_t)v16;
                            v14 = *(uint32_u *)&g_1476514cc;
                        }
                        v19 = (uint32_t)v14;
                        *(uint32_u *)&g_1476514cc = v14 + 1;
                        local_110 = v19;
                        v20 = (struct s_141d269b0_37 *)sub_144f97130(24);
                        v20->f0x0_32 = 0;
                        v20->f0x8_64 = 0;
                        v20->f0x10_16 = 0;
                        sub_141d26950();
                        sub_141cd3390(v20);
                        *(ptr_u *)(local_118 + (v19 << 3)) = v20;
                        v21 = v11->f0x10_32;
                        sub_141d26950();
                        sub_141cfc8a0(v20, v21);
                        *(uint8_t *)(*(uint64_u *)(local_118 + (local_110 << 3)) + 16) = 1;
                        v22 = (struct s_141d269b0_39 *)sub_1425e38c0(v11->f0x10_32);
                        v22->f0xe_8 = 32;
                        sub_1459a42a0(v22, v11);
                        v23 = (void *)v22 + 12;
                        *(uint8_t *)v23 = 1;
                        VCALL(v11, 0)(v11, 1);
                    } else {
                        VCALL(v11, 0)(v11, 1);
                    }
                } else {
                    v24 = v12 + 12;
                    if (*(uint8_t *)v24 != 0) {
                        VCALL(v11, 0)(v11, 1);
                    } else {
                        *(uint8_t *)(v12 + 14) = a1;
                        sub_1459a42a0(v12, v11);
                        *(uint8_t *)v24 = 1;
                        VCALL(v11, 0)(v11, 1);
                    }
                }
            }
            v25 = *(ptr_u *)&g_14abcd238;
            v26 = *(uint32_u *)v9;
            v27 = v25->f0x4_32;
            v28 = v26;
            v29 = (uint64_t)(v26 + 1) * 192 - 192;
            for (;;) {
                v30 = v28 + 1;
                if (v30 >= v27) {
                    v4 = (void *)v25 + 96;
                    goto continue_b13;
                }
                v31 = v25->f0x8_64;
                v32 = v29 + 192;
                if (*(uint32_u *)(v31 + v29 + 336) != v4->f0x90_32) {
                    v28 = v30;
                    v29 = v32;
                } else {
                    break;
                }
            }
            v4 = (struct s_141d269b0_33 *)(v31 + v32);
        } else {
            v33 = *(ptr_u *)&g_14abcd238;
            v34 = v33->f0x4_32;
            v35 = (uint64_t)(uint32_t)(v8 + 1) * 192 - 192;
            for (;;) {
                v36 = (uint32_t)v8 + 1;
                if (v36 >= v34) break;
                v37 = v33->f0x8_64;
                v38 = v35 + 192;
                if (*(uint32_u *)(v37 + v35 + 336) == v4->f0x90_32) {
                    v4 = (struct s_141d269b0_33 *)(v37 + v38);
                    goto continue_b13;
                }
                v8 = v36;
                v35 = v38;
            }
            v4 = (void *)v33 + 96;
        }
    continue_b13:
        v39 = v4->f0x94_32;
        v8 = v39;
        v9 = (void *)v4 + 148;
    } while (v39 != -1);
    return;
}
