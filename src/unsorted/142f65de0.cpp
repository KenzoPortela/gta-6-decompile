#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f65de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006170.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140057970.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400598b0.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140068c00.h"
#include "unsorted/140070be0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400c1000.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140196350.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140314430.h"
#include "unsorted/140314510.h"
#include "unsorted/140314900.h"
#include "unsorted/140388080.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/140410be0.h"
#include "unsorted/1405deea0.h"
#include "unsorted/14060bf10.h"
#include "unsorted/14063af30.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/140787e30.h"
#include "unsorted/14080eda0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140983660.h"
#include "unsorted/140987b30.h"
#include "unsorted/1409cd730.h"
#include "unsorted/1409df920.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d95330.h"
#include "unsorted/140ecbab0.h"
#include "unsorted/1410872a0.h"
#include "unsorted/141139ee0.h"
#include "unsorted/14139c990.h"
#include "unsorted/141522d20.h"
#include "unsorted/141622710.h"
#include "unsorted/1416227a0.h"
#include "unsorted/14165ef50.h"
#include "unsorted/1417133c0.h"
#include "unsorted/14175ce30.h"
#include "unsorted/14175d7d0.h"
#include "unsorted/1418e8870.h"
#include "unsorted/1419f2310.h"
#include "unsorted/141abd030.h"
#include "unsorted/141edf030.h"
#include "unsorted/141fe8500.h"
#include "unsorted/141fe8630.h"
#include "unsorted/141feae30.h"
#include "unsorted/141feaea0.h"
#include "unsorted/14207ccb0.h"
#include "unsorted/142822e70.h"
#include "unsorted/142890270.h"
#include "unsorted/142890440.h"
#include "unsorted/142890480.h"
#include "unsorted/1428904b0.h"
#include "unsorted/1428904f0.h"
#include "unsorted/142a77560.h"
#include "unsorted/142a77640.h"
#include "unsorted/142b07b50.h"
#include "unsorted/142b0dcd0.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/142efcc60.h"
#include "unsorted/142efef20.h"
#include "unsorted/142efefe0.h"
#include "unsorted/142effba0.h"
#include "unsorted/142f04300.h"
#include "unsorted/142f094e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1a60.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f98300.h"
#include "unsorted/1450b2900.h"
#include "unsorted/145542460.h"
#include "unsorted/1455b8f20.h"
#include "unsorted/1455b8f30.h"
#include "unsorted/1455b8f80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b1e9f0.h"
#include "unsorted/145ba5970.h"
#include "unsorted/145c9c200.h"
#include "unsorted/145d22b30.h"
#include "unsorted/145ecfab0.h"
#include "unsorted/145ed08b0.h"
#include "unsorted/145ed0970.h"

int8_t sub_142f65de0(struct s_144dd1a60_0 *a1, uint32_t a2)
{
    uint8_t local_39;
    uint8_t local_38[12];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = &local_39;
    *(uint32_u *)&local_38[8] = a2;
    local_39 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142f65e30;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144dd1a60(a1, ((struct s_140007b80_0 *)(local_28)));
    return local_39;
}

int8_t sub_142f65e30(struct s_142f65e30_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x8_32;
    *(uint8_t *)a1->f0x0_64 = v1 == v2;
    return v1 != v2;
}

void sub_142f65e40(struct s_142f65e40_0 *a1, struct s_142f65e40_1 *a2)
{
    uint32_t v1, v2, v5, v10;
    struct s_142f65e40_32 *v3;
    uint64_t v4, v7, v8, v9, v12, v13, v14;
    void *v6, *v11;

    v1 = a1->f0x94_32;
    if (v1 == 0) {
        sub_142eff3d0(((struct s_14175d7d0_37 *)(((char *)((void *)a1)) + 144)), a2); return;
    }
    v2 = a2->f0x20_32;
    v3 = (struct s_142f65e40_32 *)a1->f0x98_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    for (;;) {
        if (v3->f0x20_32 == v2) break;
        if (v4 == 40) {
            sub_142eff3d0(((struct s_14175d7d0_37 *)(((char *)((void *)a1)) + 144)), a2); return;
        }
        v3 = ((struct s_14175d7d0_35 *)(((char *)((void *)v3)) + 40));
        v4 = v4 - 40;
    }
    if ((void *)v3 == a2) {
        v3->f0x20_64 = a2->f0x20_64;
        return;
    }
    v3->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x8_64;
        v7 = (uint64_t)v5 << 2;
        if (v3->f0x0_32 < v5) {
            v8 = v3->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v3->f0x8_64 = 0;
            v3->f0x0_32 = 0;
            v9 = sub_144d9c140(4, v7);
            v3->f0x8_64 = v9;
            if (v9 == 0) {
                __trap("bp");
            }
            v3->f0x0_32 = v5;
        }
        memcpy(((void *)(v3->f0x8_64)), v6, v7);
        v3->f0x4_32 = v5;
    }
    v3->f0x14_32 = 0;
    v10 = a2->f0x14_32;
    if (v10 == 0) {
        v3->f0x20_64 = a2->f0x20_64;
        return;
    }
    v11 = (void *)a2->f0x18_64;
    v12 = (uint64_t)v10 << 2;
    if (v3->f0x10_32 < v10) {
        v13 = v3->f0x18_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v3->f0x18_64 = 0;
        v3->f0x10_32 = 0;
        v14 = sub_144d9c140(4, v12);
        v3->f0x18_64 = v14;
        if (v14 == 0) {
            __trap("bp");
        }
        v3->f0x10_32 = v10;
    }
    memcpy(((void *)(v3->f0x18_64)), v11, v12);
    v3->f0x14_32 = v10;
    v3->f0x20_64 = a2->f0x20_64;
    return;
}

int32_t sub_142f65fa0(uint32_t a1, struct s_142f65fa0_1 *a2)
{
    uint64_t rdi;
    struct s_142f65fa0_1 *v1;
    uint64_t v2;

    if (a1 == 0) {
        rdi = 0;
        return rdi;
    }
    v1 = a2;
    do {
        v2 = sub_145ed08b0(v1);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v2 != 0) {
            return rdi;
        }
        if (sub_144de7c70(v1->f0x20_32) != 0) {
            return rdi;
        }
        v1 = ((struct s_14003aff0_32 *)(((char *)((void *)v1)) + 64));
    } while ((uint64_t)v1 != ((uint64_t)a1 << 6) + (uint64_t)a2);
    rdi = 0;
    return rdi;
}

void sub_142f65ff0(struct s_142f65ff0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = 0;
    sub_1416227a0(((struct s_140314900_32 *)(a1->f0x8_64)), 5, v1, 0); return;
}

void sub_142f66010(struct s_142f66010_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v12, v13, v14;
    void *v2, *v3, *v9, *v10;
    uint64_t v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = (void *)a1->f0x10_64;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = a1->f0x8_32;
            v7 = a1->f0x0_32;
            v8 = v5 + v6;
            v9 = ((char *)(v3)) + ((uint64_t)v6 << 2);
            if (v8 <= v7) {
                v10 = v2;
                v11 = (v8 - (uint64_t)v6) << 2;
            } else {
                memcpy(v2, v9, (v7 - (uint64_t)v6) << 2);
                v10 = ((char *)(v2)) + ((uint64_t)(a1->f0x0_32 - a1->f0x8_32) << 2);
                v9 = v3;
                v11 = (uint64_t)a1->f0xc_32 << 2;
            }
            memcpy(v10, v9, v11);
            a1->f0x8_32 = 0;
            v12 = a1->f0x4_32;
            a1->f0xc_32 = v12 - (v12 >= v4 ? v4 : 0);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x0_32 = v4;
    }
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)a1->f0xc_32 << 2)) = *(uint32_u *)a2;
    v13 = a1->f0xc_32;
    v14 = a1->f0x0_32;
    a1->f0xc_32 = v13 + (uint64_t)-(v13 + 1 >= v14 ? v14 : 0) + 1;
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return;
}

void *sub_142f66110(void *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v6, v7, v10, v11, v13, v14, v15, v16, v17, v19, v20, v23, v24, v25;
    void *v4, *v8, *v21;
    uint128_t v5, v9, v18, v22;
    uint64_t v12;

    if (a1 == NULL) {
        return a2;
    }
    v1 = *(uint16_u *)a1;
    if (v1 == 0) {
        return a2;
    }
    if (v1 == 1) {
        v2 = *(uint32_u *)&g_149e25420;
        if (v2 == 0) {
            return a2;
        }
        v3 = *(uint32_u *)a2;
        v4 = *(ptr_u *)&g_149e25428;
        v5 = (uint8_t)v3 & 0x7f;
        v6 = v3 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = ((char *)(v4)) + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + (v12 << 3) + 16) != v3) goto continue_142f66225;
                    v13 = v7;
                    v14 = (v13 << 4) | (uint32_t)v12;
                    if (v14 == -1) {
                        return a2;
                    }
                    a2 = (void *)((v14 != -1 ? (uint64_t)v4 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)((uint32_t)v12 & 0xf) << 3) + 16 : 0) + 4);
                    return a2;
                continue_142f66225:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    } else {
        if (v1 != 2) {
            return a2;
        }
        v16 = *(uint32_u *)&g_149e25410;
        if (v16 == 0) {
            return a2;
        }
        v17 = *(uint32_u *)a2;
        v4 = *(ptr_u *)&g_149e25418;
        v18 = (uint8_t)v17 & 0x7f;
        v19 = v17 >> 7;
        for (;;) {
            v20 = v19 & (v16 - 1);
            v21 = ((char *)(v4)) + (uint64_t)v20 * 144;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v12 = ctz32(v24);
                    if (*(uint32_u *)(((char *)(v21)) + (v12 << 3) + 16) != v17) goto continue_142f661a3;
                    v13 = v20;
                    v14 = (v13 << 4) | (uint32_t)v12;
                    if (v14 == -1) {
                        return a2;
                    }
                    a2 = (void *)((v14 != -1 ? (uint64_t)v4 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)((uint32_t)v12 & 0xf) << 3) + 16 : 0) + 4);
                    return a2;
                continue_142f661a3:
                    v25 = (v24 - 1) & v24;
                    v24 = v25;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
    }
    return a2;
}

uint64_t sub_142f66280(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0x7fffffff;
    }
    v1 = 0;
    while (*(uint32_u *)(((char *)(a2)) + (v1 << 2)) != a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0x7fffffff;
        }
    }
    return (uint32_t)v1;
}

void sub_142f662a0(struct s_142f662a0_0 *a1, struct s_142f662a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v16, v18, v24, v42, v44, v47, v51, v59, v72, v75, v87, v135, v136, v141;
    struct s_142f662a0_1 *v2, *v15, *v30, *v36, *v102, *v105, *v110, *v113;
    int64_t v3, v5, v8, v9, v11, v17, v19, v20, v21, v22, v25, v31;
    void *v10, *v12, *v14, *v23, *v26, *v28, *v29, *v37, *v45, *v49, *v52, *v54, *v56, *v63, *v64, *v65,
        *v67, *v69, *v71, *v73, *v78, *v80, *v81, *v83, *v85, *v86, *v89, *v90, *v95, *v96, *v101, *v114,
        *v116, *v122, *v124, *v126, *v127, *v129, *v132, *v142;
    uint32_t v13, v27, v32, v33, v34, v35, v38, v39, v40, v41, v43, v46, v48, v50, v53, v55, v57, v58,
        v60, v61, v62, v66, v68, v70, v74, v76, v77, v79, v82, v84, v88, v91, v92, v93, v94, v97, v98,
        v99, v100, v106, v107, v108, v109, v111, v112, v115, v117, v118, v119, v120, v121, v123, v125,
        v128, v130, v131, v133, v137, v139, v140;
    struct s_142f662a0_0 *v103, *v104, *v134, *v138;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)((void *)a1)) + (v9 << 4);
                            if (*(uint32_u *)(((char *)(v10)) + 16) > *(uint32_u *)(((char *)(v10)) + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)((void *)a1)) + (v11 << 3);
                            v13 = *(uint32_u *)v12;
                            if (v13 <= (uint32_t)v7) break;
                            v14 = ((char *)((void *)a1)) + (v8 << 3);
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v12)) + 4);
                            *(uint32_u *)v14 = v13;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v15 = ((struct s_140005030_32 *)(((char *)((void *)a2)) - 8));
                    v16 = *(uint64_u *)v15;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = a1->f0x4_32;
                    v15->f0x0_32 = a1->f0x0_32;
                    v17 = (uint64_t)v15 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = ((char *)((void *)a1)) + (v22 << 4);
                            if (*(uint32_u *)(((char *)(v23)) + 16) > *(uint32_u *)(((char *)(v23)) + 8)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v22 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b110;
                    for (;;) {
                        v24 = v21 - 1;
                        v25 = v24 >> 1;
                        v26 = ((char *)((void *)a1)) + (v25 << 3);
                        v27 = *(uint32_u *)v26;
                        if (v27 <= (uint32_t)v16) break;
                        v28 = ((char *)((void *)a1)) + (v21 << 3);
                        *(uint32_u *)(((char *)(v28)) + 4) = *(uint32_u *)(((char *)(v26)) + 4);
                        *(uint32_u *)v28 = v27;
                        if (v24 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v25;
                    }
                continue_b110:
                    *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                    a2 = v15;
                }
            }
            v29 = ((char *)((void *)a2)) - 8;
            v30 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + (v3 << 3)));
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 3;
            if (v31 < 41) {
                v32 = v30->f0x0_32;
                v33 = a1->f0x0_32;
                if (v32 <= v33) {
                    v34 = v32;
                } else {
                    v35 = v30->f0x4_32;
                    v30->f0x4_32 = a1->f0x4_32;
                    a1->f0x4_32 = v35;
                    v30->f0x0_32 = v33;
                    a1->f0x0_32 = v32;
                    v34 = v30->f0x0_32;
                }
                if (*(uint32_u *)v29 <= v34) {
                    v36 = v30;
                } else {
                    v37 = ((char *)((void *)a2)) - 4;
                    v38 = *(uint32_u *)v37;
                    *(uint32_u *)v37 = v30->f0x4_32;
                    v30->f0x4_32 = v38;
                    v39 = *(uint32_u *)v29;
                    *(uint32_u *)v29 = v30->f0x0_32;
                    v30->f0x0_32 = v39;
                    v40 = a1->f0x0_32;
                    if (v39 <= v40) {
                        v36 = v30;
                    } else {
                        v41 = v30->f0x4_32;
                        v30->f0x4_32 = a1->f0x4_32;
                        a1->f0x4_32 = v41;
                        v30->f0x0_32 = v40;
                        a1->f0x0_32 = v39;
                        v36 = v30;
                    }
                }
            } else {
                v42 = v31 + 1;
                v43 = a1->f0x0_32;
                v44 = v42 & 0xfffffffffffffff8;
                v45 = ((char *)((void *)a1)) + v44;
                v46 = *(uint32_u *)v45;
                v47 = v42 >> 3;
                if (v46 <= v43) {
                    v48 = v46;
                } else {
                    v49 = ((char *)(v45)) + 4;
                    v50 = *(uint32_u *)v49;
                    *(uint32_u *)v49 = a1->f0x4_32;
                    a1->f0x4_32 = v50;
                    *(uint32_u *)v45 = v43;
                    a1->f0x0_32 = v46;
                    v48 = *(uint32_u *)v45;
                }
                v51 = v47 << 4;
                v52 = ((char *)((void *)a1)) + v51;
                v53 = *(uint32_u *)v52;
                if (v53 > v48) {
                    v54 = ((char *)(v52)) + 4;
                    v55 = *(uint32_u *)v54;
                    v56 = ((char *)(v45)) + 4;
                    *(uint32_u *)v54 = *(uint32_u *)v56;
                    *(uint32_u *)v56 = v55;
                    *(uint32_u *)v52 = v48;
                    *(uint32_u *)v45 = v53;
                    v57 = a1->f0x0_32;
                    if (v53 > v57) {
                        *(uint32_u *)v56 = a1->f0x4_32;
                        a1->f0x4_32 = v55;
                        *(uint32_u *)v45 = v57;
                        a1->f0x0_32 = v53;
                    }
                }
                v58 = v30->f0x0_32;
                v59 = -v47;
                v60 = *(uint32_u *)(((char *)((void *)v30)) - v44);
                if (v58 <= v60) {
                    v61 = v58;
                } else {
                    v62 = v30->f0x4_32;
                    v63 = ((char *)((void *)v30)) + (v59 << 3);
                    v64 = ((char *)(v63)) + 4;
                    v30->f0x4_32 = *(uint32_u *)v64;
                    *(uint32_u *)v64 = v62;
                    v30->f0x0_32 = v60;
                    *(uint32_u *)v63 = v58;
                    v61 = v30->f0x0_32;
                }
                v65 = ((char *)((void *)v30)) + v44;
                v66 = *(uint32_u *)v65;
                if (v66 > v61) {
                    v67 = ((char *)(v65)) + 4;
                    v68 = *(uint32_u *)v67;
                    *(uint32_u *)v67 = v30->f0x4_32;
                    v30->f0x4_32 = v68;
                    *(uint32_u *)v65 = v61;
                    v30->f0x0_32 = v66;
                    v69 = ((char *)((void *)v30)) + (v59 << 3);
                    v70 = *(uint32_u *)v69;
                    if (v66 > v70) {
                        v71 = ((char *)(v69)) + 4;
                        v30->f0x4_32 = *(uint32_u *)v71;
                        *(uint32_u *)v71 = v68;
                        v30->f0x0_32 = v70;
                        *(uint32_u *)v69 = v66;
                    }
                }
                v72 = v59 << 3;
                v73 = ((char *)(v29)) + v72;
                v74 = *(uint32_u *)v73;
                v75 = -(v47 << 1);
                v76 = *(uint32_u *)(((char *)(v29)) - v51);
                if (v74 <= v76) {
                    v77 = v74;
                } else {
                    v78 = ((char *)(v73)) + 4;
                    v79 = *(uint32_u *)v78;
                    v80 = ((char *)(v29)) + (v75 << 3);
                    v81 = ((char *)(v80)) + 4;
                    *(uint32_u *)v78 = *(uint32_u *)v81;
                    *(uint32_u *)v81 = v79;
                    *(uint32_u *)v73 = v76;
                    *(uint32_u *)v80 = v74;
                    v77 = *(uint32_u *)v73;
                }
                v82 = *(uint32_u *)v29;
                if (v82 > v77) {
                    v83 = ((char *)((void *)a2)) - 4;
                    v84 = *(uint32_u *)v83;
                    v85 = ((char *)((void *)a2)) + v72;
                    v86 = ((char *)(v85)) - 4;
                    *(uint32_u *)v83 = *(uint32_u *)v86;
                    *(uint32_u *)v86 = v84;
                    *(uint32_u *)v29 = v77;
                    *(uint32_u *)(((char *)(v85)) - 8) = v82;
                    v87 = v75 << 3;
                    v88 = *(uint32_u *)(((char *)((void *)a2)) + v87 - 8);
                    if (v82 > v88) {
                        v89 = ((char *)(v29)) + v87;
                        v90 = ((char *)(v89)) + 4;
                        *(uint32_u *)(((char *)(v73)) + 4) = *(uint32_u *)v90;
                        *(uint32_u *)v90 = v84;
                        *(uint32_u *)v73 = v88;
                        *(uint32_u *)v89 = v82;
                    }
                }
                v91 = v30->f0x0_32;
                v92 = *(uint32_u *)v45;
                if (v91 <= v92) {
                    v93 = v91;
                } else {
                    v94 = v30->f0x4_32;
                    v95 = ((char *)(v45)) + 4;
                    v30->f0x4_32 = *(uint32_u *)v95;
                    *(uint32_u *)v95 = v94;
                    v30->f0x0_32 = v92;
                    *(uint32_u *)v45 = v91;
                    v93 = v30->f0x0_32;
                }
                if (*(uint32_u *)v73 <= v93) {
                    v36 = v30;
                } else {
                    v96 = ((char *)(v73)) + 4;
                    v97 = *(uint32_u *)v96;
                    *(uint32_u *)v96 = v30->f0x4_32;
                    v30->f0x4_32 = v97;
                    v98 = *(uint32_u *)v73;
                    *(uint32_u *)v73 = v30->f0x0_32;
                    v30->f0x0_32 = v98;
                    v99 = *(uint32_u *)v45;
                    if (v98 <= v99) {
                        v36 = v30;
                    } else {
                        v100 = v30->f0x4_32;
                        v101 = ((char *)(v45)) + 4;
                        v30->f0x4_32 = *(uint32_u *)v101;
                        *(uint32_u *)v101 = v100;
                        v30->f0x0_32 = v99;
                        *(uint32_u *)v45 = v98;
                        v36 = v30;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v102 = ((struct s_140005030_32 *)(((char *)((void *)v36)) - 8));
                if (v36->f0x0_32 != v102->f0x0_32) break;
                v36 = v102;
            }
            v103 = ((struct s_140196350_32 *)(((char *)((void *)v30)) + 8));
            while ((uint64_t)v103 < (uint64_t)a2) {
                if (v36->f0x0_32 != v103->f0x0_32) break;
                v103 = ((struct s_140196350_32 *)(((char *)((void *)v103)) + 8));
            }
            v104 = v103;
            v105 = v36;
            for (;;) {
                if ((uint64_t)v103 < (uint64_t)a2) {
                    v106 = v36->f0x0_32;
                    v107 = v103->f0x0_32;
                    if (v106 <= v107) {
                        if (v106 < v107) goto L_b42;
                        if (v103 != v104) {
                            v108 = v104->f0x4_32;
                            v104->f0x4_32 = v103->f0x4_32;
                            v103->f0x4_32 = v108;
                            v109 = v104->f0x0_32;
                            v104->f0x0_32 = v103->f0x0_32;
                            v103->f0x0_32 = v109;
                        }
                        v104 = ((struct s_140196350_32 *)(((char *)((void *)v104)) + 8));
                    }
                    v103 = ((struct s_140196350_32 *)(((char *)((void *)v103)) + 8));
                    continue;
                }
            L_b42:
                if ((uint64_t)v105 <= (uint64_t)a1) {
                    v110 = v105;
                } else {
                    do {
                        v110 = ((struct s_140005030_32 *)(((char *)((void *)v105)) - 8));
                        v111 = v110->f0x0_32;
                        v112 = v36->f0x0_32;
                        if (v111 <= v112) {
                            if (v111 < v112) {
                                v110 = v105;
                                goto L_b51;
                            }
                            v113 = ((struct s_140005030_32 *)(((char *)((void *)v36)) - 8));
                            if (v105 == v36) {
                                v36 = v113;
                            } else {
                                v114 = ((char *)((void *)v36)) - 4;
                                v115 = *(uint32_u *)v114;
                                v116 = ((char *)((void *)v105)) - 4;
                                *(uint32_u *)v114 = *(uint32_u *)v116;
                                *(uint32_u *)v116 = v115;
                                v117 = v113->f0x0_32;
                                v113->f0x0_32 = v110->f0x0_32;
                                v110->f0x0_32 = v117;
                                v36 = v113;
                            }
                        }
                        v105 = v110;
                    } while ((uint64_t)v105 > (uint64_t)a1);
                }
            L_b51:
                if ((void *)v103 == a2 && (void *)v110 == a1) break;
                if ((void *)v110 == a1) {
                    if (v104 != v103) {
                        v118 = v36->f0x4_32;
                        v36->f0x4_32 = v104->f0x4_32;
                        v104->f0x4_32 = v118;
                        v119 = v36->f0x0_32;
                        v36->f0x0_32 = v104->f0x0_32;
                        v104->f0x0_32 = v119;
                    }
                    v120 = v36->f0x4_32;
                    v36->f0x4_32 = v103->f0x4_32;
                    v103->f0x4_32 = v120;
                    v121 = v36->f0x0_32;
                    v36->f0x0_32 = v103->f0x0_32;
                    v103->f0x0_32 = v121;
                    v103 = ((struct s_140196350_32 *)(((char *)((void *)v103)) + 8));
                    v36 = ((struct s_140005030_32 *)(((char *)((void *)v36)) + 8));
                    v104 = ((struct s_140196350_32 *)(((char *)((void *)v104)) + 8));
                    v105 = v110;
                } else {
                    v105 = ((struct s_140005030_32 *)(((char *)((void *)v110)) - 8));
                    if ((void *)v103 == a2) {
                        if (v110 != v36) {
                            v122 = ((char *)((void *)v110)) - 4;
                            v123 = *(uint32_u *)v122;
                            v124 = ((char *)((void *)v36)) - 4;
                            *(uint32_u *)v122 = *(uint32_u *)v124;
                            *(uint32_u *)v124 = v123;
                            v125 = v105->f0x0_32;
                            v126 = ((char *)((void *)v36)) - 8;
                            v105->f0x0_32 = *(uint32_u *)v126;
                            *(uint32_u *)v126 = v125;
                        }
                        v127 = ((char *)((void *)v36)) - 4;
                        v128 = *(uint32_u *)v127;
                        v129 = ((char *)((void *)v104)) - 4;
                        v36 = ((struct s_140005030_32 *)(((char *)((void *)v36)) - 8));
                        *(uint32_u *)v127 = *(uint32_u *)v129;
                        *(uint32_u *)v129 = v128;
                        v130 = v36->f0x0_32;
                        v104 = ((struct s_140196350_32 *)(((char *)((void *)v104)) - 8));
                        v36->f0x0_32 = v104->f0x0_32;
                        v104->f0x0_32 = v130;
                    } else {
                        v131 = v103->f0x4_32;
                        v132 = ((char *)((void *)v110)) - 4;
                        v103->f0x4_32 = *(uint32_u *)v132;
                        *(uint32_u *)v132 = v131;
                        v133 = v103->f0x0_32;
                        v103->f0x0_32 = v105->f0x0_32;
                        v105->f0x0_32 = v133;
                        v103 = ((struct s_140196350_32 *)(((char *)((void *)v103)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v104)) {
                sub_142f662a0(v104, a2, a3);
                v2 = v36;
                a2 = v36;
                v104 = a1;
            } else {
                sub_142f662a0(a1, v36, a3);
                v2 = a2;
                a1 = v104;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v104;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v134 = ((struct s_140196350_32 *)(((char *)((void *)a1)) + 8));
    if ((void *)v134 == a2) {
        return;
    }
    v135 = 8;
    do {
        v136 = v134->f0x0_64;
        if ((uint32_t)v136 <= a1->f0x0_32) {
            v137 = *(uint32_u *)(((char *)((void *)v134)) - 8);
            v138 = v134;
            v139 = v137;
            while ((uint32_t)v136 > v139) {
                v140 = *(uint32_u *)(((char *)((void *)v138)) - 16);
                v138->f0x4_32 = *(uint32_u *)(((char *)((void *)v138)) - 4);
                v138->f0x0_32 = v139;
                v138 = ((struct s_140196350_32 *)(((char *)((void *)v138)) - 8));
                v139 = v140;
            }
        } else {
            v141 = v135;
            do {
                v142 = ((char *)((void *)a1)) + v141;
                *(uint64_u *)v142 = *(uint64_u *)(((char *)(v142)) - 8);
                v141 = v141 - 8;
            } while (v141 != 0);
            v138 = a1;
        }
        v134 = ((struct s_140196350_32 *)(((char *)((void *)v134)) + 8));
        v138->f0x0_64 = v136;
        v135 = v135 + 8;
    } while ((void *)v134 != a2);
    return;
}

void sub_142f66950(struct s_142f66950_0 *a1, struct s_142f66950_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142f66950_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x18_32 = v1;
    return;
}

int8_t sub_142f669b0(void)
{
    sub_145b1e9f0(2);
    return 1;
}

void sub_142f669d0(uint64_t a1, void *a2, struct s_142f68b00_1 *a3)
{
    sub_142f68a60(a2, a3); return;
}

void sub_142f669e0(uint64_t a1, struct s_142f689b0_0 *a2)
{
    sub_142f689b0(a2); return;
}

void sub_142f669f0(void *a1, struct s_142f669f0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v9, v10, v12, v15, v16, v17, v19, v20, v22, v23, v24, v25, v26, v28, v30,
        v31, v32, v34, v50, v51, v55, v60, v62, v70, v72, v85, v87, v89, v91, v92, v94, v97, v98, v99,
        v100, v101, v103, v104, v105, v106, v107, v108, v109, v111, v112, v113, v119, v123, v134, v144,
        v149, v155, v156, v159, v160, v163, v165, v168, v169, v170, v171, v172, v174, v175, v177, v178,
        v179, v180, v182, v183, v184, v187, v200, v201, v202, v206, v211, v213, v221, v223, v231, v232,
        v235, v242, v255, v256, v259, v281, v283, v291, v299, v302, v314, v316, v317, v318, v324;
    uint64_t v2, v4, v21, v29, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v49, v52, v56, v65,
        v75, v80, v81, v82, v83, v84, v86, v88, v102, v115, v120, v121, v125, v126, v133, v135, v136,
        v137, v138, v139, v140, v141, v145, v147, v150, v173, v185, v186, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v203, v204, v207, v216, v226, v233, v238, v241, v243,
        v244, v245, v246, v247, v248, v251, v257, v262, v269, v271, v273, v277, v286, v289, v292, v295,
        v297, v301, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v319, v320, v321, v323;
    void *v3, *v6, *v13, *v27, *v44, *v45, *v47, *v48, *v53, *v57, *v58, *v59, *v61, *v63, *v64, *v66,
        *v67, *v68, *v69, *v71, *v73, *v74, *v76, *v77, *v78, *v79, *v90, *v95, *v110, *v114, *v116, *v118,
        *v122, *v124, *v143, *v151, *v153, *v154, *v157, *v158, *v161, *v162, *v166, *v176, *v181, *v208,
        *v209, *v210, *v212, *v214, *v215, *v217, *v218, *v219, *v220, *v222, *v224, *v225, *v227, *v228,
        *v229, *v230, *v234, *v249, *v250, *v252, *v253, *v254, *v258, *v260, *v261, *v263, *v264, *v265,
        *v268, *v270, *v272, *v274, *v275, *v276, *v278, *v279, *v280, *v282, *v284, *v285, *v287, *v288,
        *v290, *v293, *v294, *v296, *v315, *v322;
    uint8_t v11, v93, v164;
    uint128_t v14, v54, v96, v131, v167, v205, v240;
    struct s_142f669f0_34 *v18;
    struct s_142f669f0_37 *v117;
    struct s_142f68850_0 *v127;
    struct s_142f68850_1 *v128;
    struct s_142f669f0_51 *v129;
    struct s_142f669f0_52 *v130;
    struct s_142f669f0_54 *v132;
    struct s_142f669f0_56 *v142;
    struct s_142f669f0_38 *v146;
    struct s_142f669f0_39 *v148;
    struct s_142f669f0_40 *v152;
    struct s_142f669f0_44 *v236, *v239;
    struct s_142f68850_0 *v237;
    struct s_140c4eb90_0 *v266;
    struct s_140c4eb90_1 *v267;
    struct s_142f669f0_43 *v298, *v300;
    struct s_142f669f0_57 *v313;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[17];

    v1 = a2->f0x10_32;
    local_b8 = (uint64_t)a2;
    v2 = sub_142f68600(v1);
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    local_c8 = v2;
    v4 = *(uint64_u *)v3;
    *(ptr_u *)local_e0 = a1;
    local_a8 = v4 + 5192;
    for (;;) {
        v5 = *(uint32_u *)&g_149e25080;
        v6 = *(ptr_u *)&g_149e25088;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(uint32_u *)a1;
            v10 = v5 - 1;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = (v9 >> 7) & v10;
            for (;;) {
                v13 = ((char *)(v6)) + (uint64_t)v12 * 1936;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(((char *)(v13)) + 16 + (uint64_t)v17 * 120) != v9) goto continue_142f66ad3;
                        v18 = (struct s_142f669f0_34 *)local_b8;
                        v19 = v5 << 4;
                        v20 = v17 | (v12 << 4);
                        if (v20 == v19) goto break_b50;
                        v21 = v20;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)((uint32_t)v21 >> 4) * 1936 + ((uint32_t)v21 & 0xf)))) goto break_b50;
                            if (v19 - 1 == (uint32_t)v21) goto break_b50;
                            v21 = (uint32_t)(v21 + 1);
                        }
                    continue_142f66ad3:
                        v22 = (v16 - 1) & v16;
                        v16 = v22;
                    } while (v16 != 0);
                }
                v23 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v23 != 0) break;
                v12 = (v12 + 1) & v10;
            }
            v24 = *(uint32_u *)&g_149e25084;
            if (v24 != v5 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v13)) + v25) = v11;
                *(uint32_u *)&g_149e25084 = *(uint32_u *)&g_149e25084 + 1;
                v26 = (v12 << 4) | v25;
                v27 = *(ptr_u *)&g_149e25088;
                v28 = *(uint32_u *)&g_149e25080 << 4;
                if (v26 != v28) {
                    v18 = (struct s_142f669f0_34 *)local_b8;
                    v29 = local_c8;
                    v30 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v30 >> 4) * 1936 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v28 == v31) {
                            v30 = v28;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v30 = v26;
                    v18 = (struct s_142f669f0_34 *)local_b8;
                    v29 = local_c8;
                }
                v32 = *(uint32_u *)a1;
                v33 = (uint64_t)(v30 & 0xf) * 120 + ((uint64_t)v27 + (uint64_t)(v30 >> 4) * 1936);
                *(uint32_u *)(v33 + 16) = v32;
                *(uint32_u *)(v33 + 24) = v32;
                *(uint32_u *)(v33 + 28) = 0;
                *(uint64_u *)(v33 + 32) = 0;
                *(ptr_u *)(v33 + 40) = v18;
                *(uint64_u *)(v33 + 48) = v29;
                *(v256_u *)(v33 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 88) = v256(0, 0, 0, 0);
                *(uint64_u *)(v33 + 120) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)local_a8 != 0) break;
                *(uint32_u *)(v33 + 128) = 0;
                break;
            }
            v7 = v24;
            v8 = v5;
        }
        v34 = v7 << 1;
        local_d8 = (uint64_t)v6;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 1936;
        v42 = sub_144d9c140(16, v41);
        *(uint64_u *)&g_149e25088 = v42;
        *(uint32_u *)&g_149e25080 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 1936;
        } while (v41 != v43);
        if (v8 != 0) {
            v44 = (void *)local_d8;
            v45 = v44;
            do {
                v46 = 0;
                do {
                    v47 = ((char *)(v45)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b34;
                    v48 = *(ptr_u *)&g_149e25088;
                    v49 = (uint64_t)v45 + 16 + v46 * 120;
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)&g_149e25080 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 1936;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    v57 = ((char *)(v53)) + v56 * 120;
                    *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)v49;
                    *(v256_u *)(((char *)(v57)) + 24) = *(v256_u *)(v49 + 8);
                    *(uint64_u *)(((char *)(v57)) + 56) = *(uint64_u *)(v49 + 40);
                    v58 = ((char *)(v57)) + 64;
                    *(uint128_u *)v58 = 0;
                    v59 = (void *)(v49 + 52);
                    v60 = *(uint32_u *)v59;
                    v61 = (void *)(v49 + 48);
                    v62 = *(uint32_u *)v61;
                    if (((v62 != 0) | (v60 == 0)) != 1) {
                        v63 = (void *)sub_144d9c140(8, (uint64_t)v60 << 3);
                        v64 = ((char *)(v57)) + 72;
                        *(ptr_u *)v64 = v63;
                        if (v63 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v58 = v60;
                        memcpy(v63, ((void *)(*(uint64_u *)(v49 + 56))), (uint64_t)*(uint32_u *)v59 << 3);
                        v65 = *(uint64_u *)v64;
                        *(uint64_u *)v58 = *(uint64_u *)v61;
                        *(uint64_u *)v61 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v58 = v62;
                        *(uint32_u *)(((char *)(v57)) + 68) = v60;
                        *(uint32_u *)v59 = 0;
                    }
                    v66 = ((char *)(v57)) + 72;
                    *(uint64_u *)v66 = 0;
                    v67 = (void *)(v49 + 56);
                    *(uint64_u *)v66 = *(uint64_u *)v67;
                    *(uint64_u *)v67 = 0;
                    *(uint32_u *)v61 = 0;
                    v68 = ((char *)(v57)) + 80;
                    *(uint128_u *)v68 = 0;
                    v69 = (void *)(v49 + 68);
                    v70 = *(uint32_u *)v69;
                    v71 = (void *)(v49 + 64);
                    v72 = *(uint32_u *)v71;
                    if (((v72 != 0) | (v70 == 0)) != 1) {
                        v73 = (void *)sub_144d9c140(8, (uint64_t)v70 << 3);
                        v74 = ((char *)(v57)) + 88;
                        *(ptr_u *)v74 = v73;
                        if (v73 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v68 = v70;
                        memcpy(v73, ((void *)(*(uint64_u *)(v49 + 72))), (uint64_t)*(uint32_u *)v69 << 3);
                        v75 = *(uint64_u *)v74;
                        *(uint64_u *)v68 = *(uint64_u *)v71;
                        *(uint64_u *)v71 = 0;
                        if (v75 != 0) {
                            sub_144d9c130(v75);
                        }
                    } else {
                        *(uint32_u *)v68 = v72;
                        *(uint32_u *)(((char *)(v57)) + 84) = v70;
                        *(uint32_u *)v69 = 0;
                    }
                    v76 = ((char *)(v57)) + 88;
                    *(uint64_u *)v76 = 0;
                    v77 = (void *)(v49 + 96);
                    v78 = (void *)(v49 + 72);
                    *(uint64_u *)v76 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = 0;
                    *(uint32_u *)v71 = 0;
                    *(v256_u *)(((char *)(v57)) + 96) = v256(0, 0, 0, 0);
                    sub_140c4eb90(((struct s_1409cd730_32 *)(((char *)(v57)) + 112)), ((struct s_1409cd730_32 *)(v77)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_a8 == 0) {
                        *(uint32_u *)(((char *)(v57)) + 128) = 0;
                    }
                    *(uint32_u *)(((char *)(v57)) + 128) = *(uint32_u *)(v49 + 112);
                    *(uint8_t *)v47 = 128;
                    *(uint32_u *)(v49 + 100) = 0;
                    v79 = (void *)(v49 + 104);
                    v80 = *(uint64_u *)v79;
                    if (v80 != 0) {
                        sub_144d9c130(v80);
                    }
                    *(uint32_u *)v77 = 0;
                    *(uint64_u *)v79 = 0;
                    *(uint32_u *)v69 = 0;
                    v81 = *(uint64_u *)v78;
                    if (v81 != 0) {
                        sub_144d9c130(v81);
                    }
                    *(uint32_u *)v71 = 0;
                    *(uint64_u *)v78 = 0;
                    *(uint32_u *)v59 = 0;
                    v82 = *(uint64_u *)v67;
                    if (v82 != 0) {
                        sub_144d9c130(v82);
                    }
                    *(uint32_u *)v61 = 0;
                    *(uint64_u *)v67 = 0;
                continue_b34:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v45 = ((char *)(v45)) + 1936;
            } while ((uint64_t)v45 != (uint64_t)v8 * 1936 + (uint64_t)v44);
        }
        v83 = local_d8;
        a1 = *(ptr_u *)local_e0;
        if (v83 != 0) {
            sub_144d9c130(v83);
        }
    }
break_b50:
    if (v18->f0x1c_8 == 1) {
        v84 = sub_141feae30(v18->f0x4c_32, ((void *)(v18->f0x50_64)));
        sub_1410872a0(((struct s_1400598b0_0 *)(&g_149e25090)), ((struct s_1400155c0_1 *)(local_80)), a1);
        if (*(uint8_t *)&local_80[16] == 1) {
            v85 = *(uint32_u *)&local_80[12];
            v86 = (uint64_t)(v85 >> 4) * 144 + *(uint64_u *)local_80 + ((uint64_t)(v85 & 0xf) << 3);
            *(uint32_u *)(v86 + 16) = *(uint32_u *)a1;
            *(uint32_u *)(v86 + 20) = v84;
        }
        v18 = (struct s_142f669f0_34 *)local_b8;
    }
    v87 = v18->f0x4c_32;
    if (v87 != 0) {
        v88 = *(uint64_u *)(local_b8 + 80);
        local_b0 = v88;
        local_88 = ((uint64_t)v87 << 6) + v88;
        for (;;) {
            v89 = *(uint32_u *)&g_149e25070;
            v90 = *(ptr_u *)&g_149e25078;
            if (v89 != 0) {
                v91 = v89 - 1;
                v92 = *(uint32_u *)local_b0;
                v93 = (uint8_t)v92 & 0x7f;
                v94 = (v92 >> 7) & v91;
                for (;;) {
                    v95 = ((char *)(v90)) + (uint64_t)v94 * 3344;
                    v96 = *(uint128_t *)v95;
                    v97 = movemask8x16(v_eq8x16(v96, v_shuffle8x16((uint128_t)v93, (uint128_t)v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v97 != 0) {
                        v98 = (uint16_t)v97;
                        do {
                            v99 = ctz32(v98);
                            if (*(uint32_u *)(((char *)(v95)) + 16 + (uint64_t)v99 * 208) != v92) goto continue_142f66ff0;
                            v100 = v89 << 4;
                            v101 = v99 | (v94 << 4);
                            if (v101 == v100) goto break_b234;
                            v102 = v101;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v90)) + (uint64_t)((uint32_t)v102 >> 4) * 3344 + ((uint32_t)v102 & 0xf)))) goto break_b234;
                                if (v100 - 1 == (uint32_t)v102) goto break_b234;
                                v102 = (uint32_t)(v102 + 1);
                            }
                        continue_142f66ff0:
                            v103 = (v98 - 1) & v98;
                            v98 = v103;
                        } while (v98 != 0);
                    }
                    v104 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                    if (v104 == 0) goto continue_142f67005;
                    v105 = *(uint32_u *)&g_149e25074;
                    if (v105 == v89 * 1392 / 100) {
                        v106 = v105;
                        v107 = v89;
                        goto L_b116;
                    }
                    v108 = ctz32(v104);
                    *(uint8_t *)(((char *)(v95)) + v108) = v93;
                    *(uint32_u *)&g_149e25074 = *(uint32_u *)&g_149e25074 + 1;
                    v109 = (v94 << 4) | v108;
                    v110 = *(ptr_u *)&g_149e25078;
                    v111 = *(uint32_u *)&g_149e25070 << 4;
                    if (v109 == v111) {
                        v112 = v109;
                    } else {
                        v112 = v109;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v110)) + (uint64_t)(v112 >> 4) * 3344 + (v112 & 0xf)))) break;
                            v113 = v112 + 1;
                            if (v111 == v113) {
                                v112 = v111;
                                break;
                            }
                            v112 = v113;
                        }
                    }
                    v114 = (void *)local_b0;
                    v115 = (uint64_t)(v112 & 0xf) * 208 + ((uint64_t)(v112 >> 4) * 3344 + (uint64_t)v110);
                    *(uint32_u *)(v115 + 16) = *(uint32_u *)v114;
                    v116 = (void *)(v115 + 24);
                    *(ptr_u *)v116 = v114;
                    *(uint64_u *)(v115 + 32) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_a8 == 0) {
                        *(uint32_u *)(v115 + 40) = 0;
                    }
                    v117 = (struct s_142f669f0_37 *)local_b0;
                    *(uint8_t *)(v115 + 44) = 0;
                    *(uint64_u *)(v115 + 48) = 0;
                    *(uint64_u *)(v115 + 54) = 0;
                    *(uint32_u *)(v115 + 160) = 0;
                    *(v256_u *)(v115 + 64) = v256(0, 0, 0, 0);
                    v118 = (void *)(v115 + 96);
                    *(v256_u *)v118 = v256(0, 0, 0, 0);
                    *(v256_u *)(v115 + 128) = v256(0, 0, 0, 0);
                    *(v256_u *)(v115 + 168) = v256(0, 0, 0, 0);
                    *(v256_u *)(v115 + 188) = v256(0, 0, 0, 0);
                    v119 = v117->f0x2c_32;
                    if (v119 != 0) {
                        v120 = (uint64_t)v119 << 6;
                        v121 = sub_144d9c140(8, v120);
                        v122 = (void *)(v115 + 100);
                        v123 = *(uint32_u *)v122;
                        v124 = (void *)(v115 + 104);
                        v125 = *(uint64_u *)v124;
                        if (v123 != 0) {
                            v126 = (uint64_t)v123 << 6;
                            local_d8 = v125;
                            local_c8 = v125;
                            local_a0 = v121;
                            *(uint64_u *)local_e0 = v121;
                            local_90 = v125 + v126;
                            do {
                                if (*(uint64_u *)local_e0 != 0) {
                                    v127 = ((struct s_140989830_0 *)(*(ptr_u *)local_e0));
                                    v128 = (struct s_142f68850_1 *)local_c8;
                                    *(uint128_u *)v127 = 0;
                                    sub_142f68850(v127, v128);
                                    v129 = (struct s_142f669f0_51 *)local_c8;
                                    v130 = ((struct s_140983c90_3 *)(*(ptr_u *)local_e0));
                                    v130->f0x18_32 = v129->f0x18_32;
                                    v130->f0x10_64 = v129->f0x10_64;
                                    v130->f0x1c_32 = v129->f0x1c_32;
                                    v131 = *(uint128_u *)(((char *)((void *)v129)) + 32);
                                    *(uint128_u *)(((char *)((void *)v130)) + 44) = *(uint128_u *)(((char *)((void *)v129)) + 44);
                                    *(uint128_u *)(((char *)((void *)v130)) + 32) = v131;
                                }
                                local_c8 = local_c8 + 64;
                                *(uint64_u *)local_e0 = *(uint64_u *)local_e0 + 64;
                                v126 = v126 - 64;
                            } while (v126 != 0);
                            do {
                                v132 = (struct s_142f669f0_54 *)local_d8;
                                v133 = v132->f0x8_64;
                                v134 = v132->f0x4_32;
                                if (v134 != 0) {
                                    *(uint64_u *)local_e0 = 0;
                                    local_c8 = ((uint64_t)v134 << 3) + ((uint64_t)v134 << 5);
                                    do {
                                        v135 = v133 + *(uint64_u *)local_e0;
                                        *(uint32_u *)(v135 + 20) = 0;
                                        v136 = *(uint64_u *)(v135 + 24);
                                        if (v136 != 0) {
                                            sub_144d9c130(v136);
                                        }
                                        v137 = v133 + *(uint64_u *)local_e0;
                                        *(uint32_u *)(v137 + 16) = 0;
                                        *(uint64_u *)(v137 + 24) = 0;
                                        *(uint32_u *)(v137 + 4) = 0;
                                        v138 = *(uint64_u *)(v137 + 8);
                                        if (v138 != 0) {
                                            sub_144d9c130(v138);
                                        }
                                        v139 = *(uint64_u *)local_e0;
                                        v140 = v133 + v139;
                                        *(uint32_u *)v140 = 0;
                                        *(uint64_u *)(v140 + 8) = 0;
                                        v141 = v139 + 40;
                                        *(uint64_u *)local_e0 = v141;
                                    } while (local_c8 != v141);
                                    v133 = *(uint64_u *)(local_d8 + 8);
                                }
                                *(uint32_u *)(local_d8 + 4) = 0;
                                if (v133 != 0) {
                                    sub_144d9c130(v133);
                                }
                                v142 = (struct s_142f669f0_56 *)local_d8;
                                v142->f0x0_32 = 0;
                                v142->f0x8_64 = 0;
                                v143 = ((char *)((void *)v142)) + 64;
                                local_d8 = (uint64_t)v143;
                            } while ((uint64_t)v143 != local_90);
                            v125 = *(uint64_u *)v124;
                            v121 = local_a0;
                        }
                        if (v125 != 0) {
                            sub_144d9c130(v125);
                        }
                        *(uint64_u *)v124 = v121;
                        *(uint32_u *)v118 = v119;
                        v144 = *(uint32_u *)v122;
                        if (v144 != v119) {
                            v145 = (uint64_t)v144 << 6;
                            v146 = (struct s_142f669f0_38 *)(v121 + v145);
                            v147 = v120 - v145;
                            do {
                                if (v146 != NULL) {
                                    *(uint128_u *)v146 = 0;
                                    v146->f0x10_64 = 0;
                                    v146->f0x18_64 = 0x1ffff0001ffff;
                                    v146->f0x20_32 = 0x1ffff;
                                    v146->f0x38_32 = 0;
                                    *(uint128_u *)(((char *)((void *)v146)) + 36) = 0;
                                    v146->f0x34_8 = 0;
                                }
                                v146 = ((struct s_142f669f0_38 *)(((char *)((void *)v146)) + 64));
                                v147 = v147 - 64;
                            } while (v147 != 0);
                        }
                    }
                    *(uint32_u *)(v115 + 100) = v119;
                    v148 = ((struct s_142f669f0_39 *)(*(ptr_u *)v116));
                    if (v148->f0x38_64 == 0) break;
                    v149 = *(uint32_u *)&g_149e250a4;
                    if (v149 != *(uint32_u *)&g_149e250a0) {
                        v150 = v149;
                    } else {
                        sub_141feaea0((v149 < 2 ? 1 : v149 >> 1) + v149);
                        v150 = *(uint32_u *)&g_149e250a4;
                    }
                    v151 = *(ptr_u *)&g_149e250a8;
                    *(uint32_u *)&g_149e250a4 = v150 + 1;
                    if (v151 == NULL) break;
                    v152 = (struct s_142f669f0_40 *)v148->f0x38_64;
                    v153 = ((char *)(v151)) + (uint64_t)(uint32_t)v150 * 112;
                    *(v256_u *)(((char *)(v153)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v153 = v256(0, 0, 0, 0);
                    *(uint32_u *)(((char *)(v153)) + 48) = v148->f0x0_32;
                    *(uint64_u *)(((char *)(v153)) + 56) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_a8 == 0) {
                        *(uint32_u *)(((char *)(v153)) + 80) = 0;
                    }
                    v154 = ((char *)(v153)) + 88;
                    *(ptr_u *)v154 = v152;
                    *(uint64_u *)(((char *)(v153)) + 96) = 0;
                    if (v152 == NULL) break;
                    v155 = v152->f0x4_32;
                    if (*(uint32_u *)v153 * 1392 / 100 >= v155) {
                        v156 = v155;
                    } else {
                        sub_142f686c0(((struct s_1400262f0_0 *)(v153)), v155);
                        v152 = ((struct s_1400095e0_32 *)(*(ptr_u *)v154));
                        v156 = v152->f0x4_32;
                    }
                    if (v156 == 0) break;
                    v157 = (void *)v152->f0x8_64;
                    v158 = v157;
                    for (;;) {
                        v159 = *(uint32_u *)v153;
                        if (v159 != 0) {
                            v160 = *(uint32_u *)v158;
                            v161 = ((char *)(v153)) + 8;
                            v162 = *(ptr_u *)v161;
                            v163 = v159 - 1;
                            v164 = (uint8_t)v160 & 0x7f;
                            v165 = (v160 >> 7) & v163;
                            for (;;) {
                                v166 = ((char *)(v162)) + (uint64_t)v165 * 400;
                                v167 = *(uint128_t *)v166;
                                v168 = movemask8x16(v_eq8x16(v167, v_shuffle8x16((uint128_t)v164, (uint128_t)v164, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v168 != 0) {
                                    v169 = (uint16_t)v168;
                                    do {
                                        v170 = ctz32(v169);
                                        if (*(uint32_u *)(((char *)(v166)) + 16 + (uint64_t)v170 * 24) != v160) goto continue_142f67357;
                                        v171 = v159 << 4;
                                        v172 = v170 | (v165 << 4);
                                        if (v172 == v171) goto break_b113;
                                        v173 = v172;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v162)) + (uint64_t)((uint32_t)v173 >> 4) * 400 + ((uint32_t)v173 & 0xf)))) goto break_b113;
                                            if (v171 - 1 == (uint32_t)v173) goto break_b113;
                                            v173 = (uint32_t)(v173 + 1);
                                        }
                                    continue_142f67357:
                                        v174 = (v169 - 1) & v169;
                                        v169 = v174;
                                    } while (v169 != 0);
                                }
                                v175 = movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0));
                                if (v175 == 0) goto continue_142f6736b;
                                v176 = ((char *)(v153)) + 4;
                                v177 = *(uint32_u *)v176;
                                if (v177 == v159 * 1392 / 100) {
                                    v178 = v177;
                                    goto L_b108;
                                }
                                v179 = ctz32(v175);
                                *(uint8_t *)(((char *)(v166)) + v179) = v164;
                                *(uint32_u *)v176 = *(uint32_u *)v176 + 1;
                                v180 = (v165 << 4) | v179;
                                v181 = *(ptr_u *)v161;
                                v182 = *(uint32_u *)v153 << 4;
                                if (v180 == v182) {
                                    v183 = v180;
                                } else {
                                    v183 = v180;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v181)) + (uint64_t)(v183 >> 4) * 400 + (v183 & 0xf)))) break;
                                        v184 = v183 + 1;
                                        if (v182 == v184) {
                                            v183 = v182;
                                            break;
                                        }
                                        v183 = v184;
                                    }
                                }
                                v185 = (uint64_t)v181 + (uint64_t)(v183 >> 4) * 400 + (uint64_t)(v183 & 0xf) * 24;
                                *(uint32_u *)(v185 + 16) = *(uint32_u *)v158;
                                *(uint64_u *)(v185 + 24) = 0;
                                *(uint32_u *)(v185 + 32) = 0xffffffff;
                                break;
                            continue_142f6736b:
                                v165 = (v165 + 1) & v163;
                            }
                        break_b113:
                            v158 = ((char *)(v158)) + 12;
                            if ((uint64_t)v158 != (uint64_t)v157 + (uint64_t)v156 * 12) continue;
                            break;
                        }
                        v178 = 0;
                    L_b108:
                        sub_142f686c0(((struct s_1400262f0_0 *)(v153)), v178 << 1);
                    }
                    break;
                continue_142f67005:
                    v94 = (v94 + 1) & v91;
                }
            break_b234:
                v186 = local_b0 + 64;
                local_b0 = v186;
                if (v186 != local_88) continue;
                break;
            }
            v106 = 0;
            v107 = 0;
        L_b116:
            v187 = v106 << 1;
            local_a0 = (uint64_t)v90;
            v188 = mulhi_u64((uint64_t)(v187 < 17 ? 16 : v187) * 100 + 86, 0x2f149902f149903) - 1;
            v189 = (v188 >> 1) | v188;
            v190 = (v189 >> 2) | v189;
            v191 = (v190 >> 4) | v190;
            v192 = (v191 >> 8) | v191;
            v193 = ((v192 >> 16) | v192) + 1;
            v194 = (v193 >> 4) * 3344;
            v195 = sub_144d9c140(16, v194);
            *(uint64_u *)&g_149e25078 = v195;
            *(uint32_u *)&g_149e25070 = (uint32_t)(v193 >> 4);
            v196 = 0;
            do {
                *(uint64_u *)(v195 + v196) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v195 + v196))) + 8) = 0x8080808080808080;
                v196 = v196 + 3344;
            } while (v194 != v196);
            if (v107 != 0) {
                v197 = local_a0;
                local_90 = (uint64_t)v107 * 3344 + v197;
                do {
                    local_c8 = v197 + 16;
                    v198 = 0;
                    do {
                        local_d8 = v198;
                        if (sub_overflow_s8(0, *(uint8_t *)(v197 + v198))) goto continue_b122;
                        v199 = local_c8 + local_d8 * 208;
                        v200 = *(uint32_u *)&g_149e25070;
                        v201 = *(uint32_u *)v199;
                        *(uint32_u *)local_e0 = ((uint64_t)v201 & 0xffffffffffffff00) | ((uint8_t)v201 & 0x7f);
                        v202 = (v200 - 1) & (v201 >> 7);
                        v203 = v200;
                        do {
                            v204 = *(uint64_u *)&g_149e25078 + (uint64_t)v202 * 3344;
                            v205 = *(uint128_t *)v204;
                            v206 = movemask8x16(v_select8x16(v205, v_neg8x16(v205), v205) & v_ne8x16(v205, 0));
                            if (v206 == 0) goto continue_b161;
                            v207 = ctz32(v206);
                            *(uint8_t *)(v204 + v207) = *(uint32_u *)local_e0;
                            v208 = (void *)(v204 + v207 * 208);
                            *(uint32_u *)(((char *)(v208)) + 16) = *(uint32_u *)v199;
                            *(uint128_u *)(((char *)(v208)) + 24) = *(uint128_u *)(v199 + 8);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_a8 == 0) {
                                *(uint32_u *)(((char *)(v208)) + 40) = 0;
                            }
                            *(uint32_u *)(((char *)(v208)) + 40) = *(uint32_u *)(v199 + 24);
                            *(uint128_u *)(((char *)(v208)) + 44) = *(uint128_u *)(v199 + 28);
                            *(uint16_u *)(((char *)(v208)) + 60) = *(uint16_u *)(v199 + 44);
                            v209 = ((char *)(v208)) + 64;
                            *(uint128_u *)v209 = 0;
                            v210 = (void *)(v199 + 52);
                            v211 = *(uint32_u *)v210;
                            v212 = (void *)(v199 + 48);
                            v213 = *(uint32_u *)v212;
                            if (((v213 != 0) | (v211 == 0)) != 1) {
                                v214 = (void *)sub_144d9c140(4, (uint64_t)v211 << 2);
                                v215 = ((char *)(v208)) + 72;
                                *(ptr_u *)v215 = v214;
                                if (v214 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v209 = v211;
                                memcpy(v214, ((void *)(*(uint64_u *)(v199 + 56))), (uint64_t)*(uint32_u *)v210 << 2);
                                v216 = *(uint64_u *)v215;
                                *(uint64_u *)v209 = *(uint64_u *)v212;
                                *(uint64_u *)v212 = 0;
                                if (v216 != 0) {
                                    sub_144d9c130(v216);
                                }
                            } else {
                                *(uint32_u *)v209 = v213;
                                *(uint32_u *)(((char *)(v208)) + 68) = v211;
                                *(uint32_u *)v210 = 0;
                            }
                            v217 = ((char *)(v208)) + 72;
                            *(uint64_u *)v217 = 0;
                            v218 = (void *)(v199 + 56);
                            *(uint64_u *)v217 = *(uint64_u *)v218;
                            *(uint64_u *)v218 = 0;
                            *(uint32_u *)v212 = 0;
                            v219 = ((char *)(v208)) + 80;
                            *(uint128_u *)v219 = 0;
                            v220 = (void *)(v199 + 68);
                            v221 = *(uint32_u *)v220;
                            v222 = (void *)(v199 + 64);
                            v223 = *(uint32_u *)v222;
                            if (((v223 != 0) | (v221 == 0)) != 1) {
                                v224 = (void *)sub_144d9c140(4, (uint64_t)v221 << 2);
                                v225 = ((char *)(v208)) + 88;
                                *(ptr_u *)v225 = v224;
                                if (v224 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v219 = v221;
                                memcpy(v224, ((void *)(*(uint64_u *)(v199 + 72))), (uint64_t)*(uint32_u *)v220 << 2);
                                v226 = *(uint64_u *)v225;
                                *(uint64_u *)v219 = *(uint64_u *)v222;
                                *(uint64_u *)v222 = 0;
                                if (v226 != 0) {
                                    sub_144d9c130(v226);
                                }
                            } else {
                                *(uint32_u *)v219 = v223;
                                *(uint32_u *)(((char *)(v208)) + 84) = v221;
                                *(uint32_u *)v220 = 0;
                            }
                            v227 = ((char *)(v208)) + 88;
                            *(uint64_u *)v227 = 0;
                            v228 = (void *)(v199 + 72);
                            *(uint64_u *)v227 = *(uint64_u *)v228;
                            *(uint64_u *)v228 = 0;
                            *(uint32_u *)v222 = 0;
                            v229 = ((char *)(v208)) + 96;
                            *(uint128_u *)v229 = 0;
                            v230 = (void *)(v199 + 84);
                            v231 = *(uint32_u *)v230;
                            if (v231 == 0 || *(uint32_u *)(v199 + 80) != 0) {
                                v232 = v231;
                            } else {
                                v233 = sub_144d9c140(8, (uint64_t)v231 << 6);
                                v234 = ((char *)(v208)) + 104;
                                *(uint64_u *)v234 = v233;
                                if (v233 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v229 = v231;
                                v235 = *(uint32_u *)v230;
                                if (v235 == 0) {
                                    v232 = 0;
                                } else {
                                    v236 = ((struct s_140058f30_0 *)(*(ptr_u *)(v199 + 88)));
                                    v237 = ((struct s_140989830_0 *)(*(ptr_u *)v234));
                                    v238 = (uint64_t)v235 << 6;
                                    local_98 = (uint64_t)v236 + v238;
                                    v239 = v236;
                                    do {
                                        if (v237 != NULL) {
                                            *(uint128_u *)v237 = 0;
                                            local_c0 = v238;
                                            local_e8 = (uint64_t)v237;
                                            local_d0 = (uint64_t)v239;
                                            sub_142f68850(v237, v239);
                                            v239 = (struct s_142f669f0_44 *)local_d0;
                                            v238 = local_c0;
                                            *(uint32_u *)(local_e8 + 24) = *(uint32_u *)(local_d0 + 24);
                                            *(uint64_u *)(local_e8 + 16) = *(uint64_u *)(local_d0 + 16);
                                            *(uint32_u *)(local_e8 + 28) = *(uint32_u *)(local_d0 + 28);
                                            v237 = (struct s_142f68850_0 *)local_e8;
                                            v240 = *(uint128_u *)(((char *)((void *)v239)) + 32);
                                            *(uint128_u *)(((char *)((void *)v237)) + 44) = *(uint128_u *)(((char *)((void *)v239)) + 44);
                                            *(uint128_u *)(((char *)((void *)v237)) + 32) = v240;
                                        }
                                        v237 = ((struct s_140989830_0 *)(((char *)((void *)v237)) + 64));
                                        v238 = v238 - 64;
                                        v239 = ((struct s_140058f30_0 *)(((char *)((void *)v239)) + 64));
                                    } while (v238 != 0);
                                    do {
                                        v241 = v236->f0x8_64;
                                        v242 = v236->f0x4_32;
                                        if (v242 != 0) {
                                            local_d0 = (uint64_t)v236;
                                            local_e8 = v241;
                                            local_c0 = ((uint64_t)v242 << 3) + ((uint64_t)v242 << 5);
                                            v243 = 0;
                                            do {
                                                v244 = local_e8 + v243;
                                                *(uint32_u *)(v244 + 20) = 0;
                                                v245 = *(uint64_u *)(v244 + 24);
                                                if (v245 != 0) {
                                                    sub_144d9c130(v245);
                                                }
                                                v246 = local_e8 + v243;
                                                *(uint32_u *)(v246 + 16) = 0;
                                                *(uint64_u *)(v246 + 24) = 0;
                                                *(uint32_u *)(v246 + 4) = 0;
                                                v247 = *(uint64_u *)(v246 + 8);
                                                if (v247 != 0) {
                                                    sub_144d9c130(v247);
                                                }
                                                v248 = local_e8 + v243;
                                                *(uint32_u *)v248 = 0;
                                                *(uint64_u *)(v248 + 8) = 0;
                                                v243 = v243 + 40;
                                            } while (local_c0 != v243);
                                            v236 = (struct s_142f669f0_44 *)local_d0;
                                            v241 = v236->f0x8_64;
                                        }
                                        v236->f0x4_32 = 0;
                                        if (v241 != 0) {
                                            sub_144d9c130(v241);
                                        }
                                        v236->f0x0_32 = 0;
                                        v236->f0x8_64 = 0;
                                        v236 = ((struct s_140058f30_0 *)(((char *)((void *)v236)) + 64));
                                    } while ((uint64_t)v236 != local_98);
                                    v232 = *(uint32_u *)v230;
                                }
                            }
                            v249 = (void *)(v199 + 80);
                            *(uint32_u *)v229 = *(uint32_u *)v249;
                            *(uint32_u *)v249 = 0;
                            *(uint32_u *)(((char *)(v208)) + 100) = v232;
                            *(uint32_u *)v230 = 0;
                            v250 = ((char *)(v208)) + 104;
                            v251 = *(uint64_u *)v250;
                            if (v251 != 0) {
                                sub_144d9c130(v251);
                            }
                            *(uint64_u *)v250 = 0;
                            v252 = (void *)(v199 + 88);
                            *(uint64_u *)v250 = *(uint64_u *)v252;
                            *(uint64_u *)v252 = 0;
                            *(uint32_u *)v249 = 0;
                            *(v256_u *)(((char *)(v208)) + 128) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v208)) + 112) = v256(0, 0, 0, 0);
                            *(uint32_u *)(((char *)(v208)) + 160) = *(uint32_u *)(v199 + 144);
                            v253 = ((char *)(v208)) + 168;
                            *(uint128_u *)v253 = 0;
                            v254 = (void *)(v199 + 156);
                            v255 = *(uint32_u *)v254;
                            if (v255 == 0 || *(uint32_u *)(v199 + 152) != 0) {
                                v256 = v255;
                            } else {
                                v257 = sub_144d9c140(8, ((uint64_t)v255 << 3) + ((uint64_t)v255 << 5));
                                v258 = ((char *)(v208)) + 176;
                                *(uint64_u *)v258 = v257;
                                if (v257 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v253 = v255;
                                v259 = *(uint32_u *)v254;
                                if (v259 == 0) {
                                    v256 = 0;
                                } else {
                                    v260 = *(ptr_u *)(v199 + 160);
                                    v261 = *(ptr_u *)v258;
                                    v262 = ((uint64_t)v259 << 3) + ((uint64_t)v259 << 5);
                                    local_98 = v262;
                                    local_c0 = (uint64_t)v260;
                                    v263 = ((char *)(v261)) + 16;
                                    v264 = ((char *)(v260)) + 16;
                                    do {
                                        v265 = ((char *)(v263)) - 16;
                                        if ((uint64_t)v263 != 16) {
                                            local_e8 = (uint64_t)v263;
                                            *(uint128_u *)v265 = 0;
                                            local_d0 = (uint64_t)v264;
                                            sub_140c4eb90(((struct s_1409cd730_32 *)(v265)), ((struct s_1409cd730_32 *)(((char *)(v264)) - 16)));
                                            v266 = (struct s_140c4eb90_0 *)local_e8;
                                            v267 = (struct s_140c4eb90_1 *)local_d0;
                                            *(uint128_u *)local_e8 = 0;
                                            sub_140c4eb90(v266, v267);
                                            v264 = (void *)local_d0;
                                            v263 = (void *)local_e8;
                                            *(uint64_u *)(((char *)(v263)) + 16) = *(uint64_u *)(((char *)(v264)) + 16);
                                        }
                                        v263 = ((char *)(v263)) + 40;
                                        v264 = ((char *)(v264)) + 40;
                                        v262 = v262 - 40;
                                    } while (v262 != 0);
                                    v268 = (void *)local_c0;
                                    v269 = 0;
                                    do {
                                        v270 = ((char *)(v268)) + v269;
                                        *(uint32_u *)(((char *)(v270)) + 20) = 0;
                                        v271 = *(uint64_u *)(((char *)(v270)) + 24);
                                        if (v271 != 0) {
                                            sub_144d9c130(v271);
                                            v268 = (void *)local_c0;
                                        }
                                        v272 = ((char *)(v268)) + v269;
                                        *(uint32_u *)(((char *)(v272)) + 16) = 0;
                                        *(uint64_u *)(((char *)(v272)) + 24) = 0;
                                        *(uint32_u *)(((char *)(v272)) + 4) = 0;
                                        v273 = *(uint64_u *)(((char *)(v272)) + 8);
                                        if (v273 != 0) {
                                            sub_144d9c130(v273);
                                            v268 = (void *)local_c0;
                                        }
                                        v274 = ((char *)(v268)) + v269;
                                        *(uint32_u *)v274 = 0;
                                        *(uint64_u *)(((char *)(v274)) + 8) = 0;
                                        v269 = v269 + 40;
                                    } while (local_98 != v269);
                                    v256 = *(uint32_u *)v254;
                                }
                            }
                            v275 = (void *)(v199 + 152);
                            *(uint32_u *)v253 = *(uint32_u *)v275;
                            *(uint32_u *)v275 = 0;
                            *(uint32_u *)(((char *)(v208)) + 172) = v256;
                            *(uint32_u *)v254 = 0;
                            v276 = ((char *)(v208)) + 176;
                            v277 = *(uint64_u *)v276;
                            if (v277 != 0) {
                                sub_144d9c130(v277);
                            }
                            *(uint64_u *)v276 = 0;
                            *(uint32_u *)v275 = 0;
                            v278 = (void *)(v199 + 160);
                            *(uint128_u *)v276 = *(uint128_u *)v278;
                            *(uint64_u *)v278 = 0;
                            v279 = ((char *)(v208)) + 192;
                            *(uint128_u *)v279 = 0;
                            v280 = (void *)(v199 + 180);
                            v281 = *(uint32_u *)v280;
                            v282 = (void *)(v199 + 176);
                            v283 = *(uint32_u *)v282;
                            if (((v283 != 0) | (v281 == 0)) != 1) {
                                v284 = (void *)sub_144d9c140(4, (uint64_t)v281 << 2);
                                v285 = ((char *)(v208)) + 200;
                                *(ptr_u *)v285 = v284;
                                if (v284 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v279 = v281;
                                memcpy(v284, ((void *)(*(uint64_u *)(v199 + 184))), (uint64_t)*(uint32_u *)v280 << 2);
                                v286 = *(uint64_u *)v285;
                                *(uint64_u *)v279 = *(uint64_u *)v282;
                                *(uint64_u *)v282 = 0;
                                if (v286 != 0) {
                                    sub_144d9c130(v286);
                                }
                            } else {
                                *(uint32_u *)v279 = v283;
                                *(uint32_u *)(((char *)(v208)) + 196) = v281;
                            }
                            v287 = ((char *)(v208)) + 200;
                            *(uint64_u *)v287 = 0;
                            v288 = (void *)(v199 + 184);
                            *(uint64_u *)v287 = *(uint64_u *)v288;
                            *(uint64_u *)v288 = 0;
                            *(uint32_u *)v282 = 0;
                            *(uint32_u *)(((char *)(v208)) + 216) = *(uint32_u *)(v199 + 200);
                            *(uint64_u *)(((char *)(v208)) + 208) = *(uint64_u *)(v199 + 192);
                            *(uint8_t *)(v197 + local_d8) = 128;
                            *(uint32_u *)v280 = 0;
                            v289 = *(uint64_u *)v288;
                            if (v289 != 0) {
                                sub_144d9c130(v289);
                            }
                            *(uint32_u *)v282 = 0;
                            *(uint64_u *)v288 = 0;
                            v290 = *(ptr_u *)v278;
                            v291 = *(uint32_u *)v254;
                            if (v291 != 0) {
                                local_e8 = ((uint64_t)v291 << 3) + ((uint64_t)v291 << 5);
                                v292 = 0;
                                do {
                                    v293 = ((char *)(v290)) + v292;
                                    *(uint32_u *)(((char *)(v293)) + 20) = 0;
                                    v294 = ((char *)(v293)) + 24;
                                    v295 = *(uint64_u *)v294;
                                    if (v295 != 0) {
                                        sub_144d9c130(v295);
                                    }
                                    *(uint32_u *)(((char *)(v293)) + 16) = 0;
                                    *(uint64_u *)v294 = 0;
                                    *(uint32_u *)(((char *)(v293)) + 4) = 0;
                                    v296 = ((char *)(v293)) + 8;
                                    v297 = *(uint64_u *)v296;
                                    if (v297 != 0) {
                                        sub_144d9c130(v297);
                                    }
                                    *(uint32_u *)v293 = 0;
                                    *(uint64_u *)v296 = 0;
                                    v292 = v292 + 40;
                                } while (local_e8 != v292);
                                v290 = *(ptr_u *)v278;
                            }
                            *(uint32_u *)v254 = 0;
                            if (v290 != NULL) {
                                sub_144d9c130(((uint64_t)(v290)));
                            }
                            *(uint32_u *)v275 = 0;
                            *(uint64_u *)v278 = 0;
                            v298 = ((struct s_140070be0_0 *)(*(ptr_u *)v252));
                            v299 = *(uint32_u *)v230;
                            if (v299 != 0) {
                                v300 = v298;
                                for (;;) {
                                    v301 = v300->f0x8_64;
                                    v302 = v300->f0x4_32;
                                    if (v302 != 0) {
                                        local_e8 = v301;
                                        local_d0 = (uint64_t)v300;
                                        local_c0 = ((uint64_t)v302 << 3) + ((uint64_t)v302 << 5);
                                        v303 = 0;
                                        do {
                                            v304 = local_e8 + v303;
                                            *(uint32_u *)(v304 + 20) = 0;
                                            v305 = *(uint64_u *)(v304 + 24);
                                            if (v305 != 0) {
                                                sub_144d9c130(v305);
                                            }
                                            v306 = local_e8 + v303;
                                            *(uint32_u *)(v306 + 16) = 0;
                                            *(uint64_u *)(v306 + 24) = 0;
                                            *(uint32_u *)(v306 + 4) = 0;
                                            v307 = *(uint64_u *)(v306 + 8);
                                            if (v307 != 0) {
                                                sub_144d9c130(v307);
                                            }
                                            v308 = local_e8 + v303;
                                            *(uint32_u *)v308 = 0;
                                            *(uint64_u *)(v308 + 8) = 0;
                                            v303 = v303 + 40;
                                        } while (local_c0 != v303);
                                        v300 = (struct s_142f669f0_43 *)local_d0;
                                        v301 = v300->f0x8_64;
                                    }
                                    v300->f0x4_32 = 0;
                                    if (v301 != 0) {
                                        sub_144d9c130(v301);
                                    }
                                    v300->f0x0_32 = 0;
                                    v300->f0x8_64 = 0;
                                    v300 = ((struct s_140070be0_0 *)(((char *)((void *)v300)) + 64));
                                    if ((uint64_t)v300 == ((uint64_t)v299 << 6) + (uint64_t)v298) break;
                                }
                                v298 = ((struct s_140070be0_0 *)(*(ptr_u *)v252));
                            }
                            *(uint32_u *)v230 = 0;
                            if (v298 != NULL) {
                                sub_144d9c130(((uint64_t)(v298)));
                            }
                            *(uint32_u *)v249 = 0;
                            *(uint64_u *)v252 = 0;
                            *(uint32_u *)v220 = 0;
                            v309 = *(uint64_u *)v228;
                            if (v309 != 0) {
                                sub_144d9c130(v309);
                            }
                            *(uint32_u *)v222 = 0;
                            *(uint64_u *)v228 = 0;
                            *(uint32_u *)v210 = 0;
                            v310 = *(uint64_u *)v218;
                            if (v310 != 0) {
                                sub_144d9c130(v310);
                            }
                            *(uint32_u *)v212 = 0;
                            *(uint64_u *)v218 = 0;
                            v203 = *(uint32_u *)&g_149e25070;
                        continue_b161:
                            v202 = (v202 + 1) & (uint32_t)(v203 - 1);
                        } while ((uint16_t)v206 == 0);
                    continue_b122:
                        v311 = local_d8;
                        v198 = v311 + 1;
                    } while (v311 != 15);
                    v197 = v197 + 3344;
                } while (v197 != local_90);
            }
            v312 = local_a0;
            if (v312 != 0) {
                sub_144d9c130(v312);
            }
        }
    }
    v313 = (struct s_142f669f0_57 *)local_b8;
    v314 = v313->f0x0_32;
    v315 = (void *)v313->f0x8_64;
    v316 = v314 << 4;
    if (v316 == 0) {
        v317 = 0;
    } else {
        v317 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v315)) + (uint64_t)(v317 >> 4) * 272 + (v317 & 0xf)))) break;
            v318 = v317 + 1;
            if (v316 == v318) {
                v317 = v316;
                break;
            }
            v317 = v318;
        }
    }
    v319 = (uint64_t)(v314 & 0xfffffff) * 272;
    v320 = (uint64_t)(v317 >> 4) * 272 + (uint8_t)(v317 << 4);
    if (v320 == v319) {
        return;
    }
    v321 = v320 + 16;
    do {
        v322 = ((char *)(v315)) + v321;
        v323 = *(uint64_u *)(((char *)(v322)) + 8);
        if (v323 != 0) {
            sub_142f669f0(v322, ((struct s_140003340_34 *)(v323)));
        }
        if (v317 == v316) {
            v324 = v316;
            goto continue_b273;
        }
        v324 = v317 + 1;
        for (;;) {
            if (v324 >= v316) {
                if (v324 == v316) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v315)) + (uint64_t)(v324 >> 4) * 272 + (v324 & 0xf)))) goto continue_b273;
            v324 = v324 + 1;
        }
        v324 = v316;
    continue_b273:
        v321 = (uint64_t)(v324 >> 4) * 272 + (uint8_t)(v324 << 4) + 16;
        v317 = v324;
    } while (v321 != v319 + 16);
    return;
}

struct s_142f68320_0 *sub_142f68320(struct s_142f68320_0 *a1, struct s_142f68450_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    a1->f0x4_32 = 0;
    sub_142f68450(a1, a2);
    return a1;
}

void sub_142f68450(struct s_142f68450_0 *a1, struct s_142f68450_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v20, v22, v26;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v23, v27;
    void *v14, *v17, *v21, *v24;
    uint128_t v25;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, (v11 << 4) + (v11 << 7));
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 144;
        } while ((v11 << 4) + (v11 << 7) != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b19;
                v19 = (uint64_t)v17 + (v18 << 3) + 16;
                v20 = *(uint32_u *)v19;
                v21 = (void *)a1->f0x8_64;
                v22 = a1->f0x0_32 - 1;
                v23 = (v20 >> 7) & v22;
                for (;;) {
                    v24 = ((char *)(v21)) + v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) break;
                    v23 = ((uint32_t)v23 + 1) & v22;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v20 & 0x7f;
                *(uint64_u *)(((char *)(v24)) + (v27 << 3) + 16) = *(uint64_u *)v19;
                v3 = v3 - 1;
            continue_b19:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 144;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

uint64_t sub_142f68600(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e25060;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e25068;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 912;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 56) != a1) goto continue_142f68671;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 912 + (uint64_t)(v10 & 0xf) * 56 + 32);
            continue_142f68671:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return 0;
        }
        v4 = v5 + 1;
    }
}

void sub_142f686c0(struct s_142f686c0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v16, *v21, *v25;
    uint32_t v2, v18, v19, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v24;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = ((char *)(v13)) + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (void *)a1->f0x8_64;
            v17 = (uint64_t)v13 + 16 + v14 * 24;
            v18 = *(uint32_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = ((char *)(v16)) + v20 * 400;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v21)) + v24) = (uint8_t)v18 & 0x7f;
            v25 = ((char *)(v21)) + v24 * 24;
            *(uint64_u *)(((char *)(v25)) + 32) = *(uint64_u *)(v17 + 16);
            *(uint128_u *)(((char *)(v25)) + 16) = *(uint128_u *)v17;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = ((char *)(v13)) + 400;
    } while ((uint64_t)v13 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

int32_t sub_142f68850(struct s_142f68850_0 *a1, struct s_142f68850_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v8, *v10, *v11, *v13;
    uint64_t v4, v7, v9, v12, v14, v15;
    struct s_142f68850_33 *v5;
    struct s_142f68850_32 *v6;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        sub_142b07b50(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v5 = (struct s_142f68850_33 *)(a1->f0x8_64 + 16);
            v6 = ((struct s_140001830_35 *)(((char *)(v3)) + 16));
            v7 = v4;
            do {
                v8 = ((char *)((void *)v5)) - 16;
                if ((uint64_t)v5 != 16) {
                    *(uint128_u *)v8 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(v8)), ((struct s_1409cd730_32 *)(((char *)((void *)v6)) - 16)));
                    *(uint128_u *)v5 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(v5)), ((struct s_1409cd730_32 *)(v6)));
                    v5->f0x10_64 = v6->f0x10_64;
                }
                v5 = ((struct s_140001830_35 *)(((char *)((void *)v5)) + 40));
                v6 = ((struct s_140001830_35 *)(((char *)((void *)v6)) + 40));
                v7 = v7 - 40;
            } while (v7 != 0);
            v9 = 0;
            do {
                v10 = ((char *)(v3)) + v9;
                *(uint32_u *)(((char *)(v10)) + 20) = 0;
                v11 = ((char *)(v10)) + 24;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v10)) + 16) = 0;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(((char *)(v10)) + 4) = 0;
                v13 = ((char *)(v10)) + 8;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v13 = 0;
                v9 = v9 + 40;
            } while (v4 != v9);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return 0;
}

void sub_142f689b0(struct s_142f689b0_0 *a1)
{
    uint32_t v1, v3, v8;
    struct s_142f689b0_32 *v2, *v4;
    uint64_t v5;
    struct s_142effba0_0 *v6;
    void *v7;

    sub_142efdb60();
    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142f689b0_32 *)(*(ptr_u *)&g_149e25438));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3;
        if ((uint64_t)v4 == (v5 << 4) + (uint64_t)v2) break;
        if (v4->f0xc_32 != a1->f0x8_32) {
            v4 = ((struct s_142f689b0_32 *)(((char *)((void *)v4)) + 16));
        } else {
            v6 = (struct s_142effba0_0 *)v4->f0x0_64;
            if (v6 != NULL) {
                sub_142effba0(v6);
                sub_144d9c130(((uint64_t)(v6)));
                v5 = *(uint32_u *)&g_149e25434;
                v2 = ((struct s_142f689b0_32 *)(*(ptr_u *)&g_149e25438));
            }
            v7 = ((char *)((void *)v4)) + 16;
            memmove(v4, v7, ((uint64_t)(((char *)((void *)v2)) + (v5 << 4) - (uint64_t)v7)));
            v8 = *(uint32_u *)&g_149e25434 - 1;
            *(uint32_u *)&g_149e25434 = v8;
            v3 = v8;
            v2 = ((struct s_142f689b0_32 *)(*(ptr_u *)&g_149e25438));
        }
    } while (v3 != 0);
    return;
}

void sub_142f68a60(void *a1, struct s_142f68b00_1 *a2)
{
    void *v1, *v4;
    struct s_142effba0_0 *v2, *v3;

    v1 = (void *)sub_145ba5970(((char *)((void *)a2)) + 8);
    v2 = (struct s_142effba0_0 *)sub_144f97130(296);
    memset(v2, 0, 296);
    *(ptr_u *)v1 = v2;
    if ((uint8_t)sub_142f68b00(a1, a2, v2) == 0) {
        v3 = ((struct s_142effba0_0 *)(*(ptr_u *)v1));
        if (v3 != NULL) {
            sub_142effba0(v3);
            sub_144d9c130(((uint64_t)(v3)));
        }
        v4 = ((char *)(v1)) + 16;
        memmove(v1, v4, ((uint64_t)*(uint32_u *)&g_149e25434 << 4) + *(uint64_u *)&g_149e25438 - (uint64_t)v4);
        *(uint32_u *)&g_149e25434 = *(uint32_u *)&g_149e25434 - 1;
    }
    return;
}

int8_t sub_142f68b00(void *a1, struct s_142f68b00_1 *a2, void *a3)
{
    uint64_t v1;
    int32_t v2;
    struct s_1409df920_2 *v3;
    uint8_t local_1d8[8];
    uint8_t local_1d0[9];
    uint8_t local_1b8[127];
    uint8_t local_138[256];

    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v1 = VCALL(a1, 100)(a1, a2->f0x8_32);
    v2 = (uint32_t)VCALL(a1, 93)(a1, a2->f0x8_32);
    v3 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v2);
    VCALL(a1, 10)(a1, v1, v3, (uint32_t)v2);
    sub_145d22b30(((struct s_140107cf0_0 *)(local_1d0)));
    *(uint8_t *)&local_1d0[8] = *(uint8_t *)&local_1d0[8] | 1;
    *(ptr_u *)local_1b8 = a3;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[120] = 0;
    *(uint32_u *)&local_1b8[123] = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_1d0)), local_1d8, v3, (uint32_t)v2, ((uint64_t)(local_138)), ((uint64_t)(local_1b8)));
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    VCALL(a1, 17)(a1, v1);
    return *(uint8_t *)&local_1b8[120] != 0;
}

void sub_142f68c30(uint32_t a1)
{
    if (a1 == 8) {
        sub_142f68c70();
        sub_142efdb60(); return;
    }
    if (a1 == 1) {
        sub_145c9c200(&g_149e25460); return;
    }
    return;
}

void sub_142f68c70(void)
{
    sub_144ec8b40();
    sub_142a77560(((struct s_142a77560_0 *)(sub_1417133c0())), ((struct s_142a77560_1 *)(&g_149e24ff0)));
    sub_144ec8b40();
    sub_142a77640(((struct s_142a77640_0 *)(sub_1417133c0()))); return;
}

uint64_t sub_142f68cb0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v14, v17;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v15;
    struct s_144dd1a60_0 *v16;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 3344;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 208) != a1) goto continue_142f68d27;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (uint64_t)(v10 & 0xf) * 208 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 3344);
                v13 = *(uint32_u *)(v12 + 40);
                v14 = v13 & 5;
                if (v14 != 1) {
                    return 0;
                }
                v15 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
                if (((uint8_t)v13 & 8) != 0) {
                    return v15;
                }
                v16 = ((struct s_140314900_32 *)(*(ptr_u *)(v12 + 32)));
                if (v16 == NULL) {
                    return v15;
                }
                local_30 = (uint64_t)&g_149e24fe0;
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_142f68dd0;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                v15 = sub_144dd1a60(v16, ((struct s_140007b80_0 *)(local_28)));
                return v15;
            continue_142f68d27:
                v17 = (v9 - 1) & v9;
                v9 = v17;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

int8_t sub_142f68dd0(void *a1, struct s_142f68dd0_1 *a2)
{
    struct s_142f68dd0_32 *v1;
    uint32_t v2;
    struct s_142f68dd0_33 *v3;

    v1 = (struct s_142f68dd0_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if (v2 != 0) {
            v3 = ((struct s_140d95960_45 *)(*(ptr_u *)a1));
            v1 = (struct s_142f68dd0_32 *)sub_1402f4220(v3->f0x3bc_32, ((void *)(v3->f0x3c0_64)), v2);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_142f68e10(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 3344;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 208) != a1) goto continue_142f68e7f;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                sub_141622710(((struct s_140314900_1 *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 3344 + (uint64_t)(v10 & 0xf) * 208 + 24)), 1, a2, 2); return;
            continue_142f68e7f:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_142f68ee0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v8;
    uint32_t v2, v5, v7, v10, v12;
    struct s_142f68ee0_32 *v3;
    struct s_142f68ee0_33 *v4;
    struct s_142f68ee0_34 *v9;
    bool v11, v13;

    v1 = ((uint64_t)(sub_142f04fe0(a2)));
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = ((struct s_142f68ee0_32 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (struct s_142f68ee0_33 *)v3->f0x20_64;
    if (((a3 == 0) | (v4 == NULL)) != 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v6 = v4->f0x8_64;
    v7 = v5 - 1;
    v8 = v7 & a3;
    v9 = (struct s_142f68ee0_34 *)(v6 + (v8 << 3));
    v10 = *(uint32_u *)v9;
    v11 = v10 == 0;
    if (((v10 == a3) | v11) != 0) {
        if (v11) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    } else {
        do {
            v8 = (uint32_t)((v6 + 8 + (v8 << 3) - v6) >> 3) & v7;
            v9 = (struct s_142f68ee0_34 *)(v6 + (v8 << 3));
            v12 = *(uint32_u *)v9;
            v13 = v12 == 0;
        } while (!v13 && v12 != a3);
        if (v13) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        if (v9 == NULL) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = v9->f0x4_32;
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_142f68f90(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5, v7;
    struct s_142f68f90_32 *v2;
    struct s_142f68f90_33 *v3;
    uint32_t v4, v6, v8, v10, v11;
    uint8_t v9;

    v1 = ((uint64_t)(sub_142f04fe0(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_142f68f90_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142f68f90_33 *)v2->f0x20_64;
    if (((a2 == 0) | (v3 == NULL)) != 0) {
        return 0;
    }
    v4 = v3->f0x10_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3->f0x18_64;
    v6 = v4 - 1;
    v7 = v6 & a2;
    v8 = *(uint32_u *)(v5 + (v7 << 3));
    v9 = v8 != 0;
    if (((v8 == a2) | (v8 == 0)) == 0) {
        do {
            v7 = (uint32_t)((v5 + 8 + (v7 << 3) - v5) >> 3) & v6;
            v10 = *(uint32_u *)(v5 + (v7 << 3));
            v9 = v10 != 0;
        } while (v10 != 0 && v10 != a2);
    }
    if (v9 == 0) {
        v11 = 0;
    } else {
        v11 = *(uint32_u *)(v5 + (v7 << 3) + 4);
    }
    return v11;
}

void sub_142f69030(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6, *v12;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 3344;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 208) != a1) goto continue_142f690a3;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = ((char *)(v2)) + (uint64_t)(v11 >> 4) * 3344 + (uint64_t)(v10 & 0xf) * 208 + 24;
                sub_141622710(((struct s_140314900_1 *)(v12)), 2, a2, 2);
                sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v12)), 0, 0, 0);
                return;
            continue_142f690a3:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

int8_t sub_142f69120(uint32_t a1)
{
    struct s_142f69120_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f69120_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 4) >> 2;
    }
    return v2;
}

void sub_142f69140(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6, *v12;
    uint128_t v3, v7;

    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 3344;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 208) != a1) goto continue_142f691b3;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = ((char *)(v2)) + (uint64_t)(v11 >> 4) * 3344 + (uint64_t)(v10 & 0xf) * 208 + 24;
                sub_141622710(((struct s_140314900_1 *)(v12)), 3, a2, 2);
                sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v12)), 0, 0, 0);
                return;
            continue_142f691b3:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_142f69230(void *a1, uint8_t a2)
{
    void *v1, *v3, *v9, *v11;
    uint32_t v2, v4, v8, v10, v13, v14;
    uint64_t v5, v6, v7, v12, v15;

    if (a2 == 0) {
        v1 = *(ptr_u *)&g_149e253a0;
        v2 = *(uint32_u *)&g_149e2539c;
        if (v2 == 0) {
            v3 = v1;
        } else {
            v4 = *(uint32_u *)a1;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            for (;;) {
                v3 = ((char *)(v1)) + v6;
                if (*(uint32_u *)v3 == v4) break;
                v6 = v6 + 4;
                if (v5 == v6) {
                    return;
                }
            }
            if (v5 - 4 != v6) {
                v7 = v6 + 4;
                do {
                    v8 = *(uint32_u *)(((char *)(v1)) + v7);
                    if (v8 != *(uint32_u *)a1) {
                        *(uint32_u *)v3 = v8;
                        v3 = ((char *)(v3)) + 4;
                    }
                    v7 = v7 + 4;
                } while (v5 != v7);
            }
        }
        v9 = ((char *)(v1)) + ((uint64_t)v2 << 2);
        if (v3 != v9) {
            memmove(v3, v9, ((uint64_t)*(uint32_u *)&g_149e2539c << 2) + *(uint64_u *)&g_149e253a0 - (uint64_t)v9);
            *(uint32_u *)&g_149e2539c = *(uint32_u *)&g_149e2539c - (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 2);
        }
    } else {
        v10 = *(uint32_u *)&g_149e2539c;
        v11 = *(ptr_u *)&g_149e253a0;
        if ((uint8_t)sub_1402f4220(v10, v11, *(uint32_u *)a1) != 0) {
            return;
        }
        if (v10 != *(uint32_u *)&g_149e25398) {
            v12 = v10;
        } else {
            v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v11 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
            v14 = *(uint32_u *)&g_149e2539c;
            if (v14 != 0) {
                memcpy(v11, ((void *)(*(uint64_u *)&g_149e253a0)), (uint64_t)v14 << 2);
            }
            v15 = *(uint64_u *)&g_149e253a0;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(ptr_u *)&g_149e253a0 = v11;
            *(uint32_u *)&g_149e25398 = v13;
            v12 = *(uint32_u *)&g_149e2539c;
        }
        *(uint32_u *)&g_149e2539c = v12 + 1;
        *(uint32_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v12 << 2)) = *(uint32_u *)a1;
    }
    return;
}

int32_t sub_142f693b0(uint32_t a1, uint32_t a2)
{
    struct s_142f693b0_32 *v1, *v3;
    struct s_144dd1a60_0 *v2;

    v1 = (struct s_142f693b0_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = (struct s_144dd1a60_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v2 = (struct s_144dd1a60_0 *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_142f693b0_32 *)sub_142efef20(v2, a2);
            v2 = (struct s_144dd1a60_0 *)__clobbered_rcx;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_142f693f0(uint32_t a1, uint32_t a2)
{
    struct s_142f693f0_32 *v1, *v3;
    struct s_144dd1a60_0 *v2;

    v1 = (struct s_142f693f0_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = (struct s_144dd1a60_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v2 = (struct s_144dd1a60_0 *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_142f693f0_32 *)sub_142f65de0(v2, a2);
            v2 = (struct s_144dd1a60_0 *)__clobbered_rcx;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

void sub_142f69430(void *a1, uint32_t a2)
{
    struct s_142f69430_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_142f69430_32 *)sub_142f04fe0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_142f69460(uint32_t a1)
{
    struct s_142f69460_32 *v1;

    v1 = (struct s_142f69460_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141fe8630(((struct s_140314900_32 *)(v1->f0x8_64)));
}

int32_t sub_142f69490(uint32_t a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v9, v10;
    struct s_142f69490_32 *v2;
    void *v5, *v8;
    uint64_t v6, v7, v11;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142f69490_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x2c_32;
    if (v4 != 0) {
        v5 = (void *)v2->f0x30_64;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + (v6 << 2)) == v1) {
                return 0;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    if (v4 != v2->f0x28_32) {
        v7 = v4;
        v8 = (void *)v2->f0x30_64;
    } else {
        v9 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v10 = v2->f0x2c_32;
        if (v10 != 0) {
            memcpy(v8, ((void *)(v2->f0x30_64)), (uint64_t)v10 << 2);
        }
        v11 = v2->f0x30_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v2->f0x30_64 = (uint64_t)v8;
        v2->f0x28_32 = v9;
        v7 = v2->f0x2c_32;
    }
    v2->f0x2c_32 = v7 + 1;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)a2;
    sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v2)), 0, 0, 0);
    return v3;
}

int8_t sub_142f695a0(uint32_t a1, void *a2)
{
    struct s_142f695a0_32 *v1;
    uint32_t v2, v4, v7, v9, v10, v11;
    uint64_t v3;
    uint8_t v5;
    void *v6, *v8;

    if (*(uint32_u *)a2 == 0) {
        return 0 & 1;
    }
    v1 = (struct s_142f695a0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = 0;
    v4 = v2;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x30_64;
        v7 = *(uint32_u *)a2;
        v3 = (uint32_t)v3;
        for (;;) {
            v8 = ((char *)(v6)) + (v3 << 2);
            if (*(uint32_u *)v8 == v7) break;
            v3 = v3 + 1;
            if (v3 >= v4) {
                return v5 & 1;
            }
        }
        v9 = v4 - 1;
        if (v9 == (uint32_t)v3) {
            v10 = v3;
        } else {
            *(uint32_u *)v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v9 << 2));
            v10 = v1->f0x2c_32 - 1;
        }
        v1->f0x2c_32 = v10;
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v1)), 0, 0, 0);
        v11 = v1->f0x2c_32;
        v5 = 1;
        v4 = v11;
    } while (v4 > (uint32_t)v3);
    return v5 & 1;
}

void sub_142f69650(uint32_t a1)
{
    struct s_142f69650_32 *v1;

    v1 = (struct s_142f69650_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        v1->f0x2c_32 = 0;
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v1)), 0, 0, 0);
    }
    return;
}

int32_t sub_142f696a0(uint32_t a1)
{
    struct s_142f696a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f696a0_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2c_32;
    }
    return v2;
}

void sub_142f696c0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f696c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f696c0_32 *)sub_142f04fe0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x2c_32 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x30_64 + ((uint64_t)a3 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_142f69700(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5;
    struct s_142f69700_32 *v2;
    uint32_t v3;
    void *v4;
    uint8_t v6;
    bool v7;

    v1 = ((uint64_t)(sub_142f04fe0(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_14003eee0_32 *)(*(ptr_u *)v1));
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x18_64;
    v5 = 0;
    v6 = v3;
    for (;;) {
        v7 = *(uint32_u *)(((char *)(v4)) + v5) == a2;
        v6 = v7;
        if (v7) {
            return v6;
        }
        if (((uint64_t)v3 << 2) - 4 != v5) {
            v5 = v5 + 4;
        } else {
            break;
        }
    }
    return v6;
}

int8_t sub_142f69750(void *a1, struct s_142f69750_1 *a2)
{
    uint32_t v1, v3, v6, v10, v12, v19, v20, v23, v24, v27;
    uint8_t v2;
    uint64_t v4, v8, v13, v21, v22, v26, v28;
    void *v5, *v7, *v9, *v11, *v14, *v15, *v16, *v18, *v25;
    struct s_140314900_1 *v17, *v29;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_142b14dd0(((struct s_140054850_0 *)(&g_149e250b0)), ((struct s_1400155c0_1 *)(local_58)), a1);
    v2 = *(uint8_t *)&local_58[16];
    if (v2 == 1) {
        v3 = *(uint32_u *)&local_58[12];
        v4 = (uint64_t)(v3 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v3 & 0xf) * 24;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a1;
        v5 = (void *)(v4 + 24);
        *(uint128_u *)v5 = 0;
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            v7 = (void *)a2->f0x8_64;
            v8 = (uint64_t)v6 << 2;
            v9 = (void *)sub_144d9c140(4, v8);
            *(ptr_u *)(v4 + 32) = v9;
            if (v9 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v5 = v6;
            memcpy(v9, v7, v8);
            *(uint32_u *)(v4 + 28) = v6;
        }
    }
    v10 = a2->f0x4_32;
    if (v10 == 0) {
        return v1 != 0;
    }
    v11 = (void *)a2->f0x8_64;
    v12 = *(uint32_u *)&local_58[12];
    v13 = (uint64_t)(v12 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v12 & 0xf) * 24;
    v14 = (void *)(v13 + 24);
    v15 = v11;
    do {
        if (v2 == 0) {
            v16 = (void *)(v13 + 32);
            v17 = ((struct s_140314900_1 *)(*(ptr_u *)v16));
            v18 = (void *)(v13 + 28);
            v19 = *(uint32_u *)v18;
            if (v19 != 0) {
                v20 = *(uint32_u *)v15;
                v21 = 0;
                do {
                    if (v20 == *(uint32_u *)(((char *)((void *)v17)) + v21)) goto continue_b20;
                    v21 = v21 + 4;
                } while ((uint64_t)v19 << 2 != v21);
            }
            if (v19 != *(uint32_u *)v14) {
                v22 = v19;
            } else {
                v23 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                v17 = (struct s_140314900_1 *)sub_144d9c140(4, (uint64_t)v23 << 2);
                v24 = *(uint32_u *)v18;
                if (v24 != 0) {
                    v25 = *(ptr_u *)v16;
                    local_60 = (uint64_t)v17;
                    memcpy(v17, v25, (uint64_t)v24 << 2);
                    v17 = (struct s_140314900_1 *)local_60;
                }
                v26 = *(uint64_u *)v16;
                if (v26 != 0) {
                    local_60 = (uint64_t)v17;
                    sub_144d9c130(v26);
                    v17 = (struct s_140314900_1 *)local_60;
                }
                *(ptr_u *)v16 = v17;
                *(uint32_u *)v14 = v23;
                v22 = *(uint32_u *)v18;
            }
            *(uint32_u *)v18 = (uint32_t)v22 + 1;
            v27 = *(uint32_u *)v15;
            *(uint32_u *)(((char *)((void *)v17)) + (v22 << 2)) = v27;
            v28 = v27;
        } else {
            v28 = *(uint32_u *)v15;
        }
        v29 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), v28);
        if (v29 != NULL) {
            sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v29, 0, 0, 0);
        }
    continue_b20:
        v15 = ((char *)(v15)) + 4;
    } while ((uint64_t)v15 != (uint64_t)v11 + ((uint64_t)v10 << 2));
    return v1 != 0;
}

uint64_t sub_142f69970(uint32_t a1, uint32_t a2, void *a3)
{
    uint64_t v1, v13, v19, v20;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v15, v17, v18, v22, v24;
    void *v3, *v7, *v14, *v16, *v21;
    uint128_t v4, v8;
    struct s_140314900_1 *v23;

    v1 = sub_142f04540(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)&g_149e250b0;
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)&g_149e250b8;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != a1) goto continue_142f699f7;
                v12 = (v6 << 4) | v11;
                v13 = v12 != -1 ? (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 16 : 0;
                if (v12 == -1) {
                    return v12;
                }
                if (a2 == 0) {
                    return v12;
                }
                v14 = (void *)(v13 + 12);
                v15 = *(uint32_u *)v14;
                if (v15 == 0) {
                    return v12;
                }
                v1 = v15;
                v16 = a3;
                v17 = v15;
                for (;;) {
                    if ((uint32_t)v1 == 0) {
                        v1 = 0;
                    } else {
                        v18 = *(uint32_u *)v16;
                        v19 = 0;
                        v20 = 0xfffffffffffffffc;
                        do {
                            v21 = (void *)(*(uint64_u *)(v13 + 16) + (v19 << 2));
                            if (*(uint32_u *)v21 != v18) goto continue_b18;
                            memmove(v21, ((char *)(v21)) + 4, v20 + ((uint64_t)(uint32_t)v1 << 2));
                            v22 = *(uint32_u *)v14 - 1;
                            *(uint32_u *)v14 = v22;
                            v23 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), *(uint32_u *)v21);
                            if (v23 == NULL) {
                                v17 = v22;
                            } else {
                                sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v23, 0, 0, 0);
                                v17 = *(uint32_u *)v14;
                            }
                        continue_b18:
                            v19 = v19 + 1;
                            v1 = v17;
                            v20 = v20 - 4;
                        } while (v19 < v1);
                    }
                    v16 = ((char *)(v16)) + 4;
                    if ((uint64_t)v16 == (uint64_t)a3 + ((uint64_t)a2 << 2)) {
                        return v1;
                    }
                }
            continue_142f699f7:
                v24 = (v10 - 1) & v10;
                v10 = v24;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = v6;
            break;
        }
        v5 = v6 + 1;
    }
    return v1;
}

void sub_142f69b20(void *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v15, v18, v21, v24, v25, v28, v29, v30, v31, v32,
        v33;
    void *v3, *v7, *v16, *v19, *v22, *v26;
    uint128_t v4, v8, v23, v27;
    uint64_t v13, v17;
    struct s_140314900_1 *v20;

    v1 = *(uint32_u *)&g_149e250b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_149e250b8;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) != v2) goto continue_142f69b97;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                v14 = *(uint32_u *)(v13 + 28);
                if (v14 == 0) {
                    v15 = v1;
                } else {
                    v16 = *(ptr_u *)(v13 + 32);
                    v17 = 0;
                    v18 = *(uint32_u *)&g_149e25070;
                    v19 = *(ptr_u *)&g_149e25078;
                    do {
                        v20 = (struct s_140314900_1 *)sub_141522d20(v18, v19, *(uint32_u *)(((char *)(v16)) + v17));
                        if (v20 != NULL) {
                            sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v20, 0, 0, 0);
                            v18 = *(uint32_u *)&g_149e25070;
                            v19 = *(ptr_u *)&g_149e25078;
                        }
                        v17 = v17 + 4;
                    } while ((uint64_t)v14 << 2 != v17);
                    v15 = *(uint32_u *)&g_149e250b0;
                }
                if (v15 == 0) {
                    return;
                }
                v21 = *(uint32_u *)a1;
                v22 = *(ptr_u *)&g_149e250b8;
                v23 = (uint8_t)v21 & 0x7f;
                v24 = v21 >> 7;
                for (;;) {
                    v25 = v24 & (v15 - 1);
                    v26 = ((char *)(v22)) + (uint64_t)v25 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(((char *)(v26)) + 16 + (uint64_t)v30 * 24) != v21) goto continue_142f69cae;
                            v31 = v30 | (v25 << 4);
                            if (v31 == -1) {
                                return;
                            }
                            sub_142b157e0(((struct s_140054850_0 *)(&g_149e250b0)), v31); return;
                        continue_142f69cae:
                            v32 = (v29 - 1) & v29;
                            v29 = v32;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        return;
                    }
                    v24 = v25 + 1;
                }
            continue_142f69b97:
                v33 = (v10 - 1) & v10;
                v10 = v33;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

uint64_t sub_142f69d00(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5, v10, v11, v19;
    uint64_t v4, v7, v8, v9, v14, v15, v18;
    void *v6, *v12, *v13, *v16, *v17;
    uint64_t local_50;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint32_u *)a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint32_u *)a3;
    }
    v4 = *(uint64_u *)&g_149e25390;
    v5 = *(uint32_u *)&g_149e2538c;
    if (v5 != 0) {
        v6 = (void *)v4;
        v7 = (uint64_t)v5 << 4;
        do {
            if (*(uint32_u *)(((char *)(v6)) + 4) != v1 || *(uint32_u *)v6 != a4 || *(uint32_u *)(((char *)(v6)) + 12) != v3 || *(uint32_u *)(((char *)(v6)) + 8) != v2) goto continue_142f69da0;
            v8 = ~((uint64_t)v6 - v4);
            if ((uint32_t)(v8 >> 4) == 0) break;
            return v8 >> 4;
        continue_142f69da0:
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    if (v5 != *(uint32_u *)&g_149e25388) {
        v9 = v5;
    } else {
        v10 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v4 = sub_144d9c140(4, (uint64_t)v10 << 4);
        v11 = *(uint32_u *)&g_149e2538c;
        v12 = *(ptr_u *)&g_149e25390;
        if (v11 != 0) {
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            local_50 = (uint64_t)a3;
            v14 = *(uint64_u *)v13 + 5192;
            v15 = 0;
            do {
                v16 = (void *)(v4 + v15);
                if (v16 == NULL) goto continue_b20;
                v17 = ((char *)(v12)) + v15;
                *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)(((char *)(v17)) + 8);
                *(uint64_u *)v16 = *(uint64_u *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v14 == 0) {
                    *(uint32_u *)(((char *)(v16)) + 12) = 0;
                }
                *(uint32_u *)(((char *)(v16)) + 12) = *(uint32_u *)(((char *)(v17)) + 12);
            continue_b20:
                v15 = v15 + 16;
            } while ((uint64_t)v11 << 4 != v15);
            v12 = *(ptr_u *)&g_149e25390;
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        *(uint64_u *)&g_149e25390 = v4;
        *(uint32_u *)&g_149e25388 = v10;
        v9 = *(uint32_u *)&g_149e2538c;
    }
    v18 = (v9 << 4) + v4;
    *(uint32_u *)&g_149e2538c = (uint32_t)v9 + 1;
    if (v4 != 0) {
        *(uint64_u *)v18 = 0;
        *(uint32_u *)(v18 + 8) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)(v18 + 12) = 0;
        }
    }
    *(uint32_u *)(v18 + 4) = *(uint32_u *)a1;
    *(uint32_u *)v18 = a4;
    *(uint32_u *)(v18 + 8) = *(uint32_u *)a2;
    v19 = *(uint32_u *)a3;
    *(uint32_u *)(v18 + 12) = v19;
    return v19;
}

uint64_t sub_142f69f50(uint32_t a1, uint32_t a2)
{
    struct s_140314900_1 *v1;

    v1 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        sub_141622710(v1, 4, (uint8_t)a2 & 1, 2);
        sub_141622710(v1, 5, ((uint32_t)4 >> (a2 & 7)) & 1, 2);
        v1 = (struct s_140314900_1 *)sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v1, 0, 0, 0);
    }
    return (uint64_t)v1;
}

uint64_t sub_142f69fe0(uint32_t a1, uint8_t a2)
{
    return sub_142f69f50(a1, a2);
}

int32_t sub_142f69ff0(uint32_t a1)
{
    struct s_142f69ff0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f69ff0_32 *)sub_142f6a010(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2c_32;
    }
    return v2;
}

void *sub_142f6a010(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 3344;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 208) != a1) goto continue_142f6a084;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 3344 + (uint64_t)(v10 & 0xf) * 208 + 24);
            continue_142f6a084:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

void sub_142f6a0d0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142f6a0d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint128_t v3;
    struct s_142f6a0d0_33 *v7;

    v1 = (struct s_142f6a0d0_32 *)sub_142f04fe0(a2);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (a4 != 0) {
        v2 = ((uint64_t)(sub_142f6a190(a2)));
        if (v2 != 0) {
            v3 = *(uint128_t *)v2;
            *(uint128_t *)a1 = v3;
            return;
        }
    }
    if (v1->f0x4c_32 <= a3) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = a3;
    v5 = sub_145ed08b0(((struct s_14003aff0_32 *)((v4 << 6) + v1->f0x50_64)));
    sub_144ec8b40();
    v6 = ((uint64_t)(sub_140c1a850(sub_140c1a840(), (uint32_t)v5)));
    if (v6 != 0) {
        v3 = *(uint128_t *)(v6 + 208);
        *(uint128_t *)a1 = v3;
        return;
    }
    v7 = (struct s_142f6a0d0_33 *)v1->f0x0_64;
    if (v7 != NULL && v7->f0x2c_32 > a3) {
        v3 = *(uint128_t *)(v7->f0x30_64 + (v4 << 5));
        *(uint128_t *)a1 = v3;
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}

void *sub_142f6a190(uint32_t a1)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v2, *v3, *v5, *v8, *v11;
    uint128_t v4, v12;
    struct s_142f6a190_32 *v6;

    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149e25438;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = v3;
        do {
            v6 = ((struct s_1400b1780_35 *)(*(ptr_u *)v5));
            v7 = v6->f0x60_32;
            if (v7 == 0) goto L_142f6a23a;
            v8 = (void *)v6->f0x68_64;
            v9 = a1 >> 7;
            for (;;) {
                v10 = v9 & (v7 - 1);
                v11 = ((char *)(v8)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 5)) != a1) goto continue_142f6a214;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) goto L_142f6a23a;
                        return ((char *)(v8)) + (uint64_t)(v16 >> 4) * 528 + ((v15 & 0xf) << 5) + 32;
                    continue_142f6a214:
                        v17 = (v14 - 1) & v14;
                        v14 = v17;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
        L_142f6a23a:
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != ((uint64_t)v1 << 4) + (uint64_t)v3);
        v2 = NULL;
    }
    return v2;
}

void sub_142f6a270(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f6a270_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f6a270_32 *)sub_142f6a010(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x2c_32 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x30_64 + ((uint64_t)a3 << 5) + 16);
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142f6a2b0(void *a1, void *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v27;
    void *v2, *v3, *v6, *v15, *v21;
    struct s_140314510_1 *v4;
    uint32_t v5, v7, v8, v9, v12, v17, v18, v19, v20, v28;
    uint64_t v10, v11, v13, v14, v22;
    struct s_142f6a2b0_33 *v16;
    uint128_t v23, v24, v25, v26;
    uint8_t local_99;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_84[12];
    uint128_t local_78;

    v1 = a3 * a3;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint32_u *)a1 = 0;
    *(float_u *)local_84 = v1;
    v4 = (struct s_140314510_1 *)sub_14060bf10(a4);
    if (v4 == NULL) {
        v5 = *(uint32_u *)&g_149e25070;
        v6 = *(ptr_u *)&g_149e25078;
        *(ptr_u *)&local_84[4] = a1;
        v7 = v5 << 4;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 3344 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (uint64_t)(v5 & 0xfffffff) * 3344;
        v11 = (uint64_t)(v8 >> 4) * 3344 + (v8 & 0xf) * 208;
        if (v11 == v10) {
            v12 = 0;
            *(uint32_u *)*(uint64_u *)&local_84[4] = v12;
            return;
        }
        v13 = v10 + 16;
        local_90 = v13;
        local_99 = (v2 != NULL) & (v3 != NULL);
        v14 = v11 + 16;
        v12 = 0;
        do {
            v15 = ((char *)(v6)) + v14;
            v16 = ((struct s_140314510_37 *)(*(ptr_u *)(((char *)(v15)) + 8)));
            if (v16 != NULL) {
                if (local_99 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        local_98 = v12;
                        sub_1455db994();
                        v17 = *(uint32_u *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            local_94 = v17;
                            sub_1455db994();
                            v3 = (void *)a5;
                            v18 = *(uint32_u *)v3;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v3 = (void *)a5;
                            }
                            v19 = local_94;
                            v13 = local_90;
                            v12 = local_98;
                        } else {
                            v3 = (void *)a5;
                            v19 = v17;
                            v13 = local_90;
                            v12 = local_98;
                            v18 = *(uint32_u *)v3;
                        }
                    } else {
                        v19 = *(uint32_u *)v2;
                        v18 = *(uint32_u *)v3;
                    }
                    v2 = (void *)a6;
                    if ((v18 & *(uint32_u *)(((char *)(v15)) + 24)) != v19) goto L_b25;
                }
                v20 = *(uint32_u *)(((char *)(v15)) + 84);
                if (v20 != 0) {
                    v21 = (void *)v16->f0x30_64;
                    v22 = 0;
                    do {
                        v23 = *(uint128_t *)(((char *)(v21)) + v22);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) goto continue_b24;
                        v24 = v_fsub32x4(*(uint128_t *)a2, v23);
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                        if (v1 > v27) {
                            v1 = v27;
                            v12 = v16->f0x0_32;
                        }
                    continue_b24:
                        v22 = v22 + 32;
                    } while ((uint64_t)v20 << 5 != v22);
                }
            }
        L_b25:
            if (v8 == v7) {
                v28 = v7;
                goto continue_b33;
            }
            v28 = v8 + 1;
            for (;;) {
                if (v28 >= v7) {
                    if (v28 == v7) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v28 >> 4) * 3344 + (v28 & 0xf)))) goto continue_b33;
                v28 = v28 + 1;
            }
            v28 = v7;
        continue_b33:
            v14 = (uint64_t)(v28 >> 4) * 3344 + (v28 & 0xf) * 208 + 16;
            v8 = v28;
        } while (v14 != v13);
        *(uint32_u *)*(uint64_u *)&local_84[4] = v12;
    } else {
        local_78 = *(uint128_t *)a2;
        sub_140314510(&local_78, v4, v3, v2, ((uint64_t)(local_84)), ((uint64_t)(a1)), 0);
    }
    return;
}

void sub_142f6a5a0(uint32_t a1, struct s_142f6a5a0_1 *a2)
{
    struct s_142f6a5a0_32 *v1;
    uint32_t v2;
    struct s_145ed08b0_0 *v3;
    uint64_t v4, v5, v6;
    uint32_t local_24;

    v1 = (struct s_142f6a5a0_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_145ed08b0_0 *)v1->f0x50_64;
    v4 = (uint64_t)v2 << 6;
    do {
        local_24 = (uint32_t)sub_145ed08b0(v3);
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(&local_24);
        } else {
            ((fn_t)v6)(v5, &local_24);
        }
        v3 = ((struct s_14003aff0_32 *)(((char *)((void *)v3)) + 64));
        v4 = v4 - 64;
    } while (v4 != 0);
    return;
}

int32_t sub_142f6a610(void *a1, uint32_t a2)
{
    struct s_142f6a610_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v11, v13, v16;
    struct s_142f6a610_33 *v3;
    struct s_142f6a610_34 *v7, *v8;
    void *v10;
    uint64_t v12, v15;
    struct s_145ed08b0_0 *v14;

    v1 = (struct s_142f6a610_32 *)sub_142f04fe0(*(uint32_u *)a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 4) != 0) {
        return 0;
    }
    v2 = v1->f0x88_32;
    if ((uint8_t)sub_140006170(v2) != 0) {
        v3 = (struct s_142f6a610_33 *)sub_142f04fe0(v2);
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_142f09630(v3) == 0) {
            v4 = v2;
            a1 = ((char *)((void *)v1)) + 136;
            for (;;) {
                v1 = (struct s_142f6a610_32 *)sub_142f04fe0(v4);
                if (v1 == NULL || (v1->f0x10_8 & 4) != 0) {
                    return 0;
                }
                v5 = v1->f0x88_32;
                if ((uint8_t)sub_140006170(v5) == 0) goto L_b24;
                v3 = (struct s_142f6a610_33 *)sub_142f04fe0(v5);
                if (v3 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_142f09630(v3) != 0) break;
                v4 = v5;
                a1 = ((char *)((void *)v1)) + 136;
            }
        }
        v6 = v3->f0x4c_32;
        if (v6 == 0) {
            return 0;
        }
        v7 = (struct s_142f6a610_34 *)v3->f0x50_64;
        v8 = v7;
        do {
            v9 = v8->f0x4_32;
            if (v9 == 0) goto continue_142f6a6b4;
            v10 = (void *)v8->f0x8_64;
            v11 = *(uint32_u *)a1;
            v12 = 0;
            do {
                if (*(uint32_u *)(((char *)(v10)) + v12 + 32) == v11) {
                    return sub_145ed08b0(((struct s_14003aff0_32 *)(v8)));
                }
                v12 = v12 + 40;
            } while (((uint64_t)v9 << 3) + ((uint64_t)v9 << 5) != v12);
        continue_142f6a6b4:
            v8 = ((struct s_1400095e0_32 *)(((char *)((void *)v8)) + 64));
        } while ((uint64_t)v8 != ((uint64_t)v6 << 6) + (uint64_t)v7);
        return 0;
    }
    if (a2 != -1) {
        if (v1->f0x4c_32 <= a2) {
            return 0;
        }
        v8 = (struct s_142f6a610_34 *)(((uint64_t)a2 << 6) + v1->f0x50_64);
        return sub_145ed08b0(((struct s_14003aff0_32 *)(v8)));
    }
L_b24:
    v13 = v1->f0x4c_32;
    if (v13 == 0) {
        return 0;
    }
    v14 = (struct s_145ed08b0_0 *)v1->f0x50_64;
    v15 = (uint64_t)v13 << 6;
    for (;;) {
        v16 = (uint32_t)sub_145ed08b0(v14);
        if (v16 != 0) break;
        if (v15 == 64) {
            return 0;
        }
        v14 = ((struct s_14003aff0_32 *)(((char *)((void *)v14)) + 64));
        v15 = v15 - 64;
    }
    return v16;
}

void sub_142f6a780(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f6a780_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f6a780_32 *)sub_142f04fe0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x4c_32 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x50_64 + ((uint64_t)a3 << 6) + 56);
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142f6a7c0(void *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v11, v17, v20, v23, v26, v27, v28;
    void *v3, *v10, *v14, *v16, *v18, *v21, *v22, *v24;
    uint64_t v7, v8, v9, v13, v19, v25;
    struct s_142f6a7c0_32 *v12;
    struct s_142f6a7c0_33 *v15;
    uint8_t local_59;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    local_58 = (uint64_t)a3;
    local_4c = a2;
    if (a2 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149e25070;
        v3 = *(ptr_u *)&g_149e25078;
        local_48 = (uint64_t)a1;
        local_59 = a4;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 3344 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 3344;
        v8 = (uint64_t)(v5 >> 4) * 3344 + (v5 & 0xf) * 208;
        if (v8 != v7) {
            v9 = v8 + 16;
            do {
                v10 = ((char *)(v3)) + v9;
                if ((*(uint8_t *)(((char *)(v10)) + 24) & 4) == 0) {
                    *(uint32_u *)a3 = 0;
                    v11 = *(uint32_u *)(((char *)(v10)) + 84);
                    if (v11 != 0) {
                        v12 = ((struct s_14020ed90_0 *)(*(ptr_u *)(((char *)(v10)) + 88)));
                        v13 = (uint64_t)v11 << 6;
                        do {
                            if ((uint32_t)sub_145ed08b0(((struct s_14003aff0_32 *)(v12))) != (uint32_t)a2) goto continue_142f6a8af;
                            if (a4 == 0) {
                                v1 = *(uint32_u *)v10;
                                *(uint32_u *)a1 = v1;
                                return;
                            }
                            v14 = ((char *)(v10)) + 8;
                            v15 = (struct s_142f6a7c0_33 *)sub_1455b8f80(v14);
                            if (v15 == NULL || v15->f0x60_64 == 0) {
                                v16 = *(ptr_u *)(((char *)(v10)) + 168);
                                if (v16 == NULL) {
                                    v1 = *(uint32_u *)v10;
                                    *(uint32_u *)a1 = v1;
                                    return;
                                }
                                v17 = *(uint32_u *)(((char *)(v10)) + 156);
                                if (v17 == 0) {
                                    v1 = *(uint32_u *)v10;
                                    *(uint32_u *)a1 = v1;
                                    return;
                                }
                                v18 = *(ptr_u *)(((char *)(v10)) + 160);
                                v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
                                do {
                                    if (v18 == v16) {
                                        v20 = *(uint32_u *)(((char *)(v18)) + 32);
                                        if (sub_142f04fe0(v20) != 0) {
                                            v1 = v20;
                                            *(uint32_u *)a1 = v1;
                                            return;
                                        }
                                    }
                                    v18 = ((char *)(v18)) + 40;
                                    v19 = v19 - 40;
                                } while (v19 != 0);
                            } else {
                                v21 = (void *)v15->f0x58_64;
                                if (v21 == NULL) {
                                    v1 = *(uint32_u *)v10;
                                    *(uint32_u *)a1 = v1;
                                    return;
                                }
                                v22 = (void *)v12->f0x10_64;
                                if (v22 != NULL) {
                                    v23 = v12->f0x4_32;
                                    if (v23 != 0) {
                                        v24 = (void *)v12->f0x8_64;
                                        v25 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5);
                                        do {
                                            if (v24 == v22) {
                                                v26 = *(uint32_u *)(((char *)(v24)) + 32);
                                                if (sub_142f04fe0(v26) != 0) {
                                                    v1 = v26;
                                                    *(uint32_u *)a1 = v1;
                                                    return;
                                                }
                                            }
                                            v24 = ((char *)(v24)) + 40;
                                            v25 = v25 - 40;
                                        } while (v25 != 0);
                                    }
                                }
                                v27 = *(uint32_u *)a3;
                                if ((*(uint32_u *)(((char *)(v21)) + ((uint64_t)(v27 >> 5) << 2) + 32) >> (v27 & 0x1f)) & 1) {
                                    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v14 + 48) + ((uint64_t)v27 << 5) + 20);
                                    *(uint32_u *)a1 = v1;
                                    return;
                                }
                            }
                            v1 = *(uint32_u *)v10;
                            *(uint32_u *)a1 = v1;
                            return;
                        continue_142f6a8af:
                            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                            v12 = ((struct s_14020ed90_0 *)(((char *)((void *)v12)) + 64));
                            v13 = v13 - 64;
                        } while (v13 != 0);
                    }
                }
                if (v5 == v4) {
                    v28 = v4;
                    goto continue_b23;
                }
                v28 = v5 + 1;
                for (;;) {
                    if (v28 >= v4) {
                        if (v28 == v4) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v28 >> 4) * 3344 + (v28 & 0xf)))) goto continue_b23;
                    v28 = v28 + 1;
                }
                v28 = v4;
            continue_b23:
                v9 = (uint64_t)(v28 >> 4) * 3344 + (v28 & 0xf) * 208 + 16;
                v5 = v28;
            } while (v9 != v7 + 16);
        }
        *(uint32_u *)a3 = 0;
        v1 = 0;
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_142f6aa50(uint32_t a1, uint32_t a2)
{
    return ((uint64_t)(sub_142f095e0(((struct s_142f094e0_33 *)(sub_142f04fe0(a1))), a2)));
}

void class_1462fab30::sub_142f6aa70()
{
    uint32_t v1, v3, v4, v5, v10, v11, v12, v14, v18, v21, v22;
    void *v2, *v9, *v13, *v16, *v20;
    uint64_t v6, v7, v8, v15, v17, v19, v23, v24;

    v1 = *(uint32_u *)&g_149e25080;
    v2 = *(ptr_u *)&g_149e25088;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1936 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1936;
    v7 = (uint64_t)(v4 >> 4) * 1936 + (v4 & 0xf) * 120;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = ((char *)(v2)) + v8;
            this->sub_142f6ac80(v9, ((struct s_142f6ac80_2 *)(((char *)(v9)) + 8)));
            if (v4 == v3) {
                v10 = v3;
                goto continue_b16;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 1936 + (v10 & 0xf)))) goto continue_b16;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b16:
            v8 = (uint64_t)(v10 >> 4) * 1936 + (v10 & 0xf) * 120 + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
    }
    v11 = *(uint32_u *)&g_149e25444;
    if (this->f0x48_32 >= v11) {
        v12 = v11;
    } else {
        v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
        v14 = this->f0x4c_32;
        if (v14 != 0) {
            memcpy(v13, ((void *)(this->f0x50_64)), (uint64_t)v14 << 2);
        }
        v15 = this->f0x50_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        this->f0x50_64 = (uint64_t)v13;
        this->f0x48_32 = v11;
        v12 = *(uint32_u *)&g_149e25444;
    }
    if (v12 == 0) {
        return;
    }
    v16 = *(ptr_u *)&g_149e25448;
    v17 = 0;
    do {
        v18 = this->f0x4c_32;
        if (v18 != this->f0x48_32) {
            v19 = v18;
            v20 = (void *)this->f0x50_64;
        } else {
            v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
            v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
            v22 = this->f0x4c_32;
            if (v22 != 0) {
                memcpy(v20, ((void *)(this->f0x50_64)), (uint64_t)v22 << 2);
            }
            v23 = this->f0x50_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            this->f0x50_64 = (uint64_t)v20;
            this->f0x48_32 = v21;
            v19 = this->f0x4c_32;
        }
        this->f0x4c_32 = v19 + 1;
        v24 = v17 + 4;
        *(uint32_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2)) = *(uint32_u *)(((char *)(v16)) + v17);
        v17 = v24;
    } while ((uint64_t)v12 << 2 != v17);
    return;
}

void class_1462fab30::sub_142f6ac80(void *a2, struct s_142f6ac80_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v14, v15, v16, v17, v20, v23, v24, v37, v38, v42, v47, v50,
        v51, v52, v53, v58, v59, v62, v63, v66, v69, v70, v73, v74, v76, v80, v83;
    uint64_t v3, v18, v21, v22, v26, v27, v32, v44, v46, v55, v60, v65, v71, v75, v78;
    struct s_142f6ac80_33 *v5;
    void *v8, *v12, *v19, *v25, *v28, *v29, *v30, *v31, *v33, *v34, *v35, *v39, *v40, *v43, *v49, *v54,
        *v57, *v61, *v64, *v68, *v72, *v77, *v82;
    uint128_t v9, v13;
    uint16_t v36, v41;
    struct s_142f6ac80_41 *v45;
    struct s_142f6ac80_43 *v48;
    struct s_142f6ac80_38 *v56;
    struct s_142f6ac80_40 *v67;
    struct s_142f6ac80_35 *v79;
    struct s_142f6ac80_37 *v81;
    uint8_t local_5d[21];
    uint32_t local_44;

    v1 = a3->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    *(uint8_t *)local_5d = 0;
    v2 = ((uint32_t)this->f0x58_8 << 1) | *(uint32_u *)(a3->f0x10_64 + 44);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v1;
    } else {
        sub_1455db994();
        v3 = a3->f0x2c_32;
    }
    v4 = v2 | 0x40;
    local_44 = 1;
    if ((uint8_t)sub_142f6b270(v3, ((void *)(a3->f0x30_64)), &local_44, local_5d) == 0) {
        v5 = (struct s_142f6ac80_33 *)a3->f0x10_64;
        *(uint32_u *)&local_5d[1] = v4;
        if (v5->f0x1c_8 == 1) {
            v6 = *(uint32_u *)&g_149e25090;
            if (v6 != 0) {
                v7 = *(uint32_u *)a2;
                v8 = *(ptr_u *)&g_149e25098;
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & (v6 - 1);
                    v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v7) goto continue_142f6addd;
                            v17 = (v11 << 4) | v16;
                            if (v17 == -1) goto break_b42;
                            v18 = a3->f0x2c_32;
                            v19 = ((char *)(v8)) + (uint64_t)(v17 >> 4) * 144;
                            v20 = this->f0x1c_32;
                            if (v20 != this->f0x18_32) {
                                v21 = v20;
                                v22 = this->f0x20_64;
                            } else {
                                *(ptr_u *)&local_5d[5] = v19;
                                *(uint64_u *)&local_5d[13] = v18;
                                v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                                v22 = sub_144d9c140(8, (uint64_t)v23 << 5);
                                v24 = this->f0x1c_32;
                                if (v24 != 0) {
                                    v25 = (void *)this->f0x20_64;
                                    v26 = (uint64_t)v24 << 5;
                                    v27 = 0;
                                    do {
                                        v28 = (void *)(v22 + v27);
                                        if (v28 != NULL) {
                                            *(ptr_u *)v28 = (void *)&g_1463ad988;
                                            v29 = ((char *)(v25)) + v27;
                                            *(uint64_u *)(((char *)(v28)) + 8) = *(uint64_u *)(((char *)(v29)) + 8);
                                            v30 = ((char *)(v29)) + 16;
                                            *(uint64_u *)(((char *)(v28)) + 16) = *(uint64_u *)v30;
                                            v31 = ((char *)(v29)) + 24;
                                            *(uint32_u *)(((char *)(v28)) + 24) = *(uint32_u *)v31;
                                            *(uint64_u *)v30 = 0;
                                            *(uint32_u *)v31 = 0;
                                        }
                                        v27 = v27 + 32;
                                    } while (v26 != v27);
                                    do {
                                        VCALL(v25, 0)(v25, 0);
                                        v25 = ((char *)(v25)) + 32;
                                        v26 = v26 - 32;
                                    } while (v26 != 0);
                                }
                                v32 = this->f0x20_64;
                                if (v32 != 0) {
                                    sub_144d9c130(v32);
                                }
                                this->f0x20_64 = v22;
                                this->f0x18_32 = v23;
                                v21 = this->f0x1c_32;
                                v19 = *(ptr_u *)&local_5d[5];
                                v18 = *(uint64_u *)&local_5d[13];
                            }
                            this->f0x1c_32 = v21 + 1;
                            v33 = (void *)(((uint64_t)(uint32_t)v21 << 5) + v22);
                            if (v22 != 0) {
                                ((struct class_1463ad988 *)((struct class_1463ad988 *)v33))->ctor();
                            }
                            *(uint32_u *)(((char *)(v33)) + 8) = *(uint32_u *)a2;
                            *(uint32_u *)(((char *)(v33)) + 12) = *(uint32_u *)(((char *)(v19)) + ((uint64_t)(v16 & 0xf) << 3) + 20);
                            v34 = ((char *)(v33)) + 26;
                            if (*(uint16_u *)v34 < (uint16_t)v18) {
                                v35 = ((char *)(v33)) + 24;
                                v36 = *(uint16_u *)v35;
                                v37 = (uint32_t)(uint16_t)v18 + 31;
                                v38 = v37 >> 5;
                                if (v38 > v36) {
                                    v39 = (void *)sub_144f97130(v38 << 2);
                                    if (v36 != 0) {
                                        v40 = *(ptr_u *)(((char *)(v33)) + 16);
                                        memcpy(v39, v40, (uint32_t)v36 << 2);
                                        if (v40 == NULL) {
                                            v41 = v36;
                                        } else {
                                            sub_144d9c130(((uint64_t)(v40)));
                                            v41 = *(uint16_u *)v35;
                                        }
                                    } else {
                                        v41 = 0;
                                    }
                                    v42 = v38 - v41;
                                    v43 = ((char *)(v39)) + ((uint64_t)v41 << 2);
                                    if (v42 != 1) {
                                        memset(v43, 0, (int64_t)(int32_t)(v42 << 2));
                                    } else {
                                        *(uint32_u *)v43 = 0;
                                    }
                                    *(uint16_u *)v35 = (uint16_t)(v37 >> 5);
                                    *(ptr_u *)(((char *)(v33)) + 16) = v39;
                                }
                                *(uint16_u *)v34 = v18;
                            }
                            if (v18 == 0) {
                                return;
                            }
                            v44 = 0;
                            for (;;) {
                                v45 = ((struct s_1400189b0_35 *)(*(ptr_u *)(a3->f0x30_64 + (v44 << 3))));
                                v46 = *(uint64_u *)(((char *)(v33)) + 16) + ((uint64_t)((uint32_t)v44 >> 5) << 2);
                                *(uint32_u *)v46 = (*(uint32_u *)v46 & ~((uint32_t)1 << ((uint32_t)v44 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v44 & 0x1f)) & -(v45->f0x10_32 & 1));
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v47 = v45->f0x10_32 & *(uint32_u *)&local_5d[1];
                                if (v47 == 0) goto continue_b85;
                                v48 = (struct s_142f6ac80_43 *)sub_142f6b330(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
                                v49 = (void *)v45->f0x0_64;
                                if (v49 == NULL) {
                                    v50 = 0;
                                } else {
                                    v50 = *(uint32_u *)v49;
                                }
                                v48->f0x8_32 = v50;
                                v48->f0xc_32 = v47;
                            continue_b85:
                                v44 = v44 + 1;
                                if (v18 == v44) {
                                    return;
                                }
                            }
                        continue_142f6addd:
                            v51 = (v15 - 1) & v15;
                            v15 = v51;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
            }
        }
    break_b42:
        v52 = a3->f0x2c_32;
        v53 = *(uint32_u *)&local_5d[1];
        if (v52 == 0) {
            return;
        }
        v54 = (void *)a3->f0x30_64;
        v55 = 0;
        do {
            v56 = ((struct s_14207ccb0_32 *)(*(ptr_u *)(((char *)(v54)) + v55)));
            if ((v56->f0x10_8 & 1) != 0) {
                v57 = (void *)v56->f0x0_64;
                if (v57 == NULL) {
                    v58 = 0;
                } else {
                    v58 = *(uint32_u *)v57;
                }
                v59 = this->f0xc_32;
                if (v59 != this->f0x8_32) {
                    v60 = v59;
                    v61 = (void *)this->f0x10_64;
                } else {
                    v62 = (v59 < 2 ? 1 : v59 >> 1) + v59;
                    v61 = (void *)sub_144d9c140(4, (uint64_t)v62 << 2);
                    v63 = this->f0xc_32;
                    if (v63 != 0) {
                        v64 = (void *)this->f0x10_64;
                        *(ptr_u *)&local_5d[5] = v61;
                        memcpy(v61, v64, (uint64_t)v63 << 2);
                        v61 = *(ptr_u *)&local_5d[5];
                    }
                    v65 = this->f0x10_64;
                    if (v65 != 0) {
                        *(ptr_u *)&local_5d[5] = v61;
                        sub_144d9c130(v65);
                        v61 = *(ptr_u *)&local_5d[5];
                    }
                    this->f0x10_64 = (uint64_t)v61;
                    this->f0x8_32 = v62;
                    v60 = this->f0xc_32;
                }
                this->f0xc_32 = v60 + 1;
                *(uint32_u *)(((char *)(v61)) + ((uint64_t)(uint32_t)v60 << 2)) = v58;
                v53 = *(uint32_u *)&local_5d[1];
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v66 = v56->f0x10_32 & v53;
            if (v66 == 0) goto continue_b61;
            v67 = (struct s_142f6ac80_40 *)sub_142f6b330(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
            v68 = (void *)v56->f0x0_64;
            if (v68 == NULL) {
                v69 = 0;
            } else {
                v69 = *(uint32_u *)v68;
            }
            v67->f0x8_32 = v69;
            v67->f0xc_32 = v66;
        continue_b61:
            v55 = v55 + 8;
        } while ((uint64_t)v52 << 3 != v55);
    } else {
        if (*(uint8_t *)local_5d == 1) {
            v70 = this->f0xc_32;
            if (v70 != this->f0x8_32) {
                v71 = v70;
                v72 = (void *)this->f0x10_64;
            } else {
                v73 = (v70 > 1 ? v70 >> 1 : 1) + v70;
                v72 = (void *)sub_144d9c140(4, (uint64_t)v73 << 2);
                v74 = this->f0xc_32;
                if (v74 != 0) {
                    memcpy(v72, ((void *)(this->f0x10_64)), (uint64_t)v74 << 2);
                }
                v75 = this->f0x10_64;
                if (v75 != 0) {
                    sub_144d9c130(v75);
                }
                this->f0x10_64 = (uint64_t)v72;
                this->f0x8_32 = v73;
                v71 = this->f0xc_32;
            }
            this->f0xc_32 = v71 + 1;
            *(uint32_u *)(((char *)(v72)) + ((uint64_t)(uint32_t)v71 << 2)) = *(uint32_u *)a2;
        }
        v76 = a3->f0x2c_32;
        if (v76 == 0) {
            return;
        }
        v77 = (void *)a3->f0x30_64;
        v78 = 0;
        do {
            v79 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v77)) + v78)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v80 = v79->f0x10_32 & v4;
            if (v80 == 0) goto continue_b29;
            v81 = (struct s_142f6ac80_37 *)sub_142f6b330(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 56)));
            v82 = (void *)v79->f0x0_64;
            if (v82 == NULL) {
                v83 = 0;
            } else {
                v83 = *(uint32_u *)v82;
            }
            v81->f0x8_32 = v83;
            v81->f0xc_32 = v80;
        continue_b29:
            v78 = v78 + 8;
        } while ((uint64_t)v76 << 3 != v78);
    }
    return;
}

int32_t sub_142f6b270(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142f6b270_33 *v2;
    uint64_t v3;
    struct s_142f6b270_35 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)a1 == 0) {
        return v1;
    }
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    *(uint8_t *)a4 = (v2->f0x10_32 & *(uint32_u *)a3) != 0;
    if ((uint32_t)a1 == 1) {
        return v1;
    }
    v3 = 8;
    do {
        v4 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a2)) + v3)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)a4 != (uint8_t)((v4->f0x10_32 & *(uint32_u *)a3) != 0)) {
            return 0;
        }
        v3 = v3 + 8;
    } while ((uint64_t)(uint32_t)a1 << 3 != v3);
    return v1;
}

struct class_1463ad978 *sub_142f6b330(struct s_142f6b330_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v10;
    void *v6, *v9;
    struct class_1463ad978 *v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    *(ptr_u *)v9 = (void *)&g_1463ad978;
                    *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)(((char *)(v6)) + v8 + 8);
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v11 = (struct class_1463ad978 *)(((uint64_t)(uint32_t)v2 << 4) + v3);
    if (v3 != 0) {
        ((struct class_1463ad978 *)(v11))->ctor();
    }
    return v11;
}

void class_1462fab30::sub_142f6b410()
{
    this->sub_142f6b420(); return;
}

uint64_t class_1462fab30::sub_142f6b420()
{
    uint32_t v1, v3, v4, v5, v11, v14, v15, v17, v18, v19, v23, v24, v27, v31, v34, v35, v37, v43, v45,
        v46, v48, v51, v53, v56, v57, v60, v61, v62, v63, v64, v68, v69, v72, v76, v77, v79, v83, v85,
        v86;
    void *v2, *v9, *v10, *v16, *v25, *v26, *v30, *v38, *v40, *v41, *v54, *v58, *v70, *v73, *v74, *v78,
        *v81;
    uint64_t v6, v7, v8, v13, v20, v21, v22, v28, v32, v33, v36, v39, v42, v44, v47, v66, v67, v71, v80,
        v82, v84, v87, v88;
    struct s_1450b2900_0 *v12;
    struct s_142f6b420_33 *v29;
    struct s_142f6b420_34 *v49, *v50;
    struct s_142f6b420_35 *v52;
    uint128_t v55, v59;
    uint16_t v65;
    struct s_142f6b420_36 *v75;
    uint64_t local_48;

    *(uint32_u *)&g_149e25044 = 0;
    local_48 = (uint64_t)this;
    v1 = *(uint32_u *)&g_149e25070;
    v2 = *(ptr_u *)&g_149e25078;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 3344 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 3344;
    v7 = (uint64_t)(v4 >> 4) * 3344 + (v4 & 0xf) * 208;
    if (v7 != v6) {
        v8 = v7 + 16;
        do {
            v9 = ((char *)(v2)) + v8;
            v10 = ((char *)(v9)) + 8;
            sub_142f65ff0(((struct s_142f04b90_36 *)(v10)));
            *(uint32_u *)(((char *)(v9)) + 32) = 0;
            if (this->f0x58_8 == 1) {
                v11 = *(uint32_u *)(((char *)(v9)) + 84);
                if (v11 != 0) {
                    v12 = ((struct s_14080eda0_40 *)(*(ptr_u *)(((char *)(v9)) + 88)));
                    v13 = (uint64_t)v11 << 6;
                    do {
                        sub_1450b2900(v12, ((struct s_1400ff240_0 *)(v10)), 0);
                        v12 = ((struct s_14080eda0_40 *)(((char *)((void *)v12)) + 64));
                        v13 = v13 - 64;
                    } while (v13 != 0);
                }
            }
            if (v4 == v3) {
                v14 = v3;
                goto continue_b20;
            }
            v14 = v4 + 1;
            for (;;) {
                if (v14 >= v3) {
                    if (v14 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v14 >> 4) * 3344 + (v14 & 0xf)))) goto continue_b20;
                v14 = v14 + 1;
            }
            v14 = v3;
        continue_b20:
            v8 = (uint64_t)(v14 >> 4) * 3344 + (v14 & 0xf) * 208 + 16;
            v4 = v14;
        } while (v8 != v6 + 16);
    }
    v15 = *(uint32_u *)&g_149e25080;
    v16 = *(ptr_u *)&g_149e25088;
    v17 = v15 << 4;
    if (v17 == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v18 >> 4) * 1936 + (v18 & 0xf)))) break;
            v19 = v18 + 1;
            if (v17 == v19) {
                v18 = v17;
                break;
            }
            v18 = v19;
        }
    }
    v20 = (uint64_t)(v15 & 0xfffffff) * 1936;
    v21 = (uint64_t)(v18 >> 4) * 1936 + (v18 & 0xf) * 120;
    if (v21 != v20) {
        v22 = v21 + 16;
        do {
            *(uint32_u *)(((char *)(v16)) + v22 + 112) = 0;
            if (v18 == v17) {
                v23 = v17;
                goto continue_b37;
            }
            v23 = v18 + 1;
            for (;;) {
                if (v23 >= v17) {
                    if (v23 == v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)(v23 >> 4) * 1936 + (v23 & 0xf)))) goto continue_b37;
                v23 = v23 + 1;
            }
            v23 = v17;
        continue_b37:
            v22 = (uint64_t)(v23 >> 4) * 1936 + (v23 & 0xf) * 120 + 16;
            v18 = v23;
        } while (v22 != v20 + 16);
    }
    v24 = this->f0xc_32;
    if (v24 != 0) {
        v25 = (void *)this->f0x10_64;
        v26 = v25;
        do {
            v27 = *(uint32_u *)v26;
            v28 = ((uint64_t)(sub_142f6a010(v27)));
            if (v28 == 0) {
                v29 = (struct s_142f6b420_33 *)sub_142f6bbb0(v27);
                if (v29 == NULL) {
                    v30 = *(ptr_u *)&g_149e25048;
                    v31 = *(uint32_u *)&g_149e25044;
                    if (v31 != 0) {
                        v32 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v30)) + v32) == v27) goto continue_b53;
                            v32 = v32 + 4;
                        } while ((uint64_t)v31 << 2 != v32);
                    }
                    if (v31 != *(uint32_u *)&g_149e25040) {
                        v33 = v31;
                    } else {
                        v34 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                        v30 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                        v35 = *(uint32_u *)&g_149e25044;
                        if (v35 != 0) {
                            memcpy(v30, ((void *)(*(uint64_u *)&g_149e25048)), (uint64_t)v35 << 2);
                        }
                        v36 = *(uint64_u *)&g_149e25048;
                        if (v36 != 0) {
                            sub_144d9c130(v36);
                        }
                        *(ptr_u *)&g_149e25048 = v30;
                        *(uint32_u *)&g_149e25040 = v34;
                        v33 = *(uint32_u *)&g_149e25044;
                    }
                    *(uint32_u *)&g_149e25044 = (uint32_t)v33 + 1;
                    *(uint32_u *)(((char *)(v30)) + (v33 << 2)) = *(uint32_u *)v26;
                } else {
                    sub_142f6bc70(v29->f0x4c_32, ((void *)(v29->f0x50_64)));
                }
            } else {
                sub_140410be0(*(uint32_u *)v28, 1, 5, 0, 0);
            }
        continue_b53:
            v26 = ((char *)(v26)) + 4;
        } while ((uint64_t)v26 != (uint64_t)v25 + ((uint64_t)v24 << 2));
    }
    v37 = this->f0x2c_32;
    if (v37 != 0) {
        v38 = (void *)this->f0x30_64;
        v39 = *(uint32_u *)&g_149e25044;
        v40 = v38;
        v41 = *(ptr_u *)&g_149e25048;
        do {
            v42 = (uint32_t)v39;
            if ((uint32_t)v39 != 0) {
                v43 = *(uint32_u *)v40;
                v44 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v41)) + v44) == v43) goto continue_b68;
                    v44 = v44 + 4;
                } while (v42 << 2 != v44);
            }
            if ((uint32_t)v39 == *(uint32_u *)&g_149e25040) {
                v45 = ((uint32_t)v39 < 2 ? 1 : (uint32_t)v39 >> 1) + (uint32_t)v39;
                v41 = (void *)sub_144d9c140(4, (uint64_t)v45 << 2);
                v46 = *(uint32_u *)&g_149e25044;
                if (v46 != 0) {
                    memcpy(v41, ((void *)(*(uint64_u *)&g_149e25048)), (uint64_t)v46 << 2);
                }
                v47 = *(uint64_u *)&g_149e25048;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(ptr_u *)&g_149e25048 = v41;
                *(uint32_u *)&g_149e25040 = v45;
                v39 = *(uint32_u *)&g_149e25044;
                v42 = v39;
            }
            *(uint32_u *)&g_149e25044 = (uint32_t)v39 + 1;
            *(uint32_u *)(((char *)(v41)) + (v42 << 2)) = *(uint32_u *)v40;
            v39 = *(uint32_u *)&g_149e25044;
            v41 = *(ptr_u *)&g_149e25048;
        continue_b68:
            v40 = ((char *)(v40)) + 4;
        } while ((uint64_t)v40 != (uint64_t)v38 + ((uint64_t)v37 << 2));
    }
    v48 = this->f0x1c_32;
    if (v48 != 0) {
        v49 = (struct s_142f6b420_34 *)this->f0x20_64;
        v50 = v49;
        do {
            v51 = v50->f0x8_32;
            v52 = (struct s_142f6b420_35 *)sub_142f6bbb0(v51);
            if (v52 == NULL) goto L_b91;
            v53 = *(uint32_u *)&g_149e25090;
            if (v53 == 0) goto L_b91;
            v54 = *(ptr_u *)&g_149e25098;
            v55 = (uint8_t)v51 & 0x7f;
            v56 = v51 >> 7;
            for (;;) {
                v57 = v56 & (v53 - 1);
                v58 = ((char *)(v54)) + (uint64_t)v57 * 144;
                v59 = *(uint128_t *)v58;
                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v60 != 0) {
                    v61 = (uint16_t)v60;
                    do {
                        v62 = ctz32(v61);
                        if (*(uint32_u *)(((char *)(v58)) + ((uint64_t)v62 << 3) + 16) != v51) goto continue_142f6b918;
                        v63 = (v57 << 4) | v62;
                        if (v63 == -1) goto L_b91;
                        if (*(uint32_u *)(((char *)(v54)) + (uint64_t)(v63 >> 4) * 144 + ((uint64_t)(v62 & 0xf) << 3) + 20) != v50->f0xc_32) goto L_b91;
                        v64 = v52->f0x4c_32;
                        v65 = v50->f0x1a_16;
                        if (v64 != v65 || v65 == 0) goto L_b91;
                        v66 = 0;
                        v67 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v50->f0x10_64 + ((uint64_t)((uint32_t)v66 >> 5) << 2)) >> ((uint32_t)v66 & 0x1f)) & 1) {
                                sub_140410be0(*(uint32_u *)(v52->f0x50_64 + v67), 1, 5, 0, 0);
                            }
                            v66 = v66 + 1;
                            if (v64 == v66) goto L_b91;
                            v67 = v67 + 64;
                        }
                    continue_142f6b918:
                        v68 = (v61 - 1) & v61;
                        v61 = v68;
                    } while (v61 != 0);
                }
                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
                v56 = v57 + 1;
            }
        L_b91:
            v50 = ((struct s_142f6b420_34 *)(((char *)((void *)v50)) + 32));
        } while ((uint64_t)v50 != ((uint64_t)v48 << 5) + (uint64_t)v49);
    }
    v69 = this->f0x3c_32;
    if (v69 != 0) {
        v70 = (void *)this->f0x40_64;
        v71 = 0;
        v72 = *(uint32_u *)&g_149e25070;
        v73 = *(ptr_u *)&g_149e25078;
        do {
            v74 = ((char *)(v70)) + v71;
            v75 = (struct s_142f6b420_36 *)sub_141522d20(v72, v73, *(uint32_u *)(((char *)(v74)) + 8));
            if (v75 == NULL) goto continue_b98;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v75->f0x10_32 = v75->f0x10_32 | *(uint32_u *)(((char *)(v74)) + 12);
            v72 = *(uint32_u *)&g_149e25070;
            v73 = *(ptr_u *)&g_149e25078;
        continue_b98:
            v71 = v71 + 16;
        } while ((uint64_t)v69 << 4 != v71);
    }
    *(uint32_u *)&g_149e25444 = 0;
    v76 = this->f0x4c_32;
    if (*(uint32_u *)&g_149e25440 >= v76) {
        v77 = v76;
        v78 = (void *)this;
    } else {
        v78 = (void *)sub_144d9c140(4, (uint64_t)v76 << 2);
        v79 = *(uint32_u *)&g_149e25444;
        if (v79 != 0) {
            memcpy(v78, ((void *)(*(uint64_u *)&g_149e25448)), (uint64_t)v79 << 2);
        }
        v80 = *(uint64_u *)&g_149e25448;
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
        *(ptr_u *)&g_149e25448 = v78;
        *(uint32_u *)&g_149e25440 = v76;
        v77 = this->f0x4c_32;
    }
    if (v77 == 0) {
        return (uint64_t)v78;
    }
    v81 = (void *)this->f0x50_64;
    v82 = 0;
    do {
        v83 = *(uint32_u *)&g_149e25444;
        if (v83 != *(uint32_u *)&g_149e25440) {
            v84 = v83;
            v78 = *(ptr_u *)&g_149e25448;
        } else {
            v85 = (v83 < 2 ? 1 : v83 >> 1) + v83;
            v78 = (void *)sub_144d9c140(4, (uint64_t)v85 << 2);
            v86 = *(uint32_u *)&g_149e25444;
            if (v86 != 0) {
                memcpy(v78, ((void *)(*(uint64_u *)&g_149e25448)), (uint64_t)v86 << 2);
            }
            v87 = *(uint64_u *)&g_149e25448;
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
            *(ptr_u *)&g_149e25448 = v78;
            *(uint32_u *)&g_149e25440 = v85;
            v84 = *(uint32_u *)&g_149e25444;
        }
        *(uint32_u *)&g_149e25444 = v84 + 1;
        v88 = v82 + 4;
        *(uint32_u *)(((char *)(v78)) + ((uint64_t)(uint32_t)v84 << 2)) = *(uint32_u *)(((char *)(v81)) + v82);
        v82 = v88;
    } while ((uint64_t)v77 << 2 != v82);
    return (uint64_t)v78;
}

void *sub_142f6bbb0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25080;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25088;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 1936;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 120) != a1) goto continue_142f6bc21;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 1936 + (uint64_t)(v10 & 0xf) * 120 + 40);
            continue_142f6bc21:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

void sub_142f6bc70(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = 0;
        do {
            sub_140410be0(*(uint32_u *)(((char *)(a2)) + v1), 1, 5, 0, 0);
            v1 = v1 + 64;
        } while ((uint64_t)a1 << 6 != v1);
    }
    return;
}

void *sub_142f6bcb0(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12;
    void *v2, *v6;
    uint128_t v3, v7;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25050;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25058;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 4)) != a1) goto continue_142f6bd23;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
            continue_142f6bd23:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

struct s_140314900_1 *sub_142f6bd70(uint32_t a1, uint32_t a2)
{
    struct s_140314900_1 *v1;

    v1 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140314900_1 *)(sub_14165ef50(v1, a2)));
}

uint64_t sub_142f6bdb0(uint32_t a1, uint32_t a2)
{
    struct s_140314900_1 *v1;

    v1 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        sub_141fe8500(v1, a2, 2);
        v1 = (struct s_140314900_1 *)sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v1, 0, 0, 0);
    }
    return (uint64_t)v1;
}

int8_t sub_142f6be10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = ((uint64_t)(sub_142f04fe0(a1)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 16);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

int32_t sub_142f6be40(uint32_t a1, uint8_t a2)
{
    struct s_142f6be40_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_142f6be40_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else if (a2 == 0) {
        v2 = v1->f0x10_32;
    } else {
        sub_1455b8f30(v1, &local_14);
        v2 = local_14;
    }
    return v2;
}

void sub_142f6be80(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 104;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}

void sub_142f6bea0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14060bf10(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142f6be80(v1, a2); return;
}

void sub_142f6bed0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14060bf10(a1);
    if (v1 != NULL) {
        sub_145ed0970(v1, a2); return;
    }
    return;
}

uint64_t sub_142f6bf00(uint32_t a1)
{
    struct s_142823ac0_0 *v1;
    struct s_142f6bf00_32 *v2;
    void *v3;

    v1 = (struct s_142823ac0_0 *)sub_145542460();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142f6bf00_32 *)sub_142823ac0(v1, a1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x4_32 != 0x35062319) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)v1)) + 48;
    if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v3))) != 0) {
        if ((uint8_t)sub_142823320(((struct s_142822f10_0 *)(v2)), ((struct class_146625d80 *)(v3))) != 0) {
            return (uint64_t)v2;
        }
    }
    sub_142828830(v1, a1);
    return 0;
}

int8_t sub_142f6bf70(struct s_142f6bf70_0 *a1, struct s_142f6bf70_1 *a2)
{
    struct s_142f6bf70_32 *v1;
    uint32_t v2;
    struct s_142f6bf70_33 *v3;

    v1 = (struct s_142f6bf70_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if (v2 != 0) {
            v3 = (struct s_142f6bf70_33 *)a1->f0x0_64;
            if ((uint8_t)sub_1402f4220(v3->f0x3bc_32, ((void *)(v3->f0x3c0_64)), v2) != 0) {
                *(uint8_t *)a1->f0x8_64 = 1;
            }
        }
    }
    return *(uint8_t *)a1->f0x8_64 ^ 1;
}

void sub_142f6bfc0(struct s_142f6bfc0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x58_64;
    if (v1 == NULL || !((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(a4 >> 5) << 2) + 36) >> (a4 & 0x1f)) & 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint32_u *)a3;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)a3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint32_u *)a3;
        }
        v2 = v3 & *(uint32_u *)(a1->f0x58_64 + 40);
    }
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_142f6c080(struct s_142f6c080_0 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v19;
    void *v3, *v7, *v15, *v16;
    uint128_t v4, v8;
    uint64_t v13, v17;
    bool v14;
    struct s_14175d7d0_1 *v18;

    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
    }
    v2 = a1->f0x88_32;
    v3 = *(ptr_u *)&g_149e25078;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 208) != v2) goto continue_142f6c0f5;
                v12 = (v6 << 4) | v11;
                v13 = (uint64_t)(v11 & 0xf) * 208 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 3344);
                v14 = v12 != -1;
                if (!v14) {
                    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
                }
                v15 = (void *)a1->f0x0_64;
                v16 = (void *)((v14 ? v13 + 16 : 0) + 8);
                if (v15 == NULL) {
                    v17 = 0;
                } else {
                    v17 = *(uint32_u *)v15;
                }
                sub_142eff8a0(((struct s_140314900_1 *)(v16)), v17);
                *(uint64_u *)(v13 + 184) = sub_142eff5f0(*(uint32_u *)&g_149e25434, ((void *)(*(uint64_u *)&g_149e25438)), *(uint32_u *)(v13 + 172), ((struct s_14175d7d0_35 *)(*(uint64_u *)(v13 + 176))));
                v18 = (struct s_14175d7d0_1 *)sub_145ecfab0(*(uint32_u *)&g_149e250a4, ((void *)(*(uint64_u *)&g_149e250a8)), v16);
                if (v18 == NULL) {
                    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
                }
                sub_14175d7d0(((struct class_1463a1f60 *)(&g_149e24fe0)), v18, ((struct s_140314900_1 *)(v16)));
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
            continue_142f6c0f5:
                v19 = (v10 - 1) & v10;
                v10 = v19;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
}

void sub_142f6c1d0(struct s_142f6c1d0_0 *a1, struct s_142f6c1d0_1 *a2)
{
    struct s_142f6c1d0_32 *v1;
    struct s_142f6c1d0_33 *v2;
    bool v3, v12, v15, v27, v37, v40, v42;
    uint32_t v4, v5, v6, v8, v11, v14, v16, v19, v20, v23, v24, v25, v26, v29, v30, v31, v33, v36, v39,
        v41, v45, v47, v49, v53, v55, v60;
    uint64_t v7, v9, v32, v34, v43, v50, v58, v59;
    struct s_142f6c1d0_34 *v10, *v13;
    void *v17, *v21, *v28, *v44, *v46, *v48, *v51, *v52, *v54, *v56;
    uint128_t v18, v22;
    struct s_142f6c1d0_35 *v35, *v38;
    struct s_14175d7d0_1 *v57;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = (struct s_142f6c1d0_32 *)a1->f0x0_64;
    v2 = (struct s_142f6c1d0_33 *)v1->f0x20_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v5 = a2->f0x6c_32;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = v2->f0x0_32;
            if (v6 == 0) {
                v4 = 0;
            } else {
                v7 = v2->f0x8_64;
                v8 = v6 - 1;
                v9 = v8 & v5;
                v10 = (struct s_142f6c1d0_34 *)(v7 + (v9 << 3));
                v11 = *(uint32_u *)v10;
                v12 = v11 == 0;
                if (((v11 == v5) | v12) != 0) {
                    if (v12) {
                        v4 = 0;
                    } else {
                        v4 = v10->f0x4_32;
                    }
                } else {
                    do {
                        v9 = (uint32_t)((v7 + 8 + (v9 << 3) - v7) >> 3) & v8;
                        v13 = (struct s_142f6c1d0_34 *)(v7 + (v9 << 3));
                        v14 = *(uint32_u *)v13;
                        v15 = v14 == 0;
                    } while (!v15 && v14 != v5);
                    if (v15) {
                        v4 = 0;
                    } else if (v13 != NULL) {
                        v4 = v13->f0x4_32;
                    } else {
                        v4 = 0;
                    }
                }
            }
        }
    }
    v16 = *(uint32_u *)&g_149e25070;
    if (v16 == 0) {
        return;
    }
    v17 = *(ptr_u *)&g_149e25078;
    v18 = (uint8_t)v4 & 0x7f;
    v19 = v4 >> 7;
    for (;;) {
        v20 = v19 & (v16 - 1);
        v21 = ((char *)(v17)) + (uint64_t)v20 * 3344;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 208) != v4) goto continue_142f6c2ca;
                v26 = (v20 << 4) | v25;
                v27 = v26 == -1;
                v28 = (void *)(v27 ? 0 : (v27 ? 0 : (uint64_t)(v25 & 0xf) * 208 + ((uint64_t)v17 + (uint64_t)(v26 >> 4) * 3344) + 16) + 8);
                if (v27) {
                    return;
                }
                if (v3) {
                    v29 = 0;
                } else {
                    v30 = a2->f0x70_32;
                    if (v30 == 0) {
                        v29 = 0;
                    } else {
                        v31 = v2->f0x0_32;
                        if (v31 == 0) {
                            v29 = 0;
                        } else {
                            v32 = v2->f0x8_64;
                            v33 = v31 - 1;
                            v34 = v33 & v30;
                            v35 = (struct s_142f6c1d0_35 *)(v32 + (v34 << 3));
                            v36 = *(uint32_u *)v35;
                            v37 = v36 == 0;
                            if (((v36 == v30) | v37) != 0) {
                                if (v37) {
                                    v29 = 0;
                                } else {
                                    v29 = v35->f0x4_32;
                                }
                            } else {
                                do {
                                    v34 = (uint32_t)((v32 + 8 + (v34 << 3) - v32) >> 3) & v33;
                                    v38 = (struct s_142f6c1d0_35 *)(v32 + (v34 << 3));
                                    v39 = *(uint32_u *)v38;
                                    v40 = v39 == 0;
                                } while (!v40 && v39 != v30);
                                if (v40) {
                                    v29 = 0;
                                } else if (v38 != NULL) {
                                    v29 = v38->f0x4_32;
                                } else {
                                    v29 = 0;
                                }
                            }
                        }
                    }
                }
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_78[32] = v1->f0x0_32;
                *(uint32_u *)&local_78[36] = v29;
                v41 = a2->f0x38_32;
                v42 = v41 != 0;
                if (v42) {
                    v43 = (uint64_t)v41 << 2;
                    v44 = (void *)sub_144d9c140(4, v43);
                    *(ptr_u *)&local_78[8] = v44;
                    *(uint32_u *)local_78 = v41;
                    memcpy(v44, ((char *)((void *)a2)) + 60, v43);
                    *(uint32_u *)&local_78[4] = v41;
                } else {
                    v44 = NULL;
                }
                v45 = a1->f0x3c_32;
                if (v45 != 0) {
                    v46 = (void *)a1->f0x40_64;
                    v47 = v41 + v45;
                    if (v47 <= v41) {
                        v48 = v44;
                    } else {
                        local_80 = (uint64_t)v46;
                        v48 = (void *)sub_144d9c140(4, (uint64_t)v47 << 2);
                        if (v42) {
                            *(ptr_u *)&local_78[48] = v48;
                            memcpy(v48, v44, (uint64_t)v41 << 2);
                            v48 = *(ptr_u *)&local_78[48];
                        }
                        if (v44 != NULL) {
                            sub_144d9c130(((uint64_t)(v44)));
                            v46 = (void *)local_80;
                        } else {
                            v46 = (void *)local_80;
                        }
                        *(ptr_u *)&local_78[8] = v48;
                        *(uint32_u *)local_78 = v47;
                    }
                    memcpy(((char *)(v48)) + ((uint64_t)v41 << 2), v46, (uint64_t)v45 << 2);
                    *(uint32_u *)&local_78[4] = v47;
                }
                v49 = a2->f0x54_32;
                if (v49 == 0) {
                    v50 = 0;
                    v51 = NULL;
                } else {
                    v52 = (void *)a2->f0x58_64;
                    v50 = (uint64_t)v49 << 2;
                    v51 = (void *)sub_144d9c140(4, v50);
                    *(ptr_u *)&local_78[24] = v51;
                    *(uint32_u *)&local_78[16] = v49;
                    memcpy(v51, v52, v50);
                    *(uint32_u *)&local_78[20] = v49;
                }
                v53 = a1->f0xac_32;
                if (v53 != 0) {
                    v54 = (void *)a1->f0xb0_64;
                    v55 = v49 + v53;
                    if (v55 <= v49) {
                        v56 = v51;
                    } else {
                        local_80 = (uint64_t)v54;
                        v56 = (void *)sub_144d9c140(4, (uint64_t)v55 << 2);
                        if (v49 != 0) {
                            memcpy(v56, v51, v50);
                        }
                        if (v51 != NULL) {
                            sub_144d9c130(((uint64_t)(v51)));
                            v54 = (void *)local_80;
                        } else {
                            v54 = (void *)local_80;
                        }
                        *(ptr_u *)&local_78[24] = v56;
                        *(uint32_u *)&local_78[16] = v55;
                    }
                    memcpy(((char *)(v56)) + ((uint64_t)v49 << 2), v54, (uint64_t)v53 << 2);
                    *(uint32_u *)&local_78[20] = v55;
                }
                sub_142f65e40(((struct s_140314900_1 *)(v28)), ((struct s_142eff3d0_1 *)(local_78)));
                *(uint64_u *)(((char *)(v28)) + 160) = sub_142eff5f0(*(uint32_u *)&g_149e25434, ((void *)(*(uint64_u *)&g_149e25438)), *(uint32_u *)(((char *)(v28)) + 148), ((struct s_14175d7d0_35 *)(*(uint64_u *)(((char *)(v28)) + 152))));
                a1->f0x88_32 = v4;
                v57 = (struct s_14175d7d0_1 *)sub_145ecfab0(*(uint32_u *)&g_149e250a4, ((void *)(*(uint64_u *)&g_149e250a8)), v28);
                if (v57 != NULL) {
                    sub_14175d7d0(((struct class_1463a1f60 *)(&g_149e24fe0)), v57, ((struct s_140314900_1 *)(v28)));
                }
                *(uint32_u *)&local_78[20] = 0;
                v58 = *(uint64_u *)&local_78[24];
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)&local_78[16] = 0;
                *(uint64_u *)&local_78[24] = 0;
                *(uint32_u *)&local_78[4] = 0;
                v59 = *(uint64_u *)&local_78[8];
                if (v59 == 0) {
                    return;
                }
                sub_144d9c130(v59);
                return;
            continue_142f6c2ca:
                v60 = (v24 - 1) & v24;
                v24 = v60;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
        v19 = v20 + 1;
    }
    return;
}

void sub_142f6c660(void)
{
    uint32_t v1, v3, v4, v5, v8, v13, v17, v18, v20, v21, v22, v24, v26;
    void *v2, *v10, *v12, *v14, *v15, *v19, *v23, *v31, *v32;
    uint64_t v6, v7, v9, v11, v16, v29, v30;
    struct s_142f6c660_32 *v25, *v27, *v28;
    uint8_t local_70[8];

    v1 = *(uint32_u *)&g_149e25488;
    v2 = *(ptr_u *)&g_149e25490;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    v8 = *(uint32_u *)&g_14a943788;
    *(uint32_u *)local_70 = 0;
    v9 = v7 + 16;
    v10 = NULL;
    v11 = 0;
    do {
        v12 = ((char *)(v2)) + v9;
        v13 = *(uint32_u *)(((char *)(v12)) + 12);
        if (v13 == 0) {
            v14 = NULL;
        } else {
            v15 = *(ptr_u *)(((char *)(v12)) + 16);
            v16 = (uint64_t)v13 << 2;
            v14 = (void *)sub_144d9c140(4, v16);
            if (v14 == NULL) {
                __trap("bp");
            }
            memcpy(v14, v15, v16);
        }
        if ((uint8_t)sub_144f98300(*(uint32_u *)(((char *)(v12)) + 28), v8) == 0) {
            v17 = *(uint32_u *)local_70;
            if (v17 != (uint32_t)v11) {
                v18 = v17;
                v19 = v10;
            } else {
                v11 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = (void *)sub_144d9c140(4, v11 << 2);
                if (v17 != 0) {
                    memcpy(v19, v10, (uint64_t)v17 << 2);
                }
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                v18 = *(uint32_u *)local_70;
            }
            v20 = *(uint32_u *)v12;
            *(uint32_u *)local_70 = v18 + 1;
            *(uint32_u *)(((char *)(v19)) + ((uint64_t)v17 << 2)) = v20;
            v10 = v19;
        }
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        if (v4 == v3) {
            v21 = v3;
            goto continue_b31;
        }
        v21 = v4 + 1;
        for (;;) {
            if (v21 >= v3) {
                if (v21 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) goto continue_b31;
            v21 = v21 + 1;
        }
        v21 = v3;
    continue_b31:
        v9 = (uint64_t)(v21 >> 4) * 528 + ((v21 & 0xf) << 5) + 16;
        v4 = v21;
    } while (v9 != v6 + 16);
    v22 = *(uint32_u *)local_70;
    if (v22 == 0) {
        if (v10 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    *(ptr_u *)local_70 = ((char *)(v10)) + ((uint64_t)v22 << 2);
    v23 = v10;
    do {
        v24 = *(uint32_u *)v23;
        sub_142f6c9a0(v24);
        v25 = ((struct s_140642130_1 *)(*(ptr_u *)&g_1492dfb30));
        v26 = *(uint32_u *)&g_1492dfb2c;
        if (v26 == 0) {
            v27 = v25;
        } else {
            v28 = v25;
            v29 = ((uint64_t)v26 << 2) + ((uint64_t)v26 << 3);
            for (;;) {
                if ((uint8_t)sub_140d157d0(v24, v28->f0x4_32) != 0) break;
                if (v29 == 12) goto continue_b49;
                v28 = ((struct s_140642130_1 *)(((char *)((void *)v28)) + 12));
                v29 = v29 - 12;
            }
            if (v29 == 12) {
                v27 = v28;
            } else {
                v30 = 12;
                v27 = v28;
                do {
                    v31 = ((char *)((void *)v28)) + v30;
                    if ((uint8_t)sub_140d157d0(v24, *(uint32_u *)(((char *)(v31)) + 4)) == 0) {
                        v27->f0x8_32 = *(uint32_u *)(((char *)(v31)) + 8);
                        v27->f0x0_64 = *(uint64_u *)v31;
                        v27 = ((struct s_140642130_1 *)(((char *)((void *)v27)) + 12));
                    }
                    v30 = v30 + 12;
                } while (v29 != v30);
            }
        }
        v32 = ((char *)((void *)v25)) + (uint64_t)v26 * 12;
        if (v27 != v32) {
            memmove(v27, v32, (uint64_t)*(uint32_u *)&g_1492dfb2c * 12 + *(uint64_u *)&g_1492dfb30 - (uint64_t)v32);
            *(uint32_u *)&g_1492dfb2c = *(uint32_u *)&g_1492dfb2c + (uint32_t)(((uint64_t)v32 - (uint64_t)v27) >> 2) * 0x55555555;
        }
    continue_b49:
        v23 = ((char *)(v23)) + 4;
    } while ((uint64_t)v23 != *(uint64_u *)local_70);
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10))); return;
    }
    return;
}

int8_t sub_142f6c9a0(uint32_t a1)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v13, v14, v15, v16, v20, v23, v26, v29, v30, v31, v32, v33,
        v34, v35, v41, v42, v45, v46, v47, v48, v58, v59, v63, v64, v71, v77, v78, v79;
    void *v4, *v11, *v21, *v25, *v27, *v39, *v51, *v53, *v54, *v55, *v57, *v60, *v66, *v67, *v68, *v70,
        *v75;
    uint128_t v7, v8, v12, v28, v40, v62;
    uint64_t v17, v19, v22, v24, v36, v37, v38, v44, v49, v50, v52, v56, v61, v65, v69, v72, v73, v74,
        v76;
    bool v18;
    struct s_142f6c9a0_32 *v43;
    uint32_t local_5c;

    v1 = *(uint32_u *)&g_149e25488;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = *(ptr_u *)&g_149e25490;
    v5 = (v3 >> 16) ^ v3;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = ((char *)(v4)) + (uint64_t)v10 * 528;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 5)) != a1) goto continue_142f6ca3d;
                v16 = (v10 << 4) | v15;
                v17 = ((v15 & 0xf) << 5) + ((uint64_t)v4 + (uint64_t)(v16 >> 4) * 528);
                v18 = v16 == -1;
                v19 = v18 ? 0 : (v18 ? 0 : v17 + 16) + 8;
                if (v18) {
                    return 0;
                }
                local_5c = *(uint8_t *)(v17 + 41) != 0 ? (uint32_t)0x4187ab6f : 0x229a6f60;
                v20 = *(uint32_u *)(v17 + 28);
                if (v20 != 0) {
                    v21 = *(ptr_u *)(v17 + 32);
                    v22 = 0;
                    do {
                        sub_142f695a0(*(uint32_u *)(((char *)(v21)) + v22), &local_5c);
                        v22 = v22 + 4;
                    } while ((uint64_t)v20 << 2 != v22);
                }
                if (*(uint8_t *)(v19 + 16) != 0) {
                    sub_142f69970(0xed9b520c, *(uint32_u *)(v19 + 4), ((void *)(*(uint64_u *)(v19 + 8))));
                }
                v23 = *(uint32_u *)&g_149e25488;
                if (v23 == 0) {
                    v24 = *(uint32_u *)&g_149e2548c;
                } else {
                    v25 = *(ptr_u *)&g_149e25490;
                    for (;;) {
                        v26 = v6 & (v23 - 1);
                        v27 = ((char *)(v25)) + (uint64_t)v26 * 528;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v8));
                        if (v29 != 0) {
                            v30 = (uint16_t)v29;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint32_u *)(((char *)(v27)) + 16 + (v31 << 5)) != a1) goto continue_142f6cb5e;
                                v32 = (v26 << 4) | v31;
                                if (v32 == -1) {
                                    v24 = *(uint32_u *)&g_149e2548c;
                                    goto L_b52;
                                }
                                v33 = v32 >> 4;
                                v34 = v33;
                                v35 = v31 & 0xf;
                                v36 = v23;
                                for (;;) {
                                    v37 = v33;
                                    v38 = v37 * 528;
                                    v39 = ((char *)(v25)) + v38;
                                    v40 = *(uint128_t *)v39;
                                    v41 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                                    v42 = v41 == 0 ? 16 : ctz32(v41);
                                    if (v33 != v34) {
                                        if (v42 == 0) break;
                                        v43 = ((struct s_142f6c9a0_32 *)(((char *)(v39)) + 16));
                                        v44 = 0;
                                        while ((v45 = v43->f0x0_32, v46 = ((v45 >> 16) ^ v45) * 0x85ebca6b, v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35, v48 = ((v47 >> 7) ^ (v47 >> 23)) & (uint32_t)(v36 - 1), v34 - v48 + (v34 < v48 ? (uint32_t)v36 : 0) > (v33 < v48 ? (uint32_t)v36 : 0) + (v33 - v48))) {
                                            v44 = v44 + 1;
                                            if (v42 == v44) {
                                                v49 = v42;
                                                goto L_b48;
                                            }
                                            v43 = ((struct s_142f6c9a0_32 *)(((char *)((void *)v43)) + 32));
                                        }
                                        v50 = v35;
                                        v51 = ((char *)(v25)) + (uint64_t)v34 * 528;
                                        *(uint8_t *)(((char *)(v51)) + v50) = *(uint8_t *)(((char *)(v39)) + v44);
                                        v52 = (v50 << 5) + (uint64_t)v51;
                                        v53 = (void *)(v52 + 16);
                                        *(uint32_u *)v53 = v43->f0x0_32;
                                        if (v43 != v53) {
                                            v54 = (void *)(v52 + 28);
                                            *(uint32_u *)v54 = 0;
                                            v55 = (void *)(v52 + 32);
                                            v56 = *(uint64_u *)v55;
                                            if (v56 != 0) {
                                                sub_144d9c130(v56);
                                            }
                                            v57 = (void *)(v52 + 24);
                                            *(uint32_u *)v57 = 0;
                                            v58 = v43->f0xc_32;
                                            v59 = v43->f0x8_32;
                                            if (((v59 != 0) | (v58 == 0)) != 1) {
                                                *(uint64_u *)v55 = 0;
                                                *(uint32_u *)v57 = 0;
                                                v60 = (void *)sub_144d9c140(4, (uint64_t)v58 << 2);
                                                *(ptr_u *)v55 = v60;
                                                if (v60 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v57 = v58;
                                                memcpy(v60, ((void *)(v43->f0x10_64)), (uint64_t)v43->f0xc_32 << 2);
                                                v61 = *(uint64_u *)v55;
                                                *(uint64_u *)v57 = v43->f0x8_64;
                                                v43->f0x8_64 = 0;
                                                if (v61 != 0) {
                                                    sub_144d9c130(v61);
                                                }
                                            } else {
                                                *(uint32_u *)v57 = v59;
                                                *(uint32_u *)v54 = v58;
                                                v43->f0xc_32 = 0;
                                            }
                                            *(uint64_u *)v55 = 0;
                                            *(uint64_u *)v55 = v43->f0x10_64;
                                            v43->f0x10_64 = 0;
                                            v43->f0x8_32 = 0;
                                        }
                                        *(uint64_u *)(v52 + 40) = v43->f0x18_64;
                                        v25 = *(ptr_u *)&g_149e25490;
                                        v39 = ((char *)(v25)) + v38;
                                        v62 = *(uint128_t *)v39;
                                        v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                        v49 = v63 == 0 ? 16 : ctz32(v63);
                                    } else {
                                        v49 = v42;
                                        v44 = v35;
                                    }
                                    v64 = v49 - 1;
                                    if (v64 != (uint32_t)v44) {
                                        v65 = (uint32_t)v44;
                                        *(uint8_t *)(((char *)(v39)) + v65) = *(uint8_t *)(((char *)(v39)) + v64);
                                        v66 = ((char *)(v39)) + ((uint64_t)v64 << 5);
                                        v67 = ((char *)(v39)) + (v65 << 5);
                                        *(uint32_u *)(((char *)(v67)) + 16) = *(uint32_u *)(((char *)(v66)) + 16);
                                        *(uint32_u *)(((char *)(v67)) + 28) = 0;
                                        v68 = ((char *)(v67)) + 32;
                                        v69 = *(uint64_u *)v68;
                                        if (v69 != 0) {
                                            sub_144d9c130(v69);
                                        }
                                        v70 = ((char *)(v67)) + 24;
                                        *(uint64_u *)v68 = 0;
                                        *(uint32_u *)v70 = 0;
                                        sub_140c4eb90(((struct s_1409cd730_32 *)(v70)), ((struct s_1409cd730_32 *)(((char *)(v66)) + 24)));
                                        *(uint64_u *)(((char *)(v67)) + 40) = *(uint64_u *)(((char *)(v66)) + 40);
                                        v25 = *(ptr_u *)&g_149e25490;
                                        v34 = v37;
                                        v35 = v64;
                                    } else {
                                        v34 = v37;
                                        v35 = v44;
                                    }
                                L_b48:
                                    if ((uint32_t)v49 != 16) break;
                                    v71 = *(uint32_u *)&g_149e25488;
                                    v33 = (v33 + 1) & (v71 - 1);
                                    v36 = v71;
                                }
                                v72 = (uint64_t)v34 * 528 + (uint64_t)v25;
                                v73 = v35;
                                *(uint8_t *)(v73 + v72) = 128;
                                v74 = (v73 << 5) + v72;
                                *(uint32_u *)(v74 + 28) = 0;
                                v75 = (void *)(v74 + 32);
                                v76 = *(uint64_u *)v75;
                                if (v76 != 0) {
                                    sub_144d9c130(v76);
                                }
                                *(uint32_u *)(v74 + 24) = 0;
                                *(uint64_u *)v75 = 0;
                                v77 = *(uint32_u *)&g_149e2548c - 1;
                                *(uint32_u *)&g_149e2548c = v77;
                                v24 = v77;
                                goto L_b52;
                            continue_142f6cb5e:
                                v78 = (v30 - 1) & v30;
                                v30 = v78;
                            } while (v30 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v6 = v26 + 1;
                    }
                    v24 = *(uint32_u *)&g_149e2548c;
                }
            L_b52:
                if ((uint32_t)v24 == 0) {
                    ((int32_t (*)(FD_ANYARGS))sub_142f6ce90)(0x9cf6db27,   &v24);
                }
                return 1;
            continue_142f6ca3d:
                v79 = (v14 - 1) & v14;
                v14 = v79;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

int32_t sub_142f6ce90(uint32_t a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v20, v21, v24, v29, v30, v32, v33, v34, v35;
    void *v2, *v6, *v18, *v27;
    uint128_t v3, v7, v19, v28;
    uint64_t v15, v16, v17, v22, v23, v25, v26, v31;

    v1 = *(uint32_u *)&g_149e25470;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e25478;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 80;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2) + 16) != a1) goto continue_142f6cefe;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = v11 >> 4;
                v13 = v12;
                v14 = v10 & 0xf;
                v15 = v1;
                for (;;) {
                    v16 = v12;
                    v17 = v16 * 80;
                    v18 = ((char *)(v2)) + v17;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    v21 = v20 == 0 ? 16 : ctz32(v20);
                    if (v12 != v13) {
                        if (v21 == 0) break;
                        v22 = 0;
                        for (;;) {
                            v23 = (uint64_t)v18 + (v22 << 2) + 16;
                            v24 = (*(uint32_u *)v23 >> 7) & (uint32_t)(v15 + 0x1ffffff);
                            if (v13 - v24 + (v13 < v24 ? (uint32_t)v15 : 0) <= (v12 < v24 ? (uint32_t)v15 : 0) + (v12 - v24)) break;
                            v22 = v22 + 1;
                            if (v21 == v22) {
                                v25 = v21;
                                goto L_b23;
                            }
                        }
                        v26 = v14;
                        v27 = ((char *)(v2)) + (uint64_t)v13 * 80;
                        *(uint8_t *)(((char *)(v27)) + v26) = *(uint8_t *)(((char *)(v18)) + v22);
                        *(uint32_u *)(((char *)(v27)) + (v26 << 2) + 16) = *(uint32_u *)v23;
                        v2 = *(ptr_u *)&g_149e25478;
                        v18 = ((char *)(v2)) + v17;
                        v28 = *(uint128_t *)v18;
                        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        v25 = v29 == 0 ? 16 : ctz32(v29);
                    } else {
                        v25 = v21;
                        v22 = v14;
                    }
                    v30 = v25 - 1;
                    if (v30 != (uint32_t)v22) {
                        v31 = (uint32_t)v22;
                        *(uint8_t *)(((char *)(v18)) + v31) = *(uint8_t *)(((char *)(v18)) + v30);
                        *(uint32_u *)(((char *)(v18)) + (v31 << 2) + 16) = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v30 << 2) + 16);
                        v2 = *(ptr_u *)&g_149e25478;
                        v13 = v16;
                        v14 = v30;
                    } else {
                        v13 = v16;
                        v14 = v22;
                    }
                L_b23:
                    if ((uint32_t)v25 != 16) break;
                    v32 = *(uint32_u *)&g_149e25470;
                    v12 = (v12 + 1) & (v32 - 1);
                    v15 = v32;
                }
                v33 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                *(uint8_t *)(((char *)(v2)) + (uint64_t)v13 * 80 + v14) = 128;
                v34 = *(uint32_u *)&g_149e25474;
                *(uint32_u *)&g_149e25474 = v34 - 1;
                if (v34 != 1) {
                    return v33;
                }
                sub_142f6d0a0(0);
                return v33;
            continue_142f6cefe:
                v35 = (v9 - 1) & v9;
                v9 = v35;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}

void sub_142f6d0a0(uint8_t a1)
{
    if ((uint8_t)sub_141139ee0(*(uint32_u *)&g_149e25468) == a1) {
        return;
    }
    if (a1 == 0) {
        sub_1419f2310(*(uint32_u *)&g_149e25468); return;
    }
    sub_141abd030(&g_149e25460, 0x91c24fe9, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}

int8_t sub_142f6d0f0(void)
{
    return *(uint32_u *)&g_149e2548c != 0;
}

void sub_142f6d100(uint32_t a1, struct s_142f6d100_1 *a2)
{
    struct s_142f6d100_32 *v1;
    struct s_14175d7d0_1 *v2;

    v1 = (struct s_142f6d100_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        sub_142eff8a0(v1, a2->f0x20_32);
        sub_142f65e40(v1, a2);
        v1->f0xa0_64 = sub_142eff5f0(*(uint32_u *)&g_149e25434, ((void *)(*(uint64_u *)&g_149e25438)), v1->f0x94_32, ((struct s_14175d7d0_35 *)(v1->f0x98_64)));
        v2 = (struct s_14175d7d0_1 *)sub_145ecfab0(*(uint32_u *)&g_149e250a4, ((void *)(*(uint64_u *)&g_149e250a8)), v1);
        if (v2 != NULL) {
            sub_14175d7d0(((struct class_1463a1f60 *)(&g_149e24fe0)), v2, v1);
        }
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v1, 0, 0, 0);
    }
    return;
}

void sub_142f6d1c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_142f6d1c0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint32_u *)&g_149e250a4;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140096f50_45 *)(*(ptr_u *)&g_149e250a8));
    v3 = (uint64_t)v1 * 112;
    do {
        v4 = *(ptr_u *)v2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)v4;
        }
        if (v5 == a1) {
            sub_142f6d210(((struct s_140121f20_32 *)(v2)), a2); return;
        }
        v2 = ((struct s_140096f50_45 *)(((char *)((void *)v2)) + 112));
        v3 = v3 - 112;
    } while (v3 != 0);
    return;
}

void sub_142f6d210(struct s_142f6d210_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x58_64 != 0) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 80;
        *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

void sub_142f6d230(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_142f6d230_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint32_u *)&g_149e250a4;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140096f50_45 *)(*(ptr_u *)&g_149e250a8));
    v3 = (uint64_t)v1 * 112;
    do {
        v4 = *(ptr_u *)v2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)v4;
        }
        if (v5 == a1) {
            sub_142f6d280(((struct s_140121f20_32 *)(v2)), a2); return;
        }
        v2 = ((struct s_140096f50_45 *)(((char *)((void *)v2)) + 112));
        v3 = v3 - 112;
    } while (v3 != 0);
    return;
}

void sub_142f6d280(struct s_142f6d280_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x58_64 != 0) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 80;
        *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    }
    return;
}

void sub_142f6d2a0(uint32_t a1, uint8_t a2)
{
    struct s_142f6d2a0_32 *v1;

    v1 = (struct s_142f6d2a0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        v1->f0x14_8 = a2;
    }
    return;
}

int32_t sub_142f6d2d0(uint32_t a1)
{
    struct s_142f6d2d0_32 *v1;
    uint8_t v2;
    struct s_142f6d2d0_33 *v3;
    struct s_142f6d2d0_34 *v4;
    uint16_t v5;

    v1 = (struct s_142f6d2d0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_8;
    if (v2 != 0) {
        return (__clobbered_rcx & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_142f6d2d0_33 *)v1->f0x8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142f6d2d0_34 *)v3->f0x10_64;
    if (v4 != NULL && v4->f0x34_32 == 1) {
        v5 = v1->f0x10_32;
        if ((v5 >> 10) & 1) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        if ((int8_t)v5 < 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 5;
        }
    }
    return 0;
}

void sub_142f6d330(uint32_t a1)
{
    struct s_140314900_1 *v1;

    v1 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v1, 0, 0, 0);
    }
    return;
}

int32_t sub_142f6d370(uint32_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_142823ac0_0 *v2;
    struct s_142823070_0 *v4;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 0;
    sub_142f6a7c0(&local_30, a1, &local_2c, 0);
    v1 = local_30;
    *(uint32_u *)a2 = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142823ac0_0 *)sub_145542460();
    if (v2 == NULL) {
        return 0;
    }
    if (sub_142823ac0(v2, v1) != 0) {
        return 1;
    }
    v3 = *(uint32_u *)a2;
    if (sub_142f04fe0(v3) != 0) {
        sub_142828650(v2, v3);
        v4 = (struct s_142823070_0 *)sub_142823ac0(v2, *(uint32_u *)a2);
        if (v4 != NULL) {
            sub_142823070(v4, a1);
            return 1;
        }
        *(uint32_u *)a2 = 0;
    }
    return 0;
}

int32_t sub_142f6d410(void *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint8_t local_30[17];

    sub_1406d25e0(((struct s_14016dd30_0 *)(&g_149e25470)), ((struct s_1400155c0_1 *)(local_30)), a1);
    v1 = *(uint8_t *)&local_30[16];
    if (v1 == 1) {
        v2 = *(uint32_u *)&local_30[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v2 & 0xf) << 2) + 16) = *(uint32_u *)a1;
        sub_142f6d0a0(1);
    }
    return (rbx & 0xffffffffffffff00) | v1;
}

int32_t sub_142f6d470(struct s_142f6d470_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v2, v5, v6, v7, v8, v13, v14, v15, v17, v19, v20, v21, v22, v25, v26, v27, v28, v29,
        v30, v31, v33, v34, v35, v36, v37, v39, v40, v41, v42, v45, v47, v62, v63, v64, v65, v66, v71,
        v72, v76, v78;
    void *v3, *v9, *v11, *v18, *v23, *v38, *v57, *v58, *v60, *v67, *v69, *v73, *v74, *v75, *v77, *v79,
        *v80, *v82, *v83;
    uint64_t v4, v10, v12, v32, v43, v44, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v61,
        v68, v81, v84, v85;
    uint8_t v16;
    uint128_t v24, v70;
    uint8_t local_be;
    uint8_t local_bd;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a1->f0x4_32;
    local_be = a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_bd = a3;
        local_7c = a3 != 0 ? (uint32_t)0x4187ab6f : 0x229a6f60;
        v3 = (void *)a1->f0x8_64;
        v4 = 0;
        do {
            sub_142f69490(*(uint32_u *)(((char *)(v3)) + v4), &local_7c);
            v4 = v4 + 4;
        } while ((uint64_t)v1 << 2 != v4);
        if (local_be != 0) {
            local_80 = 0xed9b520c;
            sub_142f69750(&local_80, a1);
        }
        v5 = *(uint32_u *)&g_149e25498;
        *(uint32_u *)&g_149e25498 = v5 + 1;
        v6 = *(uint32_u *)&g_149e25480;
        v7 = *(uint32_u *)&g_149e25484;
        v8 = a1->f0x4_32;
        local_bc = v7 > a4 ? v7 : (v6 >= a4 ? a4 : v6);
        local_98 = v8;
        if (v8 == 0) {
            local_b8 = 0;
        } else {
            v9 = (void *)a1->f0x8_64;
            v10 = (uint64_t)v8 << 2;
            v11 = (void *)sub_144d9c140(4, v10);
            if (v11 == NULL) {
                __trap("bp");
            }
            local_b8 = (uint64_t)v11;
            memcpy(v11, v9, v10);
        }
        v12 = *(uint32_u *)&g_14a943788;
        local_90 = v5;
        local_a0 = v12;
        v13 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
        v15 = (v14 >> 16) ^ v14;
        v16 = (uint8_t)v15 & 0x7f;
        local_ac = v15 >> 7;
        local_b0 = ((uint64_t)v15 & 0xffffffffffffff00) | v16;
        v2 = v5;
        for (;;) {
            v17 = *(uint32_u *)&g_149e25488;
            v18 = *(ptr_u *)&g_149e25490;
            if (v17 == 0) {
                v19 = 0;
                v20 = 0;
            } else {
                v21 = local_ac;
                for (;;) {
                    v22 = v21 & (v17 - 1);
                    v23 = ((char *)(v18)) + (uint64_t)v22 * 528;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(((char *)(v23)) + 16 + (v27 << 5)) != v2) goto continue_142f6d63b;
                            v28 = v17 << 4;
                            v29 = v27 | (v22 << 4);
                            v30 = v29;
                            while (v28 != v30) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) break;
                                v31 = v30 + 1;
                                v30 = v31;
                            }
                            v32 = local_b8;
                            if (v32 == 0) goto break_b50;
                            sub_144d9c130(v32);
                            goto break_b50;
                        continue_142f6d63b:
                            v33 = (v26 - 1) & v26;
                            v26 = v33;
                        } while (v26 != 0);
                    }
                    v34 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                    if (v34 != 0) break;
                    v21 = v22 + 1;
                }
                v35 = *(uint32_u *)&g_149e2548c;
                if (v35 != v17 * 1392 / 100) {
                    v36 = ctz32(v34);
                    v37 = (v22 << 4) | v36;
                    *(uint8_t *)(((char *)(v23)) + v36) = local_b0;
                    *(uint32_u *)&g_149e2548c = *(uint32_u *)&g_149e2548c + 1;
                    v38 = *(ptr_u *)&g_149e25490;
                    v39 = *(uint32_u *)&g_149e25488 << 4;
                    if (v37 != v39) {
                        v40 = local_bc;
                        v41 = v37;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v41 >> 4) * 528 + (v41 & 0xf)))) break;
                            v42 = v41 + 1;
                            if (v39 == v42) {
                                v41 = v39;
                                break;
                            }
                            v41 = v42;
                        }
                    } else {
                        v40 = local_bc;
                        v41 = v37;
                    }
                    v43 = local_be | (uint64_t)((uint32_t)local_bd << 8) | ((uint64_t)((uint32_t)local_a0 + v40) << 32);
                    v44 = local_b8;
                    v45 = local_98;
                    v46 = ((v41 & 0xf) << 5) + ((uint64_t)v38 + (uint64_t)(v41 >> 4) * 528);
                    *(uint32_u *)(v46 + 16) = v2;
                    *(uint32_u *)(v46 + 24) = v45;
                    *(uint32_u *)(v46 + 28) = v45;
                    *(uint64_u *)(v46 + 32) = v44;
                    *(uint64_u *)(v46 + 40) = v43;
                    break;
                }
                v19 = v35;
                v20 = v17;
            }
            v47 = v19 << 1;
            local_a8 = (uint64_t)v18;
            v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
            v49 = (v48 >> 1) | v48;
            v50 = (v49 >> 2) | v49;
            v51 = (v50 >> 4) | v50;
            v52 = (v51 >> 8) | v51;
            v53 = ((v52 >> 16) | v52) + 1;
            v54 = (v53 >> 4) * 528;
            v55 = sub_144d9c140(16, v54);
            *(uint64_u *)&g_149e25490 = v55;
            *(uint32_u *)&g_149e25488 = (uint32_t)(v53 >> 4);
            v56 = 0;
            do {
                *(uint64_u *)(v55 + v56) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v55 + v56))) + 8) = 0x8080808080808080;
                v56 = v56 + 528;
            } while (v54 != v56);
            if (v20 != 0) {
                v57 = (void *)local_a8;
                v58 = v57;
                do {
                    v59 = 0;
                    do {
                        v60 = ((char *)(v58)) + v59;
                        if (sub_overflow_s8(0, *(uint8_t *)v60)) goto continue_b39;
                        v61 = (uint64_t)v58 + 16 + (v59 << 5);
                        v62 = *(uint32_u *)v61;
                        v63 = *(uint32_u *)&g_149e25488 - 1;
                        v64 = ((v62 >> 16) ^ v62) * 0x85ebca6b;
                        v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                        v66 = (v65 >> 16) ^ v65;
                        v67 = *(ptr_u *)&g_149e25490;
                        v68 = (v66 >> 7) & v63;
                        for (;;) {
                            v69 = ((char *)(v67)) + v68 * 528;
                            v70 = *(uint128_t *)v69;
                            v71 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                            if (v71 != 0) break;
                            v68 = ((uint32_t)v68 + 1) & v63;
                        }
                        v72 = ctz32(v71);
                        *(uint8_t *)(((char *)(v69)) + v72) = (uint8_t)v66 & 0x7f;
                        v73 = ((char *)(v69)) + (v72 << 5);
                        *(uint32_u *)(((char *)(v73)) + 16) = *(uint32_u *)v61;
                        v74 = ((char *)(v73)) + 24;
                        *(uint128_u *)v74 = 0;
                        v75 = (void *)(v61 + 12);
                        v76 = *(uint32_u *)v75;
                        v77 = (void *)(v61 + 8);
                        v78 = *(uint32_u *)v77;
                        if (((v78 != 0) | (v76 == 0)) != 1) {
                            v79 = (void *)sub_144d9c140(4, (uint64_t)v76 << 2);
                            v80 = ((char *)(v73)) + 32;
                            *(ptr_u *)v80 = v79;
                            if (v79 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v74 = v76;
                            memcpy(v79, ((void *)(*(uint64_u *)(v61 + 16))), (uint64_t)*(uint32_u *)v75 << 2);
                            v81 = *(uint64_u *)v80;
                            *(uint64_u *)v74 = *(uint64_u *)v77;
                            *(uint64_u *)v77 = 0;
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                        } else {
                            *(uint32_u *)v74 = v78;
                            *(uint32_u *)(((char *)(v73)) + 28) = v76;
                        }
                        v82 = ((char *)(v73)) + 32;
                        *(uint64_u *)v82 = 0;
                        v83 = (void *)(v61 + 16);
                        *(uint64_u *)v82 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = 0;
                        *(uint32_u *)v77 = 0;
                        *(uint64_u *)(((char *)(v73)) + 40) = *(uint64_u *)(v61 + 24);
                        *(uint8_t *)v60 = 128;
                        *(uint32_u *)v75 = 0;
                        v84 = *(uint64_u *)v83;
                        if (v84 != 0) {
                            sub_144d9c130(v84);
                        }
                        *(uint32_u *)v77 = 0;
                        *(uint64_u *)v83 = 0;
                    continue_b39:
                        v59 = v59 + 1;
                    } while (v59 != 16);
                    v58 = ((char *)(v58)) + 528;
                } while ((uint64_t)v58 != (uint64_t)v20 * 528 + (uint64_t)v57);
            }
            v85 = local_a8;
            v2 = local_90;
            if (v85 != 0) {
                sub_144d9c130(v85);
            }
        }
    break_b50:
        if (*(uint32_u *)&g_149e2548c == 1) {
            local_84 = 0x9cf6db27;
            sub_142f6d410(&local_84);
        }
    }
    return v2;
}
