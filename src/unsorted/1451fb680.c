#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451fb680.h"
#include "unsorted/140001000.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400fcf00.h"
#include "unsorted/14011f640.h"
#include "unsorted/1403441f0.h"
#include "unsorted/1403443b0.h"
#include "unsorted/143bdd2e0.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1451fbd80.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1451fb680(uint64_t a1, uint64_t a2)
{
    uint64_t rdi;
    uint64_t r11;
    uint64_t v1, v2, v3, v4, v6, v7, v9, v10, v11, v13, v15, v16, v20, v21, v26, v32, v39, v56, v58, v64,
        v65, v68, v69, v71, v74;
    uint32_t v5, v8, v17, v22, v28, v33, v34, v35, v38, v40, v42, v43, v44, v46, v47, v48, v52, v53, v55,
        v57, v59, v60, v63, v66, v67, v72, v73, v75, v76;
    void *v12, *v19, *v41, *v62, *v70;
    uint8_t v14, v23, v24, v25, v27, v30, v31, v36, v49;
    bool v18, v54, v61;
    struct s_1451fb680_35 *v29;
    uint16_t v37, v50, v51;
    struct s_1451fb680_34 *v45;
    uint8_t local_d8[80];
    uint8_t local_88[48];
    uint8_t local_56[14];
    uint32_t local_48;
    uint32_t local_44;

    if (*(int32_u *)&g_1492a7f48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1492a7f48);
        if (*(uint32_u *)&g_1492a7f48 != -1) {
            r11 = __clobbered_r11;
        } else {
            *(uint128_u *)&g_1492a7f38 = 0;
            atexit(sub_143bdd2e0);
            sub_1455db934(&g_1492a7f48);
            r11 = __clobbered_r11;
        }
    }
    v1 = a2 & 0xffffffe000000000;
    v2 = ((a1 + 0x651e95c4d06fbfb1) ^ v1) * 0x9ddfea08eb382d69;
    v3 = (v2 >> 47) ^ v2;
    v4 = (v3 ^ v1) * 0x9ddfea08eb382d69;
    v5 = *(uint32_u *)&g_1492a7f38;
    v6 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    if (v5 != 0 && v3 != v1) {
        v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
        v8 = v5 - 1;
        v9 = *(uint64_u *)&g_1492a7f40;
        v10 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v11 = ((uint32_t)(v10 >> 33) ^ (uint32_t)v10) & v8;
        v12 = (void *)(v9 + (v11 << 4));
        v13 = *(uint64_u *)v12;
        v14 = v13 != 0;
        if (v13 != 0 && v13 != v6) {
            do {
                v11 = (uint32_t)(((v11 << 4) + (v9 + 16) - v9) >> 4) & v8;
                v15 = v11 << 4;
                v12 = (void *)(v9 + v15);
                v16 = *(uint64_u *)v12;
                v14 = v16 != 0;
            } while (v16 != 0 && v16 != v6);
        }
        if (v14 != 0) {
            v17 = ((uint64_t)v12 - v9) >> 4;
            for (;;) {
                v18 = v5 == v17;
                if (v18) break;
                v19 = (void *)(v9 + ((uint64_t)v17 << 4));
                if (*(uint64_u *)v19 == 0) goto continue_1451fbd77;
                if (v18) break;
                return *(uint32_u *)(v19 + 8);
            continue_1451fbd77:
                v17 = v17 + 1;
            }
        }
    }
    v20 = (uint64_t)*(uint32_u *)&g_1492a7f30 * 56;
    v21 = v20 + (uint64_t)g_149c3e1d0;
    *(uint64_u *)v21 = a1;
    *(uint64_u *)&local_88[32] = v21;
    v22 = (uint32_t)(a1 >> 32) & 7;
    v23 = ((a2 & 0x18000000000000) == 0) & (((uint32_t)(a1 >> 32) & 0x7000000) == 0);
    sub_14501f4a0(local_56, (uint8_t)(a1 >> 35) & 0x7f, (uint16_t)(((uint32_t)a1 & 0x3fff) + 1), (uint16_t)((((uint32_t)a1 >> 14) & 0x3fff) + 1), ((uint32_t)a1 >> 28) + v22, 0, (uint8_t)((uint8_t)(((rdi & 0xffffffffffffff00) | v23) << 2) + 5), (((uint32_t)(a1 >> 32) >> 10) & 0x7ff) + 1, (uint8_t)(a1 >> 53) & 3);
    v24 = *(uint8_t *)&local_56[12];
    v25 = *(uint8_t *)&local_56[13];
    *(uint64_u *)&local_88[40] = a1;
    *(uint8_t *)&local_56[12] = (v24 & 0xaf) | (v23 << 4) | 0x40;
    *(uint8_t *)&local_56[13] = ((uint8_t)(a1 >> 54) & 0x40) | ((v25 & 0x3f) | ((uint8_t)(a1 >> 48) & 0x80));
    v26 = *(uint64_u *)&local_56[6];
    *(uint64_u *)(g_149c3e1d8 + v20) = *(uint64_u *)local_56;
    *(uint64_u *)(g_149c3e1de + v20) = v26;
    *(uint16_u *)(g_149c3e200 + v20) = (uint32_t)(a2 >> 41) & 0xf000;
    if (v23 != 0) {
        if ((uint8_t)sub_1403441f0(local_56, local_88) == 0) {
            __trap("bp");
        }
        v27 = *(uint8_t *)&local_88[25];
        v28 = *(uint64_u *)&local_88[40];
        v29 = *(ptr_u *)&local_88[32];
        if (v22 < v27) {
            v30 = v27;
            for (;;) {
                v31 = v30 - 1;
                *(uint8_t *)&local_88[25] = v31;
                v32 = (uint64_t)local_d8 + ((uint64_t)v31 << 2) + 80;
                v33 = *(uint32_u *)v32;
                v34 = *(uint32_u *)(local_d8 + ((uint64_t)v30 << 2) + 80);
                v35 = (uint16_t)v34 + (uint64_t)((((v33 >> 8) & 0xff0000) * (v33 >> 16) + v34) & 0xff0000) + 0x1000000;
                *(uint32_u *)v32 = v35;
                v36 = *(uint8_t *)&local_88[25];
                if (v36 <= (uint8_t)v22) break;
                v30 = v36;
            }
        }
        v37 = *(uint16_u *)&local_88[26];
        v29->f0x16_16 = v37;
        v29->f0x2c_32 = (uint32_t)v37 << 16;
        v29->f0x28_16 = *(uint16_u *)&local_88[30];
        v29->f0x2a_16 = *(uint32_u *)&local_88[28] << 4;
        v38 = v22 + (v28 > 0xfffffff);
        if (v38 != 0) {
            v39 = 0;
            do {
                v40 = *(uint32_u *)(local_d8 + (v39 << 2) + 80);
                v41 = (void *)v29 + (v39 << 1);
                *(uint16_u *)(v41 + 24) = v40 << 4;
                *(uint16_u *)(v41 + 32) = ((v40 >> 24) * ((v40 >> 16) & 0xff)) << 4;
                v39 = v39 + 1;
            } while (v38 != v39);
        }
    } else {
        sub_1451fbd80(local_56, 8, &local_44, &local_48);
        v42 = local_48;
        v43 = local_44;
        v44 = *(uint64_u *)&local_88[40];
        v45 = *(ptr_u *)&local_88[32];
        v46 = -v42 & (uint32_t)(v42 + (uint64_t)v43 - 1);
        v47 = 0x10000;
        for (;;) {
            if (v47 < v46) goto continue_1451fb954;
            if (v47 % v46 < 0x4001) break;
        continue_1451fb954:
            v47 = v47 + 0x10000;
        }
        v45->f0x16_16 = (uint16_t)(v47 >> 16);
        v48 = v43 < 0x18001 ? v43 : (v43 + 0xffff) & 0xffff0000;
        v49 = *(uint8_t *)&local_56[6];
        v45->f0x2c_32 = v48;
        if (v49 == 3) {
            v50 = 1;
        } else {
            v50 = *(uint16_u *)&local_56[4];
        }
        v45->f0x28_16 = v50;
        v45->f0x2a_16 = 0;
        if ((a2 & 0x7ffffffe00000) == 0) {
            v51 = (uint16_t)((v48 + 4095) >> 12);
            v45->f0x22_16 = v51;
            v45->f0x20_16 = v51;
        } else {
            *(uint32_u *)local_88 = *(uint32_u *)(g_1465352f0 + ((uint64_t)(((uint32_t)a2 >> 21) & 0x1f) << 2));
            *(uint32_u *)&local_88[4] = *(uint32_u *)(g_1465352f0 + ((uint64_t)(((uint32_t)a2 >> 26) & 0x1f) << 2));
            v52 = *(uint32_u *)(g_1465352f0 + ((uint64_t)((uint32_t)(a2 >> 36) & 0x1f) << 2));
            *(uint32_u *)&local_88[8] = *(uint32_u *)(g_1465352f0 + ((uint64_t)((uint32_t)(a2 >> 31) & 0x1f) << 2));
            v53 = v45->f0x4_32;
            *(uint32_u *)&local_88[12] = v52;
            if ((v53 >> 27) & 1) {
                v45->f0x28_16 = 1;
            }
            v54 = v44 > 0xfffffff;
            v55 = v22 + v54;
            if (v55 != 0) {
                v56 = 0;
                v57 = v54 + (uint64_t)v22 - 1;
                v58 = 0;
                do {
                    v59 = *(uint32_u *)(local_d8 + (v56 << 2) + 80) >> 12;
                    v60 = v58 + v59;
                    v61 = (!((v53 >> 27) & 1) & (v56 < ((v53 >> 24) & 7))) != 0;
                    v62 = (void *)v45 + ((uint64_t)v57 << 1);
                    *(uint16_u *)(v62 + 24) = v61 ? 0 : (uint32_t)v58;
                    v56 = v56 + 1;
                    *(uint16_u *)(v62 + 32) = v61 ? v60 : v59;
                    v57 = v57 - 1;
                    v58 = v60;
                } while (v56 != v55);
            }
        }
    }
    v63 = *(uint32_u *)&g_1492a7f30;
    v64 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
    v65 = ((v64 >> 33) ^ v64) * 0xc4ceb9fe1a85ec53;
    for (;;) {
        v66 = *(uint32_u *)&g_1492a7f38;
        if (v66 == 0) goto continue_b50;
        v67 = v66 - 1;
        v68 = *(uint64_u *)&g_1492a7f40;
        v69 = v67 & ((uint32_t)(v65 >> 33) ^ (uint32_t)v65);
        v70 = (void *)(v68 + (v69 << 4));
        v71 = *(uint64_u *)v70;
        if (v71 != v6) {
            while (v71 != 0) {
                v69 = (uint32_t)(((uint64_t)v70 - v68 + 16) >> 4) & v67;
                v70 = (void *)(v68 + (v69 << 4));
                v71 = *(uint64_u *)v70;
                if (v71 == v6) goto L_b55;
            }
            if (*(uint32_u *)&g_1492a7f3c == v66 * 75 / 100) goto continue_b50;
            *(uint64_u *)v70 = v6;
            *(uint32_u *)&g_1492a7f3c = *(uint32_u *)&g_1492a7f3c + 1;
            v68 = *(uint64_u *)&g_1492a7f40;
            v72 = (uint32_t)(((uint64_t)v70 - v68) >> 4);
            v73 = *(uint32_u *)&g_1492a7f38;
            if (v73 == v72) {
                v74 = v72;
                break;
            }
            v74 = v72;
            for (;;) {
                if (*(uint64_u *)(v68 + ((uint64_t)(uint32_t)v74 << 4)) != 0) goto break_b33;
                v75 = (uint32_t)v74 + 1;
                if (v73 == v75) {
                    v74 = v73;
                    goto break_b33;
                }
                v74 = v75;
            }
        }
        for (;;) {
        L_b55:
            if (v66 == (uint32_t)v69) break;
            v74 = (uint32_t)v69;
            if (*(uint64_u *)(v68 + (v74 << 4)) != 0) goto break_b33;
            v69 = (uint32_t)v69 + 1;
        }
        v74 = v66;
        break;
    continue_b50:
        sub_1403443b0(&g_1492a7f38, v66 << 1);
    }
break_b33:
    *(uint32_u *)(v68 + ((uint64_t)(uint32_t)v74 << 4) + 8) = v63;
    v76 = *(uint32_u *)&g_1492a7f30;
    *(uint32_u *)&g_1492a7f30 = v76 + 1;
    return v76;
}
