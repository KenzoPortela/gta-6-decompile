#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7c550.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14002ca80.h"
#include "unsorted/140165f30.h"
#include "unsorted/14032bdc0.h"
#include "unsorted/1404c0030.h"
#include "unsorted/1452c8550.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_142b7c550(void *a1, void *a2)
{
    struct s_142b7c550_35 *v1;
    int16_t v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v26,
        v29, v33, v37, v41, v43, v48, v52, v56, v60, v61, v65, v66, v70, v74, v80, v84, v85, v92, v94,
        v97;
    bool v9, v10, v24, v27, v28, v31, v32, v35, v36, v39, v40, v44, v45, v47, v49, v51, v53, v55, v57,
        v59, v62, v64, v67, v69, v71, v73, v75, v77, v78, v79, v82;
    uint8_t v22, v25, v30, v34, v38, v42, v46, v50, v54, v58, v63, v68, v72, v76, v81;
    int32_t v83;
    uint64_t v86, v87, v88, v91, v96;
    uint16_t v89, v90;
    struct s_142b7c550_37 *v93;
    struct s_142b7c550_38 *v95;
    uint8_t local_138[100];
    uint8_t local_d2[10];
    uint8_t local_c8[128];
    uint64_t local_48;

    *(ptr_u *)&local_d2[2] = a1;
    *(ptr_u *)&local_138[48] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    }
    v1 = (struct s_142b7c550_35 *)sub_1452c8550(*(uint64_u *)&local_d2[2], local_c8, local_d2, 1);
    v2 = *(uint16_u *)local_d2;
    if (v2 == -1) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&local_c8[120];
    v4 = *(uint32_u *)&local_c8[124];
    v5 = *(uint32_u *)&local_c8[116];
    v6 = *(uint32_u *)&local_c8[100];
    v7 = *(uint32_u *)&local_c8[92];
    v8 = *(uint32_u *)&local_c8[84];
    v9 = v3 != 0;
    v10 = v4 != 0;
    v11 = *(uint32_u *)&local_c8[76];
    v12 = *(uint32_u *)&local_c8[108];
    *(uint8_t *)&local_138[38] = v10;
    *(uint32_u *)&local_138[60] = v11;
    v13 = *(uint32_u *)&local_c8[68];
    *(uint32_u *)&local_138[64] = v13;
    v14 = *(uint32_u *)&local_c8[60];
    *(uint8_t *)&local_138[39] = v13 != 0;
    *(uint32_u *)&local_138[68] = v14;
    v15 = *(uint32_u *)&local_c8[52];
    *(uint8_t *)&local_138[40] = v14 != 0;
    *(uint32_u *)&local_138[72] = v15;
    v16 = *(uint32_u *)&local_c8[44];
    *(uint8_t *)&local_138[41] = v15 != 0;
    *(uint32_u *)&local_138[76] = v16;
    v17 = *(uint32_u *)&local_c8[36];
    *(uint8_t *)&local_138[42] = v16 != 0;
    *(uint32_u *)&local_138[80] = v17;
    v18 = *(uint32_u *)&local_c8[28];
    *(uint8_t *)&local_138[43] = v17 != 0;
    *(uint32_u *)&local_138[84] = v18;
    v19 = *(uint32_u *)&local_c8[20];
    *(uint8_t *)&local_138[44] = v18 != 0;
    *(uint32_u *)&local_138[88] = v19;
    v20 = *(uint32_u *)&local_c8[12];
    *(uint8_t *)&local_138[45] = v19 != 0;
    *(uint32_u *)&local_138[92] = v20;
    v21 = *(uint32_u *)&local_c8[4];
    *(uint8_t *)&local_138[46] = v20 != 0;
    *(uint32_u *)&local_138[96] = v21;
    *(uint8_t *)&local_138[47] = v21 != 0;
    v22 = v9 | *(uint8_t *)&local_138[38] | (v5 != 0);
    v23 = *(uint32_u *)&local_c8[112];
    v24 = v23 != 0;
    v25 = (v12 != 0) | v24 | v22;
    v26 = *(uint32_u *)&local_c8[104];
    v27 = (v22 & 1) != 0;
    v28 = v26 != 0;
    v29 = *(uint32_u *)&local_c8[96];
    v30 = (v6 != 0) | v28 | v25;
    v31 = (v25 & 1) != 0;
    v32 = v29 != 0;
    v33 = *(uint32_u *)&local_c8[88];
    v34 = (v7 != 0) | v32 | v30;
    v35 = (v30 & 1) != 0;
    v36 = v33 != 0;
    v37 = *(uint32_u *)&local_c8[80];
    v38 = (v8 != 0) | v36 | v34;
    v39 = (v34 & 1) != 0;
    v40 = v37 != 0;
    v41 = *(uint32_u *)&local_c8[72];
    v42 = (v11 != 0) | v40 | v38;
    v43 = *(uint32_u *)&local_c8[8];
    v44 = (v38 & 1) != 0;
    v45 = v41 != 0;
    v46 = *(uint8_t *)&local_138[39] | v45 | v42;
    v47 = (v42 & 1) != 0;
    v48 = *(uint32_u *)&local_c8[64];
    v49 = v48 != 0;
    v50 = *(uint8_t *)&local_138[40] | v49 | v46;
    v51 = (v46 & 1) != 0;
    v52 = *(uint32_u *)&local_c8[56];
    v53 = v52 != 0;
    v54 = *(uint8_t *)&local_138[41] | v53 | v50;
    v55 = (v50 & 1) != 0;
    v56 = *(uint32_u *)&local_c8[48];
    v57 = v56 != 0;
    v58 = *(uint8_t *)&local_138[42] | v57 | v54;
    v59 = (v54 & 1) != 0;
    v60 = *(uint32_u *)&local_c8[40];
    v61 = v59 ? (v55 ? (v51 ? (v47 ? (v44 ? (v39 ? (v35 ? (v31 ? (v27 ? (v4 == 0 ? ((uint32_t)v9 << 5) + 959 : 1023) : ((uint32_t)v24 << 5) + 895) : ((uint32_t)v28 << 5) + 831) : ((uint32_t)v32 << 5) + 767) : ((uint32_t)v36 << 5) + 703) : ((uint32_t)v40 << 5) + 639) : ((uint32_t)v45 << 5) + 575) : ((uint32_t)v49 << 5) + 511) : ((uint32_t)v53 << 5) + 447) : ((uint32_t)v57 << 5) + 383;
    v62 = v60 != 0;
    v63 = *(uint8_t *)&local_138[43] | v62 | v58;
    v64 = (v58 & 1) != 0;
    v65 = v64 ? (v59 ? (v55 ? (v51 ? (v47 ? (v44 ? (v39 ? (v35 ? (v31 ? (v27 ? (v10 ? v4 : (v3 == 0 ? v5 : v3)) : (v24 ? v23 : v12)) : (v28 ? v26 : v6)) : (v32 ? v29 : v7)) : (v36 ? v33 : v8)) : (v40 ? v37 : *(uint32_u *)&local_138[60])) : (v45 ? v41 : *(uint32_u *)&local_138[64])) : (v49 ? v48 : *(uint32_u *)&local_138[68])) : (v53 ? v52 : *(uint32_u *)&local_138[72])) : (v57 ? v56 : *(uint32_u *)&local_138[76])) : (v62 ? v60 : *(uint32_u *)&local_138[80]);
    v66 = *(uint32_u *)&local_c8[32];
    v67 = v66 != 0;
    v68 = *(uint8_t *)&local_138[44] | v67 | v63;
    v69 = (v63 & 1) != 0;
    v70 = *(uint32_u *)&local_c8[24];
    v71 = v70 != 0;
    v72 = *(uint8_t *)&local_138[45] | v71 | v68;
    v73 = (v68 & 1) != 0;
    v74 = *(uint32_u *)&local_c8[16];
    v75 = v74 != 0;
    v76 = *(uint8_t *)&local_138[46] | v75 | v72;
    v77 = (v72 & 1) != 0;
    v78 = v43 != 0;
    v79 = (v76 & 1) != 0;
    v80 = *(uint32_u *)local_c8;
    v81 = (*(uint8_t *)&local_138[47] | v78 | v76) & 1;
    v82 = v81 != 0;
    v83 = (v82 ? (v79 ? (v77 ? (v73 ? (v69 ? (v64 ? v61 : ((uint32_t)v62 << 5) + 319) : ((uint32_t)v67 << 5) + 255) : ((uint32_t)v71 << 5) + 191) : ((uint32_t)v75 << 5) + 127) : ((uint32_t)v78 << 5) + 63) : 31) - clz32(v81 == 0 ? v80 : (v79 ? (v77 ? (v73 ? (v69 ? v65 : (v67 ? v66 : *(uint32_u *)&local_138[84])) : (v71 ? v70 : *(uint32_u *)&local_138[88])) : (v75 ? v74 : *(uint32_u *)&local_138[92])) : (v78 ? v43 : *(uint32_u *)&local_138[96])));
    v84 = v2;
    v1 = (struct s_142b7c550_35 *)(uint64_t)(uint32_t)v83;
    for (;;) {
        if ((int32_t)v84 > (v82 ? v83 : -(int32_t)(v80 == 0) | v83)) break;
        v85 = *(uint32_u *)(local_138 + ((uint64_t)(v84 >> 5) << 2) + 112);
        if (!((v85 >> (v84 & 0x1f)) & 1)) {
            v1 = (struct s_142b7c550_35 *)(uint64_t)v85;
            goto L_b19;
        }
        v1 = (struct s_142b7c550_35 *)sub_1404c13b0(*(uint64_u *)&local_d2[2]);
        if (v1 == NULL) goto L_b19;
        v86 = (uint32_t)sub_1454e3ba0(v1->f0x170_64, (uint16_t)v84) << 2;
        v87 = *(int32_u *)(g_146161460 + v86);
        v88 = (int64_t)(int16_t)v84 * 112 + *(uint64_u *)(v1->f0x1a8_64 + 32);
        v89 = *(uint16_u *)(v88 + ((int64_t)*(int32_u *)(g_1466c7130 + v86) << 1) + 26);
        v90 = *(uint16_u *)(v88 + (v87 << 1) + 26);
        if (v89 >= v90) {
            v91 = v89;
        } else {
            v91 = v89;
            for (;;) {
                v87 = VCALL(v1, 129)(v1, (uint32_t)v91);
                if ((uint16_t)v87 != 0xffff) break;
                v92 = (uint32_t)v91 + 1;
                if (v90 == (uint16_t)v92) {
                    v1 = (struct s_142b7c550_35 *)v87;
                    goto L_b19;
                }
                v91 = v92;
            }
        }
        if ((uint16_t)v91 >= v90) {
            v1 = (struct s_142b7c550_35 *)v87;
            goto L_b19;
        }
        for (;;) {
            v93 = *(ptr_u *)&local_138[48];
            v94 = v93->f0x4_32;
            if (v94 == v93->f0x0_32) {
                v1 = (struct s_142b7c550_35 *)v93;
                break;
            }
            sub_14032bdc0(v1->f0x10_32, &local_48, (uint16_t)v91);
            v95 = *(ptr_u *)&local_138[48];
            v95->f0x4_32 = v94 + 1;
            *(uint64_u *)((void *)v95 + ((uint64_t)v94 << 3) + 8) = local_48;
            v96 = v94;
            do {
                v97 = v91 + 1;
                if ((uint16_t)v97 >= v90) {
                    v1 = (struct s_142b7c550_35 *)v96;
                    goto L_b19;
                }
                v96 = VCALL(v1, 129)(v1, v97);
                v91 = (uint32_t)v91 + 1;
            } while ((uint16_t)v96 == 0xffff);
        }
    L_b19:
        v84 = v84 + 1;
    }
    return (uint64_t)v1;
}
