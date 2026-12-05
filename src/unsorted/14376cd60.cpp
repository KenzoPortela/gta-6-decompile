#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376cd60.h"
#include "unsorted/140004850.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400f76b0.h"
#include "unsorted/14011d940.h"
#include "unsorted/14011e0a0.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403d63b0.h"
#include "unsorted/1403d6a30.h"
#include "unsorted/1403d79d0.h"
#include "unsorted/1405241e0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1406d14e0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140be1df0.h"
#include "unsorted/140c81140.h"
#include "unsorted/140d571d0.h"
#include "unsorted/140e16660.h"
#include "unsorted/140e44d30.h"
#include "unsorted/140eec470.h"
#include "unsorted/140ef1aa0.h"
#include "unsorted/141013050.h"
#include "unsorted/141081110.h"
#include "unsorted/1411cedb0.h"
#include "unsorted/14123fe00.h"
#include "unsorted/1412d3a70.h"
#include "unsorted/141399940.h"
#include "unsorted/1413ca580.h"
#include "unsorted/1413e08e0.h"
#include "unsorted/141425680.h"
#include "unsorted/141442b10.h"
#include "unsorted/14155fa00.h"
#include "unsorted/141584390.h"
#include "unsorted/1415844d0.h"
#include "unsorted/1415f4850.h"
#include "unsorted/1416307d0.h"
#include "unsorted/1416570a0.h"
#include "unsorted/1416e0780.h"
#include "unsorted/141717660.h"
#include "unsorted/141774a80.h"
#include "unsorted/141831070.h"
#include "unsorted/14183eb70.h"
#include "unsorted/1418ac6d0.h"
#include "unsorted/14190f840.h"
#include "unsorted/141966150.h"
#include "unsorted/141984210.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a5dbf0.h"
#include "unsorted/141b11120.h"
#include "unsorted/141b372a0.h"
#include "unsorted/141c2f280.h"
#include "unsorted/141c69ae0.h"
#include "unsorted/141cb2f90.h"
#include "unsorted/141cc7f80.h"
#include "unsorted/141ce6d60.h"
#include "unsorted/141d5c7c0.h"
#include "unsorted/141fa85a0.h"
#include "unsorted/142055470.h"
#include "unsorted/142055680.h"
#include "unsorted/142055a00.h"
#include "unsorted/142055af0.h"
#include "unsorted/142055be0.h"
#include "unsorted/142055d10.h"
#include "unsorted/142055e80.h"
#include "unsorted/142055f80.h"
#include "unsorted/1420560b0.h"
#include "unsorted/14209f7b0.h"
#include "unsorted/1420a9190.h"
#include "unsorted/1420a9550.h"
#include "unsorted/1420a9770.h"
#include "unsorted/1420a9870.h"
#include "unsorted/1420a9cf0.h"
#include "unsorted/1420a9f00.h"
#include "unsorted/1420aa150.h"
#include "unsorted/1420aa3a0.h"
#include "unsorted/1420aa6b0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142283280.h"
#include "unsorted/142676030.h"
#include "unsorted/142753dc0.h"
#include "unsorted/142760f80.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/142e48c90.h"
#include "unsorted/1432d5020.h"
#include "unsorted/143768250.h"
#include "unsorted/14376a4d0.h"
#include "unsorted/14376a8e0.h"
#include "unsorted/14376aa50.h"
#include "unsorted/14376ac30.h"
#include "unsorted/14376ae80.h"
#include "unsorted/14376af60.h"
#include "unsorted/14376b560.h"
#include "unsorted/14376b9e0.h"
#include "unsorted/14376bbe0.h"
#include "unsorted/14376c010.h"
#include "unsorted/14376c2b0.h"
#include "unsorted/14376c9f0.h"
#include "unsorted/144d968d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591efb0.h"

void sub_14376cd60(void *a1, uint64_t a2)
{
    struct s_14376cd60_32 *v1;
    uint32_t v2;
    uint8_t local_c[4];

    v1 = (struct s_14376cd60_32 *)sub_1400bf810(a2, local_c, 0);
    if (v1 == NULL) {
        v2 = 0x3fffff;
    } else {
        v2 = v1->f0x5c_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14376cda0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_14376cda0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14, v15, v17, v19, v21, v22, v23, v26, v27, v30, v31, v32,
        v33, v34, v35;
    void *v3, *v7, *v24, *v28;
    uint128_t v4, v8, v25, v29;
    struct s_14376cda0_33 *v13;
    uint64_t v16, v18;
    uint8_t v20;
    uint8_t local_38[12];

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_1400f7770_33 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != a1) goto continue_14376ce1c;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                v13 = ((struct s_14070c630_33 *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 16));
                for (;;) {
                    *(ptr_u *)local_38 = a2;
                    *(uint32_u *)&local_38[8] = a3;
                    sub_144d968d0(((struct s_140005030_32 *)(((char *)((void *)v13)) + 4)), local_38);
                    if ((v13->f0x7_8 & 0x40) == 0) {
                        return;
                    }
                    v14 = v1->f0x30_32;
                    if (v14 == 0) {
                        return;
                    }
                    v15 = v13->f0x0_32;
                    if (v15 == 0) {
                        return;
                    }
                    v16 = v1->f0x38_64;
                    v17 = v14 - 1;
                    v18 = v17 & v15;
                    v19 = *(uint32_u *)(v16 + (v18 << 3));
                    v20 = v19 != 0;
                    if (v19 != 0 && v19 != v15) {
                        do {
                            v18 = (uint32_t)((v16 + 8 + (v18 << 3) - v16) >> 3) & v17;
                            v21 = *(uint32_u *)(v16 + (v18 << 3));
                            v20 = v21 != 0;
                        } while (v21 != 0 && v21 != v15);
                    }
                    if (v20 == 0) {
                        return;
                    }
                    v22 = v1->f0x20_32;
                    if (v22 == 0) {
                        return;
                    }
                    v23 = *(uint32_u *)(v16 + (v18 << 3) + 4);
                    v24 = (void *)v1->f0x28_64;
                    v25 = (uint8_t)v23 & 0x7f;
                    v26 = v23 >> 7;
                    for (;;) {
                        v27 = v26 & (v22 - 1);
                        v28 = ((char *)(v24)) + (uint64_t)v27 * 272;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(((char *)(v28)) + 16 + (v32 << 4)) != v23) goto continue_14376cf5c;
                                v33 = (v27 << 4) | v32;
                                if (v33 != -1) goto break_14376cf80;
                                return;
                            continue_14376cf5c:
                                v34 = (v31 - 1) & v31;
                                v31 = v34;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                            return;
                        }
                        v26 = v27 + 1;
                    }
                break_14376cf80:
                    v13 = ((struct s_14070c630_33 *)(((char *)(v24)) + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 16));
                    a3 = (uint32_t)a3;
                }
            continue_14376ce1c:
                v35 = (v10 - 1) & v10;
                v10 = v35;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_14376cfb0(uint32_t a1)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_1421b9400_0 *v8;
    struct s_1421b9400_0 *v9;
    struct s_1421b9400_0 *v10;
    struct s_14591efb0_0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_14591efb0_0 *v18;
    struct s_1421b9400_0 *v19;
    struct s_14591efb0_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1421b9400_0 *v22;
    struct s_1421b9400_0 *v23;
    struct s_1421b9400_0 *v24;
    struct s_1421b9400_0 *v25;
    struct s_1421b9400_0 *v26;
    struct s_1421b9400_0 *v27;
    struct s_1421b9400_0 *v28;
    struct s_1421b9400_0 *v29;
    struct s_1421b9400_0 *v30;
    struct s_1421b9400_0 *v31;
    struct s_1421b9400_0 *v32;
    struct s_1421b9400_0 *v33;
    struct s_1421b9400_0 *v34;
    struct s_1421b9400_0 *v35;
    struct s_1421b9400_0 *v36;
    struct s_1421b9400_0 *v37;
    struct s_1421b9400_0 *v38;
    struct s_1421b9400_0 *v39;
    struct s_1421b9400_0 *v40;
    struct s_1421b9400_0 *v41;
    struct s_1421b9400_0 *v42;
    struct s_1421b9400_0 *v43;
    struct s_1421b9400_0 *v44;
    struct s_1421b9400_0 *v45;
    struct s_1421b9400_0 *v46;
    struct s_1421b9400_0 *v47;
    struct s_1421b9400_0 *v48;
    struct s_1421b9400_0 *v49;
    struct s_1421b9400_0 *v50;
    struct s_1421b9400_0 *v51;
    struct s_1421b9400_0 *v52;
    struct s_1421b9400_0 *v53;
    struct s_1421b9400_0 *v54;
    struct s_1421b9400_0 *v55;
    struct s_1421b9400_0 *v56;
    struct s_1421b9400_0 *v57;
    struct s_1421b9400_0 *v58;
    struct s_1421b9400_0 *v59;
    struct s_1421b9400_0 *v60;
    struct s_14591efb0_0 *v61;
    struct s_14591efb0_0 *v62;
    struct s_14591efb0_0 *v63;
    struct s_14591efb0_0 *v64;
    struct s_14591efb0_0 *v65;
    struct s_14591efb0_0 *v66;
    struct s_14591efb0_0 *v67;
    struct s_14591efb0_0 *v68;
    struct s_14591efb0_0 *v69;
    struct s_14591efb0_0 *v70;
    struct s_14591efb0_0 *v71;
    struct s_14591efb0_0 *v72;
    struct s_14591efb0_0 *v73;
    struct s_14591efb0_0 *v74;
    struct s_14591efb0_0 *v75;
    struct s_14591efb0_0 *v76;
    struct s_14591efb0_0 *v77;
    struct s_14591efb0_0 *v78;
    struct s_14591efb0_0 *v79;
    struct s_14591efb0_0 *v80;
    struct s_14591efb0_0 *v81;
    struct s_14591efb0_0 *v82;
    struct s_14591efb0_0 *v83;
    struct s_14591efb0_0 *v84;
    struct s_14591efb0_0 *v85;
    struct s_14591efb0_0 *v86;
    struct s_14591efb0_0 *v87;
    struct s_14591efb0_0 *v88;
    struct s_14591efb0_0 *v89;
    struct s_14591efb0_0 *v90;
    struct s_14591efb0_0 *v91;
    struct s_14591efb0_0 *v92;
    struct s_14591efb0_0 *v93;
    struct s_14591efb0_0 *v94;
    struct s_14591efb0_0 *v95;
    struct s_14591efb0_0 *v96;
    struct s_14591efb0_0 *v97;
    struct s_14591efb0_0 *v98;
    struct s_14591efb0_0 *v99;
    struct s_14591efb0_0 *v100;
    struct s_14591efb0_0 *v101;
    struct s_14591efb0_0 *v102;
    struct s_14591efb0_0 *v103;
    struct s_14591efb0_0 *v104;
    struct s_14591efb0_0 *v105;
    struct s_14591efb0_0 *v106;
    struct s_14591efb0_0 *v107;
    struct s_14591efb0_0 *v108;
    struct s_14591efb0_0 *v109;
    struct s_14591efb0_0 *v110;
    struct s_14591efb0_0 *v111;
    struct s_14591efb0_0 *v112;
    struct s_1421b9400_0 *v113;
    struct s_1421b9400_0 *v114;

    if (a1 != 1) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdcef0));
    *(uint64_u *)&g_1498f14d0 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        sub_144d9c130(((uint64_t)(v2)));
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d8));
    *(uint64_u *)&g_148fdcef0 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        sub_144d9c130(((uint64_t)(v3)));
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e0));
    *(uint64_u *)&g_1498f14d8 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        sub_144d9c130(((uint64_t)(v4)));
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e90e0));
    *(uint64_u *)&g_1498f14e0 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        sub_144d9c130(((uint64_t)(v5)));
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9c40));
    *(uint64_u *)&g_14a9e90e0 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        sub_144d9c130(((uint64_t)(v6)));
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0458));
    *(uint64_u *)&g_14a4b9c40 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        sub_144d9c130(((uint64_t)(v7)));
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e8e208));
    *(uint64_u *)&g_1492e0458 = 0;
    if (v8 != NULL) {
        sub_1421b9400(v8);
        sub_144d9c130(((uint64_t)(v8)));
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b038));
    *(uint64_u *)&g_149e8e208 = 0;
    if (v9 != NULL) {
        sub_1421b9400(v9);
        sub_144d9c130(((uint64_t)(v9)));
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
    *(uint64_u *)&g_14999b038 = 0;
    if (v10 != NULL) {
        sub_1421b9400(v10);
        sub_144d9c130(((uint64_t)(v10)));
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e500));
    *(uint64_u *)&g_14999b1f8 = 0;
    if (v11 != NULL) {
        sub_14591efb0(v11);
        sub_144d9c130(((uint64_t)(v11)));
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
    *(uint64_u *)&g_14999e500 = 0;
    if (v12 != NULL) {
        sub_1421b9400(v12);
        sub_144d9c130(((uint64_t)(v12)));
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999f020));
    *(uint64_u *)&g_149fd66a8 = 0;
    if (v13 != NULL) {
        sub_1421b9400(v13);
        sub_144d9c130(((uint64_t)(v13)));
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1058));
    *(uint64_u *)&g_14999f020 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        sub_144d9c130(((uint64_t)(v14)));
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1060));
    *(uint64_u *)&g_148fe1058 = 0;
    if (v15 != NULL) {
        sub_1421b9400(v15);
        sub_144d9c130(((uint64_t)(v15)));
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1068));
    *(uint64_u *)&g_148fe1060 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        sub_144d9c130(((uint64_t)(v16)));
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e32d0));
    *(uint64_u *)&g_148fe1068 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        sub_144d9c130(((uint64_t)(v17)));
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e888));
    *(uint64_u *)&g_1492e32d0 = 0;
    if (v18 != NULL) {
        sub_14591efb0(v18);
        sub_144d9c130(((uint64_t)(v18)));
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
    *(uint64_u *)&g_14999e888 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        sub_144d9c130(((uint64_t)(v19)));
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ebe8));
    *(uint64_u *)&g_14999e9a8 = 0;
    if (v20 != NULL) {
        sub_14591efb0(v20);
        sub_144d9c130(((uint64_t)(v20)));
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1070));
    *(uint64_u *)&g_14999ebe8 = 0;
    if (v21 != NULL) {
        sub_1421b9400(v21);
        sub_144d9c130(((uint64_t)(v21)));
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ad28));
    *(uint64_u *)&g_148fe1070 = 0;
    if (v22 != NULL) {
        sub_1421b9400(v22);
        sub_144d9c130(((uint64_t)(v22)));
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0e70));
    *(uint64_u *)&g_14999ad28 = 0;
    if (v23 != NULL) {
        sub_1421b9400(v23);
        sub_144d9c130(((uint64_t)(v23)));
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ae28));
    *(uint64_u *)&g_148fe0e70 = 0;
    if (v24 != NULL) {
        sub_1421b9400(v24);
        sub_144d9c130(((uint64_t)(v24)));
    }
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999afb8));
    *(uint64_u *)&g_14999ae28 = 0;
    if (v25 != NULL) {
        sub_1421b9400(v25);
        sub_144d9c130(((uint64_t)(v25)));
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b048));
    *(uint64_u *)&g_14999afb8 = 0;
    if (v26 != NULL) {
        sub_1421b9400(v26);
        sub_144d9c130(((uint64_t)(v26)));
    }
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b088));
    *(uint64_u *)&g_14999b048 = 0;
    if (v27 != NULL) {
        sub_1421b9400(v27);
        sub_144d9c130(((uint64_t)(v27)));
    }
    v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b098));
    *(uint64_u *)&g_14999b088 = 0;
    if (v28 != NULL) {
        sub_1421b9400(v28);
        sub_144d9c130(((uint64_t)(v28)));
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0eb0));
    *(uint64_u *)&g_14999b098 = 0;
    if (v29 != NULL) {
        sub_1421b9400(v29);
        sub_144d9c130(((uint64_t)(v29)));
    }
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e510));
    *(uint64_u *)&g_148fe0eb0 = 0;
    if (v30 != NULL) {
        sub_1421b9400(v30);
        sub_144d9c130(((uint64_t)(v30)));
    }
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ef0));
    *(uint64_u *)&g_14999e510 = 0;
    if (v31 != NULL) {
        sub_1421b9400(v31);
        sub_144d9c130(((uint64_t)(v31)));
    }
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ef8));
    *(uint64_u *)&g_148fe0ef0 = 0;
    if (v32 != NULL) {
        sub_1421b9400(v32);
        sub_144d9c130(((uint64_t)(v32)));
    }
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0f38));
    *(uint64_u *)&g_148fe0ef8 = 0;
    if (v33 != NULL) {
        sub_1421b9400(v33);
        sub_144d9c130(((uint64_t)(v33)));
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1048));
    *(uint64_u *)&g_148fe0f38 = 0;
    if (v34 != NULL) {
        sub_1421b9400(v34);
        sub_144d9c130(((uint64_t)(v34)));
    }
    v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ea28));
    *(uint64_u *)&g_148fe1048 = 0;
    if (v35 != NULL) {
        sub_1421b9400(v35);
        sub_144d9c130(((uint64_t)(v35)));
    }
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed70));
    *(uint64_u *)&g_14999ea28 = 0;
    if (v36 != NULL) {
        sub_1421b9400(v36);
        sub_144d9c130(((uint64_t)(v36)));
    }
    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1040));
    *(uint64_u *)&g_14999ed70 = 0;
    if (v37 != NULL) {
        sub_1421b9400(v37);
        sub_144d9c130(((uint64_t)(v37)));
    }
    v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b298));
    *(uint64_u *)&g_148fe1040 = 0;
    if (v38 != NULL) {
        sub_1421b9400(v38);
        sub_144d9c130(((uint64_t)(v38)));
    }
    v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0f78));
    *(uint64_u *)&g_14999b298 = 0;
    if (v39 != NULL) {
        sub_1421b9400(v39);
        sub_144d9c130(((uint64_t)(v39)));
    }
    v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e738));
    *(uint64_u *)&g_148fe0f78 = 0;
    if (v40 != NULL) {
        sub_1421b9400(v40);
        sub_144d9c130(((uint64_t)(v40)));
    }
    v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e840));
    *(uint64_u *)&g_14999e738 = 0;
    if (v41 != NULL) {
        sub_1421b9400(v41);
        sub_144d9c130(((uint64_t)(v41)));
    }
    v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
    *(uint64_u *)&g_14999e840 = 0;
    if (v42 != NULL) {
        sub_1421b9400(v42);
        sub_144d9c130(((uint64_t)(v42)));
    }
    v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0f80));
    *(uint64_u *)&g_1492ab4c0 = 0;
    if (v43 != NULL) {
        sub_1421b9400(v43);
        sub_144d9c130(((uint64_t)(v43)));
    }
    v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999edc0));
    *(uint64_u *)&g_148fe0f80 = 0;
    if (v44 != NULL) {
        sub_1421b9400(v44);
        sub_144d9c130(((uint64_t)(v44)));
    }
    v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1050));
    *(uint64_u *)&g_14999edc0 = 0;
    if (v45 != NULL) {
        sub_1421b9400(v45);
        sub_144d9c130(((uint64_t)(v45)));
    }
    v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0fc0));
    *(uint64_u *)&g_148fe1050 = 0;
    if (v46 != NULL) {
        sub_1421b9400(v46);
        sub_144d9c130(((uint64_t)(v46)));
    }
    v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1078));
    *(uint64_u *)&g_148fe0fc0 = 0;
    if (v47 != NULL) {
        sub_1421b9400(v47);
        sub_144d9c130(((uint64_t)(v47)));
    }
    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1080));
    *(uint64_u *)&g_148fe1078 = 0;
    if (v48 != NULL) {
        sub_1421b9400(v48);
        sub_144d9c130(((uint64_t)(v48)));
    }
    v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9e8));
    *(uint64_u *)&g_148fe1080 = 0;
    if (v49 != NULL) {
        sub_1421b9400(v49);
        sub_144d9c130(((uint64_t)(v49)));
    }
    v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ee40));
    *(uint64_u *)&g_14999e9e8 = 0;
    if (v50 != NULL) {
        sub_1421b9400(v50);
        sub_144d9c130(((uint64_t)(v50)));
    }
    v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ecf0));
    *(uint64_u *)&g_14999ee40 = 0;
    if (v51 != NULL) {
        sub_1421b9400(v51);
        sub_144d9c130(((uint64_t)(v51)));
    }
    v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ec70));
    *(uint64_u *)&g_14999ecf0 = 0;
    if (v52 != NULL) {
        sub_1421b9400(v52);
        sub_144d9c130(((uint64_t)(v52)));
    }
    v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1000));
    *(uint64_u *)&g_14999ec70 = 0;
    if (v53 != NULL) {
        sub_1421b9400(v53);
        sub_144d9c130(((uint64_t)(v53)));
    }
    v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b2d8));
    *(uint64_u *)&g_148fe1000 = 0;
    if (v54 != NULL) {
        sub_1421b9400(v54);
        sub_144d9c130(((uint64_t)(v54)));
    }
    v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eaa8));
    *(uint64_u *)&g_14999b2d8 = 0;
    if (v55 != NULL) {
        sub_1421b9400(v55);
        sub_144d9c130(((uint64_t)(v55)));
    }
    v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eb28));
    *(uint64_u *)&g_14999eaa8 = 0;
    if (v56 != NULL) {
        sub_1421b9400(v56);
        sub_144d9c130(((uint64_t)(v56)));
    }
    v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b180));
    *(uint64_u *)&g_14999eb28 = 0;
    if (v57 != NULL) {
        sub_1421b9400(v57);
        sub_144d9c130(((uint64_t)(v57)));
    }
    v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ae70));
    *(uint64_u *)&g_14999b180 = 0;
    if (v58 != NULL) {
        sub_1421b9400(v58);
        sub_144d9c130(((uint64_t)(v58)));
    }
    v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999af78));
    *(uint64_u *)&g_14999ae70 = 0;
    if (v59 != NULL) {
        sub_1421b9400(v59);
        sub_144d9c130(((uint64_t)(v59)));
    }
    v60 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e800));
    *(uint64_u *)&g_14999af78 = 0;
    if (v60 != NULL) {
        sub_1421b9400(v60);
        sub_144d9c130(((uint64_t)(v60)));
    }
    v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0d40));
    *(uint64_u *)&g_14999e800 = 0;
    if (v61 != NULL) {
        sub_14591efb0(v61);
        sub_144d9c130(((uint64_t)(v61)));
    }
    v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0d80));
    *(uint64_u *)&g_148fe0d40 = 0;
    if (v62 != NULL) {
        sub_14591efb0(v62);
        sub_144d9c130(((uint64_t)(v62)));
    }
    v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b68));
    *(uint64_u *)&g_148fe0d80 = 0;
    if (v63 != NULL) {
        sub_14591efb0(v63);
        sub_144d9c130(((uint64_t)(v63)));
    }
    v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b70));
    *(uint64_u *)&g_148fe0b68 = 0;
    if (v64 != NULL) {
        sub_14591efb0(v64);
        sub_144d9c130(((uint64_t)(v64)));
    }
    v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb0));
    *(uint64_u *)&g_148fe0b70 = 0;
    if (v65 != NULL) {
        sub_14591efb0(v65);
        sub_144d9c130(((uint64_t)(v65)));
    }
    v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb8));
    *(uint64_u *)&g_148fe0bb0 = 0;
    if (v66 != NULL) {
        sub_14591efb0(v66);
        sub_144d9c130(((uint64_t)(v66)));
    }
    v67 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bf8));
    *(uint64_u *)&g_148fe0bb8 = 0;
    if (v67 != NULL) {
        sub_14591efb0(v67);
        sub_144d9c130(((uint64_t)(v67)));
    }
    v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ace8));
    *(uint64_u *)&g_148fe0bf8 = 0;
    if (v68 != NULL) {
        sub_14591efb0(v68);
        sub_144d9c130(((uint64_t)(v68)));
    }
    v69 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999aca8));
    *(uint64_u *)&g_14999ace8 = 0;
    if (v69 != NULL) {
        sub_14591efb0(v69);
        sub_144d9c130(((uint64_t)(v69)));
    }
    v70 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ad68));
    *(uint64_u *)&g_14999aca8 = 0;
    if (v70 != NULL) {
        sub_14591efb0(v70);
        sub_144d9c130(((uint64_t)(v70)));
    }
    v71 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ada8));
    *(uint64_u *)&g_14999ad68 = 0;
    if (v71 != NULL) {
        sub_14591efb0(v71);
        sub_144d9c130(((uint64_t)(v71)));
    }
    v72 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ade8));
    *(uint64_u *)&g_14999ada8 = 0;
    if (v72 != NULL) {
        sub_14591efb0(v72);
        sub_144d9c130(((uint64_t)(v72)));
    }
    v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ae30));
    *(uint64_u *)&g_14999ade8 = 0;
    if (v73 != NULL) {
        sub_14591efb0(v73);
        sub_144d9c130(((uint64_t)(v73)));
    }
    v74 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999aff8));
    *(uint64_u *)&g_14999ae30 = 0;
    if (v74 != NULL) {
        sub_14591efb0(v74);
        sub_144d9c130(((uint64_t)(v74)));
    }
    v75 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b040));
    *(uint64_u *)&g_14999aff8 = 0;
    if (v75 != NULL) {
        sub_14591efb0(v75);
        sub_144d9c130(((uint64_t)(v75)));
    }
    v76 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b090));
    *(uint64_u *)&g_14999b040 = 0;
    if (v76 != NULL) {
        sub_14591efb0(v76);
        sub_144d9c130(((uint64_t)(v76)));
    }
    v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b100));
    *(uint64_u *)&g_14999b090 = 0;
    if (v77 != NULL) {
        sub_14591efb0(v77);
        sub_144d9c130(((uint64_t)(v77)));
    }
    v78 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b140));
    *(uint64_u *)&g_14999b100 = 0;
    if (v78 != NULL) {
        sub_14591efb0(v78);
        sub_144d9c130(((uint64_t)(v78)));
    }
    v79 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1b8));
    *(uint64_u *)&g_14999b140 = 0;
    if (v79 != NULL) {
        sub_14591efb0(v79);
        sub_144d9c130(((uint64_t)(v79)));
    }
    v80 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b200));
    *(uint64_u *)&g_14999b1b8 = 0;
    if (v80 != NULL) {
        sub_14591efb0(v80);
        sub_144d9c130(((uint64_t)(v80)));
    }
    v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b208));
    *(uint64_u *)&g_14999b200 = 0;
    if (v81 != NULL) {
        sub_14591efb0(v81);
        sub_144d9c130(((uint64_t)(v81)));
    }
    v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b258));
    *(uint64_u *)&g_14999b208 = 0;
    if (v82 != NULL) {
        sub_14591efb0(v82);
        sub_144d9c130(((uint64_t)(v82)));
    }
    v83 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b380));
    *(uint64_u *)&g_14999b258 = 0;
    if (v83 != NULL) {
        sub_14591efb0(v83);
        sub_144d9c130(((uint64_t)(v83)));
    }
    v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b3c0));
    *(uint64_u *)&g_14999b380 = 0;
    if (v84 != NULL) {
        sub_14591efb0(v84);
        sub_144d9c130(((uint64_t)(v84)));
    }
    v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b400));
    *(uint64_u *)&g_14999b3c0 = 0;
    if (v85 != NULL) {
        sub_14591efb0(v85);
        sub_144d9c130(((uint64_t)(v85)));
    }
    v86 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e508));
    *(uint64_u *)&g_14999b400 = 0;
    if (v86 != NULL) {
        sub_14591efb0(v86);
        sub_144d9c130(((uint64_t)(v86)));
    }
    v87 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e518));
    *(uint64_u *)&g_14999e508 = 0;
    if (v87 != NULL) {
        sub_14591efb0(v87);
        sub_144d9c130(((uint64_t)(v87)));
    }
    v88 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e558));
    *(uint64_u *)&g_14999e518 = 0;
    if (v88 != NULL) {
        sub_14591efb0(v88);
        sub_144d9c130(((uint64_t)(v88)));
    }
    v89 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e560));
    *(uint64_u *)&g_14999e558 = 0;
    if (v89 != NULL) {
        sub_14591efb0(v89);
        sub_144d9c130(((uint64_t)(v89)));
    }
    v90 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e6b8));
    *(uint64_u *)&g_14999e560 = 0;
    if (v90 != NULL) {
        sub_14591efb0(v90);
        sub_144d9c130(((uint64_t)(v90)));
    }
    v91 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e6f8));
    *(uint64_u *)&g_14999e6b8 = 0;
    if (v91 != NULL) {
        sub_14591efb0(v91);
        sub_144d9c130(((uint64_t)(v91)));
    }
    v92 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e890));
    *(uint64_u *)&g_14999e6f8 = 0;
    if (v92 != NULL) {
        sub_14591efb0(v92);
        sub_144d9c130(((uint64_t)(v92)));
    }
    v93 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e798));
    *(uint64_u *)&g_14999e890 = 0;
    if (v93 != NULL) {
        sub_14591efb0(v93);
        sub_144d9c130(((uint64_t)(v93)));
    }
    v94 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e848));
    *(uint64_u *)&g_14999e798 = 0;
    if (v94 != NULL) {
        sub_14591efb0(v94);
        sub_144d9c130(((uint64_t)(v94)));
    }
    v95 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e8e8));
    *(uint64_u *)&g_14999e848 = 0;
    if (v95 != NULL) {
        sub_14591efb0(v95);
        sub_144d9c130(((uint64_t)(v95)));
    }
    v96 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e928));
    *(uint64_u *)&g_14999e8e8 = 0;
    if (v96 != NULL) {
        sub_14591efb0(v96);
        sub_144d9c130(((uint64_t)(v96)));
    }
    v97 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e968));
    *(uint64_u *)&g_14999e928 = 0;
    if (v97 != NULL) {
        sub_14591efb0(v97);
        sub_144d9c130(((uint64_t)(v97)));
    }
    v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f77f8));
    *(uint64_u *)&g_14999e968 = 0;
    if (v98 != NULL) {
        sub_14591efb0(v98);
        sub_144d9c130(((uint64_t)(v98)));
    }
    v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ea68));
    *(uint64_u *)&g_1499f77f8 = 0;
    if (v99 != NULL) {
        sub_14591efb0(v99);
        sub_144d9c130(((uint64_t)(v99)));
    }
    v100 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eba8));
    *(uint64_u *)&g_14999ea68 = 0;
    if (v100 != NULL) {
        sub_14591efb0(v100);
        sub_144d9c130(((uint64_t)(v100)));
    }
    v101 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ebf0));
    *(uint64_u *)&g_14999eba8 = 0;
    if (v101 != NULL) {
        sub_14591efb0(v101);
        sub_144d9c130(((uint64_t)(v101)));
    }
    v102 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ec30));
    *(uint64_u *)&g_14999ebf0 = 0;
    if (v102 != NULL) {
        sub_14591efb0(v102);
        sub_144d9c130(((uint64_t)(v102)));
    }
    v103 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed78));
    *(uint64_u *)&g_14999ec30 = 0;
    if (v103 != NULL) {
        sub_14591efb0(v103);
        sub_144d9c130(((uint64_t)(v103)));
    }
    v104 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed80));
    *(uint64_u *)&g_14999ed78 = 0;
    if (v104 != NULL) {
        sub_14591efb0(v104);
        sub_144d9c130(((uint64_t)(v104)));
    }
    v105 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ee00));
    *(uint64_u *)&g_14999ed80 = 0;
    if (v105 != NULL) {
        sub_14591efb0(v105);
        sub_144d9c130(((uint64_t)(v105)));
    }
    v106 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ee98));
    *(uint64_u *)&g_14999ee00 = 0;
    if (v106 != NULL) {
        sub_14591efb0(v106);
        sub_144d9c130(((uint64_t)(v106)));
    }
    v107 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ef00));
    *(uint64_u *)&g_14999ee98 = 0;
    if (v107 != NULL) {
        sub_14591efb0(v107);
        sub_144d9c130(((uint64_t)(v107)));
    }
    v108 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999f110));
    *(uint64_u *)&g_14999ef00 = 0;
    if (v108 != NULL) {
        sub_14591efb0(v108);
        sub_144d9c130(((uint64_t)(v108)));
    }
    v109 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed30));
    *(uint64_u *)&g_14999f110 = 0;
    if (v109 != NULL) {
        sub_14591efb0(v109);
        sub_144d9c130(((uint64_t)(v109)));
    }
    v110 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ecb0));
    *(uint64_u *)&g_14999ed30 = 0;
    if (v110 != NULL) {
        sub_14591efb0(v110);
        sub_144d9c130(((uint64_t)(v110)));
    }
    v111 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eae8));
    *(uint64_u *)&g_14999ecb0 = 0;
    if (v111 != NULL) {
        sub_14591efb0(v111);
        sub_144d9c130(((uint64_t)(v111)));
    }
    v112 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eb68));
    *(uint64_u *)&g_14999eae8 = 0;
    if (v112 != NULL) {
        sub_14591efb0(v112);
        sub_144d9c130(((uint64_t)(v112)));
    }
    v113 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0488));
    *(uint64_u *)&g_14999eb68 = 0;
    if (v113 != NULL) {
        sub_1421b9400(v113);
        sub_144d9c130(((uint64_t)(v113)));
    }
    v114 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1088));
    *(uint64_u *)&g_1492e0488 = 0;
    if (v114 != NULL) {
        sub_1421b9400(v114);
        sub_144d9c130(((uint64_t)(v114)));
    }
    *(uint64_u *)&g_148fe1088 = 0;
    sub_1426771f0(); return;
}

void sub_14376e560(uint32_t a1)
{
    sub_142283280(a1, *(uint32_u *)&g_14ab5d128); return;
}

void sub_14376e570(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148fdd128 = (void *)&g_146505270;
    v1 = *(uint64_u *)&g_148fdd160;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_148fdd160 = 0;
    *(ptr_u *)&g_148fdd128 = (void *)&g_14658fe50;
    sub_1403c9020(((struct s_140008d40_0 *)(&g_148fdd140))); return;
}

struct class_146505270 *class_146505270::deleting_dtor(uint32_t a2)
{
    struct class_146505270 *self = this;
    uint64_t v1;

    self->vt = ((struct class_146505270_vtbl *)((void *)&g_146505270));
    v1 = self->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0x38_64 = 0;
    self->vt = ((struct class_146505270_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

void *sub_14376e620(uint64_t a1, void *a2, struct s_14376e620_2 *a3)
{
    sub_14376cd60(a2, a3->f0x8_64);
    return a2;
}
