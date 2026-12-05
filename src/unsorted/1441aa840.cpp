#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1441aa840.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140005030.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400545f0.h"
#include "unsorted/14006afe0.h"
#include "unsorted/140073530.h"
#include "unsorted/14007a980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/1402150f0.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/140341e80.h"
#include "unsorted/140344f00.h"
#include "unsorted/14048a1e0.h"
#include "unsorted/1404b0340.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405e7fe0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140685a10.h"
#include "unsorted/1407b2b00.h"
#include "unsorted/140810f10.h"
#include "unsorted/140d85ed0.h"
#include "unsorted/140e28840.h"
#include "unsorted/141135b10.h"
#include "unsorted/141215d60.h"
#include "unsorted/1412cf6e0.h"
#include "unsorted/1417ac9f0.h"
#include "unsorted/141a76880.h"
#include "unsorted/141d90520.h"
#include "unsorted/142039670.h"
#include "unsorted/1420cad50.h"
#include "unsorted/1429e7ec0.h"
#include "unsorted/143160c30.h"
#include "unsorted/14317c8c0.h"
#include "unsorted/1433c6b30.h"
#include "unsorted/143619a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144e7e5f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/145358920.h"
#include "unsorted/1453cfa50.h"
#include "unsorted/1454061c0.h"
#include "unsorted/14571a3a0.h"

uint64_t sub_1441aa840(struct s_1441aa840_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v6, *v9, *v17, *v20, *v33, *v39, *v43, *v46, *v59, *v65, *v68, *v93, *v109, *v113;
    uint32_t v2, v3, v7, v8, v11, v12, v13, v14, v16, v18, v19, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v34, v35, v36, v38, v41, v42, v45, v47, v48, v49, v53, v62, v64, v66, v67, v70, v72,
        v73, v74, v75, v76, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v91, v92, v94, v95,
        v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v110, v111, v112, v114;
    uint8_t v4, v61;
    uint128_t v5, v10, v21, v40, v44, v63, v69, v96;
    uint64_t v15, v27, v37, v50, v51, v55, v56, v58, v71, v78, v79, v90, v103;
    struct s_1441aa840_32 *v52;
    struct s_1441aa840_33 *v54;
    bool v57, v60;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (void *)a5;
    if (a2 != 0) {
        v2 = a1->f0x8_32;
        v3 = a2 >> 7;
        v4 = (uint8_t)a2 & 0x7f;
        if (v2 == 0) {
            v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v6 = (void *)a1->f0x10_64;
            v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v7 = v3;
            for (;;) {
                v8 = v7 & (v2 - 1);
                v9 = ((char *)(v6)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v5));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != a2) goto continue_1441aa8c4;
                        if ((v13 | (v8 << 4)) != -1) goto L_b35;
                        goto break_b10;
                    continue_1441aa8c4:
                        v14 = (v12 - 1) & v12;
                        v12 = v14;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                v7 = v8 + 1;
            }
        }
    break_b10:
        v15 = v2;
        for (;;) {
            if ((uint32_t)v15 == 0) {
                v16 = 0;
            } else {
                v17 = (void *)a1->f0x10_64;
                v18 = v15 - 1;
                v19 = v3 & v18;
                for (;;) {
                    v20 = ((char *)(v17)) + (uint64_t)v19 * 144;
                    v21 = *(uint128_t *)v20;
                    v22 = movemask8x16(v_eq8x16(v21, v5));
                    if (v22 != 0) {
                        v23 = (uint16_t)v22;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(((char *)(v20)) + ((uint64_t)v24 << 3) + 16) != a2) goto continue_1441aa92e;
                            v25 = (uint32_t)v15 << 4;
                            v26 = v24 | (v19 << 4);
                            if (v26 == v25) goto L_b35;
                            v27 = v26;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)((uint32_t)v27 >> 4) * 144 + ((uint32_t)v27 & 0xf)))) goto L_b35;
                                if (v25 - 1 == (uint32_t)v27) goto L_b35;
                                v27 = (uint32_t)(v27 + 1);
                            }
                        continue_1441aa92e:
                            v28 = (v23 - 1) & v23;
                            v23 = v28;
                        } while (v23 != 0);
                    }
                    v29 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v29 != 0) break;
                    v19 = (v19 + 1) & v18;
                }
                v30 = a1->f0xc_32;
                if (v30 != (uint32_t)v15 * 1392 / 100) break;
                v16 = v30;
            }
            sub_140e2fb30(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 8)), v16 << 1);
            v15 = a1->f0x8_32;
        }
        v31 = ctz32(v29);
        *(uint8_t *)(((char *)(v20)) + v31) = v4;
        a1->f0xc_32 = a1->f0xc_32 + 1;
        v32 = (v19 << 4) | v31;
        v33 = (void *)a1->f0x10_64;
        v34 = a1->f0x8_32 << 4;
        if (v32 == v34) {
            v35 = v32;
        } else {
            v35 = v32;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 144 + (v35 & 0xf)))) break;
                v36 = v35 + 1;
                if (v34 == v36) {
                    v35 = v34;
                    break;
                }
                v35 = v36;
            }
        }
        v37 = (uint64_t)v33 + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3);
        *(uint32_u *)(v37 + 16) = a2;
        *(uint32_u *)(v37 + 20) = a3;
    }
L_b35:
    v38 = a1->f0x18_32;
    if (v38 != 0) {
        v39 = (void *)a1->f0x20_64;
        v40 = (uint8_t)a3 & 0x7f;
        v41 = a3 >> 7;
        for (;;) {
            v42 = v41 & (v38 - 1);
            v43 = ((char *)(v39)) + (uint64_t)v42 * 272;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = ((char *)(v43)) + 16;
                v47 = (uint16_t)v45;
                do {
                    v48 = ctz32(v47);
                    if (*(uint32_u *)(((char *)(v46)) + (v48 << 4)) != a3) goto continue_1441aaa94;
                    v49 = (v42 << 4) | v48;
                    if (v49 == -1) goto break_b45;
                    v50 = (v48 & 0xf) << 4;
                    v51 = (uint64_t)v39 + (uint64_t)(v49 >> 4) * 272;
                    v52 = ((struct class_14647a910 *)(*(ptr_u *)(v50 + v51 + 24)));
                    goto L_b102;
                continue_1441aaa94:
                    v53 = (v47 - 1) & v47;
                    v47 = v53;
                } while (v47 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
            v41 = v42 + 1;
        }
    }
break_b45:
    v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ff420));
    v51 = v54->f0x20_64;
    for (;;) {
        if ((uint32_t)v51 == 0x1fffe) {
            return v51;
        }
        v55 = (uint64_t)(uint32_t)v51 << 2;
        v56 = v54->f0x20_64;
        v57 = v51 == v56;
        v54->f0x20_64 = v57 ? (*(uint32_u *)(v54->f0x28_64 + v55) & 0x1ffff) | (v51 & 0xffffffff00000000) : v56;
        if (v51 != v56) {
            v51 = v57 ? v51 : v56;
        } else {
            break;
        }
    }
    v54->f0x10_32 = v54->f0x10_32 + 1;
    v58 = v54->f0x28_64 + v55;
    *(uint32_u *)v58 = *(uint32_u *)v58 | v54->f0x30_32;
    v59 = (void *)v54->f0x0_64;
    v52 = ((struct class_14647a910 *)(((char *)(v59)) + v54->f0x8_32 * (uint32_t)v51));
    v60 = v59 == NULL;
    if (v60 || v54->f0x18_64 == 0) {
        if (v60) {
            return (uint64_t)v59;
        }
    } else {
        sub_14004c030(v54, v52);
    }
    local_60 = a4;
    ((struct class_14647a910 *)((struct class_14647a910 *)v52))->ctor();
    v61 = (uint8_t)a3 & 0x7f;
    v62 = a3 >> 7;
    local_5c = ((uint64_t)a3 & 0xffffffffffffff00) | v61;
    v63 = v_shuffle8x16((uint128_t)v61, (uint128_t)v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    for (;;) {
        v64 = a1->f0x28_32;
        if (v64 != 0) {
            v65 = (void *)a1->f0x30_64;
            v66 = v64 - 1;
            v67 = v62 & v66;
            for (;;) {
                v68 = ((char *)(v65)) + (uint64_t)v67 * 400;
                v69 = *(uint128_t *)v68;
                v70 = movemask8x16(v_eq8x16(v69, v63));
                if (v70 != 0) {
                    v71 = (uint16_t)v70;
                    do {
                        v72 = ctz32((uint32_t)v71);
                        if (*(uint32_u *)(((char *)(v68)) + 16 + (uint64_t)v72 * 24) != a3) goto continue_1441aabd2;
                        v73 = v64 << 4;
                        v74 = v72 | (v67 << 4);
                        if (v74 == v73) {
                            v75 = v73;
                        } else {
                            v76 = v74;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v76 >> 4) * 400 + (v76 & 0xf)))) {
                                    v75 = v76;
                                    goto L_b71;
                                }
                                v77 = v76 + 1;
                                v76 = v77;
                            } while (v73 != v76);
                            v75 = v73;
                        }
                    L_b71:
                        v78 = v75 >> 4;
                        v79 = v75 & 0xf;
                        goto break_b72;
                    continue_1441aabd2:
                        v80 = ((uint32_t)v71 - 1) & (uint32_t)v71;
                        v71 = v80;
                    } while (v80 != 0);
                }
                v81 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                if (v81 != 0) break;
                v67 = (v67 + 1) & v66;
            }
            v82 = a1->f0x2c_32;
            v83 = v64 * 1392 / 100;
            if (v82 == v83) {
                v84 = v82;
                goto continue_b64;
            }
            v85 = ctz32(v81);
            v86 = (v67 << 4) | v85;
            *(uint8_t *)(((char *)(v68)) + v85) = v61;
            a1->f0x2c_32 = a1->f0x2c_32 + 1;
            v65 = (void *)a1->f0x30_64;
            v87 = a1->f0x28_32 << 4;
            if (v86 == v87) {
                v88 = v86;
            } else {
                v88 = v86;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v88 >> 4) * 400 + (v88 & 0xf)))) break;
                    v89 = v88 + 1;
                    if (v87 == v89) {
                        v88 = v87;
                        break;
                    }
                    v88 = v89;
                }
            }
            v79 = v88 & 0xf;
            v78 = v88 >> 4;
            v90 = v78 * 400 + (uint64_t)v65 + v79 * 24;
            *(uint32_u *)(v90 + 16) = a3;
            sub_1452f06f0(((struct s_140003c80_0 *)(v90 + 24)));
            v71 = v83;
            break;
        }
        v84 = 0;
    continue_b64:
        sub_140e30270(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)), v84 << 1);
    }
break_b72:
    sub_1402d9100(((struct s_140003c80_0 *)(((char *)(v65)) + v78 * 400 + v79 * 24 + 24)), a3, 5, (v71 & 0xffffffffffffff00) | 1, 0xffff);
    for (;;) {
        v91 = a1->f0x18_32;
        if (v91 == 0) {
            v92 = 0;
        } else {
            v93 = (void *)a1->f0x20_64;
            v94 = v91 - 1;
            v95 = v62 & v94;
            for (;;) {
                v46 = ((char *)(v93)) + (uint64_t)v95 * 272;
                v96 = *(uint128_t *)v46;
                v97 = movemask8x16(v_eq8x16(v96, v63));
                if (v97 != 0) {
                    v98 = (uint16_t)v97;
                    do {
                        v99 = ctz32(v98);
                        if (*(uint32_u *)(((char *)(v46)) + 16 + (v99 << 4)) != a3) goto continue_1441aacdd;
                        v100 = v95 << 4;
                        v101 = v91 << 4;
                        v102 = v99 | v100;
                        if (v102 == v101) {
                            v50 = v94;
                            v51 = v100;
                            goto L_b102;
                        }
                        v103 = v102;
                        for (;;) {
                            v46 = (void *)(uint64_t)((uint32_t)v103 & 0xf);
                            v50 = (uint64_t)((uint32_t)v103 >> 4) * 272 + (uint64_t)v93;
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + v50))) {
                                v51 = 0;
                                goto L_b102;
                            }
                            v46 = (void *)(uint64_t)(uint32_t)(v103 + 1);
                            if (v101 - 1 == (uint32_t)v103) {
                                v51 = 0;
                                goto L_b102;
                            }
                            v103 = (uint64_t)v46;
                        }
                    continue_1441aacdd:
                        v104 = (v98 - 1) & v98;
                        v98 = v104;
                    } while (v98 != 0);
                }
                v105 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                if (v105 != 0) break;
                v95 = (v95 + 1) & v94;
            }
            v106 = a1->f0x1c_32;
            if (v106 != v91 * 1392 / 100) break;
            v92 = v106;
        }
        sub_140e2fca0(((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 24)), v92 << 1);
    }
    v107 = ctz32(v105);
    v108 = (v95 << 4) | v107;
    *(uint8_t *)(((char *)(v46)) + v107) = v61;
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    v109 = (void *)a1->f0x20_64;
    v110 = a1->f0x18_32 << 4;
    if (v108 != v110) {
        v111 = v108;
        for (;;) {
            v50 = v111 & 0xf;
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v109)) + (uint64_t)(v111 >> 4) * 272 + v50))) {
                v46 = NULL;
                break;
            }
            v112 = v111 + 1;
            if (v110 == v112) {
                v111 = v110;
                v46 = NULL;
                break;
            }
            v111 = v112;
        }
    } else {
        v111 = v108;
        v50 = v94;
    }
    v51 = (v111 & 0xf) << 4;
    v113 = ((char *)(v109)) + (uint64_t)(v111 >> 4) * 272 + v51;
    *(uint32_u *)(((char *)(v113)) + 16) = a3;
    *(ptr_u *)(((char *)(v113)) + 24) = v52;
L_b102:
    if (v52 == NULL) {
        return v51;
    }
    VCALL(v52, 3)(v52, a3, v46, v50);
    v51 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143619c90)(((struct class_14647a890 *)(v52)), a4)));
    if (v1 == NULL) {
        return v51;
    }
    v114 = *(uint32_u *)v1;
    v52->f0x180_32 = v114;
    return v114;
}

int8_t sub_1441aaeb0(struct s_1441aaeb0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v15, v17, v18, v21, v22, v23, v24, v25, v26;
    void *v3, *v7, *v14, *v19;
    uint128_t v4, v8, v16, v20;

    *(uint64_u *)a3 = 0;
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return v1 != 0;
    }
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        return v1 != 0;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = ((char *)(v3)) + (uint64_t)v6 * 144;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 3) + 16) != a2) goto continue_1441aaf1c;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return v1 != 0;
                }
                v13 = a1->f0x18_32;
                if (v13 == 0) {
                    return v1 != 0;
                }
                v14 = (void *)a1->f0x20_64;
                v15 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3) + 20);
                v16 = (uint8_t)v15 & 0x7f;
                v17 = v15 >> 7;
                for (;;) {
                    v18 = v17 & (v13 - 1);
                    v19 = ((char *)(v14)) + (uint64_t)v18 * 272;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = (uint16_t)v21;
                        do {
                            v23 = ctz32(v22);
                            if (*(uint32_u *)(((char *)(v19)) + 16 + (v23 << 4)) != v15) goto continue_1441aafbf;
                            v24 = (v18 << 4) | v23;
                            if (v24 == -1) {
                                return v1 != 0;
                            }
                            *(uint64_u *)a3 = *(uint64_u *)(((char *)(v14)) + (uint64_t)(v24 >> 4) * 272 + ((v23 & 0xf) << 4) + 24);
                            return v1 != 0;
                        continue_1441aafbf:
                            v25 = (v22 - 1) & v22;
                            v22 = v25;
                        } while (v22 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                        return v1 != 0;
                    }
                    v17 = v18 + 1;
                }
            continue_1441aaf1c:
                v26 = (v10 - 1) & v10;
                v10 = v26;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return v1 != 0;
}

int8_t sub_1441ab010(struct s_1441aaeb0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1441ab010_32 *v2;
    uint8_t v3;
    uint32_t v4;
    uint64_t local_10;

    local_10 = 0;
    v1 = sub_1441aaeb0(a1, a2, &local_10);
    v2 = (struct s_1441ab010_32 *)local_10;
    if (((v2 != NULL) & (uint8_t)v1) != 1) {
        v3 = 1;
    } else {
        v4 = v2->f0x178_32;
        v3 = (v4 == 11) | (v4 == 6);
    }
    return v3;
}

int8_t sub_1441ab060(struct s_1441ab060_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v9, v11, v13;
    struct s_143619cd0_0 *v12;
    uint64_t local_30;

    if (a2 == 0) {
        v1 = a1->f0x18_32;
        v2 = (void *)a1->f0x20_64;
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 272;
        v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
        if (v7 == v6) {
            return 0;
        }
        v8 = v7 + 16;
        do {
            v9 = sub_143619cd0(((struct s_143619cd0_0 *)(*(uint64_u *)(((char *)(v2)) + v8 + 8))));
            if ((uint8_t)v9 != 0) {
                return v9;
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b23;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) goto continue_b23;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b23:
            v8 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4) + 16;
            v4 = v10;
        } while (v8 != v6 + 16);
        return v9;
    }
    local_30 = 0;
    v11 = sub_1441aaeb0(a1, a2, &local_30);
    v12 = (struct s_143619cd0_0 *)local_30;
    if (((v12 != NULL) & (uint8_t)v11) == 1) {
        v13 = sub_143619cd0(v12);
        if ((uint8_t)v13 != 0) {
            return (v13 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

struct class_1465b24e0 *class_1465b24e0::vf0(uint32_t a2, uint32_t a3)
{
    struct s_1441ab190_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor_2(__noarg, a3);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee38));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1441ab260(void *a1)
{
    struct s_1441ab260_32 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (v1 != NULL && v1->f0x30_8 == 4) {
        if (VCALL(v1, 36)(v1)   == 0) {
            sub_1412160d0(((struct s_1400016d0_33 *)(*(uint64_u *)a1)), 0, 0); return;
        }
    }
    return;
}

void sub_1441ab2a0(void *a1, void *a2, void *a3, struct s_1441ab2a0_3 *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v101, v102, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v130, v131, v132, v133, v134, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155;
    struct s_1401ef860_0 *v3;
    void *v4, *v77, *v127, *v129;
    uint8_t v5;
    uint64_t v56, v98, v103, v135;
    struct s_1441ab2a0_32 *v76;
    int32_t v99;
    struct s_1441ab2a0_34 *v100;
    struct s_1420cad50_1 *v125;
    struct s_144e7e5f0_0 *v126;
    struct s_1441ab2a0_33 *v128;
    uint8_t local_1d0[56];
    uint8_t local_198[84];
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;

    v1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    v2 = *(uint128_t *)a3;
    v3 = (struct s_1401ef860_0 *)a9;
    v4 = (void *)a8;
    v5 = a7;
    v6 = v_fmul32x4(v1, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v1));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v14 = v8 & u128(0x100000001, 0x100000001);
    v15 = v_select32x4(v_eq32x4(v14, 0), v13, v12);
    v16 = v_select32x4(v_sub32x4(0, v14), v13, v12);
    v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
    v20 = (uint32_t)v17;
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = v_shuffle32x4(v18, v17, 2, 6, 3, 7);
    v23 = (uint32_t)v18;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fmul32x4(v_shuffle32x4(v17, v18, 1, 1, 5, 4), v22);
    v26 = v_fmul32x4(v22, v_shuffle32x4(v18, v19, 1, 1, 5, 4));
    v27 = v_shuffle32x4(v_shuffle32x4(v19, v18, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    v28 = v_fmuladd32x4(v27, v24, v_fmul32x4(v25, v21));
    v29 = v_fmuladd32x4(v_fneg32x4(v21), v27, v_fmul32x4(v25, v24));
    v30 = v_shuffle32x4(v29, v_shuffle32x4(v26, v28, 0, 5, 2, 3), 4, 5, 2, 3);
    v31 = v_shuffle32x4(v_shuffle32x4(v26, v28, 4, 5, 2, 3), v29, 0, 5, 2, 3);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 4);
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 6), v_shuffle32x4(v30, v30, 1, 2, 4, 5));
    v34 = v_fadd32x4(v33, v_shuffle32x4(v30, v30, 0, 1, 6, 4));
    v35 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v30, v33), v34, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v36 = (uint32_t)v_fcmp_olt32x4(0, v34);
    v37 = rsqrtps(v35);
    v38 = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
    v39 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
    v40 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v41 = (uint32_t)v26;
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_fadd32x4(v40, v32);
    v44 = v_fsub32x4(v40, v32);
    v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
    v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
    v48 = (uint32_t)v45;
    v49 = a4->f0xc_32;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v35, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v42, v39) & v_fcmp_olt32x4(v38, v39), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v35, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v42, v38), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v35, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v35, 4, 1, 2, 3)))));
    v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v53 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52);
    v54 = v_fround_rtz32x4(v_fmul32x4(v53, v2));
    v55 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
    v57 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v56 << 64) | v56, 0, 1, 2, 4);
    v58 = *(uint128_t *)a4;
    v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v60 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v57), *(uint128_u *)(((char *)((void *)a4)) + 32));
    v61 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
    v62 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
    v63 = v_fmuladd32x4(v62, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 0, 5, 7), v61));
    v64 = v_fadd32x4(v63, v63);
    v65 = a4->f0x4_32;
    v66 = a4->f0x8_32;
    v67 = a4->f0x0_32;
    *(uint128_t *)&local_1d0[40] = v55;
    v68 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61)), v_fmuladd32x4(v50, v64, v_fadd32x4(v60, v55))), *(uint128_u *)&local_1d0[40], 0, 1, 2, 7);
    v69 = v_fround_rtz32x4(v_fmul32x4(v68, v53));
    v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
    v71 = v_shuffle32x4(v_shuffle32x4(v68, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v68), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v68), 0, 1, 2, 7);
    v72 = v51 ^ u128(0x8000000080000000, 0x8000000080000000);
    v73 = v_shuffle32x4(v72, v51, 0, 5, 2, 7);
    v74 = v_shuffle32x4(v72, v51, 4, 1, 2, 7);
    v75 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v74, v74, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle64x2(v51, v72, 1, 2), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v73, v73, 3, 2, 5, 4), v_fmul32x4(v50, v51))));
    v76 = (struct s_1441ab2a0_32 *)sub_1401ef860(v3, a1);
    if (v76 == NULL) {
        v77 = (void *)a5;
        if (v77 == NULL) {
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_198))->ctor_3();
            local_138 = v71;
            sub_1454061c0(((struct class_1465e5b10 *)(local_198)), &local_138);
            v78 = v_fmul32x4(v75, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v79 = v_fmul32x4(v78, v78);
            v80 = v_shuffle32x4(v78, v78, 3, 3, 7, 7);
            v81 = v_fmuladd32x4(v78, v80, v_fmul32x4(v_shuffle32x4(v78, v78, 1, 0, 4, 4), v_shuffle32x4(v78, v78, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v82 = (uint32_t)v78;
            v83 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v81, v81)));
            v84 = rsqrtps(v83);
            v85 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v81, v81, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v86 = v_shuffle32x4(0, v85, 4, 1, 2, 3);
            v87 = v_select32x4(v86, v80, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v79, v_shuffle32x4(v79, v79, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83), 0, 5, 2, 3));
            v88 = v_select32x4(v86, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v81);
            v89 = rcpps(v87);
            v90 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
            v91 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), v88);
            v92 = rcpps(v91);
            v93 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v94 = v_select32x4(v93, v_fmuladd32x4(v_fmuladd32x4(v91, v92, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)), v91);
            v95 = v_fmul32x4(v94, v94);
            v96 = v_fmul32x4(v95, v95);
            v97 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v93 & ((v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v94)));
            *(uint128_t *)&local_198[32] = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v87, v90), v_select32x4(v_fcmp_olt32x4(0, v88), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v87, v90), v_fadd32x4(v97, v_select32x4(v_fcmp_olt32x4(v88, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v97)), v_select32x4(v85, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            *(ptr_u *)&local_198[48] = v4;
            v77 = NULL;
            v98 = (uint64_t)local_198;
        } else {
            v99 = a6;
            if (v99 != -1) {
                v100 = (struct s_1441ab2a0_34 *)VCALL(v77, 82)(v77);
                if (v100 != NULL) {
                    ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_198))->ctor_3();
                    *(ptr_u *)local_198 = (void *)&g_1466e2750;
                    *(uint32_u *)&local_198[80] = 0;
                    v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint32_u *)&local_198[80] = *(uint32_u *)(v100->f0x28_64 + (int64_t)v99 * 80 + 28);
                    v98 = (uint64_t)local_198;
                    v102 = v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v71);
                    v103 = (uint64_t)local_118;
                    goto L_b10;
                }
            }
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_198))->ctor_3();
            v104 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v98 = (uint64_t)local_198;
            v102 = v_fmuladd32x4(v_shuffle64x2(v104, v104, 1, 3), 0x4200000042000000, v71);
            v103 = (uint64_t)local_128;
        L_b10:
            *(uint128_t *)v103 = v102;
            sub_14065a5d0(((struct class_1465e5b10 *)(v98)), ((void *)(v103)));
            v105 = v_fmul32x4(v75, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
            v106 = v_fmul32x4(v105, v105);
            v107 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
            v108 = v_fmuladd32x4(v105, v107, v_fmul32x4(v_shuffle32x4(v105, v105, 1, 0, 4, 4), v_shuffle32x4(v105, v105, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v109 = (uint32_t)v105;
            v110 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v108, v108)));
            v111 = rsqrtps(v110);
            v112 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v108, v108, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v113 = v_shuffle32x4(0, v112, 4, 1, 2, 3);
            v114 = v_select32x4(v113, v107, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v106, v_shuffle32x4(v106, v106, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v111, v111), v110), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v110), 0, 5, 2, 3));
            v115 = v_select32x4(v113, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v108);
            v116 = rcpps(v114);
            v117 = v114 ^ u128(0x8000000080000000, 0x8000000080000000);
            v118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v114, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116), v115);
            v119 = rcpps(v118);
            v120 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v121 = v_select32x4(v120, v_fmuladd32x4(v_fmuladd32x4(v118, v119, u128(0xbf800000bf800000, 0xbf800000bf800000)), v119, v_fneg32x4(v119)), v118);
            v122 = v_fmul32x4(v121, v121);
            v123 = v_fmul32x4(v122, v122);
            v124 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v123, v123), v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v122, v121), v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v120 & ((v118 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v121)));
            *(uint128_t *)(v98 + 32) = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v114, v117), v_select32x4(v_fcmp_olt32x4(0, v115), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v114, v117), v_fadd32x4(v124, v_select32x4(v_fcmp_olt32x4(v115, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v124)), v_select32x4(v112, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
            *(ptr_u *)(v98 + 48) = v4;
        }
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_1d0)), v77, ((struct class_1466e2750 *)(v98)), 1);
        v125 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_1d0)));
        if (v125 != NULL) {
            v126 = (struct s_144e7e5f0_0 *)sub_14065f580(v3, a1, v125, 0);
            if (v126 != NULL) {
                sub_144e7e5f0(v126, 2, v5);
            }
        }
        v127 = *(ptr_u *)&local_1d0[16];
        if (v127 != NULL) {
            VCALL(v127, 0)(v127, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_198))->dtor();
    } else {
        v128 = (struct s_1441ab2a0_33 *)v76->f0x8_64;
        sub_144e3ba40(((uint64_t)(v128)), local_198);
        v129 = (void *)v128->f0x18_64;
        if ((uint32_t)VCALL(v129, 26)(v129, local_198)   != 3) {
            v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_f8 = v_fmuladd32x4(v_shuffle64x2(v130, v130, 1, 3), 0x4200000042000000, v71);
            sub_14065a490(local_198, &local_f8);
            v131 = u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3);
            v132 = u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174);
            v133 = u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5);
            v134 = u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c);
            v135 = (uint64_t)local_108;
        } else {
            local_d8 = v71;
            sub_140657c40(local_198, &local_d8);
            v131 = u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3);
            v132 = u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174);
            v133 = u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5);
            v134 = u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c);
            v135 = (uint64_t)local_e8;
        }
        v136 = v_fmul32x4(v75, v131);
        v137 = v_fmul32x4(v136, v136);
        v138 = v_shuffle32x4(v136, v136, 3, 3, 7, 7);
        v139 = v_fmuladd32x4(v136, v138, v_fmul32x4(v_shuffle32x4(v136, v136, 1, 0, 4, 4), v_shuffle32x4(v136, v136, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v140 = (uint32_t)v136;
        v141 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v139, v139)));
        v142 = rsqrtps(v141);
        v143 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v139, v139, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v144 = v_shuffle32x4(0, v143, 4, 1, 2, 3);
        v145 = v_select32x4(v144, v138, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v137, v_shuffle32x4(v137, v137, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v141) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v142, v142), v141), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v142, v142), v141), 0, 5, 2, 3));
        v146 = v_select32x4(v144, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v139);
        v147 = rcpps(v145);
        v148 = v145 ^ u128(0x8000000080000000, 0x8000000080000000);
        v149 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v145, v147, u128(0xbf800000bf800000, 0xbf800000bf800000))), v147, v147), v146);
        v150 = rcpps(v149);
        v151 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v149 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v152 = v_select32x4(v151, v_fmuladd32x4(v_fmuladd32x4(v149, v150, u128(0xbf800000bf800000, 0xbf800000bf800000)), v150, v_fneg32x4(v150)), v149);
        v153 = v_fmul32x4(v152, v152);
        v154 = v_fmul32x4(v153, v153);
        v155 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v154, v154), v152), v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), v132), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v153, v152), v_fmuladd32x4(v153, v_fmuladd32x4(v153, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), v133), v134), v_fadd32x4(v151 & ((v149 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v152)));
        *(uint128_t *)v135 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v145, v148), v_select32x4(v_fcmp_olt32x4(0, v146), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v145, v148), v_fadd32x4(v155, v_select32x4(v_fcmp_olt32x4(v146, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v155)), v_select32x4(v143, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_145358920(((struct s_1400df830_32 *)(*(uint64_u *)local_198)), ((void *)(v135)));
        sub_140341e80(local_198, v4);
        sub_144e7e5f0(v76, 2, v5);
        VCALL(v4, 0)(v4, 1);
    }
    return;
}

uint64_t sub_1441abfa0(struct s_1441abfa0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    void *v2, *v3;
    uint64_t v4;
    uint8_t local_38[16];

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        a1 = (struct s_1441abfa0_0 *)(uint64_t)v1;
        return (uint64_t)a1;
    }
    v2 = ((char *)((void *)a1)) + 28;
    v3 = v2;
    v4 = 0;
    while (*(uint32_u *)v3 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            a1 = (struct s_1441abfa0_0 *)(uint64_t)v1;
            return (uint64_t)a1;
        }
        v3 = ((char *)(v3)) + 16;
    }
    sub_140073530(((struct class_14670d520 *)(local_38)), *(uint32_u *)(((char *)(v3)) + 4), *(uint32_u *)(((char *)(v3)) + 8));
    ((struct class_14670d520 *)((struct class_14670d520 *)local_38))->vf3();
    v5 = a1->f0x18_32 - 1;
    if (v5 != (uint32_t)v4) {
        *(uint128_u *)v3 = *(uint128_u *)(((char *)(v2)) + ((uint64_t)v5 << 4));
    }
    a1->f0x18_32 = v5;
    return (uint64_t)a1;
}

void sub_1441ac020(struct s_1441ac020_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1441ac020_32 *v2;
    uint64_t v3;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        sub_14525fbb0(a2); return;
    }
    v2 = ((struct s_1402150f0_33 *)(((char *)((void *)a1)) + 28));
    v3 = v1;
    while (v2->f0x0_32 != a3) {
        if (v3 == 1) {
            sub_14525fbb0(a2); return;
        }
        v2 = ((struct s_1402150f0_33 *)(((char *)((void *)v2)) + 16));
        v3 = v3 - 1;
    }
    *(uint64_u *)a2 = v2->f0x4_64;
    return;
}

void sub_1441ac050(void *a1)
{
    sub_1441ac060(((struct s_1441ac060_0 *)(*(uint64_u *)a1))); return;
}

void sub_1441ac060(struct s_1441ac060_0 *a1)
{
    a1->f0x284_8 = a1->f0x284_8 | 2;
    return;
}

void sub_1441ac070(uint32_t a1, uint32_t a2)
{
    uint8_t local_1c[4];
    uint8_t local_18[16];

    sub_140073530(((struct class_14670d520 *)(local_18)), a1, a2);
    sub_140e2c2a0(((struct s_140014c20_0 *)(local_18)));
    sub_143160c30(((struct s_140014c20_0 *)(local_18)), local_1c);
    return;
}

void sub_1441ac0b0(struct class_1465b26a0 *a1, struct s_14317cda0_2 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = a1->f0x90_32;
    if (v1 != 0) {
        v2 = a1->f0x98_64;
        if (v2 != 0) {
            sub_140073530(((struct class_14670d520 *)(local_28)), v1, a1->f0x94_32);
            sub_14317cda0(((void *)(v2)), ((struct s_140007210_32 *)(local_28)), a2, 0);
        }
    }
    return;
}

uint64_t sub_1441ac100(struct s_1441ac100_0 *a1, struct s_1441ac100_1 *a2)
{
    uint32_t v1, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v25, v26, v27,
        v28, v29, v30, v31, v37, v38, v41, v48, v49, v54, v57, v58, v60, v61, v62, v63, v65, v68, v69,
        v70, v71, v72, v73, v76, v77, v78, v79, v80, v82, v83, v85, v86, v101, v102, v106, v107;
    void *v2, *v10, *v23, *v35, *v39, *v44, *v51, *v52, *v59, *v66, *v81, *v96, *v98, *v99, *v104, *v108,
        *v109;
    bool v3;
    uint128_t v7, v11, v20, v24, v36, v47, v67, v105;
    uint64_t v32, v33, v34, v40, v42, v43, v45, v50, v55, v56, v74, v75, v84, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v97, v100, v103;
    v256_t v46, v53;
    uint8_t v64;

    v1 = a1->f0x10_32;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 == 0;
    if (v3) {
        v4 = 0;
    } else {
        v5 = a2->f0x28_32;
        v6 = v1 << 4;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = ((char *)(v2)) + (uint64_t)v9 * 1296;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + 16 + v14 * 80) != v5) goto continue_1441ac18a;
                    v15 = v14 | (v9 << 4);
                    if (((v15 == v6) | (v15 == -1)) != 0) {
                        v4 = v6;
                        goto break_b15;
                    }
                    v16 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v16 >> 4) * 1296 + (v16 & 0xf)))) {
                            v4 = v16;
                            goto break_b15;
                        }
                        v17 = v16 + 1;
                        v16 = v17;
                    } while (v6 != v16);
                    v4 = v6;
                    goto break_b15;
                continue_1441ac18a:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v4 = v6;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b15:
    if (!v3) {
        if ((uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80 + 16 != (uint64_t)(v1 & 0xfffffff) * 1296 + 16) {
            v19 = a2->f0x28_32;
            v20 = (uint8_t)v19 & 0x7f;
            v21 = v19 >> 7;
            for (;;) {
                v22 = v21 & (v1 - 1);
                v23 = ((char *)(v2)) + (uint64_t)v22 * 1296;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v25 != 0) {
                    v26 = (uint16_t)v25;
                    do {
                        v27 = ctz32(v26);
                        if (*(uint32_u *)(((char *)(v23)) + 16 + v27 * 80) != v19) goto continue_1441ac291;
                        v28 = (v22 << 4) | v27;
                        if (v28 == -1) goto break_b40;
                        v29 = v28 >> 4;
                        v30 = v29;
                        v31 = v27 & 0xf;
                        v32 = v1;
                        for (;;) {
                            v33 = v29;
                            v34 = v33 * 1296;
                            v35 = ((char *)(v2)) + v34;
                            v36 = *(uint128_t *)v35;
                            v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                            v38 = v37 == 0 ? 16 : ctz32(v37);
                            if (v29 != v30) {
                                if (v38 == 0) break;
                                v39 = ((char *)(v35)) + 16;
                                v40 = 0;
                                while ((v41 = (*(uint32_u *)v39 >> 7) & (uint32_t)(v32 + 0x1ffffff), (v30 < v41 ? (uint32_t)v32 : 0) + (v30 - v41) > v29 - v41 + (v29 < v41 ? (uint32_t)v32 : 0))) {
                                    v40 = v40 + 1;
                                    if (v38 == v40) {
                                        v42 = v38;
                                        goto L_b37;
                                    }
                                    v39 = ((char *)(v39)) + 80;
                                }
                                v43 = v31;
                                v44 = ((char *)(v2)) + (uint64_t)v30 * 1296;
                                *(uint8_t *)(((char *)(v44)) + v43) = *(uint8_t *)(((char *)(v35)) + v40);
                                v45 = v43 * 80 + (uint64_t)v44;
                                *(uint32_u *)(v45 + 16) = *(uint32_u *)v39;
                                v46 = *(v256_u *)(((char *)(v39)) + 28);
                                *(v256_u *)(v45 + 32) = *(v256_u *)(((char *)(v39)) + 16);
                                *(v256_u *)(v45 + 44) = v46;
                                *(uint32_u *)(v45 + 76) = *(uint32_u *)(((char *)(v39)) + 60);
                                *(uint128_t *)(v45 + 80) = *(uint128_t *)(((char *)(v39)) + 64);
                                v2 = (void *)a1->f0x18_64;
                                v35 = ((char *)(v2)) + v34;
                                v47 = *(uint128_t *)v35;
                                v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                v42 = v48 == 0 ? 16 : ctz32(v48);
                            } else {
                                v42 = v38;
                                v40 = v31;
                            }
                            v49 = v42 - 1;
                            if (v49 != (uint32_t)v40) {
                                v50 = (uint32_t)v40;
                                *(uint8_t *)(((char *)(v35)) + v50) = *(uint8_t *)(((char *)(v35)) + v49);
                                v51 = ((char *)(v35)) + (uint64_t)v49 * 80;
                                v52 = ((char *)(v35)) + v50 * 80;
                                *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)(((char *)(v51)) + 16);
                                v53 = *(v256_u *)(((char *)(v51)) + 44);
                                *(v256_u *)(((char *)(v52)) + 32) = *(v256_u *)(((char *)(v51)) + 32);
                                *(v256_u *)(((char *)(v52)) + 44) = v53;
                                *(uint32_u *)(((char *)(v52)) + 76) = *(uint32_u *)(((char *)(v51)) + 76);
                                *(uint128_t *)(((char *)(v52)) + 80) = *(uint128_t *)(((char *)(v51)) + 80);
                                v2 = (void *)a1->f0x18_64;
                                v30 = v33;
                                v31 = v49;
                            } else {
                                v30 = v33;
                                v31 = v40;
                            }
                        L_b37:
                            if ((uint32_t)v42 != 16) break;
                            v54 = a1->f0x10_32;
                            v29 = (v29 + 1) & (v54 - 1);
                            v32 = v54;
                        }
                        v55 = v31;
                        v56 = (uint64_t)v30 * 1296 + (uint64_t)v2;
                        *(uint8_t *)(v55 + v56) = 128;
                        sub_1407b3230(((struct s_1407b3230_0 *)(v55 * 80 + v56 + 32)));
                        a1->f0x14_32 = a1->f0x14_32 - 1;
                        goto break_b40;
                    continue_1441ac291:
                        v57 = (v26 - 1) & v26;
                        v26 = v57;
                    } while (v26 != 0);
                }
                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
                v21 = v22 + 1;
            }
        }
    }
break_b40:
    for (;;) {
        v58 = a1->f0x10_32;
        v59 = (void *)a1->f0x18_64;
        if (v58 == 0) {
            v60 = 0;
            v61 = 0;
        } else {
            v62 = v58 - 1;
            v63 = a2->f0x28_32;
            v64 = (uint8_t)v63 & 0x7f;
            v65 = (v63 >> 7) & v62;
            for (;;) {
                v66 = ((char *)(v59)) + (uint64_t)v65 * 1296;
                v67 = *(uint128_t *)v66;
                v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v68 != 0) {
                    v69 = (uint16_t)v68;
                    do {
                        v70 = ctz32(v69);
                        if (*(uint32_u *)(((char *)(v66)) + 16 + v70 * 80) != v63) goto continue_1441ac52a;
                        v71 = v65 << 4;
                        v72 = v58 << 4;
                        v73 = v70 | v71;
                        if (v73 == v72) {
                            v74 = v71;
                        } else {
                            v75 = v73;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v59)) + (uint64_t)((uint32_t)v75 >> 4) * 1296 + ((uint32_t)v75 & 0xf)))) {
                                    v74 = 0;
                                    break;
                                }
                                if (v72 - 1 == (uint32_t)v75) {
                                    v74 = 0;
                                    break;
                                }
                                v75 = (uint32_t)(v75 + 1);
                            }
                        }
                        return v74;
                    continue_1441ac52a:
                        v76 = (v69 - 1) & v69;
                        v69 = v76;
                    } while (v69 != 0);
                }
                v77 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                if (v77 != 0) break;
                v65 = (v65 + 1) & v62;
            }
            v78 = a1->f0x14_32;
            if (v78 != v58 * 1392 / 100) {
                v79 = ctz32(v77);
                *(uint8_t *)(((char *)(v66)) + v79) = v64;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v80 = (v65 << 4) | v79;
                v81 = (void *)a1->f0x18_64;
                v82 = a1->f0x10_32 << 4;
                if (v80 == v82) {
                    v83 = v80;
                    v84 = (v83 & 0xf) * 80 + ((uint64_t)v81 + (uint64_t)(v83 >> 4) * 1296);
                    *(uint32_u *)(v84 + 16) = a2->f0x28_32;
                    return ((uint64_t)(sub_141135be0(((struct s_141135be0_0 *)(v84 + 32)), a2)));
                }
                v83 = v80;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v81)) + (uint64_t)(v83 >> 4) * 1296 + (v83 & 0xf)))) {
                        v84 = (v83 & 0xf) * 80 + ((uint64_t)v81 + (uint64_t)(v83 >> 4) * 1296);
                        *(uint32_u *)(v84 + 16) = a2->f0x28_32;
                        return ((uint64_t)(sub_141135be0(((struct s_141135be0_0 *)(v84 + 32)), a2)));
                    }
                    v85 = v83 + 1;
                    v83 = v85;
                } while (v82 != v83);
                v83 = v82;
                v84 = (v83 & 0xf) * 80 + ((uint64_t)v81 + (uint64_t)(v83 >> 4) * 1296);
                *(uint32_u *)(v84 + 16) = a2->f0x28_32;
                return ((uint64_t)(sub_141135be0(((struct s_141135be0_0 *)(v84 + 32)), a2)));
            }
            v60 = v78;
            v61 = v58;
        }
        v86 = v60 << 1;
        v87 = mulhi_u64((uint64_t)(v86 < 17 ? 16 : v86) * 100 + 86, 0x2f149902f149903) - 1;
        v88 = (v87 >> 1) | v87;
        v89 = (v88 >> 2) | v88;
        v90 = (v89 >> 4) | v89;
        v91 = (v90 >> 8) | v90;
        v92 = ((v91 >> 16) | v91) + 1;
        v93 = (v92 >> 4) * 1296;
        v94 = sub_144d9c140(16, v93);
        a1->f0x18_64 = v94;
        a1->f0x10_32 = (uint32_t)(v92 >> 4);
        v95 = 0;
        do {
            *(uint64_u *)(v94 + v95) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v94 + v95))) + 8) = 0x8080808080808080;
            v95 = v95 + 1296;
        } while (v93 != v95);
        if (v61 != 0) {
            v96 = v59;
            do {
                v97 = 0;
                do {
                    v98 = ((char *)(v96)) + v97;
                    if (sub_overflow_s8(0, *(uint8_t *)v98)) goto continue_b60;
                    v99 = (void *)a1->f0x18_64;
                    v100 = (uint64_t)v96 + 16 + v97 * 80;
                    v101 = *(uint32_u *)v100;
                    v102 = a1->f0x10_32 - 1;
                    v103 = (v101 >> 7) & v102;
                    for (;;) {
                        v104 = ((char *)(v99)) + v103 * 1296;
                        v105 = *(uint128_t *)v104;
                        v106 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                        if (v106 != 0) break;
                        v103 = ((uint32_t)v103 + 1) & v102;
                    }
                    v107 = ctz32(v106);
                    *(uint8_t *)(((char *)(v104)) + v107) = (uint8_t)v101 & 0x7f;
                    v108 = (void *)(v100 + 16);
                    v109 = ((char *)(v104)) + v107 * 80;
                    *(uint32_u *)(((char *)(v109)) + 16) = *(uint32_u *)v100;
                    sub_141135be0(((struct s_141135be0_0 *)(((char *)(v109)) + 32)), ((struct s_1407b3230_0 *)(v108)));
                    *(uint8_t *)v98 = 128;
                    sub_1407b3230(((struct s_1407b3230_0 *)(v108)));
                continue_b60:
                    v97 = v97 + 1;
                } while (v97 != 16);
                v96 = ((char *)(v96)) + 1296;
            } while ((uint64_t)v96 != (uint64_t)v61 * 1296 + (uint64_t)v59);
        }
        if (v59 != NULL) {
            sub_144d9c130(((uint64_t)(v59)));
        }
    }
}

struct class_1465b2580 *class_1465b2580::vf0(uint32_t a2)
{
    struct s_1441ac7b0_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee38));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_1441ac880(struct s_1441ac880_0 *a1)
{
    struct s_1441ac880_32 *v1;

    v1 = (struct s_1441ac880_32 *)a1->f0x8_64;
    sub_140e32730(((struct s_1407b3290_0 *)(a1->f0x0_64)), v1->f0x98_64, v1->f0x24_32, a1->f0x10_64, a1->f0x18_64);
    return;
}

uint64_t sub_1441ac8c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(((char *)(a2)) + v1);
            if (*(uint32_u *)v2 == a3) {
                return (uint64_t)v2;
            }
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    return 0;
}

void sub_1441ac8f0(struct s_1441ac8f0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    sub_1441ac910(((struct s_1441ac910_0 *)(a1->f0x0_64)), a1->f0x8_32, a2, a3, a5); return;
}

void sub_1441ac910(struct s_1441ac910_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v4;
    void *v5;
    struct s_1441ac910_32 *v7;
    uint32_t local_3c;

    v1 = a3;
    if ((uint8_t)VCALL(a1, 13)(a1, v1)   == 0) {
        return;
    }
    v2 = a5;
    VCALL(a1, 14)(a1, &local_3c, v1);
    if (a1->f0x24_32 == a2) {
        v3 = VCALL(a1, 15)(a1, local_3c);
        sub_1441aa840(((struct s_141d90520_0 *)(((char *)((void *)a1)) + 664)), local_3c, a4, v2, v3);
    }
    v4 = a1->f0x2dc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x2e0_64;
    v6 = 0;
    do {
        v7 = ((struct s_14006aff0_33 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 != NULL && v7->f0x0_32 == a2) {
            sub_1441aa840(((struct s_141d90520_0 *)(v7)), local_3c, a4, v2, 0);
        }
        v6 = v6 + 8;
    } while ((uint64_t)v4 << 3 != v6);
    return;
}

void sub_1441ac9e0(uint32_t a1, void *a2, struct s_1441ac9e0_2 *a3)
{
    uint64_t v1, v5;
    struct s_1441ac9e0_32 *v2;
    void *v3;
    uint32_t v4;
    struct s_1450cb0e0_0 *v6;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1405e8300_33 *)(*(ptr_u *)(((char *)(a2)) + v1)));
            sub_141a782a0(v2->f0x18_32, ((void *)(v2->f0x20_64)), ((struct s_141a782a0_2 *)(a3)));
            v1 = v1 + 8;
        } while ((uint64_t)a1 << 3 != v1);
    }
    v3 = (void *)a3->f0xa0_64;
    v4 = a3->f0x9c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        do {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
        v3 = (void *)a3->f0xa0_64;
    }
    a3->f0x9c_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a3->f0x98_32 = 0;
    a3->f0xa0_64 = 0;
    return;
}

void sub_1441aca90(struct s_1441aca90_0 *a1, struct s_14571a3a0_1 *a2, uint128_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1441aca90_32 *v4;

    sub_140e39cb0(a1->f0x2b0_32, ((void *)(a1->f0x2b8_64)), a2, a3);
    v1 = a1->f0x2dc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2e0_64;
        v3 = 0;
        do {
            v4 = ((struct s_1405e8300_33 *)(*(ptr_u *)(((char *)(v2)) + v3)));
            sub_140e39cb0(v4->f0x18_32, ((void *)(v4->f0x20_64)), a2, a3);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void sub_1441acb10(void *a1, struct s_1441acb10_1 *a2)
{
    sub_1408199a0(((struct s_1407b3290_0 *)(*(uint64_u *)a1 + 664)), a2->f0x4_32, a2->f0x0_32); return;
}

void sub_1441acb30(void *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1441acb30_32 *v1;

    v1 = ((struct s_1441ac910_0 *)(*(ptr_u *)a1));
    sub_1441ac910(v1, v1->f0x24_32, a2, a3, a5); return;
}
