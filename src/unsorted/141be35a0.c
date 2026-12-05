#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141be35a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002e380.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/140322b60.h"
#include "unsorted/14048ec90.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/144bb2d60.h"
#include "unsorted/144bb4cd0.h"
#include "unsorted/144da4020.h"
#include "unsorted/1451f6e60.h"
#include "unsorted/1452a5b60.h"
#include "unsorted/14559bbc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145c754c0.h"

void sub_141be35a0(struct s_141be35b0_0 *a1, struct s_141be35b0_1 *a2)
{
    sub_141be35b0(a1, a2); return;
}

void sub_141be35b0(struct s_141be35b0_0 *a1, struct s_141be35b0_1 *a2)
{
    uint64_t v1, v7, v10, v11, v13, v15, v18, v30;
    uint32_t v2, v5, v6, v9, v14, v16, v17, v20, v21, v22, v23, v25, v26, v31;
    struct s_141be35b0_32 *v3;
    void *v4;
    struct s_14559bbc0_0 *v8;
    struct s_14559bbc0_0 *v12;
    struct s_141be35b0_38 *v19;
    bool v24, v29, v32, v33, v36;
    int64_t v27, v28, v34, v35;
    uint8_t local_5008[272];
    uint64_t local_4ef8;
    uint8_t local_4e78[19352];
    uint8_t local_e0[16];
    uint8_t local_d0[133];
    uint64_t local_48;

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4996;
    *(uint8_t *)v1 = 1;
    a1->f0x20ba8_16 = a1->f0x20ba8_16 + 1;
    local_4ef8 = 128;
    *(uint64_u *)&local_4e78[13192] = 64;
    *(uint64_u *)&local_4e78[19344] = 64;
    __chkstk();
    *(ptr_u *)&local_e0[8] = local_5008;
    *(ptr_u *)local_d0 = (void *)a2 + 40;
    *(ptr_u *)&local_d0[8] = local_e0;
    *(uint64_u *)local_e0 = 65;
    *(ptr_u *)&local_d0[16] = &local_4ef8;
    *(uint64_u *)&local_d0[32] = 127;
    *(uint64_u *)&local_d0[24] = 0xffffffff00000000;
    *(uint32_u *)&local_d0[40] = 0;
    *(uint64_u *)&local_d0[52] = 0x8000003e8;
    *(uint32_u *)&local_d0[60] = 0;
    *(uint32_u *)&local_d0[128] = 0;
    *(uint8_t *)&local_d0[132] = 0;
    v2 = a2->f0x2c_32;
    if (v2 < 2) {
        *(uint64_u *)&local_d0[60] = 1;
        *(uint32_u *)&local_d0[68] = v2;
        sub_141ebcd30(local_d0);
    } else {
        v3 = *(ptr_u *)local_d0;
        v4 = (void *)v3->f0x8_64;
        sub_144bb4cd0(v4, v4 + ((uint64_t)v3->f0x4_32 << 3));
        v5 = v3->f0x4_32;
        if (v5 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = *(ptr_u *)(*(uint64_u *)v3->f0x8_64 + 112);
            if (v8 == NULL) {
                v9 = v5;
                v10 = 0;
            } else {
                v10 = sub_14559bbc0(v8, 0);
                v9 = v3->f0x4_32;
            }
            if (v9 < 2) {
                v6 = 0;
                v7 = v9;
            } else {
                v11 = 1;
                v6 = 0;
                do {
                    v12 = *(ptr_u *)(*(uint64_u *)(v3->f0x8_64 + (v11 << 3)) + 112);
                    if (v12 == NULL) goto continue_b13;
                    v13 = sub_14559bbc0(v12, 0);
                    if (v13 != v10) {
                        v14 = *(uint32_u *)&local_d0[60];
                        *(uint32_u *)&local_d0[60] = v14 + 1;
                        v15 = (uint64_t)local_4e78 + ((uint64_t)v14 << 3);
                        *(uint32_u *)(v15 + 0x4de8) = v6;
                        *(uint32_u *)(v15 + 0x4dec) = v11;
                        v10 = v13;
                        v6 = v11;
                    }
                continue_b13:
                    v7 = v3->f0x4_32;
                    v11 = v11 + 1;
                } while (v11 < v7);
            }
        }
        v16 = *(uint32_u *)&local_d0[60];
        v17 = v16 + 1;
        *(uint32_u *)&local_d0[60] = v17;
        v18 = (uint64_t)local_4e78 + ((uint64_t)v16 << 3);
        *(uint32_u *)(v18 + 0x4de8) = v6;
        *(uint32_u *)(v18 + 0x4dec) = v7;
        if (v17 < 2) {
            sub_141ebcd30(local_d0);
        } else {
            v19 = (struct s_141be35b0_38 *)sub_1452a8440();
            if (v19 == NULL) {
                sub_141ebcd30(local_d0);
            } else {
                v20 = *(uint32_u *)&local_d0[60] - 1;
                sub_14048fef0(v19, sub_145c754c0, v20 < 3 ? v20 : 3);
                v19->f0x76c_32 = (uint32_t)sub_1451f71b0() == 1;
                sub_144da4020(v19, local_d0);
                sub_141ebcd30(local_d0);
                sub_14048fec0(v19);
            }
        }
    }
    v21 = a1->f0x2a98_32 - 1;
    a1->f0x2a98_32 = v21;
    if ((uint8_t)v21 == 0) {
        if ((v21 & 0xff0000) == 0) {
            if ((v21 & 0xff00) != 0) {
                v22 = a1->f0x2a98_32;
                for (;;) {
                    v23 = a1->f0x2a98_32;
                    v24 = v22 == v23;
                    a1->f0x2a98_32 = v24 ? v22 & 0xffff00ff : v23;
                    v25 = v24 ? (uint64_t)v22 : (uint64_t)v23;
                    if (v22 != v23) {
                        v22 = v25;
                    } else {
                        break;
                    }
                }
                v26 = (v25 >> 8) & 0xff;
                if (v26 != 0) {
                    v27 = a1->f0x2aa0_64;
                    local_48 = v27;
                    for (;;) {
                        if (v27 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v26, &local_48) != 0) break;
                            v27 = local_48;
                        } else {
                            v28 = a1->f0x2aa0_64;
                            v29 = v27 == v28;
                            a1->f0x2aa0_64 = v29 ? v27 + ((uint64_t)v26 << 32) : (uint64_t)v28;
                            v27 = v29 ? v27 : v28;
                            if (local_48 == (uint64_t)v27) break;
                            local_48 = v27;
                        }
                    }
                }
            }
        } else {
            v30 = v21;
            for (;;) {
                if (((uint32_t)v30 & 0xff0000) == 0) break;
                v31 = a1->f0x2a98_32;
                v32 = (uint32_t)v30 == v31;
                a1->f0x2a98_32 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                v33 = (uint32_t)v30 != v31;
                if (v33) {
                    v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                } else {
                    v34 = a1->f0x2aa8_64;
                    for (;;) {
                        local_48 = v34;
                        for (;;) {
                            if (v34 > -1) {
                                v35 = a1->f0x2aa8_64;
                                v36 = v34 == v35;
                                a1->f0x2aa8_64 = v36 ? v34 + 4294967296 : v35;
                                v34 = v36 ? v34 : v35;
                                if (local_48 == (uint64_t)v34) goto break_b34;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, &local_48) != 0) goto break_b34;
                            v34 = local_48;
                        }
                    }
                }
            break_b34:
                if (!v33) break;
            }
        }
    }
    a1->f0x20ba8_16 = a1->f0x20ba8_16 - 1;
    sub_144bb2d60(a1, a2, &local_4ef8, local_e0, *(uint8_t *)&local_d0[132], 0);
    sub_140322b60(a1, a2);
    *(uint32_u *)&local_e0[4] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v1 = 0;
    return;
}
