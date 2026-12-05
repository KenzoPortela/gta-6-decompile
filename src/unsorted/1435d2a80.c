#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435d2a80.h"
#include "unsorted/140006180.h"
#include "unsorted/14001a900.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/14082c530.h"
#include "unsorted/14087f1f0.h"
#include "unsorted/1410c8710.h"
#include "unsorted/1420356a0.h"
#include "unsorted/14354c7b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144db7bf0.h"
#include "unsorted/144dd3f40.h"
#include "unsorted/144dd42b0.h"
#include "unsorted/144decf20.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1452557a0.h"
#include "unsorted/14525cb20.h"
#include "unsorted/145647140.h"

void sub_1435d2a80(void)
{
    uint128_t v1, v6, v7, v8, v9, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v35, v36, v37;
    uint64_t v2, v16, v40, v41, v47, v50, v54, v56, v60;
    uint32_t v3, v4, v14, v15, v17, v18, v38, v39, v43, v48, v49, v52, v57, v61, v64, v65;
    struct s_1435d2a80_33 *v5;
    float v34;
    void *v42, *v45, *v46, *v51, *v53, *v58, *v59, *v63;
    bool v44;
    uint16_t v55;
    int16_t v62;
    uint8_t local_69d8[16384];
    uint8_t local_29d8[8192];
    uint8_t local_9d8[256];
    uint8_t local_2a8[128];
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[176];
    uint8_t local_148[32];
    uint8_t local_128[40];
    uint8_t local_100[20];
    uint8_t local_e9;

    memcpy(local_9d8, sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0), 1840);
    *(uint32_u *)&local_100[16] = 0;
    sub_144fa0510(local_9d8, 0.0, 0.0);
    sub_1410c8710(local_9d8, local_2a8);
    v1 = *(uint128_t *)&local_9d8[240];
    *(uint128_t *)&local_1f8[16] = v1;
    *(uint128_t *)local_148 = v1;
    v2 = sub_14525e770();
    v3 = *(uint32_u *)&g_148d3bbe8;
    *(uint32_u *)&g_148d3bbe8 = v3 + 1;
    if (v2 != 0) {
        *(uint32_u *)&local_100[16] = *(uint32_u *)(sub_144db8000(v2) + 272);
    }
    *(uint64_u *)&local_148[24] = v2;
    __chkstk();
    *(ptr_u *)&local_100[8] = local_29d8;
    *(uint32_u *)local_100 = 4096;
    __chkstk();
    v4 = *(uint32_u *)&g_148d3b7d4;
    *(ptr_u *)&local_128[32] = local_69d8;
    if (v3 >= v4) {
        return;
    }
    v5 = (struct s_1435d2a80_33 *)sub_144ded1e0(&g_14a024230);
    v6 = *(uint128_t *)&local_2a8[96];
    v7 = *(uint128_t *)&local_2a8[16];
    v8 = *(uint128_t *)&local_2a8[32];
    v9 = *(uint128_t *)&local_2a8[64];
    v10 = *(uint128_t *)&local_2a8[80];
    v11 = *(uint128_t *)local_2a8;
    v12 = *(uint128_t *)&local_2a8[48];
    *(uint128_t *)&local_1f8[64] = *(uint128_t *)&local_2a8[112];
    *(uint128_t *)&local_1f8[96] = v8;
    *(uint128_t *)&local_1f8[32] = v7;
    *(uint128_t *)&local_1f8[48] = v12;
    *(uint128_t *)&local_1f8[80] = v_fcmp_olt32x4(0, v6);
    v13 = v_fcmp_olt32x4(0, v9);
    *(uint128_t *)&local_1f8[112] = v_fcmp_olt32x4(0, v10);
    *(uint128_t *)&local_1f8[144] = v_fcmp_olt32x4(0, v8);
    *(uint128_t *)&local_1f8[160] = v_fcmp_olt32x4(0, v7);
    *(uint128_t *)&local_1f8[128] = v13;
    v14 = v3;
    v15 = v4;
    do {
        v16 = *(uint64_u *)&g_148d3b7d8 + (uint64_t)v14 * 56;
        v17 = *(uint32_u *)(v16 + 48);
        v18 = v17 & 0x3fffff;
        if ((*(uint16_u *)(v5->f0x18_64 + ((uint64_t)(v18 != 0x3fffff ? v18 : 0xffffffff) << 1)) & 0x180) != 128) {
            sub_1452557a0(&g_14a0242f8, local_128, v17, v13);
            v19 = *(uint128_t *)local_128;
            v20 = *(uint128_t *)&local_128[16];
            v21 = *(uint32_u *)&local_128[16];
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = *(uint32_u *)&local_128[4];
            v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
            v25 = *(uint32_u *)&local_128[20];
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint32_u *)&local_128[8];
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v29 = *(uint32_u *)&local_128[24];
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_fmul32x4(v_fsub32x4(v20, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v32 = *(uint32_u *)local_128;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = f32_max_x86(as_f32((uint32_t)v31), as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3))) + *(float_u *)&local_100[16];
            v35 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v20, v19), *(uint128_u *)&local_1f8[16]);
            v36 = v_fmul32x4(v35, v35);
            if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(v_fmuladd32x4(v11, v_select32x4(v_fcmp_olt32x4(0, v11), v33, v22), v_fmuladd32x4(v_select32x4(*(uint128_t *)&local_1f8[160], v24, v26), *(uint128_u *)&local_1f8[32], v_fmuladd32x4(*(uint128_t *)&local_1f8[96], v_select32x4(*(uint128_t *)&local_1f8[144], v28, v30), *(uint128_u *)&local_1f8[48]))), v_fmuladd32x4(v9, v_select32x4(*(uint128_t *)&local_1f8[128], v33, v22), v_fmuladd32x4(v10, v_select32x4(*(uint128_t *)&local_1f8[112], v24, v26), v_fmuladd32x4(v6, v_select32x4(*(uint128_t *)&local_1f8[80], v28, v30), *(uint128_u *)&local_1f8[64])))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v13 = v36;
            } else {
                *(uint128_t *)local_1f8 = v20;
                local_208 = v19;
                if ((uint8_t)sub_144dd42b0(&local_208, local_1f8, local_148) == 0) goto L_b9;
                v13 = __clobbered_xmm3;
            }
            if (v34 * v34 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
            L_b9:
                v37 = *(uint128_t *)local_148;
                *(uint32_u *)&local_100[4] = 0;
                local_e9 = 0;
                local_218 = v37;
                v38 = (uint32_t)sub_144dd3f40(*(uint64_u *)v16, &local_218, local_2a8, local_100, *(uint64_u *)&local_148[24], &local_e9);
                if (v38 == 0) {
                    if (v18 != 0x3fffff && local_e9 != 0) {
                        sub_144d9ed60(*(uint32_u *)&g_14a024238, v17);
                    }
                } else {
                    if (v18 != 0x3fffff) {
                        sub_144d9ed60(*(uint32_u *)&g_14a024238, v17);
                    }
                    v39 = *(uint32_u *)&g_148d3b7e0;
                    v40 = *(uint32_u *)&g_148d3b7e4;
                    for (;;) {
                        if ((uint32_t)v40 == v39) {
                            v41 = v39;
                            v42 = *(ptr_u *)&g_148d3b7e8;
                            break;
                        }
                        v43 = *(uint32_u *)&g_148d3b7e4;
                        v44 = (uint32_t)v40 == v43;
                        *(uint32_u *)&g_148d3b7e4 = v44 ? (uint32_t)(v40 + 1) : v43;
                        v41 = v44 ? v40 : (uint64_t)v43;
                        if ((uint32_t)v40 == v43) {
                            v42 = *(ptr_u *)&g_148d3b7e8;
                            if (v42 == NULL) break;
                            v45 = v42 + (uint64_t)(uint32_t)v41 * 24;
                            *(uint64_u *)v45 = 0;
                            *(uint32_u *)(v45 + 8) = 0;
                            break;
                        }
                        v40 = v41;
                    }
                    v46 = v42 + (uint64_t)(uint32_t)v41 * 24;
                    *(uint16_u *)(v46 + 20) = v14;
                    *(uint32_u *)(v46 + 16) = v38;
                    v47 = *(uint64_u *)v46;
                    v48 = *(uint32_u *)(*(uint64_u *)v16 + 4);
                    if (v47 != 0) {
                        sub_144d9c130(v47);
                    }
                    v49 = v48 + 31;
                    *(uint64_u *)v46 = 0;
                    *(uint16_u *)(v46 + 10) = v48;
                    *(uint16_u *)(v46 + 8) = (uint16_t)(v49 >> 5);
                    if ((v49 & 0x1fffe0) != 0) {
                        v50 = (uint32_t)(uint16_t)(v49 >> 5) << 2;
                        v51 = (void *)sub_144f97130(v50);
                        *(ptr_u *)v46 = v51;
                        if ((uint16_t)v48 != 0) {
                            memset(v51, 0, v50);
                        }
                    }
                    v52 = *(uint32_u *)&local_100[4];
                    if (v52 != 0) {
                        v53 = *(ptr_u *)&local_100[8];
                        v54 = 0;
                        do {
                            v55 = *(uint16_u *)(v53 + v54);
                            if ((v55 >> 14) & 1) {
                                v56 = *(uint64_u *)v46 + ((uint64_t)(((uint32_t)v55 & 0x3fe0) >> 5) << 2);
                                *(uint32_u *)v56 = *(uint32_u *)v56 | ((uint32_t)1 << ((uint8_t)v55 & 0x1f));
                            }
                            v54 = v54 + 2;
                        } while ((uint64_t)v52 << 1 != v54);
                    }
                }
                if (local_e9 != 1) {
                    v13 = __clobbered_xmm3;
                } else {
                    v57 = *(uint32_u *)&local_100[4];
                    if (v57 == 0) {
                        v13 = __clobbered_xmm3;
                    } else {
                        v58 = *(ptr_u *)&local_100[8];
                        v59 = *(ptr_u *)&local_128[32];
                        v60 = 0;
                        v61 = 0;
                        do {
                            v62 = *(uint16_u *)(v58 + v60);
                            if (v62 <= -1) {
                                *(uint32_u *)(v59 + ((uint64_t)v61 << 2)) = (((uint32_t)(uint16_t)v62 & 0x3fff) << 16) | (uint16_t)v14;
                                v61 = v61 + 1;
                            }
                            v60 = v60 + 2;
                        } while ((uint64_t)v57 << 1 != v60);
                        if (v61 == 0) {
                            v13 = __clobbered_xmm3;
                        } else {
                            v63 = *(ptr_u *)&local_128[32];
                            sub_1435d3160(v63, v63 + ((uint64_t)v61 << 2));
                            v13 = __clobbered_xmm3;
                        }
                    }
                }
            }
            v64 = *(uint32_u *)&g_148d3bbe8;
            *(uint32_u *)&g_148d3bbe8 = v64 + 1;
            v14 = v64;
            v15 = *(uint32_u *)&g_148d3b7d4;
        } else {
            v65 = *(uint32_u *)&g_148d3bbe8;
            *(uint32_u *)&g_148d3bbe8 = v65 + 1;
            v14 = v65;
        }
    } while (v14 < v15);
    return;
}

void sub_1435d3160(void *a1, void *a2)
{
    uint32_t v1, v2, v6, v9, v13, v14, v17, v18, v19, v21, v22, v23, v27, v28, v32, v34, v36, v44, v46,
        v48;
    bool v3, v8, v15, v20, v29, v33, v38, v42, v45, v50, v54;
    uint64_t v4, v5, v7, v10, v11, v12, v16, v25, v26, v30, v31, v43;
    void *v24;
    int64_t v35, v37, v39, v40, v41, v47, v49, v51, v52, v53;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_148d3b7f0;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_148d3b7f0;
            v3 = v1 == v2;
            *(uint32_u *)&g_148d3b7f0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (uint64_t)a2 - (uint64_t)a1;
            if (a2 == a1) {
                sub_140323580(&g_148d3b7f0); return;
            }
            v5 = *(uint32_u *)&g_148d3b80c;
            v6 = *(uint32_u *)&g_148d3b808;
            v7 = v4 >> 2;
            v8 = (uint32_t)(v4 >> 2) == 0;
            if (v8) {
                v9 = v6;
                v10 = *(uint64_u *)&g_148d3b810;
                v11 = v9;
                v12 = v10 + (v5 << 2);
            } else {
                for (;;) {
                    v13 = v5 + v7;
                    if (v13 > v6) {
                        v10 = *(uint64_u *)&g_148d3b810;
                        v11 = v6;
                        v12 = v10 + ((uint64_t)v6 << 2);
                        goto L_b22;
                    }
                    v14 = *(uint32_u *)&g_148d3b80c;
                    v15 = (uint32_t)v5 == v14;
                    *(uint32_u *)&g_148d3b80c = v15 ? v13 : v14;
                    v16 = v15 ? (uint64_t)(uint32_t)v5 : (uint64_t)v14;
                    if ((uint32_t)v5 != v14) {
                        v5 = v16;
                    } else {
                        break;
                    }
                }
                memcpy((v16 << 2) + *(uint64_u *)&g_148d3b810, a1, v4);
                v17 = *(uint32_u *)&g_148d3b808;
                v10 = *(uint64_u *)&g_148d3b810;
                v11 = v17;
                v12 = v10 + (v16 << 2);
            }
        L_b22:
            sub_140323580(&g_148d3b7f0);
            if (v12 != v10 + (v11 << 2)) {
                return;
            }
            v18 = *(uint32_u *)&g_148d3b7f0;
            for (;;) {
            continue_b25:
                if ((v18 & 0x10000ff) == 0) {
                    v19 = *(uint32_u *)&g_148d3b7f0;
                    v20 = v18 == v19;
                    *(uint32_u *)&g_148d3b7f0 = v20 ? v18 | 0x1000000 : v19;
                    if (v18 != v19) {
                        v18 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                        continue;
                    }
                    v21 = *(uint32_u *)&g_148d3b808;
                    v22 = *(uint32_u *)&g_148d3b80c + (uint32_t)(v4 >> 2);
                    if (v21 >= v22) {
                        v23 = v21;
                    } else {
                        if (v22 < 17) {
                            v24 = (void *)&g_148d3b818;
                        } else {
                            v24 = (void *)sub_144d9c140(2, (uint64_t)v22 << 2);
                        }
                        if (*(uint32_u *)&g_148d3b80c != 0) {
                            memcpy(v24, *(uint64_u *)&g_148d3b810, (uint64_t)*(uint32_u *)&g_148d3b80c << 2);
                        }
                        v25 = *(uint64_u *)&g_148d3b810;
                        if (v25 != (uint64_t)&g_148d3b818 && v25 != 0) {
                            sub_144d9c130(v25);
                        }
                        *(ptr_u *)&g_148d3b810 = v24;
                        *(uint32_u *)&g_148d3b808 = v22;
                        v23 = v22;
                    }
                    if (!v8) {
                        v26 = *(uint32_u *)&g_148d3b80c;
                        for (;;) {
                            v27 = v26 + v7;
                            if (v27 > v23) {
                                sub_140465670(&g_148d3b7f0); return;
                            }
                            v28 = *(uint32_u *)&g_148d3b80c;
                            v29 = (uint32_t)v26 == v28;
                            *(uint32_u *)&g_148d3b80c = v29 ? v27 : v28;
                            v30 = v29 ? v26 : (uint64_t)v28;
                            if ((uint32_t)v26 != v28) {
                                v26 = v30;
                            } else {
                                break;
                            }
                        }
                        memcpy(((uint64_t)(uint32_t)v30 << 2) + *(uint64_u *)&g_148d3b810, a1, v4);
                    }
                    sub_140465670(&g_148d3b7f0); return;
                }
                v31 = v18;
                v32 = *(uint32_u *)&g_148d3b7f0;
                v33 = v18 == v32;
                *(uint32_u *)&g_148d3b7f0 = v33 ? v18 + 0x10000 : v32;
                if (v18 != v32) {
                    v18 = v33 ? v31 : (uint64_t)v32;
                    continue;
                }
                v34 = ((uint32_t)*(uint64_u *)&g_148d3b800 >> 7) & 0xffffff;
                v35 = *(uint64_u *)&g_148d3b800;
                v36 = v34;
                while (v36 != 0) {
                    if (v35 < 4294967296) {
                        pause();
                        v35 = *(uint64_u *)&g_148d3b800;
                    } else {
                        v37 = *(uint64_u *)&g_148d3b800;
                        v38 = v35 == v37;
                        *(uint64_u *)&g_148d3b800 = v38 ? v35 + -4294967296 : v37;
                        v39 = v38 ? v35 : v37;
                        if (v35 == v39) {
                            v18 = v31;
                            goto continue_b25;
                        }
                        v35 = v39;
                    }
                    v36 = v36 - 1;
                }
                v40 = *(uint64_u *)&g_148d3b800;
                do {
                    local_48 = v40;
                    for (; v40 <= 4294967295; v40 = local_48) {
                        if ((uint8_t)sub_140006180(&g_148d3b800, 1, &local_48) != 0) {
                            v18 = v31;
                            goto continue_b25;
                        }
                    }
                    v41 = *(uint64_u *)&g_148d3b800;
                    v42 = v40 == v41;
                    *(uint64_u *)&g_148d3b800 = v42 ? v40 + -4294967296 : v41;
                    v40 = v42 ? v40 : v41;
                } while (local_48 != (uint64_t)v40);
                v18 = v31;
            }
        } else {
            v43 = v1;
            v44 = *(uint32_u *)&g_148d3b7f0;
            v45 = v1 == v44;
            *(uint32_u *)&g_148d3b7f0 = v45 ? v1 + 256 : v44;
            if (v1 != v44) {
                v1 = v45 ? v43 : (uint64_t)v44;
                continue;
            }
            v46 = ((uint32_t)*(uint64_u *)&g_148d3b7f8 >> 7) & 0xffffff;
            v47 = *(uint64_u *)&g_148d3b7f8;
            v48 = v46;
            while (v48 != 0) {
                if (v47 < 4294967296) {
                    pause();
                    v47 = *(uint64_u *)&g_148d3b7f8;
                } else {
                    v49 = *(uint64_u *)&g_148d3b7f8;
                    v50 = v47 == v49;
                    *(uint64_u *)&g_148d3b7f8 = v50 ? v47 + -4294967296 : v49;
                    v51 = v50 ? v47 : v49;
                    if (v47 == v51) {
                        v1 = v43;
                        goto continue_b1;
                    }
                    v47 = v51;
                }
                v48 = v48 - 1;
            }
            v52 = *(uint64_u *)&g_148d3b7f8;
            do {
                local_48 = v52;
                for (; v52 <= 4294967295; v52 = local_48) {
                    if ((uint8_t)sub_140006180(&g_148d3b7f8, 1, &local_48) != 0) {
                        v1 = v43;
                        goto continue_b1;
                    }
                }
                v53 = *(uint64_u *)&g_148d3b7f8;
                v54 = v52 == v53;
                *(uint64_u *)&g_148d3b7f8 = v54 ? v52 + -4294967296 : v53;
                v52 = v54 ? v52 : v53;
            } while (local_48 != (uint64_t)v52);
            v1 = v43;
        }
    }
}
