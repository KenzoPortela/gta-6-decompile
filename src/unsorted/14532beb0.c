#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14532beb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cac0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140037f30.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1403283c0.h"
#include "unsorted/1405e9dd0.h"
#include "unsorted/1405e9df0.h"
#include "unsorted/1405e9e40.h"
#include "unsorted/1405e9f40.h"
#include "unsorted/140989c90.h"
#include "unsorted/141a0e5d0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/143391ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da1090.h"
#include "unsorted/144da5740.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144f64580.h"
#include "unsorted/144f97130.h"
#include "unsorted/14532db20.h"
#include "unsorted/14532db80.h"
#include "unsorted/14532dc90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456cc770.h"
#include "unsorted/145eb8890.h"

void sub_14532beb0(struct s_14532beb0_0 *a1, struct s_14532beb0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14532beb0_1 *v1, *v4, *v5, *v10, *v38;
    struct s_14532beb0_32 *v2, *v6, *v9, *v12, *v22, *v28, *v34;
    uint64_t v3, v7, v8, v17, v21, v25, v27, v31, v35, v43;
    uint8_t v11;
    struct s_14532beb0_34 *v13;
    uint32_t v14, v20, v26, v37, v40, v42;
    void *v15, *v39;
    struct s_14532beb0_37 *v16;
    struct s_14532beb0_33 *v18, *v23;
    int32_t v19, v24;
    int16_t v29, v33, v41, v44;
    struct s_14532beb0_39 *v30;
    struct s_14532beb0_40 *v32;
    uint16_t v36;
    struct s_14532beb0_0 *v45;
    struct s_14532beb0_42 *v46;
    struct s_14532beb0_43 *v47;
    uint8_t local_108[112];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint64_t local_78;
    uint8_t local_70[40];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if ((int8_t)a1->f0x51a_8 < 0) {
        return;
    }
    v1 = (struct s_14532beb0_1 *)a1->f0x4a0_64;
    if (v1 == NULL) {
        v1 = (struct s_14532beb0_1 *)a1->f0x468_64;
        if (v1 == NULL) {
            v2 = (struct s_14532beb0_32 *)a1->f0x100_64;
            if ((v2->f0x1bb_8 & 8) != 0) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b6;
            }
            if (v2->f0x1a0_64 != 0) {
                v3 = *(uint32_u *)(v2->f0x178_64 + 468);
                goto L_b6;
            }
            if (a2 == NULL) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b6;
            }
            if (v2->f0x155_8 != 3) {
                v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x1a8_64 + 24) + 24) + 108);
                goto L_b6;
            }
            v1 = a2;
        }
    }
    for (;;) {
        v4 = (struct s_14532beb0_1 *)v1->f0x4a0_64;
        if (v4 != NULL) {
            v1 = v4;
            continue;
        }
        v5 = (struct s_14532beb0_1 *)v1->f0x468_64;
        if (v5 == NULL) break;
        v1 = v5;
    }
    v6 = (struct s_14532beb0_32 *)v1->f0x100_64;
    if ((v6->f0x1bb_8 & 8) != 0) {
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x1a8_64 + 24) + 24) + 108);
    } else if (v6->f0x1a0_64 != 0) {
        v3 = *(uint32_u *)(v6->f0x178_64 + 468);
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x1a8_64 + 24) + 24) + 108);
    }
L_b6:
    v7 = (int64_t)((int32_t)(v3 - 1) >> 5) << 2;
    __chkstk();
    v8 = (uint64_t)local_108 - ((v7 + 19) & 0xfffffffffffffff0);
    memset(v8, 0, v7 + 4);
    *(uint64_u *)local_98 = v8;
    *(uint16_u *)&local_98[10] = v3;
    *(v256_u *)&local_108[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[8] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[8] = (uint16_t)((v3 + 31) >> 5);
    *(uint64_u *)&local_108[72] = 0xffffffffffffffff;
    *(ptr_u *)&local_108[80] = local_98;
    *(uint32_u *)&local_108[88] = v3;
    *(uint64_u *)&local_108[92] = 0xffffffffffffffff;
    *(uint64_u *)&local_108[104] = 0;
    *(uint64_u *)local_108 = *(uint64_u *)(a1->f0x100_64 + 424);
    sub_14532c950(a1, local_108, a2);
    v9 = (struct s_14532beb0_32 *)a1->f0x100_64;
    *(ptr_u *)&local_70[24] = a2;
    if (v9->f0x1a0_64 == 0) {
        v10 = (struct s_14532beb0_1 *)a1->f0x468_64;
        if (v10 == NULL) {
            v10 = (struct s_14532beb0_1 *)a1->f0x4a0_64;
            if (v10 == NULL) {
                v11 = 0;
                goto L_b22;
            }
        }
        v12 = (struct s_14532beb0_32 *)v10->f0x100_64;
    } else {
        v12 = v9;
    }
    v13 = (struct s_14532beb0_34 *)VCALL(v9, 172)(v9);
    if (v13 != NULL) {
        a1->f0x4f4_64 = 0;
        v14 = v13->f0x2c_32;
        if (v14 == 0) {
            v11 = 0;
        } else {
            v15 = (void *)v13->f0x30_64;
            *(ptr_u *)&local_70[32] = v15 + ((uint64_t)v14 << 3);
            do {
                v16 = *(ptr_u *)v15;
                v17 = sub_1405e9dd0(v16->f0x22_8, v16->f0x30_64);
                if (v17 == 0) goto continue_b21;
                v18 = (struct s_14532beb0_33 *)v12->f0x178_64;
                v19 = v18->f0x14_32;
                v20 = 0;
                for (;;) {
                    if ((uint32_t)(~(v19 >> 31) & v19) == v20) break;
                    if (sub_144f64c10(v18, v20) == v17) {
                        v21 = (uint64_t)a1 + ((uint64_t)(v20 >> 5) << 2) + 1268;
                        *(uint32_u *)v21 = *(uint32_u *)v21 | ((uint32_t)1 << ((uint8_t)v20 & 0x1f));
                        break;
                    }
                    v20 = v20 + 1;
                }
            continue_b21:
                v15 = v15 + 8;
            } while ((uint64_t)v15 != *(uint64_u *)&local_70[32]);
            v11 = 0;
        }
    } else {
        v22 = (struct s_14532beb0_32 *)a1->f0x100_64;
        if (v22->f0x155_8 != 3) {
            v11 = (a1->f0x4f8_32 | a1->f0x4f4_32) != 0;
        } else {
            a1->f0x4f4_64 = 0xffffffffffff;
            v23 = (struct s_14532beb0_33 *)v12->f0x178_64;
            v24 = v23->f0x14_32;
            v25 = *(uint64_u *)(*(uint64_u *)(v22->f0x1a8_64 + 24) + 24);
            v26 = 0;
            for (;;) {
                if ((uint32_t)(~(v24 >> 31) & v24) == v26) break;
                if (sub_144f64c10(v23, v26) != v25) goto continue_14532c074;
                v27 = (uint64_t)a1 + ((uint64_t)(v26 >> 5) << 2) + 1268;
                *(uint32_u *)v27 = *(uint32_u *)v27 & rol32(0xfffffffe, (uint8_t)v26 & 0x1f);
                v11 = 0;
                goto L_b22;
            continue_14532c074:
                v26 = v26 + 1;
            }
            v11 = 0;
        }
    }
L_b22:
    v28 = (struct s_14532beb0_32 *)a1->f0x100_64;
    if (v28->f0x155_8 == 3 && (int16_t)a1->f0x154_16 >= 1) {
        sub_1456cc770(local_88, v28);
        v29 = *(uint16_u *)&local_88[8];
        if (v29 < *(int16_u *)&local_88[10]) {
            v30 = *(ptr_u *)local_108;
            v31 = (uint16_t)v29;
            v32 = *(ptr_u *)(*(uint64_u *)local_88 + 368);
            do {
                if (v32 == NULL) {
                    v33 = v31;
                } else {
                    v33 = *(uint16_u *)(v32->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v31 * 24 + 8);
                }
                v34 = (struct s_14532beb0_32 *)a1->f0x100_64;
                v35 = v33;
                if (v34->f0x155_8 != 3) {
                    v36 = *(uint16_u *)(v30->f0x20_64 + v35 * 112 + 16);
                } else {
                    v37 = *(uint32_u *)(*(uint64_u *)(v34->f0x1a8_64 + 32) + v35 * 112 + 8);
                    local_44 = 0;
                    if (v34->f0x1a0_64 == 0) {
                        v38 = (struct s_14532beb0_1 *)a1->f0x468_64;
                        if (v38 == NULL) {
                            v38 = (struct s_14532beb0_1 *)a1->f0x4a0_64;
                        }
                        v34 = (struct s_14532beb0_32 *)v38->f0x100_64;
                    }
                    sub_14006feb0(v34->f0x178_64, v37, &local_44);
                    v32 = *(ptr_u *)(*(uint64_u *)local_88 + 368);
                    v31 = *(uint16_u *)&local_88[8];
                    v36 = local_44;
                }
                v39 = (void *)v32->f0x158_64;
                *(uint16_u *)(v39 + (uint64_t)(uint32_t)(int16_t)v31 * 24 + 14) = v36;
                v40 = *(uint32_u *)&local_88[8];
                v41 = *(uint16_u *)&local_88[10];
                v42 = v40 + 1;
                *(uint16_u *)&local_88[8] = v42;
                if ((int16_t)v42 >= v41) {
                    v31 = v42;
                    continue;
                }
                v31 = (int16_t)v42;
                v43 = v40 + 2;
                for (;;) {
                    v44 = *(uint16_u *)(v39 + (uint64_t)(uint32_t)v31 * 24 + 8);
                    if (v44 != -1) {
                        if (*(uint16_u *)(v32->f0x180_64 + ((uint64_t)(uint32_t)v44 << 1)) != 0xffff) break;
                    }
                    *(uint16_u *)&local_88[8] = v43;
                    if ((uint16_t)(1 - (uint32_t)(uint16_t)v41 + v43 + 1) == 2) goto break_b39;
                    v31 = v31 + 1;
                    v43 = (uint32_t)v43 + 1;
                }
            } while ((int16_t)v31 < v41);
        }
    break_b39:
        if (*(uint64_u *)local_70 != 0) {
            sub_1405e9f40(local_70);
        }
        if (local_78 != 0) {
            sub_14098cf70(&local_78);
        }
    }
    sub_14532cec0(a1, local_108, a1, v11);
    v45 = *(ptr_u *)&local_70[24];
    sub_14532c460(a1, local_108, v45 == NULL ? (uint64_t)a1 : (uint64_t)v45);
    v46 = (struct s_14532beb0_42 *)a1->f0x450_64;
    while (v46 != NULL) {
        sub_14532beb0(v46, 0);
        v46 = (struct s_14532beb0_42 *)v46->f0x438_64;
    }
    v47 = (struct s_14532beb0_43 *)a1->f0x488_64;
    while (v47 != NULL) {
        sub_14532beb0(v47, 0);
        v47 = (struct s_14532beb0_43 *)v47->f0x478_64;
    }
    if (a1->f0x468_64 == 0) {
        sub_14532dc90(a1);
    }
    return;
}

void sub_14532c460(struct s_14532c460_0 *a1, struct s_14532c460_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14532c460_32 *v1, *v10;
    struct s_14532c460_33 *v2;
    struct s_14532c460_0 *v3, *v4, *v12, *v23, *v51;
    struct s_14532c460_34 *v5;
    int16_t v6, v50;
    int32_t v7, v14;
    uint64_t v8, v9, v15, v19, v21, v25, v26, v31, v34, v37, v40, v45, v48, v49;
    uint32_t v11, v13, v29, v36, v42, v47;
    void *v16, *v17, *v22, *v28, *v32, *v33, *v35, *v43, *v44, *v46;
    int64_t v18;
    bool v20;
    struct s_14532c460_37 *v24;
    uint16_t v27, v30, v38, v39, v52;
    uint8_t v41;
    uint8_t local_78[32];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (struct s_14532c460_32 *)a1->f0x100_64;
    *(ptr_u *)&local_78[24] = a3;
    if ((v1->f0x1bb_8 & 8) != 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_14532c460_33 *)v1->f0x1a0_64;
        if (v2 == NULL) {
            v3 = (struct s_14532c460_0 *)a1->f0x468_64;
            if (v3 != NULL) {
                v2 = *(ptr_u *)(v3->f0x100_64 + 416);
            } else {
                v4 = (struct s_14532c460_0 *)a1->f0x4a0_64;
                if (v4 == NULL) {
                    v2 = NULL;
                } else {
                    v2 = *(ptr_u *)(v4->f0x100_64 + 416);
                }
            }
        }
    }
    v5 = (struct s_14532c460_34 *)v1->f0x1a8_64;
    *(ptr_u *)&local_58[8] = a2;
    v6 = v5->f0x34_16;
    *(uint64_u *)&local_78[8] = *(uint64_u *)(v5->f0x18_64 + 24);
    if (v6 < 1) {
        v7 = a2->f0x58_32;
    } else {
        v8 = 0;
        v9 = 0;
        do {
            v10 = (struct s_14532c460_32 *)a1->f0x100_64;
            if (v10->f0x155_8 == 3) {
                v11 = *(uint32_u *)(*(uint64_u *)(v10->f0x1a8_64 + 32) + v8 + 8);
                *(uint32_u *)local_58 = 0;
                if (v10->f0x1a0_64 == 0) {
                    v12 = (struct s_14532c460_0 *)a1->f0x468_64;
                    if (v12 == NULL) {
                        v12 = (struct s_14532c460_0 *)a1->f0x4a0_64;
                    }
                    v10 = (struct s_14532c460_32 *)v12->f0x100_64;
                }
                sub_14006feb0(v10->f0x178_64, v11, local_58);
                a2 = *(ptr_u *)&local_58[8];
                v13 = *(uint32_u *)local_58;
            } else {
                v13 = *(int16_u *)(*(uint64_u *)(a2->f0x0_64 + 32) + v8 + 16);
            }
            v14 = a2->f0x58_32;
            if ((int32_t)v13 < v14) {
                v15 = a1->f0x1c8_64 + (uint64_t)v13 * 6;
                *(uint16_u *)(v15 + 2) = v9;
                v16 = (void *)(v15 + 4);
                *(uint8_t *)v16 = *(uint8_t *)v16 | 4;
            }
            v9 = v9 + 1;
            v8 = v8 + 112;
        } while ((uint64_t)v6 != v9);
        v7 = v14;
    }
    if (v7 >= 1) {
        v17 = *(ptr_u *)&local_78[24];
        *(ptr_u *)local_78 = v2;
        *(ptr_u *)&local_78[16] = (void *)a1 + 464;
        *(uint8_t *)&local_58[23] = (v17 != a1) & (v17 != NULL) & (v2 != NULL);
        v18 = 0;
        v19 = 2;
        do {
            v20 = v2 == NULL;
            if (v20) {
                v21 = (uint32_t)*(int16_u *)(*(uint64_u *)(*(uint64_u *)&local_78[8] + 64) + (v18 << 1));
            } else {
                v21 = sub_144da5a50(v2, (uint32_t)v18);
            }
            v22 = (void *)a1->f0x1c8_64;
            v23 = (struct s_14532c460_0 *)a1->f0x4a0_64;
            v24 = *(ptr_u *)&local_58[8];
            v25 = (uint32_t)v21 != -1 ? (uint64_t)v22 + (uint64_t)(uint32_t)v21 * 6 : 0;
            if (v23 != NULL) {
                v26 = v19 << 1;
                *(uint16_u *)(v22 + v26 - 4) = *(uint16_u *)(v23->f0x1c8_64 + v26 - 4);
            } else {
                if (!((*(uint32_u *)(*(uint64_u *)v24->f0x50_64 + ((uint64_t)((uint32_t)v18 >> 5) << 2)) >> ((uint32_t)v18 & 0x1f)) & 1)) {
                    if (v25 == 0) {
                        v27 = 0;
                    } else {
                        v27 = *(uint16_u *)v25;
                    }
                    v28 = v22 + (v19 << 1);
                    *(uint16_u *)(v28 - 4) = v27;
                    *(uint8_t *)v28 = *(uint8_t *)v28 | 1;
                    if (*(uint16_u *)(v28 - 2) == 0xffff) goto L_b36;
                    goto L_b29;
                }
                v29 = a1->f0x1d4_32;
                *(uint16_u *)(v22 + (v19 << 1) - 4) = v29;
                if (v25 == 0) {
                    v30 = 0xffff;
                } else {
                    v30 = *(uint16_u *)v25;
                }
                if (v29 == *(uint32_u *)*(uint64_u *)&local_78[16]) {
                    sub_145eb8890(*(uint64_u *)&local_78[16], (v29 > 1 ? v29 >> 1 : 1) + v29);
                    v31 = a1->f0x1d4_32;
                    v24 = *(ptr_u *)&local_58[8];
                } else {
                    v31 = v29;
                }
                v32 = (void *)a1->f0x1d8_64;
                a1->f0x1d4_32 = v31 + 1;
                v33 = v32 + (uint64_t)(uint32_t)v31 * 10;
                *(uint32_u *)v33 = 0xffffffff;
                *(uint16_u *)(v33 + 4) = v30;
                *(uint16_u *)(v33 + 6) = v18;
                *(uint8_t *)(v33 + 8) = 0;
                v23 = (struct s_14532c460_0 *)a1->f0x4a0_64;
            }
            v34 = v19 << 1;
            v35 = v22 + v34;
            *(uint8_t *)v35 = *(uint8_t *)v35 | 1;
            if (((v23 == NULL) | v20) == 0) {
                v36 = *(uint32_u *)(sub_144da1090(v2, (uint32_t)v18, local_58) + 28);
                v2 = *(ptr_u *)local_78;
                sub_14002cac0(*(uint64_u *)&local_78[8], local_58, v36);
                v24 = *(ptr_u *)&local_58[8];
                if (*(uint8_t *)local_58 == 1) {
                    v37 = v23->f0x1c8_64 + v34;
                    *(uint8_t *)v37 = *(uint8_t *)v37 & 0xfe;
                    if (*(uint16_u *)(v35 - 2) != 0xffff) goto L_b29;
                    goto L_b36;
                }
            }
            if (*(uint16_u *)(v35 - 2) == 0xffff) {
            L_b36:
                if (v25 == 0) {
                    v38 = 0;
                    *(uint16_u *)(v22 + (v19 << 1) - 2) = v38;
                } else {
                    v39 = *(uint16_u *)(v25 + 2);
                    *(uint16_u *)(v22 + (v19 << 1) - 2) = v39;
                }
            }
        L_b29:
            if (*(uint8_t *)&local_58[23] == 0 || v18 >= (int32_t)v2->f0x1d4_32) goto continue_14532c684;
            v40 = v19 << 1;
            v41 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)&local_78[24] + 456) + v40 + 1);
            if (v41 != 0) {
                *(uint8_t *)(v22 + v40 + 1) = v41;
            }
        continue_14532c684:
            v18 = v18 + 1;
            v19 = v19 + 3;
        } while (v18 < (int32_t)v24->f0x58_32);
    }
    v42 = a1->f0x154_32;
    if (v42 != 0) {
        v43 = (void *)a1->f0x158_64;
        v44 = (void *)a1->f0x1c8_64;
        v45 = 0;
        do {
            v46 = v43 + v45;
            *(uint16_u *)(v46 + 18) = *(uint16_u *)(v44 + (uint64_t)(uint32_t)*(int16_u *)(v46 + 14) * 6);
            v45 = v45 + 24;
        } while (((uint64_t)v42 << 3) + ((uint64_t)v42 << 4) != v45);
    }
    v47 = a1->f0x1e4_32;
    if (v47 == 0) {
        return;
    }
    v48 = (uint64_t)v47 << 6;
    __chkstk();
    v49 = (uint64_t)local_78 - v48;
    sub_1405e9df0(v49, v47, a1->f0x1e8_64, v47);
    a1->f0x1e4_32 = 0;
    do {
        v50 = *(uint16_u *)(v49 + 30);
        if (v50 < 0 || v50 >= (int32_t)a1->f0x1c4_32) goto continue_b62;
        v51 = (struct s_14532c460_0 *)a1->f0x4a0_64;
        v52 = *(uint16_u *)(a1->f0x1c8_64 + (uint64_t)(uint32_t)v50 * 6);
        if (v52 < *(uint16_u *)((v51 == NULL ? (uint64_t)a1 : (uint64_t)v51) + 468) && (uint16_t)v50 == *(uint16_u *)(a1->f0x1d8_64 + (uint64_t)v52 * 10 + 6)) {
            sub_144e2c210(a1, v49);
        }
    continue_b62:
        v49 = v49 + 64;
        v48 = v48 - 64;
    } while (v48 != 0);
    return;
}

void sub_14532c950(struct s_14532c950_0 *a1, uint64_t a2, struct s_14532c950_2 *a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_14532c950_2 *v1;
    struct s_14532c950_0 *v2, *v3, *v5, *v16, *v21, *v28;
    uint8_t v4;
    uint32_t v6, v20, v27, v29;
    struct s_14532c950_33 *v7, *v19, *v26;
    struct s_1400746e0_0 *v8;
    struct s_14532c950_34 *v9;
    void *v10, *v14, *v23, *v24, *v30, *v31, *v32, *v39, *v41;
    int16_t v11, v17, v33, v36;
    int32_t v12, v38;
    uint64_t v13, v15, v18, v22, v25, v37, v40, v44, v48;
    struct s_14532c950_39 *v34;
    struct s_14532c950_44 *v35;
    struct s_14532c950_41 *v42;
    uint16_t v43;
    v256_t v45, v46, v47, v51, v52, v53, v54, v56, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74;
    uint128_t v49, v50, v55, v57, v58, v75, v76;
    uint8_t local_bc[12];
    uint32_t local_ac;

    *(uint64_u *)&local_bc[4] = a2;
    if (a3 != NULL) {
        v1 = (struct s_14532c950_2 *)a3->f0x4a0_64;
        if (*(uint32_u *)((v1 == NULL ? (uint64_t)a3 : (uint64_t)v1) + 324) == 0) {
            v2 = (struct s_14532c950_0 *)a1->f0x4a0_64;
            v3 = v2 == NULL ? a1 : v2;
            v4 = v3->f0x144_32 != 0;
        } else {
            v4 = 1;
            v2 = (struct s_14532c950_0 *)a1->f0x4a0_64;
        }
    } else {
        v2 = (struct s_14532c950_0 *)a1->f0x4a0_64;
        v5 = v2 == NULL ? a1 : v2;
        v4 = v5->f0x144_32 != 0;
    }
    *(uint8_t *)(*(uint64_u *)&local_bc[4] + 66) = v4;
    if (v2 != NULL) {
        v6 = 0;
        *(uint32_u *)(*(uint64_u *)&local_bc[4] + 92) = v6;
        return;
    }
    v7 = (struct s_14532c950_33 *)a1->f0x100_64;
    v8 = (struct s_1400746e0_0 *)v7->f0x1a0_64;
    if ((v7->f0x1bb_8 & 8) != 0) {
        v9 = (struct s_14532c950_34 *)v7->f0x1a8_64;
        v10 = *(ptr_u *)(v9->f0x18_64 + 24);
        if (v8 == NULL) {
            v11 = v9->f0x34_16;
            if (v11 < 1) {
                v8 = NULL;
                v12 = 1140;
                goto L_b17;
            }
            v12 = 1140;
            v13 = *(uint64_u *)&local_bc[4] + 80;
            v14 = v10 + 64;
            v15 = v11;
            v8 = NULL;
            goto L_b38;
        }
        v8 = NULL;
        v12 = *(uint32_u *)(v7->f0x178_64 + 468);
    } else if (v8 == NULL) {
        v16 = (struct s_14532c950_0 *)a1->f0x468_64;
        if (v16 != NULL) {
            v8 = *(ptr_u *)(v16->f0x100_64 + 416);
        } else {
            v8 = NULL;
        }
        v9 = (struct s_14532c950_34 *)v7->f0x1a8_64;
        v12 = 1140;
        v10 = *(ptr_u *)(v9->f0x18_64 + 24);
    } else {
        v9 = (struct s_14532c950_34 *)v7->f0x1a8_64;
        v10 = *(ptr_u *)(v9->f0x18_64 + 24);
        v12 = *(uint32_u *)(v7->f0x178_64 + 468);
    }
    v17 = v9->f0x34_16;
    if (v17 >= 1) {
        v13 = *(uint64_u *)&local_bc[4] + 80;
        if (v8 != NULL) {
            v18 = 0;
            for (;;) {
                v19 = (struct s_14532c950_33 *)a1->f0x100_64;
                if (v19->f0x155_8 == 3) {
                    v20 = *(uint32_u *)(*(uint64_u *)(v19->f0x1a8_64 + 32) + v18 * 112 + 8);
                    *(uint32_u *)local_bc = 0;
                    if (v19->f0x1a0_64 == 0) {
                        v21 = (struct s_14532c950_0 *)a1->f0x468_64;
                        if (v21 == NULL) {
                            v21 = (struct s_14532c950_0 *)a1->f0x4a0_64;
                        }
                        v19 = (struct s_14532c950_33 *)v21->f0x100_64;
                    }
                    sub_14006feb0(v19->f0x178_64, v20, local_bc);
                    v22 = *(uint32_u *)local_bc;
                } else {
                    v22 = (uint32_t)*(int16_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_bc[4] + 32) + v18 * 112 + 16);
                }
                if ((int32_t)v22 >= v12) goto continue_14532ca96;
                if ((uint32_t)v22 == -1) goto continue_14532ca96;
                v23 = *(ptr_u *)*(uint64_u *)v13;
                do {
                    v24 = v23 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 | ((uint32_t)1 << ((uint8_t)v22 & 0x1f));
                    v22 = sub_144da5a50(v8, (uint32_t)v22);
                } while ((uint32_t)v22 != -1);
            continue_14532ca96:
                v18 = v18 + 1;
                if (v18 == (uint64_t)v17) goto L_b17;
            }
        }
        v14 = v10 + 64;
        v15 = v17;
    L_b38:
        v25 = 0;
        do {
            v26 = (struct s_14532c950_33 *)a1->f0x100_64;
            if (v26->f0x155_8 == 3) {
                v27 = *(uint32_u *)(*(uint64_u *)(v26->f0x1a8_64 + 32) + v25 * 112 + 8);
                *(uint32_u *)local_bc = 0;
                if (v26->f0x1a0_64 == 0) {
                    v28 = (struct s_14532c950_0 *)a1->f0x468_64;
                    if (v28 == NULL) {
                        v28 = (struct s_14532c950_0 *)a1->f0x4a0_64;
                    }
                    v26 = (struct s_14532c950_33 *)v28->f0x100_64;
                }
                sub_14006feb0(v26->f0x178_64, v27, local_bc);
                v29 = *(uint32_u *)local_bc;
            } else {
                v29 = *(int16_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_bc[4] + 32) + v25 * 112 + 16);
            }
            if ((int32_t)v29 >= v12 || v29 == -1) goto continue_14532cd63;
            v30 = *(ptr_u *)v14;
            v31 = *(ptr_u *)*(uint64_u *)v13;
            do {
                v32 = v31 + ((uint64_t)(v29 >> 5) << 2);
                *(uint32_u *)v32 = *(uint32_u *)v32 | ((uint32_t)1 << ((uint8_t)v29 & 0x1f));
                v33 = *(uint16_u *)(v30 + ((int64_t)(int32_t)v29 << 1));
                v29 = v33;
            } while (v33 != -1);
        continue_14532cd63:
            v25 = v25 + 1;
        } while (v25 != v15);
    }
L_b17:
    v34 = (struct s_14532c950_39 *)a1->f0x488_64;
    if (((v34 == NULL) | (v8 == NULL) | ((*(uint8_t *)(a1->f0x100_64 + 443) & 8) >> 3)) == 0) {
        for (;;) {
            v35 = *(ptr_u *)(v34->f0x100_64 + 424);
            v36 = v35->f0x34_16;
            if (v36 >= 1) {
                v37 = 0;
                do {
                    if ((uint8_t)sub_1400746e0(v8, *(uint32_u *)(v35->f0x20_64 + v37 * 112 + 8), &local_ac) == 0) goto continue_14532ccb8;
                    v38 = local_ac;
                    if (v38 >= v12) goto continue_14532ccb8;
                    if (v38 == -1) goto continue_14532ccb8;
                    v39 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)&local_bc[4] + 80);
                    v40 = (uint32_t)v38;
                    do {
                        v41 = v39 + ((uint64_t)((uint32_t)v40 >> 5) << 2);
                        *(uint32_u *)v41 = *(uint32_u *)v41 | ((uint32_t)1 << ((uint8_t)v40 & 0x1f));
                        v40 = sub_144da5a50(v8, (uint32_t)v40);
                    } while ((uint32_t)v40 != -1);
                continue_14532ccb8:
                    v37 = v37 + 1;
                } while (v37 != (uint64_t)v36);
            }
            v34 = (struct s_14532c950_39 *)v34->f0x478_64;
            if (v34 == NULL) break;
        }
    }
    v42 = *(ptr_u *)(*(uint64_u *)&local_bc[4] + 80);
    v43 = v42->f0x8_16;
    if (v43 == 0) {
        v6 = 0;
    } else {
        v44 = v42->f0x0_64;
        v45 = concat256_128(ymm5h, xmm5);
        v46 = zext256_64((uint64_t)v43 - 1);
        v47 = xor256(v_shuffle64x4(v46, v46, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v48 = 0;
        v49 = 0;
        v50 = 0;
        do {
            v51 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
            v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
            v53 = v_shuffle64x4(v52, v52, 0, 2, 1, 3);
            v54 = xor256(v53, v_eq32x8(v45, v45));
            v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
            v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v44,   v48,   trunc128_256(v56),   extract128_256(v56, 128),   &v57,   &v58);
            v48 = v48 + 8;
            v59 = concat256_128(v57, v58);
            v60 = and256(v59, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v61 = and256(v_lshr16x16(v59, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v62 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v61, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v61))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v60, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v60))));
            v63 = v_shuffle32x8(v62, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v64 = v_shuffle32x8(v62, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v65 = or256(v_subsatu8x32(v63, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v63));
            v66 = v_add16x16(and256(v65, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v65, 8));
            v67 = v_add32x8(and256(v66, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v66, 16));
            v68 = or256(v_subsatu8x32(v64, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v64));
            v69 = v_add16x16(and256(v68, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v68, 8));
            v70 = v_add32x8(and256(v69, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v69, 16));
            v71 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v67, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v67, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v70, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v70, 32))));
            v72 = concat256_128(v50, v49);
            v73 = v_add32x8(v_shuffle64x4(v71, v71, 0, 2, 1, 3), v72);
            v49 = trunc128_256(v73);
            v50 = extract128_256(v73, 128);
        } while (((uint32_t)((uint64_t)v43 + 7) & 0xfffffff8) != v48);
        v74 = v_select32x8(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v72, v73);
        v75 = v_add32x4(v_shuffle32x4(extract128_256(v74, 128), trunc128_256(v74), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v74, 128), trunc128_256(v74), 1, 3, 5, 7));
        v76 = v_add32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v6 = v_add32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    }
    *(uint32_u *)(*(uint64_u *)&local_bc[4] + 92) = v6;
    return;
}

void sub_14532cec0(struct s_14532cec0_0 *a1, struct s_14532d650_1 *a2, struct s_14532cec0_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v8, v11, v14, v15, v17, v19, v30, v34, v35, v38, v39, v40, v42, v46, v48, v51, v59,
        v60;
    uint64_t v2, v4, v5, v6, v9, v10, v12, v13, v18, v20, v22, v31, v32, v33, v36, v37, v43, v44, v47,
        v50, v56, v57;
    void *v7, *v16, *v41, *v45, *v52, *v53, *v54;
    struct s_14532cec0_36 *v21;
    uint128_t v23, v24;
    int32_t v25, v28, v58;
    v256_t v26, v27;
    struct s_14532cec0_34 *v29;
    struct s_14532cec0_35 *v49;
    int16_t v55;
    uint16_t v61;
    uint8_t local_158[128];
    uint8_t local_d8[152];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint8_t *)&local_d8[151] = a4;
    if (a3 == NULL) {
        sub_14532d650(a1, a2); return;
    }
    v1 = a3->f0x1f4_32;
    if (v1 == 0) {
        sub_14532d650(a1, a2); return;
    }
    __chkstk();
    v2 = (uint64_t)local_158 - (((uint64_t)v1 * 12 + 15) & 0xfffffffffffffff0);
    *(uint32_u *)&local_d8[144] = v1;
    sub_1405e9e40(v2, v1, (void *)a3 + 504, v1);
    v3 = a3->f0x1c4_32;
    if (v3 == 0) {
        v4 = v2;
        v5 = 0;
        v6 = 0;
    } else {
        __chkstk();
        v4 = v2 - (((uint64_t)v3 * 6 + 15) & 0xfffffffffffffff0);
        v5 = v4;
        v6 = v3;
    }
    v7 = (void *)a3->f0x1c8_64;
    *(uint64_u *)&local_d8[96] = v5;
    *(uint64_u *)&local_d8[88] = v3;
    sub_1405e9e60(v5, v3, v7, v6);
    v8 = a3->f0x144_32;
    *(uint64_u *)&local_d8[128] = v8;
    if (v8 != 0) {
        v9 = *(uint64_u *)&local_d8[128];
        __chkstk();
        v4 = v4 - (v9 << 5);
        v10 = v4;
        v11 = v9;
    } else {
        v10 = 0;
        v11 = 0;
    }
    v12 = v4 - 32;
    sub_1405e9e80(v10, *(uint64_u *)&local_d8[128], a3->f0x148_64, v11);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = a1->f0x4f4_64;
    *(uint64_u *)&local_d8[120] = v1;
    *(uint64_u *)&local_d8[64] = v13;
    if ((void *)a3 != a1 && a1->f0x4a0_64 == 0) {
        v14 = a3->f0x1e4_32;
        v15 = a1->f0x1e4_32;
        if (v15 < v14) {
            if (a1->f0x1e0_32 < v14) {
                v16 = (void *)sub_144d9c140(16, (uint64_t)v14 << 6);
                v17 = a1->f0x1e4_32;
                if (v17 != 0) {
                    memcpy(v16, a1->f0x1e8_64, (uint64_t)v17 << 6);
                }
                v18 = a1->f0x1e8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0x1e8_64 = (uint64_t)v16;
                a1->f0x1e0_32 = v14;
                v19 = a1->f0x1e4_32;
            } else {
                v19 = v15;
                v16 = (void *)a1->f0x1e8_64;
            }
            if (v19 != v14) {
                v20 = (uint64_t)v19 << 6;
                v21 = v16 + v20;
                v22 = ((uint64_t)v14 << 6) - v20;
                do {
                    if (v21 != NULL) {
                        *(uint64_u *)v21 = 0;
                        *(uint64_u *)((void *)v21 + 8) = 0x3f80000000000000;
                        *(v256_u *)((void *)v21 + 16) = v256(0, 0, 0, 0);
                        v21->f0x1c_32 = 0xffff0502;
                        v21->f0x30_32 = 0;
                        v21->f0x34_16 = 0;
                    }
                    v21 = (void *)v21 + 64;
                    v22 = v22 - 64;
                } while (v22 != 0);
            }
        }
        a1->f0x1e4_32 = v14;
        sub_1405e9df0(a1->f0x1e8_64, v14, a3->f0x1e8_64, a3->f0x1e4_32);
    }
    sub_14532d530();
    sub_14532d650(a1, a2);
    if (*(uint8_t *)&local_d8[151] != 0) {
        a1->f0x4f4_64 = 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14532d4c0)(  &v23,   &v24);
    v25 = a1->f0x1f4_32;
    *(ptr_u *)&local_d8[136] = a1;
    v26 = concat256_128(v23, v24);
    v27 = v_eq32x8(v26, v26);
    *(v256_u *)&local_d8[32] = v27;
    *(v256_u *)local_d8 = v27;
    *(v256_u *)&local_158[96] = v27;
    *(v256_u *)&local_158[64] = v27;
    *(v256_u *)&local_158[32] = v27;
    *(v256_u *)local_158 = v27;
    *(uint64_u *)&local_d8[72] = v25;
    v28 = *(uint32_u *)&local_d8[144];
    if (v25 >= 1) {
        *(uint64_u *)&local_d8[80] = *(uint64_u *)&local_d8[136] + 504;
        *(uint64_u *)&local_d8[104] = v2;
        *(uint64_u *)&local_d8[112] = v10;
        v29 = *(ptr_u *)&local_d8[136];
        v30 = 0;
        v31 = 0;
        do {
            if ((int32_t)v30 >= v28) goto continue_b18;
            v32 = v30;
            v33 = *(uint64_u *)&local_d8[80] + v31 * 12;
            v34 = *(uint32_u *)(v33 + 8);
            v35 = v32;
            do {
                v36 = v35;
                v37 = v2 + v36 * 12;
                if (*(uint32_u *)(v37 + 8) != v34) goto continue_14532d2a4;
                v38 = *(uint32_u *)v37;
                if (v38 != *(uint32_u *)v33) goto continue_14532d2a4;
                v39 = *(uint32_u *)(v37 + 4);
                v40 = *(uint32_u *)(v33 + 4);
                v41 = (void *)v29->f0x1c8_64;
                v42 = v29->f0x1c4_32;
                v43 = v4 - 16;
                *(uint32_u *)v43 = v38;
                v44 = v4 - 24;
                *(uint32_u *)v44 = v39;
                *(uint32_u *)v12 = v40;
                sub_14532d430(v41, v42, *(uint64_u *)&local_d8[96], *(uint64_u *)&local_d8[88], __unset(stack_28), __unset(stack_30), __unset(stack_38));
                v45 = (void *)v29->f0x148_64;
                v46 = v29->f0x144_32;
                *(uint32_u *)v43 = v38;
                *(uint32_u *)v44 = v39;
                *(uint32_u *)v12 = v40;
                sub_14532d470(v45, v46, *(uint64_u *)&local_d8[112], *(uint64_u *)&local_d8[128], __unset(stack_28), __unset(stack_30), __unset(stack_38));
                if (*(uint8_t *)&local_d8[151] != 0) {
                    if ((*(uint32_u *)(local_d8 + ((uint64_t)(v35 >> 5) << 2) + 64) >> (v35 & 0x1f)) & 1) {
                        v47 = *(uint64_u *)&local_d8[136] + ((uint64_t)((uint32_t)v31 >> 5) << 2) + 1268;
                        *(uint32_u *)v47 = *(uint32_u *)v47 | ((uint32_t)1 << ((uint8_t)v31 & 0x1f));
                    }
                }
                v2 = *(uint64_u *)&local_d8[104];
                v28 = *(uint32_u *)&local_d8[144];
                *(uint32_u *)(local_d8 + ((int64_t)(int32_t)v35 << 2) - 128) = v31;
                v30 = v30 + (((v32 ^ v31) | (v36 ^ v31)) == 0);
                goto continue_b18;
            continue_14532d2a4:
                v48 = v35 + 1;
                v35 = v48;
            } while ((uint32_t)v28 != v35);
        continue_b18:
            v31 = v31 + 1;
        } while (v31 != *(uint64_u *)&local_d8[72]);
    }
    v49 = *(ptr_u *)&local_d8[136];
    v50 = *(uint64_u *)&local_d8[120];
    v51 = v49->f0x1e4_32;
    if (v51 == 0 || v28 < 1) {
        return;
    }
    v52 = (void *)v49->f0x1e8_64;
    v53 = v52;
    do {
        v54 = v53 + 30;
        v55 = *(uint16_u *)v54;
        if (v55 == -1) goto continue_14532d220;
        v56 = v2 + 4;
        v57 = 0;
        do {
            v58 = *(uint32_u *)v56;
            v59 = v55 - v58;
            if (v55 < v58 || v55 >= (int32_t)(v58 + *(uint32_u *)(v56 - 4))) goto continue_14532d1eb;
            v60 = *(uint32_u *)(local_d8 + (v57 << 2) - 128);
            if (v60 == -1) {
                v61 = 0xffff;
            } else {
                v61 = v59 + *(uint32_u *)((void *)v49 + 504 + (uint64_t)v60 * 12 + 4);
            }
            *(uint16_u *)v54 = v61;
        continue_14532d1eb:
            v57 = v57 + 1;
            v56 = v56 + 12;
        } while (v50 != v57);
    continue_14532d220:
        v53 = v53 + 64;
    } while ((uint64_t)v53 != ((uint64_t)v51 << 6) + (uint64_t)v52);
    return;
}

void sub_14532d430(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (v3 >= 1) {
        if (a4 != 0 && a2 != 0) {
            memcpy(a1 + (int64_t)v1 * 6, a3 + (int64_t)v2 * 6, ((uint64_t)(uint32_t)v3 << 1) + ((uint64_t)(uint32_t)v3 << 2)); return;
        }
    }
    return;
}

void sub_14532d470(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v2, v3;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (((a2 == 0) | (a4 == 0) | (v3 < 1)) == 0) {
        memcpy(a1 + ((int64_t)v1 << 5), a3 + ((int64_t)v2 << 5), (uint64_t)(uint32_t)v3 << 5); return;
    }
    return;
}

uint64_t sub_14532d4c0(void)
{
    struct s_14532d4c0_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = v1->f0x7d8_32;
    v1->f0x7d8_32 = v2 - 1;
    if (v2 == 1) {
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 2016;
        v5 = *(uint64_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x13a8_64 = v5;
        *(uint64_u *)v4 = 0;
    }
    return (uint64_t)v1;
}

int32_t sub_14532d530(void)
{
    uint64_t v1, v9, v10, v13;
    uint32_t v2, v3, v4;
    struct s_14532d530_34 *v5;
    uint8_t v6, v8, v14;
    struct s_14532d530_35 *v7;
    struct s_14532d530_37 *v11;
    void *v12;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2008;
    v2 = *(uint32_u *)v1;
    if (v2 != 0) {
        v3 = v2;
        v4 = v3 + 1;
        *(uint32_u *)v1 = v4;
        return v4;
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (v6 == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v8 = v7->f0x8_8;
    } else {
        v8 = v6;
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032;
    v10 = *(uint64_u *)v9;
    if (v10 == 0) {
        v10 = *(uint64_u *)&g_14aad45b0;
        if (v8 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v11->f0x8_8;
        }
        *(uint64_u *)v9 = v10;
    }
    if (v8 == 0) {
        sub_1455db994();
        v12 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = *(uint64_u *)&g_147c182a8;
        v14 = *(uint8_t *)(*(uint64_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)(*(uint64_u *)v12 + 2016) = *(uint64_u *)v9;
        if (v14 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2016) = v10;
        v13 = *(uint64_u *)&g_147c182a8;
    }
    *(uint64_u *)v9 = v13;
    v3 = *(uint32_u *)v1;
    v4 = v3 + 1;
    *(uint32_u *)v1 = v4;
    return v4;
}

void sub_14532d650(struct s_14532d650_0 *a1, struct s_14532d650_1 *a2)
{
    void *v1, *v6, *v16;
    uint64_t v2, v3, v5, v7, v9, v15;
    uint8_t v4, v8;
    struct s_14532d650_32 *v10;
    struct s_14532d650_33 *v11;
    struct s_14532d650_34 *v12;
    struct s_14532d650_39 *v13;
    int32_t v14;
    uint32_t v17, v19;
    struct s_14532d650_36 *v18;
    uint8_t local_38[32];

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x20_64;
    *(uint32_u *)local_38 = 0xffffffff;
    *(uint16_u *)&local_38[4] = 0;
    v3 = sub_14532d980((v2 != 0) & (v1 != NULL), v1, v2, a2->f0x58_32, (a1->f0x51b_8 & 0x20) >> 5, (void *)a1 + 448, local_38);
    v4 = a1->f0x51b_8;
    a1->f0x51b_8 = (v4 & 0xdf) | ((uint8_t)v3 << 5);
    v5 = a2->f0x28_64;
    v6 = (void *)a2->f0x8_64;
    v7 = sub_14532d830((v6 != NULL) & (v5 != 0), v6, v5, a2->f0x5c_32, (v4 & 0x40) >> 6, (void *)a1 + 464);
    v8 = a1->f0x51b_8;
    a1->f0x51b_8 = (v8 & 0xbf) | ((uint8_t)v7 << 6);
    if (a2->f0x42_8 == 1) {
        *(uint64_u *)local_38 = 0;
        *(uint64_u *)&local_38[8] = 0x3f80000000000000;
        *(uint128_t *)&local_38[16] = 0;
        v9 = sub_141a0e650(a2->f0x58_32, (__clobbered_rdx & 0xffffffffffffff00) | (v8 >> 7), (void *)a1 + 320, local_38);
        a1->f0x51b_8 = (a1->f0x51b_8 & 0x7f) | ((uint8_t)v9 << 7);
    }
    v10 = (struct s_14532d650_32 *)a1->f0x100_64;
    v11 = (struct s_14532d650_33 *)v10->f0x1a0_64;
    if (v11 == NULL) {
        v12 = (struct s_14532d650_34 *)a1->f0x468_64;
        if (v12 == NULL) {
            v12 = (struct s_14532d650_34 *)a1->f0x4a0_64;
            if (v12 == NULL) goto L_14532d7a9;
        }
        v11 = *(ptr_u *)(v12->f0x100_64 + 416);
        if (v11 != NULL) goto L_b5;
    L_14532d7a9:
        v13 = *(ptr_u *)(*(uint64_u *)(v10->f0x1a8_64 + 24) + 24);
        a1->f0x1f4_32 = 1;
        a1->f0x1f8_32 = v13->f0x6c_16;
        a1->f0x1fc_32 = 0;
        a1->f0x200_32 = v13->f0x68_32;
        return;
    }
L_b5:
    v14 = v11->f0x14_32;
    a1->f0x1f4_32 = v14;
    if (v14 < 1) {
        return;
    }
    v15 = 0;
    v16 = (void *)a1 + 512;
    v17 = 0;
    for (;;) {
        v18 = *(ptr_u *)((void *)v11 + (v15 << 3) + 24);
        v15 = v15 + 1;
        v19 = v18->f0x6c_16;
        *(uint32_u *)(v16 - 8) = v19;
        *(uint32_u *)(v16 - 4) = v17;
        *(uint32_u *)v16 = v18->f0x68_32;
        if ((uint64_t)v14 == v15) {
            return;
        }
        v16 = v16 + 12;
        v17 = v17 + v19;
    }
}

int32_t sub_14532d830(uint8_t a1, void *a2, uint64_t a3, int32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rdi;
    uint8_t v1;
    struct s_14532d830_32 *v2;
    uint64_t v3, v4, v5, v6, v11, v14;
    void *v7, *v12;
    uint32_t v8, v9, v13;
    int32_t v10;

    v1 = a5;
    v2 = (struct s_14532d830_32 *)a6;
    if (a1 != 0) {
        sub_14532db80(*(uint64_u *)a2, a3);
        *(uint64_u *)a2 = *(uint64_u *)a2 + a3;
        v2->f0x4_32 = 0;
        if (v1 != 0) {
            v3 = v2->f0x8_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v4 = a4;
        v5 = sub_144f97130(mulhi_u64(v4, 10) == 0 ? v4 * 10 : 0xffffffffffffffff);
        if (a4 != 0 && v5 != 0) {
            v6 = 0;
            do {
                v7 = (void *)(v5 + v6);
                *(uint8_t *)(v7 + 8) = 0;
                *(uint64_u *)v7 = 0xffffffffffffffff;
                v6 = v6 + 10;
            } while ((v4 << 1) + (v4 << 3) != v6);
        }
        v2->f0x8_64 = v5;
        v2->f0x0_32 = a4;
        sub_14532db20();
        v8 = v2->f0x0_32;
        v9 = 0;
    } else {
        v10 = v2->f0x0_32;
        if (((v10 >= a4) | v1) == 0) {
            *(uint128_u *)v2 = 0;
            v8 = 0;
            v9 = (rdi & 0xffffffffffffff00) | 1;
        } else {
            v8 = v10;
            v9 = (rdi & 0xffffffffffffff00) | v1;
        }
    }
    v2->f0x4_32 = 0;
    if (v8 >= (uint32_t)a4) {
        return v9;
    }
    v11 = (uint32_t)a4;
    v12 = (void *)sub_144d9c140(2, (v11 << 1) + (v11 << 3));
    v13 = v2->f0x4_32;
    if (v13 != 0) {
        memcpy(v12, v2->f0x8_64, ((uint64_t)v13 << 1) + ((uint64_t)v13 << 3));
    }
    v14 = v2->f0x8_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    v2->f0x8_64 = (uint64_t)v12;
    v2->f0x0_32 = a4;
    return v9;
}

int32_t sub_14532d980(uint8_t a1, void *a2, uint64_t a3, int32_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rdi;
    struct s_14532d980_34 *v1;
    uint8_t v2;
    struct s_14532d980_33 *v3;
    uint32_t v4, v12, v14;
    uint64_t v5, v6, v7, v10, v13, v15, v16;
    struct s_14532d980_32 *v8, *v9, *v11;
    void *v17;

    v1 = (struct s_14532d980_34 *)a7;
    v2 = a5;
    v3 = (struct s_14532d980_33 *)a6;
    v4 = (rdi & 0xffffffffffffff00) | v2;
    if (a1 != 0) {
        sub_14532db80(*(uint64_u *)a2, a3);
        *(uint64_u *)a2 = *(uint64_u *)a2 + a3;
        v3->f0x4_32 = 0;
        if (v2 != 0) {
            v5 = v3->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v6 = a4;
        v7 = v6 * 6;
        v8 = (struct s_14532d980_32 *)sub_144f97130(mulhi_u64(v6, 6) == 0 ? v7 : 0xffffffffffffffff);
        if (a4 != 0 && v8 != NULL) {
            v9 = v8;
            do {
                v9->f0x0_32 = 0xffffffff;
                v9->f0x4_16 = 0;
                v9 = (void *)v9 + 6;
            } while ((uint64_t)v9 != (uint64_t)v8 + v7);
        }
        v3->f0x8_64 = (uint64_t)v8;
        v3->f0x0_32 = a4;
        sub_14532db20();
        v4 = 0;
    } else if (v2 == 0 && (int32_t)v3->f0x0_32 < a4) {
        *(uint128_u *)v3 = 0;
        v4 = (rdi & 0xffffffffffffff00) | 1;
    }
    v3->f0x4_32 = 0;
    if (a4 == 0) {
        v3->f0x4_32 = a4;
        return v4;
    }
    if (v3->f0x0_32 < (uint32_t)a4) {
        v10 = (uint32_t)a4;
        v11 = (struct s_14532d980_32 *)sub_144d9c140(2, (v10 << 1) + (v10 << 2));
        v12 = v3->f0x4_32;
        if (v12 != 0) {
            memcpy(v11, v3->f0x8_64, ((uint64_t)v12 << 1) + ((uint64_t)v12 << 2));
        }
        v13 = v3->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v3->f0x8_64 = (uint64_t)v11;
        v3->f0x0_32 = a4;
        v14 = v3->f0x4_32;
    } else {
        v14 = 0;
        v10 = (uint32_t)a4;
        v11 = (struct s_14532d980_32 *)v3->f0x8_64;
    }
    if (v14 != (uint32_t)a4) {
        v15 = v14;
        v16 = (v15 << 1) + (v15 << 2);
        do {
            v17 = (void *)v11 + v16;
            *(uint16_u *)(v17 + 4) = v1->f0x4_16;
            *(uint32_u *)v17 = v1->f0x0_32;
            v16 = v16 + 6;
        } while ((v10 << 1) + (v10 << 2) != v16);
    }
    v3->f0x4_32 = a4;
    return v4;
}
