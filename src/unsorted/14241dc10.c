#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14241dc10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/140007d70.h"
#include "unsorted/140051d40.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140188910.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/140253860.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14074f8a0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/1409dd570.h"
#include "unsorted/141014620.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1416a4a50.h"
#include "unsorted/14241e170.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9ba0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e97680.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f51b50.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453c08a0.h"

void sub_14241dc10(struct s_14241dc10_0 *a1)
{
    uint32_t v1, v5, v6, v9, v11, v13, v20, v36, v39, v40;
    struct s_14241dc10_32 *v2;
    struct s_14241dc10_33 *v3;
    uint128_t v4, v27;
    bool v7, v10, v15, v19;
    uint64_t v8, v22, v28, v37, v38;
    int64_t v12, v14, v16, v17, v18;
    void *v21, *v31, *v42;
    struct s_14241dc10_36 *v23, *v25;
    float v24;
    struct s_14241dc10_37 *v26;
    struct s_144dd3550_0 *v29;
    struct s_14241dc10_38 *v30;
    struct s_14241dc10_34 *v32;
    struct s_14241dc10_35 *v33;
    struct s_1451fcd90_0 *v34;
    struct s_14241dc10_39 *v35;
    struct s_1404a7680_0 *v41;
    uint8_t local_468[16];
    uint8_t local_450[20];
    uint8_t local_438[32];
    uint128_t local_418;
    uint8_t local_408[752];
    uint8_t local_8e[38];

    v1 = a1->f0x4c_32;
    v2 = (struct s_14241dc10_32 *)sub_141014680(a1->f0xa8_64);
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_450 = 0;
    *(uint64_u *)&local_450[8] = 0xffffffff00000000;
    *(uint32_u *)&local_450[16] = 0;
    sub_1452b3070(local_408);
    v3 = (struct s_14241dc10_33 *)sub_14241e070(v2);
    if (v3 == NULL) {
        *(ptr_u *)&local_438[24] = v3;
        sub_144f93c60(local_438);
        v4 = *(uint128_t *)local_438;
        v5 = *(uint32_u *)&g_149e713b8;
        for (;;) {
            if ((v5 & 0x1ff0000) == 0) {
                v6 = *(uint32_u *)&g_149e713b8;
                v7 = v5 == v6;
                *(uint32_u *)&g_149e713b8 = v7 ? v5 + 1 : v6;
                if (v5 == v6) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = *(uint32_u *)&g_149e713b8;
                v10 = v5 == v9;
                *(uint32_u *)&g_149e713b8 = v10 ? v5 + 256 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
                if (v11 != 0) {
                    v12 = *(uint64_u *)&g_149e713c0;
                    v13 = v11;
                    for (;;) {
                        if (v12 < 4294967296) {
                            pause();
                            v12 = *(uint64_u *)&g_149e713c0;
                        } else {
                            v14 = *(uint64_u *)&g_149e713c0;
                            v15 = v12 == v14;
                            *(uint64_u *)&g_149e713c0 = v15 ? v12 + -4294967296 : v14;
                            v16 = v15 ? v12 : v14;
                            if (v12 == v16) goto L_b23;
                            v12 = v16;
                        }
                        if (v13 == 1) break;
                        v13 = v13 - 1;
                    }
                }
                v17 = *(uint64_u *)&g_149e713c0;
                do {
                    *(uint64_u *)local_468 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_468) {
                        if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_468) != 0) goto L_b23;
                    }
                    v18 = *(uint64_u *)&g_149e713c0;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_149e713c0 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_468 != (uint64_t)v17);
            L_b23:
                v5 = v8;
            }
        }
        v20 = *(uint32_u *)&g_14a9f3f1c;
        if (v20 != 0) {
            v21 = *(ptr_u *)&g_14a9f3f20;
            v22 = 0;
            v23 = NULL;
            v24 = 0.0f;
            do {
                v25 = *(ptr_u *)(v21 + v22);
                if (v25 == NULL) goto continue_b32;
                v26 = (struct s_14241dc10_37 *)v25->f0x20_64;
                if (v26 == NULL) goto continue_b32;
                if ((uint32_t)sub_144e66270(v26->f0x64_32) == 0) goto continue_b32;
                *(uint128_t *)local_468 = v4;
                if ((uint8_t)sub_144e97680(v25->f0x64_32, v25->f0x68_64, local_468) == 0) goto continue_b32;
                v27 = sub_1450c6c60(v25->f0x64_32, v25->f0x68_64);
                if (v23 == NULL || v24 > as_f32((uint32_t)v27)) {
                    v23 = v25;
                    v24 = as_f32((uint32_t)v27);
                }
            continue_b32:
                v22 = v22 + 8;
            } while ((uint64_t)v20 << 3 != v22);
            if (v23 != NULL) {
                v28 = *(uint32_u *)(v23->f0x20_64 + 100);
                v29 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v28, local_468);
                v30 = (struct s_14241dc10_38 *)sub_144dd3550(v29, *(uint32_u *)local_468, 52);
                if (v30 != NULL) {
                    sub_1453c08a0(local_450, v30->f0x4_64);
                }
            }
        }
        sub_14241e170(&g_149e71400, 0);
        sub_14241e170(&g_149e713e8, 0);
        sub_14241e170(&g_149e713d0, 0);
        sub_14241e170(&g_149e713b8, 1);
        v3 = *(ptr_u *)&local_438[24];
    } else {
        v31 = (void *)sub_144dd9ba0(v3->f0x9c_32);
        if (v31 != NULL) {
            v32 = (struct s_14241dc10_34 *)sub_144dd9c70(VCALL(v31, 44)(v31), 0xbef83f1b);
            if (v32 != NULL) {
                v33 = (struct s_14241dc10_35 *)v32->f0x68_64;
                if (v33 != NULL) {
                    sub_1453c08a0(local_450, v33->f0x4_64);
                    sub_1407516f0(v32->f0x80_64, local_408);
                }
            }
        }
    }
    v34 = *(ptr_u *)local_450;
    v35 = *(ptr_u *)&g_1475a08f8;
    if (((v35 == NULL) | (v34 != NULL)) == 0) {
        sub_1453c08a0(local_450, v35->f0x4_64);
        v34 = *(ptr_u *)local_450;
    }
    if (v34 == NULL) {
        sub_144de1380(local_8e);
        return;
    }
    v36 = (uint32_t)sub_1451fcdb0(v34);
    if (v36 != 0) {
        v37 = 0;
        v38 = v36 - 1;
        do {
            v39 = (uint32_t)(v37 + v38) >> 1;
            v40 = (uint32_t)sub_1451fcd90(v34, v39);
            if (v40 < v1) {
                v37 = v39 + 1;
            } else {
                if (v40 <= v1) {
                    sub_145213f90(local_438, v34, *(uint32_u *)&local_450[12], v39);
                    goto L_b49;
                }
                v38 = v39 - 1;
            }
        } while ((int32_t)v37 <= (int32_t)v38);
    }
    *(uint64_u *)local_438 = 0xffffffffffffffff;
L_b49:
    sub_145213ee0(local_438, local_468);
    if (*(uint32_u *)local_468 - 1 > 0xfffffffc) {
        sub_144de1380(local_8e);
        return;
    }
    v41 = (struct s_1404a7680_0 *)sub_144dd30b0(v2->f0x9c_32);
    if (v41 == NULL) {
        sub_144de1380(local_8e);
        return;
    }
    local_418 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_418, local_408);
    *(uint32_u *)&local_408[676] = 0;
    if (v3 != NULL) {
        v42 = (void *)sub_1404cba60(v3->f0x9c_32);
        if (v42 != NULL) {
            *(uint64_u *)&local_408[744] = VCALL(v42, 19)(v42, 1, 0);
        }
    }
    sub_1404a75b0(v41, *(uint64_u *)local_438, 0, local_408);
    sub_144de1380(local_8e);
    return;
}

void *sub_14241e070(struct s_14241e070_0 *a1)
{
    struct s_14241e070_32 *v1;
    struct s_14241e070_34 *v2;
    int32_t v3;
    uint64_t v4;
    void *v5;
    struct s_14241e070_35 *v6;
    uint32_t v7, v9, v10;
    struct s_14241e070_33 *v8;

    v1 = (struct s_14241e070_32 *)sub_1409dd570(a1);
    if (v1 == NULL) {
        v2 = (struct s_14241e070_34 *)sub_144da10f0(a1->f0x9c_32);
        if (v2 == NULL) {
            return NULL;
        }
        if ((v2->f0x3c1_8 & 0x20) == 0) {
            return NULL;
        }
        v3 = v2->f0x3b8_32;
        if (v3 < 1) {
            return NULL;
        }
        v4 = 0;
        while ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 850) << 16 != 0xd0000) {
            v4 = v4 + 1;
            if ((uint64_t)v3 == v4) {
                return NULL;
            }
        }
        v5 = (void *)sub_144f3ea40(v2->f0x650_64, 13);
        if (v5 != NULL) {
            v6 = (struct s_14241e070_35 *)sub_1416a4a50(v5);
            if (v6 != NULL && v6->f0x30_8 == 4) {
                if ((uint8_t)sub_144f51b50(v6->f0x9c_32) != 0) {
                    return (void *)v6;
                }
            }
        }
    } else {
        v7 = v1->f0x378_32;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)&g_14abbe2e8;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                return (void *)(v9 * v8->f0x8_32 + v8->f0x0_64);
            }
        }
    }
    return NULL;
}
