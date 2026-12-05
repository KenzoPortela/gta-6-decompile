#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cee730.h"
#include "unsorted/1400f2190.h"
#include "unsorted/14055fef0.h"
#include "unsorted/140609a20.h"
#include "unsorted/141956c40.h"
#include "unsorted/141dcda90.h"
#include "unsorted/143c4c8b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145647140.h"
#include "unsorted/1457c2d30.h"
#include "unsorted/145823520.h"
#include "unsorted/145937510.h"

int8_t sub_143cee730(uint64_t a1, void *a2)
{
    uint8_t local_1648[2844];
    uint8_t local_b28[2848];

    __chkstk();
    *(uint64_u *)&local_1648[2448] = 0;
    *(uint32_u *)&local_1648[2456] = 0;
    *(uint64_u *)&local_1648[2464] = 0;
    *(uint32_u *)&local_1648[2472] = 0;
    *(uint64_u *)&local_1648[2480] = 0;
    *(uint32_u *)&local_1648[2488] = 0;
    *(uint64_u *)&local_1648[2496] = 0;
    *(uint32_u *)&local_1648[2504] = 0;
    *(uint64_u *)&local_1648[2736] = 0;
    *(uint32_u *)&local_1648[2744] = 0;
    *(uint64_u *)&local_1648[2760] = 0;
    *(uint32_u *)&local_1648[2768] = 0;
    *(uint8_t *)&local_1648[2752] = 1;
    *(uint64_u *)&local_1648[2784] = 0;
    *(uint32_u *)&local_1648[2792] = 0;
    *(uint8_t *)&local_1648[2776] = 1;
    *(uint64_u *)&local_1648[2808] = 0;
    *(uint32_u *)&local_1648[2816] = 0;
    *(uint8_t *)&local_1648[2800] = 1;
    *(uint64_u *)&local_1648[2832] = 0;
    *(uint32_u *)&local_1648[2840] = 0;
    *(uint8_t *)&local_1648[2824] = 1;
    if ((uint8_t)sub_145937510(*(uint64_u *)&g_14abcd240, a2, local_1648) != 0) {
        sub_143cee930(local_b28, local_1648);
        sub_143cefb00(local_b28);
    }
    sub_143cef930(local_1648);
    return 1;
}

void sub_143cee830(uint64_t a1, void *a2)
{
    uint8_t local_1648[2844];
    uint8_t local_b28[2848];

    __chkstk();
    *(uint64_u *)&local_1648[2448] = 0;
    *(uint32_u *)&local_1648[2456] = 0;
    *(uint64_u *)&local_1648[2464] = 0;
    *(uint32_u *)&local_1648[2472] = 0;
    *(uint64_u *)&local_1648[2480] = 0;
    *(uint32_u *)&local_1648[2488] = 0;
    *(uint64_u *)&local_1648[2496] = 0;
    *(uint32_u *)&local_1648[2504] = 0;
    *(uint64_u *)&local_1648[2736] = 0;
    *(uint32_u *)&local_1648[2744] = 0;
    *(uint64_u *)&local_1648[2760] = 0;
    *(uint32_u *)&local_1648[2768] = 0;
    *(uint8_t *)&local_1648[2752] = 1;
    *(uint64_u *)&local_1648[2784] = 0;
    *(uint32_u *)&local_1648[2792] = 0;
    *(uint8_t *)&local_1648[2776] = 1;
    *(uint64_u *)&local_1648[2808] = 0;
    *(uint32_u *)&local_1648[2816] = 0;
    *(uint8_t *)&local_1648[2800] = 1;
    *(uint64_u *)&local_1648[2832] = 0;
    *(uint32_u *)&local_1648[2840] = 0;
    *(uint8_t *)&local_1648[2824] = 1;
    if ((uint8_t)sub_145937510(*(uint64_u *)&g_14abcd240, a2, local_1648) != 0) {
        sub_143cee930(local_b28, local_1648);
        sub_143cef920(local_b28);
    }
    sub_143cef930(local_1648);
    return;
}

struct s_143cee930_0 *sub_143cee930(struct s_143cee930_0 *a1, struct s_143cee930_1 *a2)
{
    uint128_t xmm9;
    uint16_t v1, v3, v8, v10, v15, v17, v22, v24, v29, v46, v49, v54, v57, v58, v59, v60, v81, v82, v83,
        v84, v92, v96, v98, v99, v100, v105, v110, v113, v114, v115, v116, v126, v152, v157, v181;
    uint64_t v2, v5, v9, v12, v16, v19, v23, v26, v33, v34, v36, v37, v48, v50, v52, v61, v66, v67, v69,
        v70, v80, v85, v86, v87, v88, v91, v93, v102, v104, v106, v108, v117, v118, v119, v120, v123,
        v127, v128, v129, v132, v135, v136, v154, v158, v159, v162, v164, v165, v183;
    void *v4, *v6, *v7, *v11, *v13, *v14, *v18, *v20, *v21, *v25, *v27, *v28, *v30, *v38, *v47, *v53,
        *v62, *v71, *v79, *v89, *v90, *v103, *v109, *v121, *v122, *v124, *v125, *v137, *v138, *v139, *v140,
        *v141, *v142, *v143, *v144, *v153, *v155, *v156, *v166, *v167, *v168, *v169, *v170, *v171, *v172,
        *v173, *v182, *v184, *v186;
    v256_t v31, v32, v35, v39, v40, v41, v42, v43, v45, v63, v64, v65, v68, v72, v73, v74, v75, v76, v78,
        v130, v131, v133, v134, v145, v146, v147, v148, v149, v160, v161, v163, v174, v175, v176, v177,
        v178, v185;
    uint128_t v44, v77, v150, v151, v179, v180;
    struct s_143cee930_32 *v51;
    struct s_143cee930_33 *v55, *v56;
    struct s_143cee930_34 *v94, *v95;
    struct s_143cee930_35 *v97;
    struct s_143cee930_36 *v101, *v107;
    struct s_143cee930_37 *v111, *v112;
    uint8_t local_b8[32];

    memcpy(a1, a2, 2448);
    a1->f0x990_64 = 0;
    a1->f0x998_32 = 0;
    v1 = a2->f0x998_16;
    if (v1 != 0) {
        a1->f0x998_16 = v1;
        a1->f0x99a_16 = v1;
        v2 = sub_144d9c140(4, (uint64_t)((uint32_t)v1 << 2) * 5);
        a1->f0x990_64 = v2;
        v3 = a1->f0x998_16;
        if (v3 != 0) {
            v4 = (void *)a2->f0x990_64;
            v5 = 0;
            do {
                v6 = v4 + v5;
                v7 = (void *)(v2 + v5);
                *(uint32_u *)(v7 + 16) = *(uint32_u *)(v6 + 16);
                *(uint128_u *)v7 = *(uint128_u *)v6;
                v5 = v5 + 20;
            } while ((uint64_t)((uint32_t)v3 << 2) * 5 != v5);
        }
    }
    a1->f0x9a0_64 = 0;
    a1->f0x9a8_32 = 0;
    v8 = a2->f0x9a8_16;
    if (v8 != 0) {
        a1->f0x9a8_16 = v8;
        a1->f0x9aa_16 = v8;
        v9 = sub_144d9c140(4, (uint64_t)((uint32_t)v8 << 2) * 5);
        a1->f0x9a0_64 = v9;
        v10 = a1->f0x9a8_16;
        if (v10 != 0) {
            v11 = (void *)a2->f0x9a0_64;
            v12 = 0;
            do {
                v13 = v11 + v12;
                v14 = (void *)(v9 + v12);
                *(uint32_u *)(v14 + 16) = *(uint32_u *)(v13 + 16);
                *(uint128_u *)v14 = *(uint128_u *)v13;
                v12 = v12 + 20;
            } while ((uint64_t)((uint32_t)v10 << 2) * 5 != v12);
        }
    }
    a1->f0x9b0_64 = 0;
    a1->f0x9b8_32 = 0;
    v15 = a2->f0x9b8_16;
    if (v15 != 0) {
        a1->f0x9b8_16 = v15;
        a1->f0x9ba_16 = v15;
        v16 = sub_144d9c140(4, (uint64_t)((uint32_t)v15 << 2) * 5);
        a1->f0x9b0_64 = v16;
        v17 = a1->f0x9b8_16;
        if (v17 != 0) {
            v18 = (void *)a2->f0x9b0_64;
            v19 = 0;
            do {
                v20 = v18 + v19;
                v21 = (void *)(v16 + v19);
                *(uint32_u *)(v21 + 16) = *(uint32_u *)(v20 + 16);
                *(uint128_u *)v21 = *(uint128_u *)v20;
                v19 = v19 + 20;
            } while ((uint64_t)((uint32_t)v17 << 2) * 5 != v19);
        }
    }
    a1->f0x9c0_64 = 0;
    a1->f0x9c8_32 = 0;
    v22 = a2->f0x9c8_16;
    if (v22 != 0) {
        a1->f0x9c8_16 = v22;
        a1->f0x9ca_16 = v22;
        v23 = sub_144d9c140(4, (uint64_t)((uint32_t)v22 << 2) * 5);
        a1->f0x9c0_64 = v23;
        v24 = a1->f0x9c8_16;
        if (v24 != 0) {
            v25 = (void *)a2->f0x9c0_64;
            v26 = 0;
            do {
                v27 = v25 + v26;
                v28 = (void *)(v23 + v26);
                *(uint32_u *)(v28 + 16) = *(uint32_u *)(v27 + 16);
                *(uint128_u *)v28 = *(uint128_u *)v27;
                v26 = v26 + 20;
            } while ((uint64_t)((uint32_t)v24 << 2) * 5 != v26);
        }
    }
    memcpy((void *)a1 + 2512, (void *)a2 + 2512, 224);
    a1->f0xab0_64 = 0;
    a1->f0xab8_32 = 0;
    v29 = a2->f0xab8_16;
    if (v29 != 0) {
        a1->f0xab8_16 = v29;
        a1->f0xaba_16 = v29;
        v30 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
        v31 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v32 = v_eq32x8(v31, v31);
        v33 = (uint64_t)v29 + 0x3fffffffffffffff;
        v34 = v33 & 0x3fffffffffffffff;
        v35 = or256(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = 0;
        v37 = 0;
        do {
            v38 = v30 + v36;
            v39 = v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0);
            v40 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 24), (uint128_t)((uint64_t)v38 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v38 + 16), (uint128_t)((uint64_t)v38 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v38 + 8), (uint128_t)((uint64_t)v38 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)((uint64_t)v38 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v32);
            v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35)));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v32);
            v44 = (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41)));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v30,   v37,   0,   trunc128_256(v45),   0,   extract128_256(v45, 128));
            v37 = v37 + 8;
            v36 = v36 + 32;
        } while (v34 - ((uint32_t)v33 & 7) + 8 != v37);
        a1->f0xab0_64 = (uint64_t)v30;
        v46 = a1->f0xab8_16;
        if (v46 == 0) {
            xmm9 = extract128_256(v41, 128);
        } else {
            v47 = (void *)a2->f0xab0_64;
            v48 = 0;
            do {
                *(uint32_u *)(v30 + v48) = *(uint32_u *)(v47 + v48);
                v48 = v48 + 4;
            } while ((uint32_t)v46 << 2 != v48);
            xmm9 = extract128_256(v41, 128);
        }
    }
    a1->f0xac0_8 = a2->f0xac0_8;
    a1->f0xac8_64 = 0;
    a1->f0xad0_32 = 0;
    v49 = a2->f0xad0_16;
    if (v49 != 0) {
        a1->f0xad0_16 = v49;
        a1->f0xad2_16 = v49;
        v50 = (uint64_t)((uint32_t)v49 << 4) * 3;
        v51 = (struct s_143cee930_32 *)sub_144d9c140(8, v50);
        v52 = 0;
        do {
            v53 = (void *)v51 + v52;
            if (v53 != NULL) {
                *(uint32_u *)v53 = 0;
                *(uint64_u *)(v53 + 8) = 0;
                *(uint32_u *)(v53 + 16) = 0;
                *(uint64_u *)(v53 + 32) = 0;
                *(uint32_u *)(v53 + 40) = 0;
                *(uint8_t *)(v53 + 24) = 1;
            }
            v52 = v52 + 48;
        } while (v50 != v52);
        a1->f0xac8_64 = (uint64_t)v51;
        v54 = a1->f0xad0_16;
        if (v54 != 0) {
            v55 = (struct s_143cee930_33 *)a2->f0xac8_64;
            *(v256_u *)local_b8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v56 = v55;
            do {
                v51->f0x0_32 = v56->f0x0_32;
                if ((void *)v51 == v56) {
                    v51->f0x18_8 = v56->f0x18_8;
                } else {
                    v57 = v51->f0x10_16;
                    v58 = v56->f0x10_16;
                    if (v57 == v58 || v51->f0x12_16 == 0) {
                        v59 = v57;
                        v60 = v58;
                    } else {
                        v61 = v51->f0x8_64;
                        if (v61 == 0) {
                            v59 = v57;
                            v60 = v58;
                        } else {
                            sub_144d9c130(v61);
                            v59 = v51->f0x10_16;
                            v60 = v56->f0x10_16;
                        }
                    }
                    if (v59 != v60) {
                        v51->f0x10_16 = v60;
                        v51->f0x12_16 = v60;
                        if (v60 == 0) {
                            v51->f0x8_64 = 0;
                            goto L_b46;
                        }
                        v62 = (void *)sub_144d9c140(4, (uint32_t)v60 << 2);
                        v63 = *(v256_u *)local_b8;
                        v64 = concat256_128(__clobbered_ymm9h, xmm9);
                        v65 = v_eq32x8(v64, v64);
                        v66 = (uint64_t)v60 + 0x3fffffffffffffff;
                        v67 = v66 & 0x3fffffffffffffff;
                        v68 = or256(v63, v_shuffle64x4(zext256_64(v67), zext256_64(v67), 0, 0, 0, 0));
                        v69 = 0;
                        v70 = 0;
                        do {
                            v71 = v62 + v69;
                            v72 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
                            v73 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v71 + 24), (uint128_t)((uint64_t)v71 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v71 + 16), (uint128_t)((uint64_t)v71 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v71 + 8), (uint128_t)((uint64_t)v71 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v71, (uint128_t)((uint64_t)v71 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v74 = xor256(v65, v_shuffle64x4(v73, v73, 0, 2, 1, 3));
                            v75 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v63, or256(v72, v256(0x7, 0x6, 0x5, 0x4))), v68)), v_truncsats32to16x8(v_sgt64x4(xor256(v63, or256(v72, v256(0x3, 0x2, 0x1, 0x0))), v68)));
                            v76 = xor256(v65, v_shuffle64x4(v75, v75, 0, 2, 1, 3));
                            v77 = (((uint128_t)v_truncsats32to16x4(extract128_256(v76, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v76))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74)));
                            v78 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v77, v77, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v62,   v70,   trunc128_256(v78),   0,   extract128_256(v78, 128),   0);
                            v70 = v70 + 8;
                            v69 = v69 + 32;
                        } while (v67 - ((uint32_t)v66 & 7) + 8 != v70);
                        v51->f0x8_64 = (uint64_t)v62;
                        v60 = v51->f0x10_16;
                        xmm9 = trunc128_256(v65);
                    } else {
                        v62 = (void *)v51->f0x8_64;
                    }
                    if (v60 != 0) {
                        v79 = (void *)v56->f0x8_64;
                        v80 = 0;
                        do {
                            *(uint32_u *)(v62 + v80) = *(uint32_u *)(v79 + v80);
                            v80 = v80 + 4;
                        } while ((uint32_t)v60 << 2 != v80);
                    }
                L_b46:
                    v51->f0x18_8 = v56->f0x18_8;
                    v81 = v51->f0x28_16;
                    v82 = v56->f0x28_16;
                    if (v81 == v82 || v51->f0x2a_16 == 0) {
                        v83 = v81;
                        v84 = v82;
                    } else {
                        v85 = v51->f0x20_64;
                        if (v85 == 0) {
                            v83 = v81;
                            v84 = v82;
                        } else {
                            sub_144d9c130(v85);
                            v83 = v51->f0x28_16;
                            v84 = v56->f0x28_16;
                        }
                    }
                    if (v83 != v84) {
                        v51->f0x28_16 = v84;
                        v51->f0x2a_16 = v84;
                        if (v84 == 0) {
                            v51->f0x20_64 = 0;
                            goto continue_b63;
                        }
                        v86 = (uint32_t)v84 << 3;
                        v87 = sub_144d9c140(4, v86);
                        v88 = 0;
                        do {
                            v89 = (void *)(v87 + v88);
                            if (v89 != NULL) {
                                *(uint64_u *)v89 = 0;
                            }
                            v88 = v88 + 8;
                        } while (v86 != v88);
                        v51->f0x20_64 = v87;
                        v84 = v51->f0x28_16;
                    } else {
                        v87 = v51->f0x20_64;
                    }
                    if (v84 == 0) goto continue_b63;
                    v90 = (void *)v56->f0x20_64;
                    v91 = 0;
                    do {
                        *(uint64_u *)(v87 + v91) = *(uint64_u *)(v90 + v91);
                        v91 = v91 + 8;
                    } while ((uint32_t)v84 << 3 != v91);
                }
            continue_b63:
                v56 = (void *)v56 + 48;
                v51 = (void *)v51 + 48;
            } while ((uint64_t)v56 != ((uint32_t)((uint64_t)v54 * 3) << 4) + (uint64_t)v55);
        }
    }
    a1->f0xad8_8 = a2->f0xad8_8;
    a1->f0xae0_64 = 0;
    a1->f0xae8_32 = 0;
    v92 = a2->f0xae8_16;
    if (v92 != 0) {
        a1->f0xae8_16 = v92;
        a1->f0xaea_16 = v92;
        v93 = (uint32_t)v92 << 5;
        v94 = (struct s_143cee930_34 *)sub_144d9c140(8, v93);
        v95 = v94;
        do {
            if (v95 != NULL) {
                v95->f0x0_32 = 0;
                sub_145823520((void *)v95 + 8);
            }
            v95 = (void *)v95 + 32;
            v93 = v93 - 32;
        } while (v93 != 0);
        a1->f0xae0_64 = (uint64_t)v94;
        v96 = a1->f0xae8_16;
        if (v96 != 0) {
            v97 = (struct s_143cee930_35 *)a2->f0xae0_64;
            *(ptr_u *)local_b8 = (void *)v97 + ((uint32_t)v96 << 5);
            do {
                v94->f0x0_32 = v97->f0x0_32;
                v94->f0x8_32 = v97->f0x8_32;
                v94->f0xc_8 = v97->f0xc_8;
                v94->f0xd_8 = v97->f0xd_8;
                if ((void *)v94 == v97) goto continue_b113;
                v98 = v97->f0x18_16;
                if (v94->f0x18_16 == v98) {
                    v99 = v98;
                } else {
                    v100 = v94->f0x1a_16;
                    if (v100 != 0) {
                        v101 = (struct s_143cee930_36 *)v94->f0x10_64;
                        v102 = 0;
                        do {
                            v103 = (void *)v101 + v102;
                            if (*(uint16_u *)(v103 + 18) == 0) goto continue_b78;
                            v104 = *(uint64_u *)(v103 + 8);
                            if (v104 != 0) {
                                sub_144d9c130(v104);
                            }
                        continue_b78:
                            v102 = v102 + 24;
                        } while ((uint64_t)((uint32_t)v100 << 3) * 3 != v102);
                        if (v101 != NULL) {
                            sub_144d9c130(v101);
                        }
                    }
                    v99 = v97->f0x18_16;
                }
                v105 = v94->f0x18_16;
                if (v105 != v99) {
                    v94->f0x18_16 = v99;
                    v94->f0x1a_16 = v99;
                    if (v99 == 0) {
                        v94->f0x10_64 = 0;
                        goto continue_b113;
                    }
                    v106 = (uint64_t)((uint32_t)v99 << 3) * 3;
                    v107 = (struct s_143cee930_36 *)sub_144d9c140(8, v106);
                    v108 = 0;
                    do {
                        v109 = (void *)v107 + v108;
                        if (v109 != NULL) {
                            sub_1457c2d30(v109);
                        }
                        v108 = v108 + 24;
                    } while (v106 != v108);
                    v94->f0x10_64 = (uint64_t)v107;
                    v110 = v94->f0x18_16;
                } else {
                    v110 = v105;
                    v107 = (struct s_143cee930_36 *)v94->f0x10_64;
                }
                if (v110 == 0) goto continue_b113;
                v111 = (struct s_143cee930_37 *)v97->f0x10_64;
                v112 = v111;
                do {
                    v107->f0x0_32 = v112->f0x0_32;
                    if ((void *)v107 == v112) goto continue_b110;
                    v113 = v107->f0x10_16;
                    v114 = v112->f0x10_16;
                    if (v113 == v114 || v107->f0x12_16 == 0) {
                        v115 = v113;
                        v116 = v114;
                    } else {
                        v117 = v107->f0x8_64;
                        if (v117 == 0) {
                            v115 = v113;
                            v116 = v114;
                        } else {
                            sub_144d9c130(v117);
                            v115 = v107->f0x10_16;
                            v116 = v112->f0x10_16;
                        }
                    }
                    if (v115 != v116) {
                        v107->f0x10_16 = v116;
                        v107->f0x12_16 = v116;
                        if (v116 == 0) {
                            v107->f0x8_64 = 0;
                            goto continue_b110;
                        }
                        v118 = (uint64_t)((uint32_t)v116 << 2) * 3;
                        v119 = sub_144d9c140(4, v118);
                        v120 = 0;
                        do {
                            v121 = (void *)(v119 + v120);
                            if (v121 != NULL) {
                                sub_14055fef0(v121);
                            }
                            v120 = v120 + 12;
                        } while (v118 != v120);
                        v107->f0x8_64 = v119;
                        v116 = v107->f0x10_16;
                    } else {
                        v119 = v107->f0x8_64;
                    }
                    if (v116 == 0) goto continue_b110;
                    v122 = (void *)v112->f0x8_64;
                    v123 = 0;
                    do {
                        v124 = v122 + v123;
                        v125 = (void *)(v119 + v123);
                        *(uint32_u *)(v125 + 8) = *(uint32_u *)(v124 + 8);
                        *(uint64_u *)v125 = *(uint64_u *)v124;
                        v123 = v123 + 12;
                    } while ((uint64_t)((uint32_t)v116 << 2) * 3 != v123);
                continue_b110:
                    v112 = (void *)v112 + 24;
                    v107 = (void *)v107 + 24;
                } while ((uint64_t)v112 != (uint64_t)v111 + (uint64_t)v110 * 24);
            continue_b113:
                v97 = (void *)v97 + 32;
                v94 = (void *)v94 + 32;
            } while ((uint64_t)v97 != *(uint64_u *)local_b8);
        }
    }
    a1->f0xaf0_8 = a2->f0xaf0_8;
    a1->f0xaf8_64 = 0;
    a1->f0xb00_32 = 0;
    v126 = a2->f0xb00_16;
    if (v126 != 0) {
        a1->f0xb00_16 = v126;
        a1->f0xb02_16 = v126;
        v127 = (uint64_t)((uint32_t)v126 << 2) * 9;
        v128 = sub_144d9c140(4, v127);
        v129 = v127 - 36;
        v130 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v131 = v_eq32x8(v130, v130);
        v132 = (v129 / 36 + 8) & 0xffffffffffffff8;
        v133 = zext256_64(mulhi_u64(v129, 0xe38e38e38e38e38f));
        v134 = or256(v_lshr64x4(v_shuffle64x4(v133, v133, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v135 = 0;
        v136 = 0;
        do {
            v137 = (void *)(v128 + v135);
            v138 = v137 + 72;
            v139 = v137 + 108;
            v140 = v137 + 36;
            v141 = v137 + 216;
            v142 = v137 + 252;
            v143 = v137 + 144;
            v144 = v137 + 180;
            v145 = v_shuffle64x4(zext256_64(v136), zext256_64(v136), 0, 0, 0, 0);
            v146 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v141, (uint128_t)(uint64_t)v142, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v143, (uint128_t)(uint64_t)v144, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v138, (uint128_t)(uint64_t)v139, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v137, (uint128_t)(uint64_t)v140, 0, 2)), v256(0, 0, 0, 0))));
            v147 = xor256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), v131);
            v148 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v145, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v145, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v134)));
            v149 = xor256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), v131);
            v150 = (((uint128_t)v_truncsats32to16x4(extract128_256(v149, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v149))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v147, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v147)));
            if (((uint8_t)v150 & 1) != 0) {
                *(uint32_u *)v137 = 0;
            }
            v151 = v_shuffle32x4(v150, v150, 0, 2, 1, 3);
            if (((uint8_t)(v151 >> 16) & 1) != 0) {
                *(uint32_u *)v140 = 0;
            }
            if (((uint8_t)(v151 >> 32) & 1) != 0) {
                *(uint32_u *)v138 = 0;
            }
            if (((uint8_t)(v151 >> 48) & 1) != 0) {
                *(uint32_u *)v139 = 0;
            }
            if (((uint8_t)(v151 >> 64) & 1) != 0) {
                *(uint32_u *)v143 = 0;
            }
            if (((uint8_t)(v151 >> 80) & 1) != 0) {
                *(uint32_u *)v144 = 0;
            }
            if (((uint8_t)(v151 >> 96) & 1) != 0) {
                *(uint32_u *)v141 = 0;
            }
            if (((uint8_t)(v151 >> 112) & 1) != 0) {
                *(uint32_u *)v142 = 0;
            }
            v136 = v136 + 8;
            v135 = v135 + 288;
        } while (v132 != v136);
        a1->f0xaf8_64 = v128;
        v152 = a1->f0xb00_16;
        if (v152 != 0) {
            v153 = (void *)a2->f0xaf8_64;
            v154 = 0;
            do {
                v155 = v153 + v154;
                v156 = (void *)(v128 + v154);
                *(uint32_u *)(v156 + 32) = *(uint32_u *)(v155 + 32);
                *(v256_u *)v156 = *(v256_u *)v155;
                v154 = v154 + 36;
            } while ((uint64_t)((uint32_t)v152 << 2) * 9 != v154);
        }
    }
    a1->f0xb08_8 = a2->f0xb08_8;
    a1->f0xb10_64 = 0;
    a1->f0xb18_32 = 0;
    v157 = a2->f0xb18_16;
    if (v157 == 0) {
        return a1;
    }
    v158 = (uint64_t)v157 * 56;
    a1->f0xb18_16 = v157;
    a1->f0xb1a_16 = v157;
    v159 = sub_144d9c140(4, v158);
    v160 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v161 = v_eq32x8(v160, v160);
    v162 = mulhi_u64((v158 - 56) >> 3, 0x2492492492492493);
    v163 = or256(v_shuffle64x4(zext256_64(v162), zext256_64(v162), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v164 = 0;
    v165 = 0;
    do {
        v166 = (void *)(v159 + v164);
        v167 = v166 + 112;
        v168 = v166 + 168;
        v169 = v166 + 56;
        v170 = v166 + 336;
        v171 = v166 + 392;
        v172 = v166 + 224;
        v173 = v166 + 280;
        v174 = v_shuffle64x4(zext256_64(v165), zext256_64(v165), 0, 0, 0, 0);
        v175 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v170, (uint128_t)(uint64_t)v171, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v172, (uint128_t)(uint64_t)v173, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v167, (uint128_t)(uint64_t)v168, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v166, (uint128_t)(uint64_t)v169, 0, 2)), v256(0, 0, 0, 0))));
        v176 = xor256(v_shuffle64x4(v175, v175, 0, 2, 1, 3), v161);
        v177 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v174, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v174, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v163)));
        v178 = xor256(v_shuffle64x4(v177, v177, 0, 2, 1, 3), v161);
        v179 = (((uint128_t)v_truncsats32to16x4(extract128_256(v178, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v178))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v176, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v176)));
        if (((uint8_t)v179 & 1) != 0) {
            *(uint32_u *)v166 = 0;
        }
        v180 = v_shuffle32x4(v179, v179, 0, 2, 1, 3);
        if (((uint8_t)(v180 >> 16) & 1) != 0) {
            *(uint32_u *)v169 = 0;
        }
        if (((uint8_t)(v180 >> 32) & 1) != 0) {
            *(uint32_u *)v167 = 0;
        }
        if (((uint8_t)(v180 >> 48) & 1) != 0) {
            *(uint32_u *)v168 = 0;
        }
        if (((uint8_t)(v180 >> 64) & 1) != 0) {
            *(uint32_u *)v172 = 0;
        }
        if (((uint8_t)(v180 >> 80) & 1) != 0) {
            *(uint32_u *)v173 = 0;
        }
        if (((uint8_t)(v180 >> 96) & 1) != 0) {
            *(uint32_u *)v170 = 0;
        }
        if (((uint8_t)(v180 >> 112) & 1) != 0) {
            *(uint32_u *)v171 = 0;
        }
        v165 = v165 + 8;
        v164 = v164 + 448;
    } while (((v162 + 8) & 0xffffffffffffff8) != v165);
    a1->f0xb10_64 = v159;
    v181 = a1->f0xb18_16;
    if (v181 != 0) {
        v182 = (void *)a2->f0xb10_64;
        v183 = 0;
        do {
            v184 = v182 + v183;
            v185 = *(v256_u *)v184;
            v186 = (void *)(v159 + v183);
            *(v256_u *)(v186 + 24) = *(v256_u *)(v184 + 24);
            *(v256_u *)v186 = v185;
            v183 = v183 + 56;
        } while ((uint64_t)v181 * 56 != v183);
    }
    return a1;
}

void sub_143cef920(struct s_143cef930_0 *a1)
{
    sub_143cef930(a1); return;
}

void sub_143cef930(struct s_143cef930_0 *a1)
{
    uint64_t v1, v2, v8, v10, v13, v15, v16, v17, v18, v19, v20, v21;
    uint16_t v3, v6, v11;
    struct s_143cef930_32 *v4, *v5;
    void *v7, *v9, *v12, *v14;

    if (a1->f0xb1a_16 != 0) {
        v1 = a1->f0xb10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0xb02_16 != 0) {
        v2 = a1->f0xaf8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = a1->f0xaea_16;
    if (v3 != 0) {
        v4 = (struct s_143cef930_32 *)a1->f0xae0_64;
        v5 = v4;
        do {
            v6 = v5->f0x1a_16;
            if (v6 == 0) goto continue_b16;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v9 = v7 + v8;
                if (*(uint16_u *)(v9 + 18) == 0) goto continue_b13;
                v10 = *(uint64_u *)(v9 + 8);
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
            continue_b13:
                v8 = v8 + 24;
            } while ((uint64_t)((uint32_t)v6 << 3) * 3 != v8);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
        continue_b16:
            v5 = (void *)v5 + 32;
        } while ((uint64_t)v5 != ((uint32_t)v3 << 5) + (uint64_t)v4);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    v11 = a1->f0xad2_16;
    if (v11 != 0) {
        v12 = (void *)a1->f0xac8_64;
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (*(uint16_u *)(v14 + 42) != 0) {
                v15 = *(uint64_u *)(v14 + 32);
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
            if (*(uint16_u *)(v14 + 18) == 0) goto continue_b27;
            v16 = *(uint64_u *)(v14 + 8);
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
        continue_b27:
            v13 = v13 + 48;
        } while ((uint64_t)((uint32_t)v11 << 4) * 3 != v13);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    if (a1->f0xaba_16 != 0) {
        v17 = a1->f0xab0_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    if (a1->f0x9ca_16 != 0) {
        v18 = a1->f0x9c0_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (a1->f0x9ba_16 != 0) {
        v19 = a1->f0x9b0_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    if (a1->f0x9aa_16 != 0) {
        v20 = a1->f0x9a0_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    if (a1->f0x99a_16 != 0) {
        v21 = a1->f0x990_64;
        if (v21 != 0) {
            sub_144d9c130(v21); return;
        }
    }
    return;
}

void sub_143cefb00(struct s_143cefb00_0 *a1)
{
    v256_t v1, v2;

    memcpy(&g_149feefd4, (void *)a1 + 4, 132);
    *(uint64_u *)&g_149fef058 = a1->f0x88_64;
    *(uint32_u *)&g_149fef060 = a1->f0x90_32;
    v1 = *(v256_u *)((void *)a1 + 148);
    v2 = *(v256_u *)((void *)a1 + 192);
    *(v256_u *)&g_149fef084 = *(v256_u *)((void *)a1 + 180);
    *(v256_u *)&g_149fef064 = v1;
    *(v256_u *)&g_149fef090 = v2;
    sub_143cef930(a1); return;
}
