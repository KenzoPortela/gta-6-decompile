#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba9ca0.h"
#include "unsorted/140003340.h"
#include "unsorted/14000eac0.h"
#include "unsorted/140051f40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140075fa0.h"
#include "unsorted/140093420.h"
#include "unsorted/140885e10.h"
#include "unsorted/141ca50d0.h"
#include "unsorted/141f8bb40.h"
#include "unsorted/141fcbca0.h"
#include "unsorted/14211cc20.h"
#include "unsorted/14211cc50.h"
#include "unsorted/14211cc80.h"
#include "unsorted/14211ccb0.h"
#include "unsorted/14211cce0.h"
#include "unsorted/14211cd10.h"
#include "unsorted/14211cd40.h"
#include "unsorted/14211cd70.h"
#include "unsorted/144838b30.h"
#include "unsorted/144838b50.h"
#include "unsorted/144838b70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2980.h"
#include "unsorted/144da2cd0.h"
#include "unsorted/144e96700.h"
#include "unsorted/144eb1450.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1454f9a40.h"
#include "unsorted/14554c170.h"
#include "unsorted/14556dfe0.h"
#include "unsorted/1455a0840.h"
#include "unsorted/1455a0860.h"
#include "unsorted/1455a6da0.h"
#include "unsorted/1455b51a0.h"
#include "unsorted/145647140.h"

void class_14633bdc0::vf3(uint8_t a2, uint64_t a3)
{
    void *v1, *v8, *v11;
    uint8_t v2, v6;
    struct s_142ba9ca0_32 *v3;
    struct s_142ba9ca0_33 *v4;
    uint64_t v5, v7, v9, v10;
    uint8_t local_48[5];

    if (a2 != 8) {
        return;
    }
    if (this->f0x104_8 == 1) {
        sub_142ba9da0(this);
        a3 = (uint32_t)a3;
    }
    v1 = (void *)this->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + ((int8_t)a3 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25);
    if (v2 == 30) {
        return;
    }
    v3 = ((struct s_142ba9ca0_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 160)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142ba9ca0_33 *)v3->f0x18_64;
    if (v4 == NULL) {
        return;
    }
    sub_1455b51a0(this, ((struct s_1400554e0_0 *)(local_48)));
    v5 = *(uint32_u *)local_48;
    v6 = *(uint8_t *)&local_48[4];
    v7 = 0;
    do {
        v8 = *(ptr_u *)(((char *)((void *)this)) + (v7 << 3) + 24);
        if (v8 == NULL) {
            sub_144838b30(local_48, (uint8_t)v7);
            v9 = v4->f0x10_32;
            v10 = *(uint32_u *)local_48;
            v11 = NULL;
        } else {
            v11 = ((char *)(v8)) + v5 * 72;
            *(uint8_t *)(((char *)(v11)) + 68) = v6;
            sub_144838b30(local_48, (uint8_t)v7);
            v9 = v4->f0x10_32;
            v10 = *(uint32_u *)local_48;
        }
        sub_144da2cd0(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + 24 + v9 * 48)), v10, v11);
        v7 = v7 + 1;
    } while (v7 != 21);
    return;
}

void sub_142ba9da0(struct class_14633bdc0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v20, v36, v40, v42, v48, v49, v50,
        v52, v53, v56, v57, v59, v60, v62, v63, v64, v66, v67, v70, v71, v73, v74, v77, v80, v82, v84,
        v85, v86, v87, v90, v91, v93, v94, v95, v96, v97, v99, v100, v101, v103, v118, v119, v123, v128,
        v133, v150, v167, v192, v194, v195, v196, v200, v207, v209;
    uint64_t v2, v18, v24, v25, v26, v28, v37, v44, v46, v51, v54, v58, v65, v68, v72, v79, v92, v102,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v115, v117, v120, v124, v129, v131, v135,
        v137, v138, v140, v141, v142, v145, v148, v152, v154, v155, v157, v158, v159, v162, v165, v169,
        v171, v172, v174, v175, v176, v179, v182, v190, v191, v197, v198, v199, v201, v203, v205, v206,
        v210;
    void *v5, *v12, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v41, *v43, *v55, *v61, *v69, *v75, *v83,
        *v88, *v98, *v113, *v114, *v116, *v121, *v125, *v126, *v127, *v136, *v139, *v143, *v144, *v146,
        *v147, *v153, *v156, *v160, *v161, *v163, *v164, *v170, *v173, *v177, *v178, *v180, *v181, *v184,
        *v187, *v193, *v202, *v208, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220,
        *v221, *v222, *v223, *v224, *v225, *v226;
    uint128_t v9, v13, v89, v122;
    bool v19, v204;
    struct class_14633bdc0 *v21;
    struct s_142ba9da0_32 *v22;
    struct s_144da2980_0 *v23;
    struct s_142ba9da0_34 *v27;
    struct s_142ba9da0_35 *v38;
    struct s_142ba9da0_36 *v39;
    struct s_1455a6da0_0 *v45;
    struct s_144da2980_0 *v47;
    struct s_142ba9da0_37 *v76;
    struct s_142ba9da0_38 *v78;
    uint8_t v81, v185, v188;
    struct class_14633bdc0 *v130;
    struct s_14554c170_0 *v132, *v134;
    struct s_14554c170_0 *v149, *v151;
    struct s_14554c170_0 *v166, *v168;
    struct s_144eb1450_0 *v183;
    struct s_142ba9da0_39 *v186;
    struct s_1454f9a40_0 *v189;
    uint8_t local_1af8[24];
    uint8_t local_1ad8[6464];
    uint8_t local_d8[96];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    __chkstk();
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    a1->f0xf4_32 = 0;
    a1->f0xe4_32 = 0;
    a1->f0xd4_32 = 0;
    sub_14556dfe0(((void *)(a1->f0x18_64)));
    a1->f0x18_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x20_64)));
    a1->f0x20_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x28_64)));
    a1->f0x28_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x30_64)));
    a1->f0x30_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x38_64)));
    a1->f0x38_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x40_64)));
    a1->f0x40_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x48_64)));
    a1->f0x48_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x50_64)));
    a1->f0x50_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x58_64)));
    a1->f0x58_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x60_64)));
    a1->f0x60_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x68_64)));
    a1->f0x68_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x70_64)));
    a1->f0x70_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x78_64)));
    a1->f0x78_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x80_64)));
    a1->f0x80_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x88_64)));
    a1->f0x88_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x90_64)));
    a1->f0x90_64 = 0;
    sub_14556dfe0(((void *)(a1->f0x98_64)));
    a1->f0x98_64 = 0;
    sub_14556dfe0(((void *)(a1->f0xa0_64)));
    a1->f0xa0_64 = 0;
    sub_14556dfe0(((void *)(a1->f0xa8_64)));
    a1->f0xa8_64 = 0;
    sub_14556dfe0(((void *)(a1->f0xb0_64)));
    a1->f0xb0_64 = 0;
    sub_14556dfe0(((void *)(a1->f0xb8_64)));
    a1->f0xb8_64 = 0;
    *(ptr_u *)&local_d8[64] = a1;
    *(ptr_u *)&local_1af8[16] = local_1ad8;
    *(uint64_u *)local_1af8 = 32;
    *(uint64_u *)local_1ad8 = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[8] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[208] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[216] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[416] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[424] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[624] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[632] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[832] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[840] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1040] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1048] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1248] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1256] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1456] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1464] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1664] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1672] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1872] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[1880] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2080] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2088] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2288] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2296] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2496] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2504] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2704] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2712] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2912] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[2920] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3120] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3128] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3328] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3336] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3536] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3544] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3744] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3752] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3952] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[3960] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4160] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4168] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4368] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4376] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4576] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4584] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4784] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4792] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[4992] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5000] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5200] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5208] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5408] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5416] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5616] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5624] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5824] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[5832] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6032] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6040] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6240] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6248] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6448] = 0x8080808080808080;
    *(uint64_u *)&local_1ad8[6456] = 0x8080808080808080;
    v1 = a1->f0xc4_32;
    if (v1 != 0) {
        v2 = *(uint64_u *)(*(uint64_u *)&local_d8[64] + 200);
        *(uint64_u *)&local_d8[48] = v2;
        *(uint64_u *)&local_d8[32] = v2 + ((uint64_t)v1 << 2);
        do {
            v3 = *(uint32_u *)&g_14ab75f90;
            if (v3 == 0) goto L_b101;
            v4 = *(uint32_u *)*(uint64_u *)&local_d8[48];
            v5 = *(ptr_u *)&g_14ab75f98;
            v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v3 - 1);
                v12 = ((char *)(v5)) + (uint64_t)v11 * 784;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + 16 + v16 * 48) != v4) goto continue_142baa1bb;
                        v17 = (v11 << 4) | v16;
                        v18 = (v16 & 0xf) * 48 + ((uint64_t)v5 + (uint64_t)(v17 >> 4) * 784);
                        v19 = v17 == -1;
                        if (v19) goto L_b101;
                        v20 = *(uint32_u *)(v18 + 28);
                        v21 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                        *(uint64_u *)&local_d8[24] = v19 ? 0 : (v19 ? 0 : v18 + 16) + 8;
                        if (v20 != 0) {
                            v22 = ((struct s_142ba9da0_32 *)(*(ptr_u *)(v18 + 32)));
                            *(ptr_u *)&local_d8[16] = ((char *)((void *)v22)) + ((uint64_t)v20 << 4);
                            do {
                                v23 = ((struct s_144da2980_0 *)(*(ptr_u *)(v22->f0x0_64 + 32)));
                                v24 = sub_144838b50(v23);
                                *(ptr_u *)&local_d8[88] = v23;
                                v25 = sub_144838b70(v23);
                                v26 = v22->f0x8_16;
                                *(ptr_u *)&local_d8[56] = v22;
                                v27 = ((struct s_142ba9da0_34 *)(*(ptr_u *)(((char *)((void *)v21)) + (v26 << 3) + 24)));
                                if (v27 == NULL) {
                                    v27 = (struct s_142ba9da0_34 *)sub_144e96700(((struct s_141035750_0 *)(&g_14a95df18)));
                                    if (v27 == NULL) {
                                        v27 = (struct s_142ba9da0_34 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 432, 16);
                                        if (v27 == NULL) goto L_b16;
                                    }
                                    memset(((char *)((void *)v27)) + 4, 0, 428);
                                    v27->f0x8_64 = (uint64_t)v27 + 16;
                                    v27->f0x0_32 = 2;
                                    v27->f0x28_64 = (uint64_t)v27 + 48;
                                    v27->f0x20_32 = 8;
                                    v27->f0x50_64 = (uint64_t)v27 + 88;
                                    v27->f0x48_64 = 2;
                                    v27->f0x70_64 = (uint64_t)v27 + 120;
                                    v27->f0x68_32 = 8;
                                    v27->f0x98_64 = (uint64_t)v27 + 160;
                                    v27->f0x90_64 = 2;
                                    v27->f0xb8_64 = (uint64_t)v27 + 192;
                                    v27->f0xb0_32 = 8;
                                    v27->f0xe0_64 = (uint64_t)v27 + 232;
                                    v27->f0xd8_64 = 2;
                                    v27->f0x100_64 = (uint64_t)v27 + 264;
                                    v27->f0xf8_32 = 8;
                                    v27->f0x124_32 = 0;
                                    v27->f0x128_64 = (uint64_t)v27 + 304;
                                    v27->f0x120_32 = 2;
                                    v27->f0x148_64 = (uint64_t)v27 + 336;
                                    v27->f0x140_32 = 8;
                                    v27->f0x170_64 = (uint64_t)v27 + 376;
                                    v27->f0x168_64 = 2;
                                    v27->f0x190_64 = (uint64_t)v27 + 408;
                                    v27->f0x188_32 = 8;
                                L_b16:
                                    v28 = v22->f0x8_16;
                                    v29 = *(ptr_u *)(((char *)((void *)v21)) + (v28 << 3) + 24);
                                    if (v29 != NULL) {
                                        *(uint64_u *)&local_d8[72] = v28;
                                        v30 = ((char *)(v29)) + 432;
                                        do {
                                            *(uint32_u *)(((char *)(v30)) - 36) = 0;
                                            v31 = ((char *)(v30)) - 32;
                                            v32 = *(ptr_u *)v31;
                                            if (((v32 == NULL) | ((uint64_t)v30 - 24 == (uint64_t)v32)) == 0) {
                                                sub_144d9c130(((uint64_t)(v32)));
                                            }
                                            *(uint32_u *)(((char *)(v30)) - 40) = 8;
                                            *(uint64_u *)v31 = 0;
                                            v33 = ((char *)(v30)) - 64;
                                            v34 = *(ptr_u *)v33;
                                            v35 = ((char *)(v30)) - 68;
                                            v36 = *(uint32_u *)v35;
                                            if (v36 != 0) {
                                                v37 = 0;
                                                do {
                                                    v38 = ((struct s_142ba9da0_35 *)(*(ptr_u *)(((char *)(v34)) + v37)));
                                                    if (v38 == NULL) goto continue_b50;
                                                    v39 = (struct s_142ba9da0_36 *)v38->f0x18_64;
                                                    v40 = v38->f0x10_32;
                                                    v38->f0x10_32 = v40 - 1;
                                                    if (v40 == 1) {
                                                        *(ptr_u *)&local_d8[40] = v29;
                                                        v41 = (void *)v38->f0x0_64;
                                                        *(ptr_u *)&local_d8[80] = v34;
                                                        VTCALL(v41, 0)(v38, 1);
                                                        v34 = *(ptr_u *)&local_d8[80];
                                                        v29 = *(ptr_u *)&local_d8[40];
                                                    }
                                                    if (v39 == NULL) goto continue_b50;
                                                    v42 = v39->f0x10_32;
                                                    v39->f0x10_32 = v42 - 1;
                                                    if (v42 == 1) {
                                                        v43 = (void *)v39->f0x0_64;
                                                        *(ptr_u *)&local_d8[80] = v34;
                                                        VTCALL(v43, 0)(v39, 1, v29);
                                                        v34 = *(ptr_u *)&local_d8[80];
                                                    }
                                                continue_b50:
                                                    v37 = v37 + 8;
                                                } while ((uint64_t)v36 << 3 != v37);
                                                v34 = *(ptr_u *)v33;
                                                v21 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                                            }
                                            *(uint32_u *)v35 = 0;
                                            if (((v34 == NULL) | ((uint64_t)v30 - 56 == (uint64_t)v34)) == 0) {
                                                sub_144d9c130(((uint64_t)(v34)));
                                            }
                                            v30 = ((char *)(v30)) - 72;
                                            *(uint32_u *)v30 = 2;
                                            *(uint64_u *)v33 = 0;
                                        } while (v30 != v29);
                                        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_14a95df18)), ((uint64_t)(v29))) == 0) {
                                            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v29)));
                                        } else {
                                            sub_144eca860(((struct s_14033ded0_1 *)(&g_14a95df18)), v29);
                                        }
                                        v28 = *(uint64_u *)&local_d8[72];
                                        v22 = ((struct s_142ba9da0_32 *)(*(ptr_u *)&local_d8[56]));
                                    }
                                    *(ptr_u *)(((char *)((void *)v21)) + (v28 << 3) + 24) = v27;
                                }
                                if ((uint8_t)v24 <= (uint8_t)v25) {
                                    v44 = (uint8_t)v24;
                                    v45 = ((struct s_141f8bb40_0 *)(((char *)((void *)v27)) + v44 * 72));
                                    v46 = (uint8_t)v25 - v44 + 1;
                                    do {
                                        sub_1455a6da0(v45, ((struct s_142ba9da0_35 *)(v22->f0x0_64)), v22->f0xa_16);
                                        v45 = ((struct s_141f8bb40_0 *)(((char *)((void *)v45)) + 72));
                                        v46 = v46 - 1;
                                    } while (v46 != 0);
                                }
                                v47 = ((struct s_144da2980_0 *)(*(ptr_u *)&local_d8[88]));
                                v48 = (uint32_t)sub_1455a0840(v47);
                                *(uint32_u *)&local_d8[80] = v48;
                                if (v48 != 0) {
                                    v49 = 0;
                                    do {
                                        *(uint32_u *)&local_d8[72] = (uint32_t)sub_14211ccb0(v47, v49);
                                        v50 = (uint32_t)sub_14211cc80(v47, v49);
                                        v51 = sub_14211cc50(v47, v49);
                                        v52 = (uint32_t)sub_14211cc20(v47, v49);
                                        v53 = v21->f0xd4_32;
                                        if (v53 != v21->f0xd0_32) {
                                            v54 = v53;
                                            v55 = (void *)v21->f0xd8_64;
                                        } else {
                                            v56 = (v53 < 2 ? 1 : v53 >> 1) + v53;
                                            v55 = (void *)sub_144d9c140(8, (uint64_t)v56 << 4);
                                            v57 = v21->f0xd4_32;
                                            if (v57 != 0) {
                                                memcpy(v55, ((void *)(v21->f0xd8_64)), (uint64_t)v57 << 4);
                                            }
                                            v58 = v21->f0xd8_64;
                                            if (v58 != 0) {
                                                sub_144d9c130(v58);
                                            }
                                            v21 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                                            v47 = ((struct s_144da2980_0 *)(*(ptr_u *)&local_d8[88]));
                                            v21->f0xd8_64 = (uint64_t)v55;
                                            v21->f0xd0_32 = v56;
                                            v54 = v21->f0xd4_32;
                                        }
                                        v59 = *(uint32_u *)&local_d8[72];
                                        v60 = v49 + 1;
                                        v21->f0xd4_32 = v54 + 1;
                                        v61 = ((char *)(v55)) + ((uint64_t)(uint32_t)v54 << 4);
                                        *(uint32_u *)v61 = v51;
                                        *(uint32_u *)(((char *)(v61)) + 4) = v52;
                                        *(uint32_u *)(((char *)(v61)) + 8) = v59;
                                        *(uint32_u *)(((char *)(v61)) + 12) = v50;
                                        v49 = v60;
                                    } while (*(uint32_u *)&local_d8[80] != v49);
                                }
                                v62 = (uint32_t)sub_1455a0860(v47);
                                *(uint32_u *)&local_d8[80] = v62;
                                if (v62 == 0) goto continue_b41;
                                v63 = 0;
                                do {
                                    *(uint32_u *)&local_d8[72] = (uint32_t)sub_14211cd70(v47, v63);
                                    v64 = (uint32_t)sub_14211cd40(v47, v63);
                                    v65 = sub_14211cd10(v47, v63);
                                    v66 = (uint32_t)sub_14211cce0(v47, v63);
                                    v67 = v21->f0xf4_32;
                                    if (v67 != v21->f0xf0_32) {
                                        v68 = v67;
                                        v69 = (void *)v21->f0xf8_64;
                                    } else {
                                        v70 = (v67 < 2 ? 1 : v67 >> 1) + v67;
                                        v69 = (void *)sub_144d9c140(8, (uint64_t)v70 << 4);
                                        v71 = v21->f0xf4_32;
                                        if (v71 != 0) {
                                            memcpy(v69, ((void *)(v21->f0xf8_64)), (uint64_t)v71 << 4);
                                        }
                                        v72 = v21->f0xf8_64;
                                        if (v72 != 0) {
                                            sub_144d9c130(v72);
                                        }
                                        v21 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                                        v47 = ((struct s_144da2980_0 *)(*(ptr_u *)&local_d8[88]));
                                        v21->f0xf8_64 = (uint64_t)v69;
                                        v21->f0xf0_32 = v70;
                                        v68 = v21->f0xf4_32;
                                    }
                                    v73 = *(uint32_u *)&local_d8[72];
                                    v74 = v63 + 1;
                                    v21->f0xf4_32 = v68 + 1;
                                    v75 = ((char *)(v69)) + ((uint64_t)(uint32_t)v68 << 4);
                                    *(uint32_u *)v75 = v65;
                                    *(uint32_u *)(((char *)(v75)) + 4) = v66;
                                    *(uint32_u *)(((char *)(v75)) + 8) = v73;
                                    *(uint32_u *)(((char *)(v75)) + 12) = v64;
                                    v63 = v74;
                                } while (*(uint32_u *)&local_d8[80] != v63);
                            continue_b41:
                                v22 = (struct s_142ba9da0_32 *)(*(uint64_u *)&local_d8[56] + 16);
                            } while ((uint64_t)v22 != *(uint64_u *)&local_d8[16]);
                        }
                        v76 = ((struct s_142ba9da0_37 *)(*(ptr_u *)&local_d8[24]));
                        v77 = v76->f0x14_32;
                        if (v77 == 0) goto L_b101;
                        v78 = (struct s_142ba9da0_38 *)v76->f0x18_64;
                        *(ptr_u *)&local_d8[72] = ((char *)((void *)v78)) + (uint64_t)v77 * 12;
                        for (;;) {
                            v79 = v78->f0x4_64;
                            v80 = v78->f0x0_32;
                            v81 = (uint8_t)v79 & 0x7f;
                            for (;;) {
                                v82 = *(uint32_u *)local_1af8;
                                v83 = *(ptr_u *)&local_1af8[16];
                                if (v82 == 0) {
                                    v84 = 0;
                                    v85 = 0;
                                } else {
                                    v86 = v82 - 1;
                                    v87 = v86 & ((uint32_t)v79 >> 7);
                                    for (;;) {
                                        v88 = ((char *)(v83)) + (uint64_t)v87 * 208;
                                        v89 = *(uint128_t *)v88;
                                        v90 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v81, (uint128_t)v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v89));
                                        if (v90 != 0) {
                                            v91 = (uint16_t)v90;
                                            do {
                                                v92 = (uint64_t)v88 + 16 + (uint64_t)ctz32(v91) * 12;
                                                if (*(uint32_u *)(v92 + 4) == (uint32_t)v79 && *(uint32_u *)v92 == v80) goto break_b100;
                                                v93 = (v91 - 1) & v91;
                                                v91 = v93;
                                            } while (v91 != 0);
                                        }
                                        v94 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
                                        if (v94 != 0) break;
                                        v87 = (v87 + 1) & v86;
                                    }
                                    v95 = *(uint32_u *)&local_1af8[4];
                                    if (v95 != v82 * 1392 / 100) {
                                        v96 = ctz32(v94);
                                        *(uint8_t *)(((char *)(v88)) + v96) = v81;
                                        *(uint32_u *)&local_1af8[4] = *(uint32_u *)&local_1af8[4] + 1;
                                        v97 = (v87 << 4) | v96;
                                        v98 = *(ptr_u *)&local_1af8[16];
                                        v99 = *(uint32_u *)local_1af8 << 4;
                                        if (v97 == v99) {
                                            v100 = v97;
                                        } else {
                                            v100 = v97;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v98)) + (uint64_t)(v100 >> 4) * 208 + (v100 & 0xf)))) break;
                                                v101 = v100 + 1;
                                                if (v99 == v101) {
                                                    v100 = v99;
                                                    break;
                                                }
                                                v100 = v101;
                                            }
                                        }
                                        v102 = (uint64_t)v98 + (uint64_t)(v100 >> 4) * 208 + (uint64_t)(v100 & 0xf) * 12;
                                        *(uint32_u *)(v102 + 16) = v80;
                                        *(uint64_u *)(v102 + 20) = v79;
                                        break;
                                    }
                                    v84 = v95;
                                    v85 = v82;
                                }
                                v103 = v84 << 1;
                                v104 = mulhi_u64((uint64_t)(v103 < 17 ? 16 : v103) * 100 + 86, 0x2f149902f149903) - 1;
                                v105 = (v104 >> 1) | v104;
                                v106 = (v105 >> 2) | v105;
                                v107 = (v106 >> 4) | v106;
                                v108 = (v107 >> 8) | v107;
                                v109 = (v108 >> 16) | v108;
                                *(uint64_u *)&local_d8[88] = (v109 + 1) >> 4;
                                if (v109 < 527) {
                                    v110 = (uint64_t)local_1ad8;
                                } else {
                                    v110 = sub_144d9c140(16, *(uint64_u *)&local_d8[88] * 208);
                                }
                                *(uint64_u *)&local_1af8[16] = v110;
                                *(ptr_u *)&local_d8[56] = ((char *)(v83)) + (uint64_t)v85 * 208;
                                v111 = *(uint64_u *)&local_d8[88];
                                *(uint32_u *)local_1af8 = v111;
                                v112 = 0;
                                do {
                                    *(uint64_u *)(v110 + v112) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v110 + v112))) + 8) = 0x8080808080808080;
                                    v112 = v112 + 208;
                                } while (v111 * 208 != v112);
                                *(ptr_u *)&local_d8[88] = v83;
                                if (v85 != 0) {
                                    do {
                                        v113 = *(ptr_u *)&local_d8[88];
                                        v114 = ((char *)(v113)) + 16;
                                        *(ptr_u *)&local_d8[80] = v114;
                                        v115 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v113)) + v115))) goto continue_b91;
                                            v116 = *(ptr_u *)&local_1af8[16];
                                            v117 = v115 * 12;
                                            v118 = *(uint32_u *)(((char *)(v114)) + v117 + 4);
                                            v119 = *(uint32_u *)local_1af8 - 1;
                                            v120 = (v118 >> 7) & v119;
                                            for (;;) {
                                                v121 = ((char *)(v116)) + v120 * 208;
                                                v122 = *(uint128_t *)v121;
                                                v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                                if (v123 != 0) break;
                                                v120 = ((uint32_t)v120 + 1) & v119;
                                            }
                                            v114 = *(ptr_u *)&local_d8[80];
                                            v124 = ctz32(v123);
                                            *(uint8_t *)(((char *)(v121)) + v124) = (uint8_t)v118 & 0x7f;
                                            v125 = ((char *)(v114)) + v117;
                                            v126 = ((char *)(v121)) + v124 * 12;
                                            *(uint32_u *)(((char *)(v126)) + 24) = *(uint32_u *)(((char *)(v125)) + 8);
                                            *(uint64_u *)(((char *)(v126)) + 16) = *(uint64_u *)v125;
                                            v113 = *(ptr_u *)&local_d8[88];
                                            *(uint8_t *)(((char *)(v113)) + v115) = 128;
                                        continue_b91:
                                            v115 = v115 + 1;
                                        } while (v115 != 16);
                                        v127 = ((char *)(v113)) + 208;
                                        *(ptr_u *)&local_d8[88] = v127;
                                    } while ((uint64_t)v127 != *(uint64_u *)&local_d8[56]);
                                }
                                if (((v83 == NULL) | ((void *)local_1ad8 == v83)) == 0) {
                                    sub_144d9c130(((uint64_t)(v83)));
                                }
                            }
                        break_b100:
                            v78 = ((struct s_142ba9da0_38 *)(((char *)((void *)v78)) + 12));
                            if ((uint64_t)v78 == *(uint64_u *)&local_d8[72]) goto L_b101;
                        }
                    continue_142baa1bb:
                        v128 = (v15 - 1) & v15;
                        v15 = v128;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        L_b101:
            v129 = *(uint64_u *)&local_d8[48] + 4;
            *(uint64_u *)&local_d8[48] = v129;
        } while (v129 != *(uint64_u *)&local_d8[32]);
    }
    v130 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
    v131 = v130->f0xd4_32;
    v132 = (struct s_14554c170_0 *)v130->f0xd8_64;
    sub_14554c170(v132, ((char *)((void *)v132)) + (v131 << 4), v131);
    v133 = v130->f0xd4_32;
    if (v133 != 0) {
        v134 = (struct s_14554c170_0 *)v130->f0xd8_64;
        v135 = (uint64_t)v133 << 4;
        v136 = ((char *)((void *)v134)) + v135;
        v137 = v135 - 16;
        v138 = 0;
        while (v137 != v138) {
            v139 = ((char *)((void *)v134)) + v138;
            v140 = *(uint64_u *)v139;
            v141 = v138 + 16;
            if (v140 != *(uint64_u *)(((char *)(v139)) + 16)) {
                v138 = v141;
                continue;
            }
            if (*(uint64_u *)(((char *)(v139)) + 8) != *(uint64_u *)(((char *)(v139)) + 24)) {
                v138 = v141;
                continue;
            }
            v142 = (uint64_t)v134 - 16 + v138;
            v143 = (void *)(v142 + 16);
            if (v142 + 48 != (uint64_t)v136) {
                do {
                    v144 = ((char *)((void *)v134)) + v141;
                    v145 = *(uint64_u *)(((char *)(v144)) + 16);
                    if (v140 != v145 || *(uint64_u *)(((char *)(v143)) + 8) != *(uint64_u *)(((char *)(v144)) + 24)) {
                        v146 = ((char *)(v143)) + 16;
                        *(uint64_u *)v146 = v145;
                        *(uint64_u *)(((char *)(v143)) + 24) = *(uint64_u *)(((char *)(v144)) + 24);
                        v143 = v146;
                    }
                    v141 = v141 + 16;
                    v140 = v145;
                } while (v137 != v141);
            }
            v147 = ((char *)(v143)) + 16;
            if (v147 == v136) break;
            v130->f0xd4_32 = v133 - (uint32_t)(((uint64_t)v136 - (uint64_t)v147) >> 4);
            break;
        }
    }
    v148 = v130->f0xe4_32;
    v149 = (struct s_14554c170_0 *)v130->f0xe8_64;
    sub_14554c170(v149, ((char *)((void *)v149)) + (v148 << 4), v148);
    v150 = v130->f0xe4_32;
    if (v150 != 0) {
        v151 = (struct s_14554c170_0 *)v130->f0xe8_64;
        v152 = (uint64_t)v150 << 4;
        v153 = ((char *)((void *)v151)) + v152;
        v154 = v152 - 16;
        v155 = 0;
        while (v154 != v155) {
            v156 = ((char *)((void *)v151)) + v155;
            v157 = *(uint64_u *)v156;
            v158 = v155 + 16;
            if (v157 != *(uint64_u *)(((char *)(v156)) + 16)) {
                v155 = v158;
                continue;
            }
            if (*(uint64_u *)(((char *)(v156)) + 8) != *(uint64_u *)(((char *)(v156)) + 24)) {
                v155 = v158;
                continue;
            }
            v159 = (uint64_t)v151 - 16 + v155;
            v160 = (void *)(v159 + 16);
            if (v159 + 48 != (uint64_t)v153) {
                do {
                    v161 = ((char *)((void *)v151)) + v158;
                    v162 = *(uint64_u *)(((char *)(v161)) + 16);
                    if (v157 != v162 || *(uint64_u *)(((char *)(v160)) + 8) != *(uint64_u *)(((char *)(v161)) + 24)) {
                        v163 = ((char *)(v160)) + 16;
                        *(uint64_u *)v163 = v162;
                        *(uint64_u *)(((char *)(v160)) + 24) = *(uint64_u *)(((char *)(v161)) + 24);
                        v160 = v163;
                    }
                    v158 = v158 + 16;
                    v157 = v162;
                } while (v154 != v158);
            }
            v164 = ((char *)(v160)) + 16;
            if (v164 == v153) break;
            v130->f0xe4_32 = v150 - (uint32_t)(((uint64_t)v153 - (uint64_t)v164) >> 4);
            break;
        }
    }
    v165 = v130->f0xf4_32;
    v166 = (struct s_14554c170_0 *)v130->f0xf8_64;
    sub_14554c170(v166, ((char *)((void *)v166)) + (v165 << 4), v165);
    v167 = v130->f0xf4_32;
    if (v167 != 0) {
        v168 = (struct s_14554c170_0 *)v130->f0xf8_64;
        v169 = (uint64_t)v167 << 4;
        v170 = ((char *)((void *)v168)) + v169;
        v171 = v169 - 16;
        v172 = 0;
        while (v171 != v172) {
            v173 = ((char *)((void *)v168)) + v172;
            v174 = *(uint64_u *)v173;
            v175 = v172 + 16;
            if (v174 != *(uint64_u *)(((char *)(v173)) + 16)) {
                v172 = v175;
                continue;
            }
            if (*(uint64_u *)(((char *)(v173)) + 8) != *(uint64_u *)(((char *)(v173)) + 24)) {
                v172 = v175;
                continue;
            }
            v176 = (uint64_t)v168 - 16 + v172;
            v177 = (void *)(v176 + 16);
            if (v176 + 48 != (uint64_t)v170) {
                do {
                    v178 = ((char *)((void *)v168)) + v175;
                    v179 = *(uint64_u *)(((char *)(v178)) + 16);
                    if (v174 != v179 || *(uint64_u *)(((char *)(v177)) + 8) != *(uint64_u *)(((char *)(v178)) + 24)) {
                        v180 = ((char *)(v177)) + 16;
                        *(uint64_u *)v180 = v179;
                        *(uint64_u *)(((char *)(v177)) + 24) = *(uint64_u *)(((char *)(v178)) + 24);
                        v177 = v180;
                    }
                    v175 = v175 + 16;
                    v174 = v179;
                } while (v171 != v175);
            }
            v181 = ((char *)(v177)) + 16;
            if (v181 == v170) break;
            v130->f0xf4_32 = v167 - (uint32_t)(((uint64_t)v170 - (uint64_t)v181) >> 4);
            break;
        }
    }
    v182 = 3;
    do {
        v183 = ((struct s_140075fa0_33 *)(*(ptr_u *)(((char *)((void *)v130)) + (v182 << 3))));
        if (v183 != NULL) {
            sub_144eb1450(v183);
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v183)) + 72)));
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v183)) + 144)));
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v183)) + 216)));
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v183)) + 288)));
            sub_144eb1450(((struct s_140075fa0_33 *)(((char *)((void *)v183)) + 360)));
        }
        v182 = v182 + 1;
    } while (v182 != 24);
    v184 = (void *)v130->f0x8_64;
    v185 = *(uint8_t *)(((char *)(v184)) + (uint64_t)*(uint8_t *)&g_1499a9fe8 * 6 + 24);
    if (v185 != 30) {
        v186 = ((struct s_142ba9da0_39 *)(*(ptr_u *)(((char *)(v184)) + ((uint64_t)v185 << 3) + 160)));
        if (v186 != NULL) {
            v187 = (void *)v186->f0x18_64;
            v188 = *(uint8_t *)(((char *)(v187)) + *(uint8_t *)&g_14a95df30 + 192);
            if (v188 != 255) {
                v189 = ((struct s_1454f9a40_0 *)(*(ptr_u *)(((char *)(v187)) + ((uint64_t)v188 << 3) + 16)));
                if (v189 != NULL) {
                    v190 = ((uint64_t)*(uint32_u *)&local_1af8[4] * 12 + 15) & 0xfffffffffffffff0;
                    __chkstk();
                    v191 = (uint64_t)local_1af8 - v190;
                    v192 = *(uint32_u *)local_1af8;
                    v193 = *(ptr_u *)&local_1af8[16];
                    v194 = v192 << 4;
                    if (v194 == 0) {
                        v195 = 0;
                    } else {
                        v195 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v193)) + (uint64_t)(v195 >> 4) * 208 + (v195 & 0xf)))) break;
                            v196 = v195 + 1;
                            if (v194 == v196) {
                                v195 = v194;
                                break;
                            }
                            v195 = v196;
                        }
                    }
                    v197 = v192 & 0xfffffff;
                    v198 = v197 * 208;
                    v199 = (uint64_t)(v195 >> 4) * 208 + (v195 & 0xf) * 12;
                    if (v199 == v198) {
                        v200 = 0;
                    } else {
                        v201 = v199 + 16;
                        v200 = 0;
                        do {
                            v202 = ((char *)(v193)) + v201;
                            v203 = v191 + (uint64_t)v200 * 12;
                            *(uint32_u *)(v203 + 8) = *(uint32_u *)(((char *)(v202)) + 8);
                            *(uint64_u *)v203 = *(uint64_u *)v202;
                            v204 = v195 == v194;
                            for (;;) {
                                if (v204) {
                                    v205 = v197;
                                    v206 = 0;
                                    v195 = v194;
                                    break;
                                }
                                for (;;) {
                                    v207 = v195 + 1;
                                    if (v207 >= v194) {
                                        v204 = v207 == v194;
                                        v195 = v207;
                                        break;
                                    }
                                    v205 = v207 >> 4;
                                    v206 = v207 & 0xf;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v193)) + v205 * 208 + v206))) {
                                        v195 = v207;
                                        goto break_b157;
                                    }
                                    v195 = v207;
                                }
                            }
                        break_b157:
                            v200 = v200 + 1;
                            v201 = v205 * 208 + v206 * 12 + 16;
                        } while (v201 != v198 + 16);
                    }
                    *(uint64_u *)local_d8 = v191;
                    *(uint32_u *)&local_d8[8] = v200;
                    sub_1454f9a40(v189, ((struct s_14001b020_1 *)(local_d8)));
                    v130 = ((struct class_14633bdc0 *)(*(ptr_u *)&local_d8[64]));
                }
            }
        }
    }
    v130->f0x104_8 = 0;
    v208 = *(ptr_u *)&local_1af8[16];
    v209 = *(uint32_u *)local_1af8;
    if (v209 != 0) {
        v210 = 0;
        do {
            v211 = ((char *)(v208)) + v210;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = ((char *)(v211)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = ((char *)(v211)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = ((char *)(v211)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = ((char *)(v211)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = ((char *)(v211)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = ((char *)(v211)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = ((char *)(v211)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = ((char *)(v211)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = ((char *)(v211)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = ((char *)(v211)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v211)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v211)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v211)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v211)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v211)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v210 = v210 + 208;
        } while ((uint64_t)v209 * 208 != v210);
        v208 = *(ptr_u *)&local_1af8[16];
    }
    *(uint32_u *)&local_1af8[4] = 0;
    if ((void *)local_1ad8 != v208 && v208 != NULL) {
        sub_144d9c130(((uint64_t)(v208)));
    }
    return;
}
