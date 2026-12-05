#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b9340.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007340.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/140155000.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401ea7d0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14041fe20.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/140a45890.h"
#include "unsorted/140b15d70.h"
#include "unsorted/140cad3d0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/141095fa0.h"
#include "unsorted/1411ffb00.h"
#include "unsorted/141323920.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e52850.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fc0620.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1452617d0.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145311e50.h"
#include "unsorted/1455db8cc.h"

void *sub_1454b9340(struct s_1454b9340_0 *a1, uint16_t a2, uint128_t a3, uint64_t a4)
{
    uint128_t xmm12;
    uint8_t v1, v31, v54, v67;
    uint32_t v2, v5, v19, v20, v22, v27, v37, v43, v47, v52, v57, v61, v64, v65, v68, v70, v71;
    uint64_t v3, v7, v10, v14, v18, v36, v41, v45, v49, v58, v59, v66, v69;
    uint128_t v4, v8, v15, v16, v17, v30, v32, v33, v34, v35, v56, v62, v63;
    struct s_1452cd0d0_0 *v6;
    struct s_1454b9340_37 *v9;
    struct s_1454b9340_35 *v11;
    struct s_1454b9340_33 *v12;
    int32_t v13;
    struct s_1454b9340_38 *v21;
    void *v23, *v24, *v28, *v29, *v44;
    struct s_1454b9340_39 *v25;
    struct s_1454b9340_40 *v26;
    struct s_1454b9340_42 *v38;
    float v39;
    struct s_1454b9340_43 *v40;
    struct s_1454b9340_48 *v42;
    struct s_140d15c50_0 *v46;
    struct s_1454b9340_44 *v48, *v50, *v53;
    struct s_1454b9340_50 *v51;
    struct s_1400f70b0_0 *v55;
    struct s_1454b9340_46 *v60;
    uint8_t local_a48[172];
    uint8_t local_99c[52];
    uint128_t local_968;
    uint128_t local_958;
    uint128_t local_948;
    uint128_t local_938;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint8_t local_8d8[16];
    uint8_t local_8c8[28];

    v1 = *(uint8_t *)&g_1492dc27c;
    *(uint64_u *)&local_99c[44] = a4;
    if (v1 != 0) {
        *(uint64_u *)&local_a48[112] = 0;
        return *(ptr_u *)&local_a48[112];
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144e52850(v2);
    v4 = *(uint128_t *)((void *)a1 + 112);
    *(uint8_t *)&local_a48[87] = v3;
    local_8e8 = v4;
    sub_144dc3790(&local_8e8, &local_968);
    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v2), 32,   &a3);
        v5 = a1->f0x9c_32;
    } else {
        v5 = v2;
    }
    *(uint64_u *)&local_99c[12] = sub_1450ab0d0(v5);
    v6 = (struct s_1452cd0d0_0 *)sub_145311e50(v5);
    if (v6 != NULL) {
        v7 = sub_1404c2c70(v6);
        if (v7 == 0) {
            *(uint32_u *)&local_a48[108] = 0;
            v8 = 0;
        } else {
            local_8f8 = *(uint128_t *)(v7 + 112);
            sub_144dc3790(&local_8f8, local_8c8);
            v8 = v_fsub32x4(*(uint128_t *)local_8c8, local_968);
            *(uint32_u *)&local_a48[108] = (uint32_t)sub_144edb730(sub_144fa1860(v5), 139);
        }
    } else {
        *(uint32_u *)&local_a48[108] = 0;
        v8 = 0;
    }
    if ((a2 >> 9) & 1) {
        *(uint32_u *)local_8c8 = 0;
        *(uint128_u *)&local_8c8[5] = 0;
        *(uint8_t *)&local_8c8[21] = 1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_a48[144] = 0;
        *(uint32_u *)&local_8c8[24] = (uint32_t)-(int32_t)(v9->f0x1448_64 != 0) | 1;
        *(uint8_t *)&local_8c8[4] = 0;
        *(uint8_t *)&local_8c8[12] = 1;
        v10 = sub_141323920(a1, local_8c8);
        if (v10 != 0) {
            *(uint64_u *)&local_a48[144] = sub_140a47e90(v10 + 136);
        }
    } else {
        *(uint64_u *)&local_a48[144] = 0;
    }
    if ((a2 >> 11) & 1) {
        v11 = (struct s_1454b9340_35 *)sub_14526f780(a1->f0x9c_32);
        if (v11 == NULL) {
            *(uint64_u *)&local_a48[136] = 0;
            v12 = NULL;
        } else {
            v12 = (struct s_1454b9340_33 *)v11->f0x1b80_64;
            if (v12 == NULL) {
                *(uint64_u *)&local_a48[136] = 0;
                v12 = NULL;
            } else {
                *(uint64_u *)&local_a48[136] = ((uint64_t)v11 & 0xffffffffffffff00) | (v12->f0x18_8 & 1);
            }
        }
    } else {
        *(uint64_u *)&local_a48[136] = 0;
        v12 = NULL;
    }
    v13 = *(uint32_u *)(*(uint64_u *)&g_14aad4560 + 12);
    if (v13 < 1) {
        *(uint64_u *)&local_a48[112] = 0;
        return *(ptr_u *)&local_a48[112];
    }
    v14 = *(uint64_u *)&local_99c[12];
    v15 = local_968;
    *(uint8_t *)&local_a48[87] = ~*(uint8_t *)&local_a48[87];
    *(ptr_u *)&local_99c[20] = v12;
    *(ptr_u *)&local_a48[96] = a1;
    *(uint64_u *)&local_a48[128] = 0;
    *(uint64_u *)&local_a48[152] = 0;
    *(uint64_u *)&local_a48[112] = 0;
    v16 = (uint128_t)as_u32(as_f32((uint32_t)a3) * as_f32((uint32_t)a3));
    *(uint64_u *)&local_99c[4] = v14 + 400;
    v17 = a2;
    v18 = v_truncsats16to8x8(v_eq16x8(v_shuffle16x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0) & u128(0x100000100020400, 0x2000000400800020), 0));
    v19 = movemask8x16(((uint128_t)v18 << 64) | v18);
    *(uint32_u *)&local_a48[164] = v19;
    *(uint8_t *)&local_a48[91] = ((uint8_t)v19 & 4) >> 2;
    *(uint8_t *)&local_a48[89] = ((uint8_t)v19 & 8) >> 3;
    *(uint8_t *)&local_a48[90] = ((uint8_t)v19 & 2) >> 1;
    *(uint8_t *)&local_a48[94] = ((uint8_t)v19 & 0x10) >> 4;
    *(uint8_t *)&local_a48[93] = ((uint8_t)v19 & 0x20) >> 5;
    *(uint8_t *)&local_a48[95] = (uint8_t)v19 >> 7;
    *(uint8_t *)&local_a48[92] = ((uint8_t)v19 & 0x40) >> 6;
    v20 = 0;
    for (;;) {
        v21 = *(ptr_u *)&g_14aad4560;
        v22 = v20 & 0x1ffff;
        v23 = (void *)v21->f0x0_64;
        if (((v23 == NULL) | ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & v21->f0x30_32) != 0)) != 0) goto continue_b21;
        v24 = v23 + v22 * v21->f0x8_32;
        v25 = (struct s_1454b9340_39 *)sub_145310cd0(*(uint64_u *)(v24 + 8));
        if ((uint64_t)v25 == *(uint64_u *)&local_99c[44]) goto continue_b21;
        v26 = (struct s_1454b9340_40 *)sub_144fc0920(v25->f0x9c_32);
        if (v26 != NULL) {
            v27 = v26->f0x14_32;
            v28 = (void *)v26->f0x18_64;
            if ((uint8_t)sub_140d15470(v27, v28) != 0) {
                if ((uint8_t)sub_140d153c0(v27, v28, *(uint64_u *)&local_a48[96]) == 0) goto continue_b21;
                a1 = (struct s_1454b9340_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
                goto L_b28;
            }
        }
        if (((uint8_t)a2 & 8) != 0) goto continue_b21;
        if (((uint8_t)a2 & 0x10) != 0) {
            if ((*(uint8_t *)&local_a48[128] & 1) != 0) goto continue_b21;
            a1 = NULL;
        } else {
            a1 = NULL;
        }
    L_b28:
        v29 = (void *)v25 + 112;
        v30 = *(uint128_t *)v29;
        v31 = ((uint8_t)a2 & 0x18) != 0;
        local_948 = v30;
        sub_144dc3790(&local_948, &local_938);
        v32 = v_fsub32x4(v15, local_938);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if ((v31 & (!((a2 >> 12) & 1) & (uint8_t)(uint64_t)a1)) == 0) {
            if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v35)) == 0) goto continue_b21;
        }
        if (*(uint8_t *)&local_a48[136] != 0) {
            local_908 = v30;
            sub_144dc3790(&local_908, local_8c8);
            if ((uint8_t)sub_1405bd320(*(uint64_u *)&local_99c[20], local_8c8) == 0) goto continue_b21;
        }
        if ((uint8_t)sub_140d15400(v24) == 0) goto continue_b21;
        if (((uint8_t)a2 & 0x40) == 0) {
            if ((uint8_t)sub_140d0f490(v24, *(uint64_u *)&local_a48[96], 7, 0, 0, 1) == 0) goto continue_b21;
        }
        if (*(uint8_t *)&local_a48[95] == 0) {
            v36 = *(uint64_u *)(v24 + 40);
        } else {
            if ((uint8_t)sub_140d15540(v24, *(uint32_u *)(*(uint64_u *)&local_a48[96] + 156)) != 0) goto continue_b21;
            v36 = *(uint64_u *)(v24 + 40);
            if ((v36 >> 51) & 1) goto continue_b21;
        }
        if ((*(uint8_t *)&local_a48[87] & (uint8_t)((uint32_t)(v36 >> 56) & 1)) != 0) goto continue_b21;
        v37 = v25->f0x9c_32;
        v38 = (struct s_1454b9340_42 *)sub_144dd1230(v37);
        if (v38 != NULL) {
            if (v38->f0x44_f32 >= 1.0f) {
                if (v38->f0x14_32 == 0) goto continue_b21;
                v39 = v38->f0x18_f32;
                if (!(v39 > -100000000.0f)) goto continue_b21;
                local_918 = *(uint128_t *)v29;
                sub_144dc3790(&local_918, local_8c8);
                if (v39 - *(float_u *)&local_8c8[8] > *(float_u *)g_1492dc274) goto continue_b21;
            }
        }
        v40 = (struct s_1454b9340_43 *)sub_144de6230(v37);
        if (v40 != NULL && v40->f0x30_8 == 2) {
            v41 = sub_140d23460(v40->f0x9c_32);
            if (v41 != 0) {
                v42 = (struct s_1454b9340_48 *)sub_140420340(v41);
                v43 = v42->f0x4_32;
                if (v43 != 0) {
                    v44 = (void *)v42->f0x8_64;
                    v45 = 0;
                    do {
                        if (*(uint64_u *)(*(uint64_u *)(v44 + (v45 << 3)) + 248) == (uint64_t)v25) goto continue_b21;
                        v45 = v45 + 1;
                    } while (v43 != v45);
                }
            }
        }
        v46 = (struct s_140d15c50_0 *)sub_140380350(v37);
        if (v46 != NULL) {
            if ((uint8_t)sub_140d15c50(v46, *(uint64_u *)&local_a48[96]) != 0) goto continue_b21;
        }
        *(uint8_t *)&local_a48[88] = (uint8_t)(uint64_t)a1 ^ 1;
        if ((v31 & (uint8_t)(uint64_t)a1) == 0) {
            sub_140d154f0(v24, local_99c);
            v47 = *(uint32_u *)local_99c;
            *(uint32_u *)&local_a48[168] = v47;
            if (v47 == 0) {
                *(uint64_u *)&local_a48[120] = 0;
                v48 = NULL;
            } else {
                v48 = (struct s_1454b9340_44 *)sub_1411ffe60(v47);
                v49 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v48 != NULL);
                if (a2 == 0) {
                    *(uint64_u *)&local_a48[120] = v49;
                } else if (v48 == NULL) {
                    *(uint64_u *)&local_a48[120] = v49;
                } else {
                    if (*(uint8_t *)&local_a48[92] == 0) {
                        v50 = (struct s_1454b9340_44 *)v48->f0x10_64;
                        if ((v50->f0x348_8 & 0x10) == 0) goto continue_b21;
                    } else {
                        v50 = v48;
                    }
                    if (*(uint8_t *)&local_a48[93] == 0) {
                        if (v48->f0x118_16 == 0) goto continue_b21;
                        v51 = *(ptr_u *)v48->f0x110_64;
                        if (v51 == NULL) goto continue_b21;
                        v52 = *(uint32_u *)(v51->f0x10_64 + 28) & 0xfffffffe;
                        if (v52 != 2) goto continue_b21;
                        v50 = (struct s_1454b9340_44 *)(uint64_t)v52;
                    }
                    if ((a2 >> 9) & 1) {
                        v50 = (struct s_1454b9340_44 *)v48->f0x10_64;
                        if ((int32_t)v50->f0x38_32 <= (int32_t)*(uint64_u *)&local_a48[144]) goto continue_b21;
                    }
                    if (*(uint8_t *)&local_a48[94] == 0) {
                        v50 = (struct s_1454b9340_44 *)v48->f0x10_64;
                        if ((int8_t)v50->f0x34a_8 < 0) goto continue_b21;
                    }
                    if (*(uint8_t *)&local_a48[89] == 0) {
                        v53 = (struct s_1454b9340_44 *)v48->f0x10_64;
                        *(uint64_u *)&local_a48[120] = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                        if (v53->f0x2c_32 == 0x992827f7) goto continue_b21;
                    } else {
                        *(uint64_u *)&local_a48[120] = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            v54 = *(uint8_t *)&local_a48[91];
            *(ptr_u *)&local_99c[36] = v48;
            if (v54 == 0) {
                v55 = *(ptr_u *)&g_14ab72e08;
                ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(*(uint32_u *)(*(uint64_u *)&local_a48[96] + 156)), 36,   &v56);
                local_958 = *(uint128_t *)v29;
                sub_144dc3790(&local_958, local_8d8);
                v57 = (uint32_t)sub_144f8d270(v55, local_8d8, v56, local_8c8, 128, 0);
                if (v57 != 0) {
                    *(uint64_u *)&local_99c[28] = (uint64_t)v57 << 4;
                    v58 = 0;
                    do {
                        v59 = *(uint64_u *)(*(uint64_u *)(local_a48 + v58 + 384) - 32) & 0xfffffffffffffff0;
                        if (v59 == *(uint64_u *)&local_a48[96]) goto continue_b58;
                        if ((uint8_t)sub_145264770(*(uint32_u *)(v59 + 156), 4) != 0) {
                            if ((uint8_t)sub_140cad6d0(*(uint64_u *)&local_a48[96], v59, 1, 0, 0, 0, 1, 1, 1, 1) != 0) goto continue_b21;
                        }
                    continue_b58:
                        v58 = v58 + 16;
                    } while (*(uint64_u *)&local_99c[28] != v58);
                }
            }
            v60 = *(ptr_u *)&local_99c[36];
            if ((((uint8_t)*(uint64_u *)&local_a48[120] ^ 1) | (*(uint64_u *)&local_99c[12] == 0)) == 0) {
                if ((*(uint8_t *)(v60->f0x10_64 + 840) & 0x10) != 0) {
                    v61 = *(uint32_u *)(v24 + 56);
                    if (v61 != 0) {
                        if ((uint8_t)sub_1401ea7d0(*(uint64_u *)&local_99c[4], v61) == 0) {
                            if ((uint32_t)sub_140d15860(*(uint64_u *)&local_99c[4], v61) == 0) {
                                if ((uint8_t)sub_140d15a40(*(uint64_u *)&local_a48[96], v25, v24, *(uint32_u *)&local_a48[168], v60->f0x10_64) == 0) goto continue_b21;
                            }
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)&local_a48[108] != 0) {
            local_928 = *(uint128_t *)v29;
            sub_144dc3790(&local_928, local_8c8);
            v62 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)local_8c8, v15), v8), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v64 = ((uint64_t)local_8c8 & 0xffffffffffffff00) | 1;
            } else if ((*(uint8_t *)&local_a48[152] & 1) == 0) {
                v64 = 0;
            } else {
                if (((uint8_t)a2 & 0x10) == 0) goto continue_b21;
                if ((((uint8_t)*(uint64_u *)&local_a48[128] ^ 1) & (uint8_t)(uint64_t)a1) == 0) goto continue_b21;
                v64 = 0;
            }
        } else {
            v64 = 0;
        }
        if (*(uint8_t *)&local_a48[90] == 0) {
            sub_140004b40(&g_1492dce20);
            v65 = *(uint32_u *)&g_14abbef40;
            v66 = 12;
            v67 = 0;
            v68 = 0;
            do {
                v69 = v66 + (uint64_t)g_1492dc280;
                v70 = *(uint32_u *)v69;
                if (v70 != 0) {
                    if (v70 == -1 || v70 > v65) {
                        v68 = v68 + (*(uint64_u *)(g_1492dc274 + v66) == (uint64_t)v25);
                        goto continue_b71;
                    }
                    *(uint32_u *)v69 = 0;
                    *(uint64_u *)(g_1492dc274 + v66) = 0;
                }
                v67 = (v67 & 1) == 0 ? 1 : (uint32_t)v67;
            continue_b71:
                v66 = v66 + 24;
            } while (v66 != 780);
            sub_144d9dab0(&g_1492dce20);
            if ((v67 & 1) == 0 || v68 != 0) goto continue_b21;
        }
        if (*(uint64_u *)&local_a48[112] != 0) {
            if (((((uint8_t)a2 & 0x10) == 0) | *(uint8_t *)&local_a48[88]) == 0) {
                if ((*(uint8_t *)&local_a48[128] & 1) == 0) goto L_b80;
                if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v35, xmm12)) == 0) goto L_b80;
            } else if ((v_fcmp_uge32x4(v35, xmm12) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b80;
            if (*(uint8_t *)&local_a48[108] == 0 || (*(uint8_t *)&local_a48[152] & 1) != 0 || (uint8_t)v64 == 0) goto continue_b21;
        }
    L_b80:
        if ((*(uint8_t *)&local_a48[164] & 1) == 0) {
            *(ptr_u *)&local_a48[112] = v25;
            return *(ptr_u *)&local_a48[112];
        }
        *(ptr_u *)&local_a48[112] = v25;
        *(uint64_u *)&local_a48[128] = (uint32_t)(uint64_t)a1;
        *(uint64_u *)&local_a48[152] = v64;
        xmm12 = v35;
    continue_b21:
        v71 = v20 + 1;
        if (v71 == (uint32_t)v13) {
            return *(ptr_u *)&local_a48[112];
        }
        v20 = v71;
    }
}
