#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14548af80.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140053840.h"
#include "unsorted/140054df0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14010a630.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140433960.h"
#include "unsorted/140574300.h"
#include "unsorted/140bbdbb0.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/141430f30.h"
#include "unsorted/143391aa0.h"
#include "unsorted/1439c8950.h"
#include "unsorted/143ba6b30.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e523e0.h"
#include "unsorted/145025b00.h"
#include "unsorted/14540c4c0.h"
#include "unsorted/1456f5420.h"

uint64_t sub_14548af80(struct s_14548af80_0 *a1)
{
    struct s_14548af80_33 *v1;
    struct s_14548af80_34 *v2;
    uint64_t v3, v5, v9, v23, v24, v31, v34, v35, v61, v63, v72;
    struct s_14548af80_35 *v4, *v64;
    uint32_t v6, v7, v10, v13, v14, v30, v33, v59, v62, v65, v66, v67, v69, v73;
    bool v8, v11, v16, v20, v68, v71, v74, v75, v77;
    int64_t v12, v15, v17, v18, v19, v70, v76;
    struct s_14548af80_36 *v21, *v22;
    struct s_144e40a00_0 *v25;
    struct s_1400746e0_0 *v26;
    struct s_14548af80_37 *v27;
    float v28, v36, v37, v40;
    uint16_t v29;
    struct s_14548af80_38 *v32;
    struct s_14548af80_39 *v38;
    struct s_14548af80_40 *v39;
    uint128_t v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    struct s_14010a630_0 *v60;
    uint32_t local_1e0;
    uint8_t local_1d9[1];
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[104];
    uint8_t local_160[56];
    uint8_t local_128[32];
    uint8_t local_108[60];

    v1 = (struct s_14548af80_33 *)a1->f0x0_64;
    v2 = (struct s_14548af80_34 *)a1->f0x8_64;
    v3 = *(uint64_u *)&g_14ab4e8e8;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4->f0x1440_8 = 1;
        v5 = sub_1400063f0();
        v4->f0x1438_64 = v5;
    } else {
        v5 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v5 != v3) {
        v6 = *(uint32_u *)&g_14ab4e8d0;
        for (;;) {
        continue_b6:
            if ((v6 & 0x1ff0000) == 0) {
                v7 = *(uint32_u *)&g_14ab4e8d0;
                v8 = v6 == v7;
                *(uint32_u *)&g_14ab4e8d0 = v8 ? v6 + 1 : v7;
                if (v8) break;
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
            } else {
                v9 = v6;
                v10 = *(uint32_u *)&g_14ab4e8d0;
                v11 = v6 == v10;
                *(uint32_u *)&g_14ab4e8d0 = v11 ? v6 + 256 : v10;
                if (v6 != v10) {
                    v6 = v11 ? v9 : (uint64_t)v10;
                    continue;
                }
                v12 = *(uint64_u *)&g_14ab4e8d8;
                v13 = ((uint32_t)*(uint64_u *)&g_14ab4e8d8 >> 7) & 0xffffff;
                v14 = v13;
                while (v14 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = *(uint64_u *)&g_14ab4e8d8;
                    } else {
                        v15 = *(uint64_u *)&g_14ab4e8d8;
                        v16 = v12 == v15;
                        *(uint64_u *)&g_14ab4e8d8 = v16 ? v12 + -4294967296 : v15;
                        v17 = v16 ? v12 : v15;
                        if (v12 == v17) {
                            v6 = v9;
                            goto continue_b6;
                        }
                        v12 = v17;
                    }
                    v14 = v14 - 1;
                }
                v18 = *(uint64_u *)&g_14ab4e8d8;
                do {
                    *(uint64_u *)local_1c8 = v18;
                    for (; v18 <= 4294967295; v18 = *(uint64_u *)local_1c8) {
                        if ((uint8_t)sub_140006180(&g_14ab4e8d8, 1, local_1c8) != 0) {
                            v6 = v9;
                            goto continue_b6;
                        }
                    }
                    v19 = *(uint64_u *)&g_14ab4e8d8;
                    v20 = v18 == v19;
                    *(uint64_u *)&g_14ab4e8d8 = v20 ? v18 + -4294967296 : v19;
                    v18 = v20 ? v18 : v19;
                } while (*(uint64_u *)local_1c8 != (uint64_t)v18);
                v6 = v9;
            }
        }
    }
    v21 = *(ptr_u *)&g_14ab4e8f8;
    if (v21 != NULL) {
        v22 = NULL;
        for (;;) {
            v23 = v21->f0x20_64;
            if (v23 < (uint64_t)v1 || (v23 <= (uint64_t)v1 && (int32_t)v21->f0x28_32 <= -2)) {
                v21 = (struct s_14548af80_36 *)(v21->f0x8_64 & 0xfffffffffffffffe);
            } else {
                v22 = v21;
                v21 = (struct s_14548af80_36 *)v21->f0x10_64;
            }
            if (v21 == NULL) break;
        }
        if (v22 != NULL) {
            v24 = v22->f0x20_64;
            if (v24 <= (uint64_t)v1 && (v24 < (uint64_t)v1 || (int32_t)v22->f0x28_32 <= -1)) {
                sub_1402c59f0(&g_14ab4e8d0);
                v25 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
                if (v25 != NULL) {
                    sub_144e40a00(v25, local_1c8);
                }
                v26 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
                if (v26 == NULL) {
                    return (uint64_t)v26;
                }
                v27 = (struct s_14548af80_37 *)sub_144dd1230(v1->f0x9c_32);
                if (v27 == NULL || (v27->f0x10_8 & 1) == 0) {
                    v28 = -100000000.0f;
                } else if (v27->f0x14_32 == 0) {
                    v28 = -100000000.0f;
                } else {
                    v28 = v27->f0x18_f32;
                }
                v29 = v2->f0x8_16;
                if (v29 == 0) {
                    return v29;
                }
                v30 = 0;
                v31 = v29;
                do {
                    if ((v22->f0x2cc_32 >> (v30 & 0x1f)) & 1) goto continue_b60;
                    v32 = (struct s_14548af80_38 *)sub_141430f30(v2->f0x0_64, v30);
                    if ((uint8_t)sub_1400746e0(v26, v32->f0x4_32, &local_1e0) != 0) {
                        v33 = local_1e0;
                        *(ptr_u *)&local_160[48] = v26;
                        sub_145025b00(local_108, v1, v33, 0, 0, 1);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_108)) & 7) != 0 && !(v28 >= *(float_u *)&local_108[56])) {
                            sub_144e523e0(&local_1d0, (uint32_t)(((uint64_t)v22 ^ (uint64_t)v1) >> 8) + 1);
                            v34 = local_1d0;
                            v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
                            local_1d0 = v35;
                            v36 = v32->f0x38_f32;
                            v37 = v32->f0x3c_f32;
                            *(ptr_u *)local_128 = local_1d9;
                            *(ptr_u *)&local_128[8] = (void *)sub_143391aa0;
                            *(ptr_u *)&local_128[16] = (void *)sub_140004380;
                            local_1d8 = 0;
                            *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                            if ((uint8_t)sub_140bbdbb0(v22, v33, v32->f0x40_32, &local_1d8, local_128) != 0) {
                                v38 = *(ptr_u *)&g_14a9b33c0;
                                v39 = (struct s_14548af80_40 *)local_1d8;
                                v40 = f32_fma((float)(int32_t)((uint32_t)v35 & 0x7fffff), (v37 - v36) * 1.1920929e-7f, v36);
                                *(uint128_t *)&local_1c8[32] = 0;
                                *(uint64_u *)&local_1c8[48] = 0x7fc000007fc00000;
                                *(uint64_u *)&local_1c8[56] = 0x7fc000007fc00000;
                                *(v256_u *)&local_1c8[64] = v256(0, 0, 0, 0);
                                *(uint64_u *)local_160 = 0xffffffff00000000;
                                *(uint128_t *)local_1c8 = *(uint128_t *)((void *)v32 + 16);
                                v41 = *(uint128_t *)((void *)v32 + 32);
                                v42 = v_fmul32x4(v41, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                                v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
                                v45 = v_sitof32x4(v44);
                                v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v41, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                                v47 = v_fmul32x4(v46, v46);
                                v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
                                v49 = v44 & u128(0x100000001, 0x100000001);
                                v50 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v51 = v_select32x4(v_eq32x4(v49, 0), v48, v50);
                                v52 = v_select32x4(v_sub32x4(0, v49), v48, v50);
                                v53 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v54 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v55 = (uint32_t)v54;
                                v56 = (uint32_t)v53;
                                v57 = v_shuffle32x4(v53, v54, 2, 2, 6, 6);
                                v58 = v_shuffle32x4(v54, v53, 2, 2, 6, 6);
                                *(uint128_t *)&local_1c8[16] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v53, v54, 1, 1, 5, 5), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), v_shuffle32x4(v57, v57, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v54, v53, 1, 1, 5, 5)), v_shuffle32x4(v58, v58, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                                *(ptr_u *)&local_1c8[64] = v1;
                                *(ptr_u *)&local_1c8[88] = v39;
                                *(uint64_u *)&local_1c8[96] = v38->f0x210_64;
                                *(uint32_u *)&local_160[8] = v30;
                                *(float_u *)&local_160[12] = v40;
                                v59 = local_1e0;
                                *(uint32_u *)&local_160[16] = v32->f0x30_32;
                                *(float_u *)&local_160[20] = v40 * v32->f0x34_f32;
                                *(uint32_u *)&local_160[28] = v59;
                                *(uint8_t *)&local_160[32] = 1;
                                if (v39 != NULL) {
                                    *(uint128_t *)&local_1c8[32] = *(uint128_t *)((void *)v39 + 32);
                                    *(uint128_t *)&local_1c8[48] = *(uint128_t *)((void *)v39 + 80);
                                    *(uint64_u *)&local_1c8[72] = sub_1410cdb50(v39->f0xa0_32);
                                    *(uint64_u *)&local_1c8[80] = sub_144de7c70(v39->f0x90_32);
                                }
                                v60 = (struct s_14010a630_0 *)sub_144e258f0(v1);
                                if (v60 != NULL) {
                                    v61 = sub_14010a630(v60, v32->f0x4_32);
                                    sub_14540c4c0(v60, local_160, (uint32_t)v61);
                                }
                                if (sub_1456f5420(local_1c8) != 0) {
                                    v22->f0x2cc_32 = v22->f0x2cc_32 | ((uint32_t)1 << ((uint8_t)v30 & 0x1f));
                                }
                            }
                        }
                        v26 = *(ptr_u *)&local_160[48];
                    }
                    v31 = v2->f0x8_16;
                continue_b60:
                    v62 = v30 + 1;
                    v30 = v62;
                } while (v30 < (uint16_t)v31);
                return v31;
            }
        }
    }
    v63 = *(uint64_u *)&g_14ab4e8e8;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v64->f0x1440_8 = 1;
        v26 = (struct s_1400746e0_0 *)sub_1400063f0();
        v64->f0x1438_64 = (uint64_t)v26;
    } else {
        v26 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v26 == v63) {
        return (uint64_t)v26;
    }
    v65 = *(uint32_u *)&g_14ab4e8d0 - 1;
    *(uint32_u *)&g_14ab4e8d0 = v65;
    if ((uint8_t)v65 != 0) {
        return (uint64_t)v26;
    }
    if ((v65 & 0xff0000) == 0) {
        if ((v65 & 0xff00) == 0) {
            return (uint64_t)v26;
        }
        v66 = *(uint32_u *)&g_14ab4e8d0;
        for (;;) {
            v67 = *(uint32_u *)&g_14ab4e8d0;
            v68 = v66 == v67;
            *(uint32_u *)&g_14ab4e8d0 = v68 ? v66 & 0xffff00ff : v67;
            v26 = (struct s_1400746e0_0 *)(v68 ? (uint64_t)v66 : (uint64_t)v67);
            if (v66 != v67) {
                v66 = (uint32_t)(uint64_t)v26;
            } else {
                break;
            }
        }
        v69 = ((uint32_t)(uint64_t)v26 >> 8) & 0xff;
        if (v69 == 0) {
            return (uint64_t)v26;
        }
        v26 = *(ptr_u *)&g_14ab4e8d8;
        *(ptr_u *)local_1c8 = v26;
        for (;;) {
            if ((int64_t)v26 < 0) {
                v26 = (struct s_1400746e0_0 *)sub_1400062d0(&g_14ab4e8d8, v69, local_1c8);
                if ((uint8_t)(uint64_t)v26 != 0) {
                    return (uint64_t)v26;
                }
                v26 = *(ptr_u *)local_1c8;
            } else {
                v70 = *(uint64_u *)&g_14ab4e8d8;
                v71 = (uint64_t)v26 == (uint64_t)v70;
                *(uint64_u *)&g_14ab4e8d8 = v71 ? (uint64_t)v26 + ((uint64_t)v69 << 32) : (uint64_t)v70;
                v26 = (struct s_1400746e0_0 *)(v71 ? (uint64_t)v26 : (uint64_t)v70);
                if (*(uint64_u *)local_1c8 == (uint64_t)v26) {
                    return (uint64_t)v26;
                }
                *(ptr_u *)local_1c8 = v26;
            }
        }
    }
    v72 = v65;
    do {
        if (((uint32_t)v72 & 0xff0000) == 0) {
            return (uint64_t)v26;
        }
        v73 = *(uint32_u *)&g_14ab4e8d0;
        v74 = (uint32_t)v72 == v73;
        *(uint32_u *)&g_14ab4e8d0 = v74 ? (uint32_t)(v72 - 0x10000) : v73;
        v26 = (struct s_1400746e0_0 *)(v74 ? (uint64_t)(uint32_t)v72 : (uint64_t)v73);
        v75 = (uint32_t)v72 != v73;
        if (v75) {
            v72 = (uint64_t)v26;
        } else {
            v26 = *(ptr_u *)&g_14ab4e8e0;
            for (;;) {
                *(ptr_u *)local_1c8 = v26;
                for (;;) {
                    if ((int64_t)v26 > -1) {
                        v76 = *(uint64_u *)&g_14ab4e8e0;
                        v77 = (uint64_t)v26 == (uint64_t)v76;
                        *(uint64_u *)&g_14ab4e8e0 = v77 ? (uint64_t)v26 + 0x100000000 : (uint64_t)v76;
                        v26 = (struct s_1400746e0_0 *)(v77 ? (uint64_t)v26 : (uint64_t)v76);
                        if (*(uint64_u *)local_1c8 == (uint64_t)v26) goto break_b39;
                        break;
                    }
                    v26 = (struct s_1400746e0_0 *)sub_1400062d0(&g_14ab4e8e0, 1, local_1c8);
                    if ((uint8_t)(uint64_t)v26 != 0) goto break_b39;
                    v26 = *(ptr_u *)local_1c8;
                }
            }
        }
    break_b39:;
    } while (v75);
    return (uint64_t)v26;
}
