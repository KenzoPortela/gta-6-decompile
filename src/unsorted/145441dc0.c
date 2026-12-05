#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145441dc0.h"
#include "unsorted/140006180.h"
#include "unsorted/14006afe0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/140323580.h"
#include "unsorted/1409d9030.h"
#include "unsorted/142228210.h"
#include "unsorted/144d9df60.h"
#include "unsorted/145647140.h"

void sub_145441dc0(struct s_145441dc0_0 *a1)
{
    uint32_t v1, v2, v3, v6, v10, v11, v14, v17, v18;
    uint64_t v4, v5, v8, v13;
    struct s_145441dc0_32 *v7;
    struct s_145441dc0_33 *v9;
    bool v12, v15, v20, v24;
    int64_t v16, v19, v21, v22, v23;
    uint8_t local_2cc8[32];
    uint8_t local_2ca8[12];
    uint8_t local_2c98[12];
    uint8_t local_2c88[8];
    uint8_t local_798[1880];

    __chkstk();
    if (a1->f0x10_32 == 2) {
        v1 = a1->f0x1670c_32;
        *(uint64_u *)local_2c98 = a1->f0x16710_64;
        *(uint32_u *)&local_2c98[8] = v1;
        sub_1409dafb0(a1, local_2c98);
        a1->f0x10_32 = 0;
    } else {
        a1->f0x14_32 = ~a1->f0x14_32 & 1;
        v2 = a1->f0x1670c_32;
        *(uint64_u *)local_2ca8 = a1->f0x16710_64;
        *(uint32_u *)&local_2ca8[8] = v2;
        sub_1409dafb0(a1, local_2ca8);
        v3 = a1->f0x13a80_32;
        memset(local_2c88, 0, 9456);
        v4 = 72;
        do {
            v5 = (uint64_t)local_2cc8 + v4;
            *(uint128_u *)(v5 + 40) = 0;
            *(uint64_u *)(v5 + 56) = 0;
            *(v256_u *)(v5 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 160) = v256(0, 0, 0, 0);
            *(v256_u *)(v5 + 192) = v256(0, 0, 0, 0);
            *(uint64_u *)(v5 + 224) = 0;
            v4 = v4 + 192;
        } while (v4 != 9480);
        memset(local_798, 0, 1880);
        memcpy((void *)a1 + 0x13a80, local_2c88, 0x2c48);
        a1->f0x13a80_32 = v3;
        v6 = a1->f0x1670c_32;
        if (v6 != 0) {
            v7 = (struct s_145441dc0_32 *)(a1->f0x16710_64 + 96);
            v8 = (uint64_t)v6 * 0x2ca8;
            do {
                sub_145442100((void *)a1 + 0x13a80, v7);
                memset(&local_2c88[4], 0, 9448);
                v7->f0x0_32 = 0;
                memcpy((void *)v7 + 4, local_2c88, 9452);
                memset((void *)v7 + 9456, 0, 1880);
                v7 = (void *)v7 + 0x2ca8;
                v8 = v8 - 0x2ca8;
            } while (v8 != 0);
        }
        v9 = *(ptr_u *)&g_147bc5d90;
        if (v9 == NULL) {
            __trap("bp");
        }
        v10 = v9->f0x218_32;
        for (;;) {
            if ((v10 & 0x1ff0000) == 0) {
                v11 = v9->f0x218_32;
                v12 = v10 == v11;
                v9->f0x218_32 = v12 ? v10 + 1 : v11;
                if (v12) {
                    memcpy(local_2c88, (void *)v9 + 560, 416);
                    sub_140323580((void *)v9 + 536);
                    memcpy((void *)a1 + 0x16528, local_2c88, 416);
                    a1->f0x166e8_32 = 0;
                    *(uint128_u *)((void *)a1 + 0x166f0) = 0;
                    *(uint32_u *)&g_147bd24f8 = a1->f0x13aa8_32;
                    a1->f0x10_32 = 0;
                    sub_1400e8f70(local_2c88, 4);
                    sub_1400e8c30(local_2c88);
                    break;
                }
                v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
            } else {
                v13 = v10;
                v14 = v9->f0x218_32;
                v15 = v10 == v14;
                v9->f0x218_32 = v15 ? v10 + 256 : v14;
                if (v10 != v14) {
                    v10 = v15 ? v13 : (uint64_t)v14;
                    continue;
                }
                v16 = v9->f0x220_64;
                v17 = ((uint32_t)v9->f0x220_64 >> 7) & 0xffffff;
                v18 = v17;
                while (v18 != 0) {
                    if (v16 < 4294967296) {
                        pause();
                        v16 = v9->f0x220_64;
                    } else {
                        v19 = v9->f0x220_64;
                        v20 = v16 == v19;
                        v9->f0x220_64 = v20 ? v16 + -4294967296 : v19;
                        v21 = v20 ? v16 : v19;
                        if (v16 == v21) goto L_b24;
                        v16 = v21;
                    }
                    v18 = v18 - 1;
                }
                v22 = v9->f0x220_64;
                do {
                    *(uint64_u *)local_2c88 = v22;
                    for (; v22 <= 4294967295; v22 = *(uint64_u *)local_2c88) {
                        if ((uint8_t)sub_140006180((void *)v9 + 544, 1, local_2c88) != 0) goto L_b24;
                    }
                    v23 = v9->f0x220_64;
                    v24 = v22 == v23;
                    v9->f0x220_64 = v24 ? v22 + -4294967296 : v23;
                    v22 = v24 ? v22 : v23;
                } while (*(uint64_u *)local_2c88 != (uint64_t)v22);
            L_b24:
                v10 = v13;
            }
        }
    }
    return;
}

struct s_145442100_0 *sub_145442100(struct s_145442100_0 *a1, struct s_145442100_1 *a2)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v20,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v31, *v32, *v33, *v37, *v38, *v41, *v42, *v43,
        *v46, *v47, *v48, *v51, *v52, *v53, *v56, *v57, *v58, *v61, *v62, *v63, *v66, *v67, *v68, *v71,
        *v72, *v73, *v76, *v77, *v78, *v81, *v82, *v83, *v86, *v87, *v88, *v91, *v92, *v93, *v97, *v98,
        *v99;
    uint64_t v2, v30, v96;
    uint128_t v17, v19, v21;
    v256_t v34, v35, v36, v39, v40, v44, v45, v49, v50, v54, v55, v59, v60, v64, v65, v69, v70, v74, v75,
        v79, v80, v84, v85, v89, v90, v94, v95;

    v1 = (void *)a1 + 8;
    *(v256_u *)v1 = v_add64x4(*(v256_u *)v1, *(v256_u *)((void *)a2 + 8));
    a1->f0x28_64 = a1->f0x28_64 + a2->f0x28_64;
    v2 = 224;
    do {
        v3 = (void *)a1 + v2;
        v4 = v3 - 176;
        v5 = (void *)a2 + v2;
        *(v256_u *)v4 = v_add64x4(*(v256_u *)v4, *(v256_u *)(v5 - 176));
        v6 = v3 - 144;
        *(uint128_u *)v6 = v_add64x2(*(uint128_u *)v6, *(uint128_u *)(v5 - 144));
        v7 = v3 - 128;
        *(uint128_u *)v7 = v_add64x2(*(uint128_u *)v7, *(uint128_u *)(v5 - 128));
        v8 = v3 - 112;
        *(uint128_u *)v8 = v_add64x2(*(uint128_u *)v8, *(uint128_u *)(v5 - 112));
        v9 = v3 - 96;
        *(uint128_u *)v9 = v_add64x2(*(uint128_u *)v9, *(uint128_u *)(v5 - 96));
        v10 = v3 - 80;
        *(uint128_u *)v10 = v_add64x2(*(uint128_u *)v10, *(uint128_u *)(v5 - 80));
        v11 = v3 - 64;
        *(uint128_u *)v11 = v_add64x2(*(uint128_u *)v11, *(uint128_u *)(v5 - 64));
        v12 = v3 - 48;
        *(uint128_u *)v12 = v_add64x2(*(uint128_u *)v12, *(uint128_u *)(v5 - 48));
        v13 = v3 - 32;
        *(uint128_u *)v13 = v_add64x2(*(uint128_u *)v13, *(uint128_u *)(v5 - 32));
        v14 = v3 - 16;
        *(uint128_u *)v14 = v_add64x2(*(uint128_u *)v14, *(uint128_u *)(v5 - 16));
        *(uint128_u *)v3 = v_add64x2(*(uint128_u *)v3, *(uint128_u *)v5);
        v2 = v2 + 192;
    } while (v2 != 9632);
    v15 = (void *)a1 + 9456;
    v16 = (void *)a1 + 9472;
    v17 = *(uint128_u *)v16;
    v18 = (void *)a1 + 9488;
    v19 = *(uint128_u *)v18;
    v20 = (void *)a1 + 9504;
    v21 = *(uint128_u *)v20;
    v22 = (void *)a1 + 9624;
    *(uint128_u *)v15 = v_add64x2(*(uint128_u *)v15, *(uint128_u *)((void *)a2 + 9456));
    *(uint128_u *)v16 = v_add64x2(v17, *(uint128_u *)((void *)a2 + 9472));
    *(uint128_u *)v18 = v_add64x2(v19, *(uint128_u *)((void *)a2 + 9488));
    *(uint128_u *)v20 = v_add64x2(v21, *(uint128_u *)((void *)a2 + 9504));
    v23 = (void *)a1 + 9520;
    *(uint128_u *)v23 = v_add64x2(*(uint128_u *)v23, *(uint128_u *)((void *)a2 + 9520));
    v24 = (void *)a1 + 9536;
    *(uint128_u *)v24 = v_add64x2(*(uint128_u *)v24, *(uint128_u *)((void *)a2 + 9536));
    v25 = (void *)a1 + 9552;
    *(uint128_u *)v25 = v_add64x2(*(uint128_u *)v25, *(uint128_u *)((void *)a2 + 9552));
    v26 = (void *)a1 + 9568;
    *(uint128_u *)v26 = v_add64x2(*(uint128_u *)v26, *(uint128_u *)((void *)a2 + 9568));
    v27 = (void *)a1 + 9584;
    *(uint128_u *)v27 = v_add64x2(*(uint128_u *)v27, *(uint128_u *)((void *)a2 + 9584));
    v28 = (void *)a1 + 9600;
    *(uint128_u *)v28 = v_add64x2(*(uint128_u *)v28, *(uint128_u *)((void *)a2 + 9600));
    a1->f0x2590_64 = a1->f0x2590_64 + a2->f0x2590_64;
    v29 = (void *)a2 + 9624;
    if ((((uint64_t)v22 < (uint64_t)a2 + 0x2a98) & ((uint64_t)v29 < (uint64_t)a1 + 0x2a98)) != 0 || (((uint64_t)a1 + 9632 < (uint64_t)a2 + 0x2aa0) & ((uint64_t)a2 + 9632 < (uint64_t)a1 + 0x2aa0)) != 0 || (((uint64_t)a1 + 9640 < (uint64_t)a2 + 0x2aa8) & ((uint64_t)a2 + 9640 < (uint64_t)a1 + 0x2aa8)) != 0) {
        v30 = 0;
    } else {
        v31 = (void *)a1 + 9656;
        v32 = (void *)a1 + 9688;
        v33 = (void *)a1 + 9720;
        v34 = *(v256_u *)v33;
        v35 = v_add64x4(*(v256_u *)v32, *(v256_u *)((void *)a2 + 9688));
        v36 = v_add64x4(*(v256_u *)v31, *(v256_u *)((void *)a2 + 9656));
        *(v256_u *)v22 = v_add64x4(*(v256_u *)v22, *(v256_u *)v29);
        *(v256_u *)v31 = v36;
        *(v256_u *)v32 = v35;
        v37 = (void *)a1 + 9752;
        v38 = (void *)a1 + 9784;
        v39 = v_add64x4(*(v256_u *)v38, *(v256_u *)((void *)a2 + 9784));
        v40 = v_add64x4(*(v256_u *)v37, *(v256_u *)((void *)a2 + 9752));
        *(v256_u *)v33 = v_add64x4(v34, *(v256_u *)((void *)a2 + 9720));
        *(v256_u *)v37 = v40;
        *(v256_u *)v38 = v39;
        v41 = (void *)a1 + 9816;
        v42 = (void *)a1 + 9848;
        v43 = (void *)a1 + 9880;
        v44 = v_add64x4(*(v256_u *)v43, *(v256_u *)((void *)a2 + 9880));
        v45 = v_add64x4(*(v256_u *)v42, *(v256_u *)((void *)a2 + 9848));
        *(v256_u *)v41 = v_add64x4(*(v256_u *)v41, *(v256_u *)((void *)a2 + 9816));
        *(v256_u *)v42 = v45;
        *(v256_u *)v43 = v44;
        v46 = (void *)a1 + 9912;
        v47 = (void *)a1 + 9944;
        v48 = (void *)a1 + 9976;
        v49 = v_add64x4(*(v256_u *)v48, *(v256_u *)((void *)a2 + 9976));
        v50 = v_add64x4(*(v256_u *)v47, *(v256_u *)((void *)a2 + 9944));
        *(v256_u *)v46 = v_add64x4(*(v256_u *)v46, *(v256_u *)((void *)a2 + 9912));
        *(v256_u *)v47 = v50;
        *(v256_u *)v48 = v49;
        v51 = (void *)a1 + 0x2718;
        v52 = (void *)a1 + 0x2738;
        v53 = (void *)a1 + 0x2758;
        v54 = v_add64x4(*(v256_u *)v53, *(v256_u *)((void *)a2 + 0x2758));
        v55 = v_add64x4(*(v256_u *)v52, *(v256_u *)((void *)a2 + 0x2738));
        *(v256_u *)v51 = v_add64x4(*(v256_u *)v51, *(v256_u *)((void *)a2 + 0x2718));
        *(v256_u *)v52 = v55;
        *(v256_u *)v53 = v54;
        v56 = (void *)a1 + 0x2778;
        v57 = (void *)a1 + 0x2798;
        v58 = (void *)a1 + 0x27b8;
        v59 = v_add64x4(*(v256_u *)v58, *(v256_u *)((void *)a2 + 0x27b8));
        v60 = v_add64x4(*(v256_u *)v57, *(v256_u *)((void *)a2 + 0x2798));
        *(v256_u *)v56 = v_add64x4(*(v256_u *)v56, *(v256_u *)((void *)a2 + 0x2778));
        *(v256_u *)v57 = v60;
        *(v256_u *)v58 = v59;
        v61 = (void *)a1 + 0x27d8;
        v62 = (void *)a1 + 0x27f8;
        v63 = (void *)a1 + 0x2818;
        v64 = v_add64x4(*(v256_u *)v61, *(v256_u *)((void *)a2 + 0x27d8));
        v65 = v_add64x4(*(v256_u *)v62, *(v256_u *)((void *)a2 + 0x27f8));
        *(v256_u *)v63 = v_add64x4(*(v256_u *)v63, *(v256_u *)((void *)a2 + 0x2818));
        *(v256_u *)v62 = v65;
        *(v256_u *)v61 = v64;
        v66 = (void *)a1 + 0x2838;
        v67 = (void *)a1 + 0x2858;
        v68 = (void *)a1 + 0x2878;
        v69 = v_add64x4(*(v256_u *)v66, *(v256_u *)((void *)a2 + 0x2838));
        v70 = v_add64x4(*(v256_u *)v67, *(v256_u *)((void *)a2 + 0x2858));
        *(v256_u *)v68 = v_add64x4(*(v256_u *)v68, *(v256_u *)((void *)a2 + 0x2878));
        *(v256_u *)v67 = v70;
        *(v256_u *)v66 = v69;
        v71 = (void *)a1 + 0x2898;
        v72 = (void *)a1 + 0x28b8;
        v73 = (void *)a1 + 0x28d8;
        v74 = v_add64x4(*(v256_u *)v71, *(v256_u *)((void *)a2 + 0x2898));
        v75 = v_add64x4(*(v256_u *)v72, *(v256_u *)((void *)a2 + 0x28b8));
        *(v256_u *)v73 = v_add64x4(*(v256_u *)v73, *(v256_u *)((void *)a2 + 0x28d8));
        *(v256_u *)v72 = v75;
        *(v256_u *)v71 = v74;
        v76 = (void *)a1 + 0x28f8;
        v77 = (void *)a1 + 0x2918;
        v78 = (void *)a1 + 0x2938;
        v79 = v_add64x4(*(v256_u *)v76, *(v256_u *)((void *)a2 + 0x28f8));
        v80 = v_add64x4(*(v256_u *)v77, *(v256_u *)((void *)a2 + 0x2918));
        *(v256_u *)v78 = v_add64x4(*(v256_u *)v78, *(v256_u *)((void *)a2 + 0x2938));
        *(v256_u *)v77 = v80;
        *(v256_u *)v76 = v79;
        v81 = (void *)a1 + 0x2958;
        v82 = (void *)a1 + 0x2978;
        v83 = (void *)a1 + 0x2998;
        v84 = v_add64x4(*(v256_u *)v81, *(v256_u *)((void *)a2 + 0x2958));
        v85 = v_add64x4(*(v256_u *)v82, *(v256_u *)((void *)a2 + 0x2978));
        *(v256_u *)v83 = v_add64x4(*(v256_u *)v83, *(v256_u *)((void *)a2 + 0x2998));
        *(v256_u *)v82 = v85;
        *(v256_u *)v81 = v84;
        v86 = (void *)a1 + 0x29b8;
        v87 = (void *)a1 + 0x29d8;
        v88 = (void *)a1 + 0x29f8;
        v89 = v_add64x4(*(v256_u *)v86, *(v256_u *)((void *)a2 + 0x29b8));
        v90 = v_add64x4(*(v256_u *)v87, *(v256_u *)((void *)a2 + 0x29d8));
        *(v256_u *)v88 = v_add64x4(*(v256_u *)v88, *(v256_u *)((void *)a2 + 0x29f8));
        *(v256_u *)v87 = v90;
        *(v256_u *)v86 = v89;
        v91 = (void *)a1 + 0x2a18;
        v92 = (void *)a1 + 0x2a38;
        v93 = (void *)a1 + 0x2a58;
        v94 = v_add64x4(*(v256_u *)v91, *(v256_u *)((void *)a2 + 0x2a18));
        v95 = v_add64x4(*(v256_u *)v92, *(v256_u *)((void *)a2 + 0x2a38));
        *(v256_u *)v93 = v_add64x4(*(v256_u *)v93, *(v256_u *)((void *)a2 + 0x2a58));
        *(v256_u *)v92 = v95;
        *(v256_u *)v91 = v94;
        v30 = 52;
    }
    v96 = v30 * 24 + 9640;
    do {
        v97 = (void *)a1 + v96;
        v98 = v97 - 16;
        v99 = (void *)a2 + v96;
        *(uint128_u *)v98 = v_add64x2(*(uint128_u *)v98, *(uint128_u *)(v99 - 16));
        *(uint64_u *)v97 = *(uint64_u *)v97 + *(uint64_u *)v99;
        v96 = v96 + 24;
    } while (v96 != 0x2ab8);
    return a1;
}
