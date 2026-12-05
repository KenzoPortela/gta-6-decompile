#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ab2a90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/1400c6bb0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140323580.h"
#include "unsorted/1403dd140.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140ac0700.h"
#include "unsorted/140f5ec40.h"
#include "unsorted/141728bd0.h"
#include "unsorted/142657560.h"
#include "unsorted/142657670.h"
#include "unsorted/143bfb950.h"
#include "unsorted/144e9af80.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1455c43f0.h"
#include "unsorted/145eb8150.h"

int8_t sub_141ab2a90(void)
{
    sub_141ab2aa0();
    return 1;
}

void sub_141ab2aa0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v18, v20, v22, v24, v26, v33, v36, v40, v41, v44, v45,
        v48, v49, v50, v53, v54, v55, v56, v57, v62, v75, v77, v78, v81, v82;
    bool v7, v21, v23, v28, v32, v58, v66;
    uint64_t v8, v10, v19, v35, v37, v39, v59, v65, v79;
    struct s_141ab2aa0_32 *v11;
    void *v14, *v15, *v16, *v38, *v46, *v51, *v63, *v68, *v71, *v72, *v76, *v83;
    struct s_141ab2aa0_33 *v17;
    int64_t v25, v27, v29, v30, v31;
    uint8_t v34, v67, v69, v73;
    uint128_t v42, v43, v47, v52;
    uint16_t v60, v61, v64, v70, v80;
    struct s_141ab2aa0_35 *v74;
    struct s_141ab2aa0_34 *v84;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[12];
    uint8_t local_60[32];

    if (*(uint32_u *)&g_1476d4794 == *(uint32_u *)&g_1476d4798) {
        return;
    }
    do {
        v1 = *(uint32_u *)&g_1476d4790;
        v2 = v1 - 1;
        do {
            v3 = *(uint32_u *)&g_1476d4794;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = *(uint32_u *)&g_1476d4794;
            v7 = v3 == v6;
            *(uint32_u *)&g_1476d4794 = v7 ? v4 : v6;
            if (!v7) continue;
            v8 = (uint64_t)((uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2) << 2;
            v9 = *(uint32_u *)(*(uint64_u *)&g_1476d47a8 + v8);
            *(uint32_u *)(*(uint64_u *)&g_1476d47a0 + v8) = v3 + v1;
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) break;
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) break;
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            if (((v12 >> 17) & 0x3ff) != v9 >> 22) break;
            v13 = v11->f0x30_32;
            if ((v12 & v13) != v13) break;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) break;
            v15 = v14 + (uint32_t)v10 * v11->f0x8_32;
            if ((uint8_t)sub_144e9b250(v15) != 0) break;
            v16 = v15 + 156;
            v17 = (struct s_141ab2aa0_33 *)sub_140f5f150(*(uint32_u *)v16);
            if (v17 == NULL) break;
            v18 = *(uint32_u *)&g_14a9ec910;
            for (;;) {
            continue_b14:
                v19 = v18;
                if ((v18 & 0x1ff0000) == 0) {
                    v20 = *(uint32_u *)&g_14a9ec910;
                    v21 = v18 == v20;
                    *(uint32_u *)&g_14a9ec910 = v21 ? v18 + 1 : v20;
                    if (v18 == v20) break;
                    v18 = v21 ? v19 : (uint64_t)v20;
                } else {
                    v22 = *(uint32_u *)&g_14a9ec910;
                    v23 = v18 == v22;
                    *(uint32_u *)&g_14a9ec910 = v23 ? v18 + 256 : v22;
                    if (v18 != v22) {
                        v18 = v23 ? v19 : (uint64_t)v22;
                        continue;
                    }
                    v24 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
                    v25 = *(uint64_u *)&g_14a9ec918;
                    v26 = v24;
                    while (v26 != 0) {
                        if (v25 < 4294967296) {
                            pause();
                            v25 = *(uint64_u *)&g_14a9ec918;
                        } else {
                            v27 = *(uint64_u *)&g_14a9ec918;
                            v28 = v25 == v27;
                            *(uint64_u *)&g_14a9ec918 = v28 ? v25 + -4294967296 : v27;
                            v29 = v28 ? v25 : v27;
                            if (v25 == v29) {
                                v18 = v19;
                                goto continue_b14;
                            }
                            v25 = v29;
                        }
                        v26 = v26 - 1;
                    }
                    v30 = *(uint64_u *)&g_14a9ec918;
                    do {
                        *(uint64_u *)local_60 = v30;
                        for (; v30 <= 4294967295; v30 = *(uint64_u *)local_60) {
                            if ((uint8_t)sub_140006180(&g_14a9ec918, 1, local_60) != 0) {
                                v18 = v19;
                                goto continue_b14;
                            }
                        }
                        v31 = *(uint64_u *)&g_14a9ec918;
                        v32 = v30 == v31;
                        *(uint64_u *)&g_14a9ec918 = v32 ? v30 + -4294967296 : v31;
                        v30 = v32 ? v30 : v31;
                    } while (*(uint64_u *)local_60 != (uint64_t)v30);
                    v18 = v19;
                }
            }
            v33 = *(uint32_u *)&g_14a9ec900;
            if (v33 == 0) {
                sub_140323580(&g_14a9ec910);
                v34 = 0;
            } else {
                v35 = v17->f0x10_64;
                v36 = v33 - 1;
                v37 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                v38 = *(ptr_u *)&g_14a9ec908;
                v39 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                v40 = (v39 >> 33) ^ v39;
                v41 = v40 >> 7;
                v42 = (uint8_t)v40 & 0x7f;
                v43 = v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v44 = v41;
                for (;;) {
                    v45 = v44 & v36;
                    v46 = v38 + (uint64_t)v45 * 272;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v43));
                    if (v48 != 0) {
                        *(uint32_u *)local_80 = (uint16_t)v48;
                        do {
                            v49 = ctz32(*(uint32_u *)local_80);
                            if (*(uint64_u *)(v46 + 16 + (v49 << 4)) != v35) goto continue_141ab2d64;
                            if ((v49 | (v45 << 4)) == -1) {
                                sub_140323580(&g_14a9ec910);
                                v34 = 0;
                                goto L_b46;
                            }
                            for (;;) {
                                v50 = v41 & v36;
                                v51 = v38 + (uint64_t)v50 * 272;
                                v52 = *(uint128_t *)v51;
                                v53 = movemask8x16(v_eq8x16(v52, v43));
                                if (v53 != 0) {
                                    v54 = (uint16_t)v53;
                                    for (;;) {
                                        v55 = ctz32(v54);
                                        if (*(uint64_u *)(v51 + 16 + (v55 << 4)) == v35) {
                                            v56 = v55 | (v50 << 4);
                                            goto break_b57;
                                        }
                                        v57 = (v54 - 1) & v54;
                                        if (v57 == 0) break;
                                        v54 = v57;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) {
                                    v56 = 0xffffffff;
                                    break;
                                }
                                v41 = v50 + 1;
                            }
                        break_b57:
                            *(uint64_u *)local_80 = 0;
                            v58 = v56 == -1;
                            v59 = v58 ? 0 : (v58 ? 0 : ((v56 & 0xf) << 4) + ((uint64_t)v38 + (uint64_t)(v56 >> 4) * 272) + 16) + 8;
                            v60 = *(uint16_u *)(v59 + 4);
                            v61 = *(uint16_u *)(v59 + 6);
                            if (v61 != 0xffff) {
                                v62 = v17->f0x20_32;
                                v63 = *(ptr_u *)&g_1476d4810;
                                v64 = v61;
                                for (;;) {
                                    if (v64 == 0xffff) break;
                                    v65 = (uint64_t)v63 + (uint64_t)v64 * 20;
                                    if (*(uint32_u *)(v65 + 12) == v62) {
                                        v66 = ((uint32_t)28 >> (*(uint32_u *)(v15 + 48) & 0x1f)) & 1;
                                        *(uint64_u *)local_80 = (v65 & 0xffffffffffffff00) | *(uint8_t *)(v65 + 18);
                                        *(uint64_u *)local_78 = (v65 & 0xffffffffffffff00) | (uint8_t)v66;
                                        goto L_141ab2f8f;
                                    }
                                    v64 = *(uint16_u *)(v65 + 16);
                                }
                                *(uint64_u *)local_78 = 0;
                                v67 = v60 != 0xffff;
                                goto L_b76;
                            }
                            *(uint64_u *)local_78 = 0;
                        L_141ab2f8f:
                            v67 = v60 != 0xffff;
                            if (v60 != 0xffff && *(uint8_t *)local_80 != 255) {
                                v68 = v15 + 48;
                                v69 = (uint8_t)((uint32_t)1 << (*(uint8_t *)v68 & 0x1f)) & 0x1c;
                                if (v69 != 0) {
                                    v70 = v60;
                                    v71 = *(ptr_u *)&g_1476d4800;
                                    do {
                                        v72 = v71 + (uint64_t)v70 * 12;
                                        if (*(uint8_t *)local_80 == 0) {
                                            v73 = *(uint8_t *)v68;
                                            v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v73 << 3));
                                            v75 = ((uint64_t)v15 - v74->f0x0_64) / v74->f0x8_32;
                                            v76 = (void *)v74->f0x28_64;
                                            *(uint64_u *)local_80 = 0;
                                            v77 = v75 & 0x1ffff;
                                            *(uint32_u *)local_70 = (((uint32_t)v73 & 0x1f) << 17) | v77 | ((*(uint32_u *)(v76 + ((uint64_t)v77 << 2)) << 5) & 0xffc00000);
                                            *(uint32_u *)&local_70[4] = *(uint32_u *)v72;
                                            v78 = *(uint32_u *)(v72 + 4);
                                            *(ptr_u *)local_60 = local_70;
                                            *(ptr_u *)&local_60[8] = (void *)sub_142657560;
                                            *(ptr_u *)&local_60[16] = (void *)sub_140ac0700;
                                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                                            *(uint32_u *)&local_70[8] = v78;
                                            sub_1402e5b80(4, local_60);
                                            if (*(uint8_t *)(v72 + 10) != 0) break;
                                            v71 = *(ptr_u *)&g_1476d4800;
                                        } else {
                                            v79 = *(uint64_u *)local_80;
                                            *(uint64_u *)local_80 = (v79 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v79 - *(uint8_t *)(v72 + 10));
                                        }
                                        v80 = *(uint16_u *)(v72 + 8);
                                        v70 = v80;
                                    } while (v70 != 0xffff);
                                }
                                sub_140323580(&g_14a9ec910);
                                v34 = v69 != 0;
                                goto L_b73;
                            }
                        L_b76:
                            if ((uint32_t)sub_145eb8150(v35) != -1) {
                                sub_140323580(&g_14a9ec910);
                                v34 = 0;
                            } else if (v61 != 0xffff) {
                                sub_140323580(&g_14a9ec910);
                                v34 = 0;
                            } else {
                                if (v67 == 0) {
                                    VCALL(v15, 79)(v15);
                                    sub_140323580(&g_14a9ec910);
                                    goto break_b54;
                                }
                                sub_140323580(&g_14a9ec910);
                                v34 = 0;
                            }
                        L_b73:
                            if (*(uint8_t *)local_78 == 0) goto L_b46;
                            sub_143bfb950(v15);
                            goto L_b46;
                        continue_141ab2d64:
                            v81 = *(uint32_u *)local_80;
                            v82 = (v81 - 1) & v81;
                            *(uint32_u *)local_80 = v82;
                        } while (v82 != 0);
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                    v44 = v45 + 1;
                }
                sub_140323580(&g_14a9ec910);
                v34 = 0;
            }
        L_b46:
            if (!(((uint32_t)28 >> (*(uint32_u *)(v15 + 48) & 0x1f)) & 1)) break;
            v83 = v15 + 236;
            *(uint32_u *)v83 = (*(uint32_u *)v83 & 0xfffeffff) | ((uint32_t)v34 << 16);
            if ((uint8_t)sub_1409d3e70(0x65611907, 0xfffeff01) != 0) {
                v84 = (struct s_141ab2aa0_34 *)sub_1450da490(*(uint32_u *)v16);
                if ((v34 | (v84 == NULL)) == 0) {
                    if (v84->f0xac0_32 != 0) {
                        v84->f0xac0_32 = 0;
                    }
                    v84->f0xae0_32 = 0;
                    v84->f0xa88_32 = 0;
                }
            }
            if (sub_1455c43f0(*(uint64_u *)(v15 + 32)) == 0) break;
            *(ptr_u *)local_70 = v15;
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[8] = (void *)sub_142657670;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_60);
            break;
        } while (v4 <= v5);
    break_b54:;
    } while (*(uint32_u *)&g_1476d4794 != *(uint32_u *)&g_1476d4798);
    return;
}
