#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14302f4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14038f2e0.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140ac84e0.h"
#include "unsorted/140c70250.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140de96b0.h"
#include "unsorted/1417bb840.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14522cfb0.h"
#include "unsorted/1452fbe00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

uint64_t sub_14302f4e0(void *a1, struct s_14302f4e0_1 *a2, struct s_140ac8600_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5, v7, v8, v9, v10, v11, v12, v18, v23, v31, v32, v38, v39, v41, v44, v45, v47,
        v53, v58, v59, v60, v65, v66, v69;
    struct s_14302f4e0_33 *v2;
    uint32_t v3, v14, v17, v22, v24, v25, v28, v29, v34, v37, v50, v51, v61, v63, v64, v67, v68, v70,
        v72;
    void *v6, *v16, *v19, *v20, *v21, *v30, *v36, *v43, *v49, *v54, *v56, *v71;
    uint8_t v13, v26, v27;
    struct s_1452fbe00_1 *v15;
    struct s_14302f4e0_37 *v33;
    struct s_14302f4e0_38 *v35;
    struct s_14302f4e0_40 *v40;
    int64_t v42, v48, v55, v57;
    struct s_14302f4e0_39 *v46;
    struct s_14302f4e0_41 *v52;
    int32_t v62;
    uint8_t local_138[8];
    uint8_t local_130[52];
    uint64_t local_fc;
    uint8_t local_e8[44];
    uint8_t local_b8[120];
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
    v1 = a7;
    v2 = (struct s_14302f4e0_33 *)a5;
    *(uint32_u *)v1 = 0;
    *(uint64_u *)a1 = 6;
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0x4f0_32;
    if (v3 == 0) {
        return v1;
    }
    v4 = (uint64_t)v3 << 5;
    __chkstk();
    v5 = (uint64_t)local_138 - v4;
    v6 = (void *)v2 + 16;
    v7 = 0;
    do {
        v8 = v5 + v7;
        *(ptr_u *)v8 = v6;
        *(ptr_u *)(v8 + 8) = a4;
        *(ptr_u *)(v8 + 16) = a3;
        *(ptr_u *)(v8 + 24) = a2;
        v7 = v7 + 32;
        v6 = v6 + 208;
    } while (v4 != v7);
    sub_140de96b0(v5, local_138, v3);
    v9 = (uint64_t)v3 << 4;
    __chkstk();
    v10 = v5 - v9;
    v11 = 0;
    do {
        v12 = v10 + v11;
        *(uint64_u *)v12 = *(uint64_u *)(v5 + (v11 << 1));
        *(uint16_u *)(v12 + 8) = 0;
        v11 = v11 + 16;
    } while (v9 != v11);
    v13 = a8;
    *(uint64_u *)&local_b8[112] = v10;
    *(ptr_u *)&local_b8[88] = a1;
    local_fc = 3;
    if ((((v13 & 0x10) >> 4) | (a3 == NULL)) == 0) {
        sub_140ac8600(a3, &local_fc);
    }
    v14 = a2->f0x9c_32;
    *(ptr_u *)&local_b8[72] = a3;
    *(ptr_u *)&local_b8[80] = a2;
    v15 = (struct s_1452fbe00_1 *)sub_144f3f020(v14);
    *(uint64_u *)&local_b8[64] = v3;
    v16 = *(ptr_u *)&local_b8[112];
    *(ptr_u *)&local_b8[96] = v15;
    v17 = 0;
    v18 = v3;
    do {
        v19 = v16 + ((uint64_t)v17 << 4);
        v20 = *(ptr_u *)v19;
        if (v20 == NULL) goto continue_b21;
        if ((uint8_t)sub_140ac84e0(v20, *(uint64_u *)&local_b8[80], *(uint64_u *)&local_b8[72], a8)   == 0) {
            v21 = v19 + 16;
            memmove(v19, v21, v16 + ((uint64_t)(uint32_t)v18 << 4) - (uint64_t)v21);
            v17 = v17 - 1;
            v18 = (uint32_t)v18 - 1;
        } else {
            if (v15 == NULL) goto continue_b21;
            sub_1452fbe00(local_e8, v15);
            v22 = *(uint32_u *)v20;
            v23 = v10 - 16;
            *(uint32_u *)v23 = 0;
            sub_1400b2e00(local_e8, local_b8, v22, 1, __unset(stack_28));
            if ((uint8_t)sub_140c70250(local_b8) == 0) {
                v15 = *(ptr_u *)&local_b8[96];
            } else {
                *(uint8_t *)(v19 + 8) = 1;
                sub_1452fbe00(local_130, *(uint64_u *)&local_b8[96]);
                v24 = *(uint32_u *)v20;
                *(uint32_u *)v23 = 0;
                sub_1400b2e00(local_130, local_e8, v24, 1, __unset(stack_28));
                v25 = *(uint32_u *)&local_e8[28] & 0xffffffdf;
                *(uint32_u *)&local_e8[28] = v25;
                *(uint128_t *)local_b8 = *(uint128_u *)local_e8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_e8[16];
                    if (v26 != 0) {
                        v15 = *(ptr_u *)&local_b8[96];
                        *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_e8[24];
                    } else {
                        sub_1455db994();
                        v15 = *(ptr_u *)&local_b8[96];
                        v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_e8[24];
                        if (v27 == 0) {
                            sub_1455db994();
                        }
                    }
                } else {
                    *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_e8[16];
                    v15 = *(ptr_u *)&local_b8[96];
                    *(uint32_u *)&local_b8[24] = *(uint32_u *)&local_e8[24];
                }
                *(uint32_u *)&local_b8[28] = v25;
                *(uint32_u *)&local_b8[40] = *(uint32_u *)&local_e8[40];
                *(uint64_u *)&local_b8[32] = *(uint64_u *)&local_e8[32];
                if ((uint8_t)sub_140c70250(local_b8) != 0) {
                    *(uint8_t *)(v19 + 9) = 1;
                }
                v16 = *(ptr_u *)&local_b8[112];
            }
        }
    continue_b21:
        v28 = v17 + 1;
        v17 = v28;
    } while (v17 < (uint32_t)v18);
    v29 = (uint32_t)sub_14522cfb0(*(uint64_u *)&local_b8[80], local_b8, 6);
    if (v29 == 0) {
        *(uint32_u *)&local_b8[108] = 0;
    } else {
        v30 = *(ptr_u *)&local_b8[72];
        *(uint32_u *)&local_b8[108] = 0;
        *(uint64_u *)&local_b8[56] = v29;
        v31 = 0;
        v32 = v29;
        do {
            v33 = *(ptr_u *)(local_b8 + (v31 << 3));
            if (((v33 == v30) | (v33 == NULL)) != 0) goto continue_b47;
            v34 = v33->f0x9c_32;
            *(uint64_u *)&local_b8[48] = v31;
            v35 = (struct s_14302f4e0_38 *)sub_14038fb50(v34);
            v36 = (void *)sub_1408fe800(v35->f0x40_32, v35->f0x58_8);
            if (v36 == NULL) {
                sub_140dcf0a0(local_e8, v33, *(uint64_u *)&local_b8[80]);
                if ((int32_t)v18 >= 1) {
                    v37 = *(uint32_u *)local_e8;
                    v38 = (uint32_t)(v18 - 1);
                    v39 = v38 << 4;
                    v40 = (struct s_14302f4e0_40 *)(*(uint64_u *)&local_b8[112] + v39);
                    v41 = v39 ^ 0xfffffffffffffff0;
                    v42 = v38 + 1;
                    for (;;) {
                        v43 = (void *)v40->f0x0_64;
                        if (v43 == NULL) {
                            memmove(v40, (void *)v40 + 16, ((uint64_t)(uint32_t)v18 << 4) + v41);
                            v18 = (uint32_t)v18 - 1;
                        } else if (v37 == *(uint32_u *)v43) {
                            v40->f0x8_16 = 257;
                        }
                        if (v42 > 1) {
                            v40 = (void *)v40 - 16;
                            v41 = v41 + 16;
                            v42 = v42 - 1;
                        } else {
                            break;
                        }
                    }
                }
            } else if ((int32_t)v18 >= 1) {
                v44 = (uint32_t)(v18 - 1);
                v45 = v44 << 4;
                v46 = (struct s_14302f4e0_39 *)(*(uint64_u *)&local_b8[112] + v45);
                *(uint32_u *)&local_b8[96] = *(uint32_u *)v36;
                v47 = v45 ^ 0xfffffffffffffff0;
                v48 = v44 + 1;
                for (;;) {
                    v49 = (void *)v46->f0x0_64;
                    if (v49 != NULL) {
                        if ((uint8_t)sub_1417bb840(v36, v49, v33, a8)   != 0) {
                            if (*(uint32_u *)&local_b8[96] != *(uint32_u *)v49) goto continue_b37;
                            v46->f0x8_16 = 257;
                            goto continue_b37;
                        }
                        *(uint32_u *)&local_b8[108] = *(uint32_u *)&local_b8[108] + 1;
                    }
                    memmove(v46, (void *)v46 + 16, ((uint64_t)(uint32_t)v18 << 4) + v47);
                    v18 = (uint32_t)v18 - 1;
                continue_b37:
                    if (v48 > 1) {
                        v46 = (void *)v46 - 16;
                        v47 = v47 + 16;
                        v48 = v48 - 1;
                    } else {
                        break;
                    }
                }
            }
            v31 = *(uint64_u *)&local_b8[48];
            v32 = *(uint64_u *)&local_b8[56];
            v30 = *(ptr_u *)&local_b8[72];
            v16 = *(ptr_u *)&local_b8[112];
        continue_b47:
            v31 = v31 + 1;
        } while (v31 != v32);
    }
    v50 = a6;
    if (v50 == 0) {
        if ((uint32_t)v18 < 2) {
            v51 = v18;
        } else {
            v52 = *(ptr_u *)&local_b8[88];
            if ((a8 & 3) == 0 || (int32_t)v18 < 1) goto L_b71;
            v53 = (uint32_t)(v18 - 1);
            if ((a8 & 2) != 0) {
                v54 = v16 + (v53 << 4) + 9;
                v55 = v53 + 1;
                while (*(uint8_t *)v54 != 0) {
                    if (v55 <= 1) {
                        v51 = v18;
                        goto L_b70;
                    }
                    v54 = v54 - 16;
                    v55 = v55 - 1;
                }
            } else {
                v56 = v16 + (v53 << 4) + 8;
                v57 = v53 + 1;
                while (*(uint8_t *)v56 == 1) {
                    if (v57 <= 1) {
                        v51 = v18;
                        goto L_b70;
                    }
                    v56 = v56 - 16;
                    v57 = v57 - 1;
                }
            }
            v58 = v53 << 4;
            v59 = v58 + (uint64_t)v16 + 8;
            v51 = v18;
            v60 = v58 ^ 0xfffffffffffffff0;
            do {
                if (*(uint8_t *)((a8 & 2) == 0 ? v59 : v59 + 1) != 1) goto continue_b84;
                memmove(v59 - 8, v59 + 8, ((uint64_t)v51 << 4) + v60);
                v61 = v51 - 1;
                if (v61 < 2) {
                    v52 = *(ptr_u *)&local_b8[88];
                    v18 = 1;
                    v16 = *(ptr_u *)&local_b8[112];
                    goto L_b71;
                }
                v51 = v61;
            continue_b84:
                v62 = (uint32_t)v18 - 1;
                v59 = v59 - 16;
                v60 = v60 + 16;
                v18 = (uint32_t)v62;
            } while (v62 > 0);
        }
    L_b70:
        v52 = *(ptr_u *)&local_b8[88];
        if (v51 == 0) goto L_b76;
        v18 = v51;
        v16 = *(ptr_u *)&local_b8[112];
    L_b71:
        v63 = v52->f0x0_32;
        v64 = v52->f0x4_32;
        v65 = (uint32_t)v18;
        do {
            v66 = *(uint64_u *)v16;
            if (v66 == 0) goto continue_b75;
            if (v64 != v63) {
                v67 = v64 + 1;
                v52->f0x4_32 = v67;
                *(uint64_u *)((void *)v52 + ((uint64_t)v64 << 3) + 8) = v66;
                v64 = v67;
            }
        continue_b75:
            v16 = v16 + 16;
            v65 = v65 - 1;
        } while (v65 != 0);
    } else {
        v52 = *(ptr_u *)&local_b8[88];
        if ((uint32_t)v18 != 0) {
            v68 = v52->f0x0_32;
            v69 = 0;
            v70 = v52->f0x4_32;
            do {
                v71 = *(ptr_u *)(v16 + v69);
                if (v71 == NULL || *(uint32_u *)v71 != v50) goto continue_b57;
                if (v70 != v68) {
                    v72 = v70 + 1;
                    v52->f0x4_32 = v72;
                    *(ptr_u *)((void *)v52 + ((uint64_t)v70 << 3) + 8) = v71;
                    v70 = v72;
                }
            continue_b57:
                v69 = v69 + 16;
            } while ((uint64_t)(uint32_t)v18 << 4 != v69);
        }
    }
L_b76:
    if (*(uint32_u *)&local_b8[108] == *(uint32_u *)&local_b8[64]) {
        v1 = 114;
    } else {
        if (v52->f0x4_32 != 0) {
            return 114;
        }
        v1 = 113;
    }
    *(uint32_u *)a7 = v1;
    return v1;
}
