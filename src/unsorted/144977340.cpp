#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144977340.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14019c160.h"
#include "unsorted/144df2420.h"
#include "unsorted/14505b0d0.h"

void sub_144977340(uint64_t a1, struct s_144978390_0 *a2, void *a3)
{
    struct s_144978390_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v9, v16, v21, v29, v30, v35, v44, v52, v53, v60, v65, v69, v71, v79, v83,
        v85, v95, v99, v100, v108, v112, v114, v121, v130, v132;
    struct s_144977340_32 *v4, *v10, *v39;
    struct s_144978390_0 *v5;
    uint32_t v11, v12, v14, v15, v18, v19, v20, v28, v37, v38, v41, v51, v62, v68, v76, v82, v91, v98,
        v105, v111, v118, v129;
    struct s_144977340_33 *v13, *v17;
    void *v22, *v23, *v25, *v27, *v31, *v36, *v40, *v46, *v47, *v48, *v50, *v54, *v89, *v90, *v104, *v123,
        *v124, *v125, *v127, *v128;
    uint128_t v24, v32, v45, v55, v66, v72, v80, v86, v96, v101, v109, v115, v122, v133;
    v256_t v26, v34, v49, v57, v67, v74, v81, v88, v97, v103, v110, v117, v126, v135;
    struct s_144977340_34 *v33;
    struct s_144977340_35 *v42;
    struct s_144977340_36 *v43;
    struct s_144977340_37 *v56;
    struct s_144977340_38 *v58;
    struct s_144977340_60 *v59;
    struct s_144977340_43 *v61;
    struct s_144977340_44 *v63;
    struct s_144977340_45 *v64;
    struct s_144977340_46 *v70;
    struct s_144977340_47 *v73;
    struct s_144977340_48 *v75;
    struct s_144977340_50 *v77;
    struct s_144977340_49 *v78;
    struct s_144977340_51 *v84;
    struct s_144977340_52 *v87;
    struct s_144977340_53 *v92, *v94;
    struct s_144977340_54 *v93;
    struct s_144977340_55 *v102;
    struct s_144977340_56 *v106;
    struct s_144977340_57 *v107;
    struct s_144977340_58 *v113;
    struct s_144977340_59 *v116;
    struct s_144977340_40 *v119;
    struct s_144977340_39 *v120;
    struct s_144977340_41 *v131;
    struct s_144977340_42 *v134;
    uint8_t local_1f8[72];
    uint8_t local_1b0[56];
    uint8_t local_178[12];
    uint8_t local_130[152];
    uint8_t local_98[88];

    v1 = ((struct s_14019c630_0 *)(((char *)(a3)) - 304));
    *(uint64_u *)&local_1b0[48] = a1;
    *(ptr_u *)&local_1b0[24] = a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -8737931403336103397) >> 1) * 304;
    v4 = ((struct s_14019c630_0 *)(((char *)((void *)a2)) + v3));
    if ((int64_t)v2 < 12161) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0x86bca1af286bca1b + 1) >> 3;
        v8 = v7 * 304;
        v5 = ((struct s_14019c630_0 *)(((char *)((void *)a2)) + v8));
        sub_144978390(a2, v5, ((struct s_14019c630_0 *)(((char *)((void *)a2)) + v7 * 608)));
        v9 = v7 * 0xfffffffffffffed0;
        sub_144978390(((struct s_14019c630_0 *)(((char *)((void *)v4)) + v9)), v4, ((struct s_14019c630_0 *)(((char *)((void *)v4)) + v8)));
        v6 = ((struct s_14019c630_0 *)(((char *)((void *)v1)) + v9));
        sub_144978390(((struct s_14019c630_0 *)(((char *)((void *)v1)) + v7 * 0xfffffffffffffda0)), v6, v1);
    }
    sub_144978390(v5, v4, v6);
    while ((uint64_t)v4 > (uint64_t)a2) {
        v10 = ((struct s_14019c630_0 *)(((char *)((void *)v4)) - 304));
        sub_144dfa150(v10, local_178);
        v11 = *(uint32_u *)&local_178[8];
        sub_144dfa150(v4, local_1b0);
        if (v11 < *(uint32_u *)&local_1b0[8]) break;
        sub_144dfa150(v4, local_178);
        v12 = *(uint32_u *)&local_178[8];
        sub_144dfa150(v10, local_1b0);
        if (v12 < *(uint32_u *)&local_1b0[8]) break;
        v4 = v10;
    }
    v13 = ((struct s_14019c630_0 *)(((char *)((void *)a2)) + 304 + v3));
    while ((uint64_t)v13 < *(uint64_u *)&local_1b0[24]) {
        sub_144dfa150(v13, local_178);
        v14 = *(uint32_u *)&local_178[8];
        sub_144dfa150(v4, local_1b0);
        if (v14 < *(uint32_u *)&local_1b0[8]) break;
        sub_144dfa150(v4, local_178);
        v15 = *(uint32_u *)&local_178[8];
        sub_144dfa150(v13, local_1b0);
        if (v15 < *(uint32_u *)&local_1b0[8]) break;
        v13 = ((struct s_14019c630_0 *)(((char *)((void *)v13)) + 304));
    }
    v16 = *(uint64_u *)&local_1b0[24];
    *(ptr_u *)&local_1f8[48] = v4;
    *(ptr_u *)&local_1b0[40] = a2;
    *(ptr_u *)&local_1b0[32] = local_98;
    v17 = v13;
    for (;;) {
        if ((uint64_t)v17 < v16) {
            *(ptr_u *)&local_1f8[56] = v4;
            for (;;) {
                sub_144dfa150(v4, local_178);
                v18 = *(uint32_u *)&local_178[8];
                sub_144dfa150(v17, local_1b0);
                if (v18 < *(uint32_u *)&local_1b0[8]) goto continue_b30;
                sub_144dfa150(v17, local_178);
                v19 = *(uint32_u *)&local_178[8];
                sub_144dfa150(v4, local_1b0);
                if (v19 < *(uint32_u *)&local_1b0[8]) break;
                if (v13 == v17) {
                    v13 = ((struct s_14019c630_0 *)(((char *)((void *)v13)) + 304));
                } else {
                    sub_145063db0(((struct s_14019c630_0 *)(local_178)), v13);
                    v13->f0x4_32 = 0;
                    v20 = v17->f0x4_32;
                    if (v20 != 0) {
                        if (v13->f0x0_32 < v20) {
                            v13->f0x0_32 = v20;
                        }
                        v21 = 0;
                        do {
                            v22 = ((char *)((void *)v17)) + v21;
                            v23 = ((char *)((void *)v13)) + v21;
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v23 + 8)))->ctor(((struct s_14169f970_2 *)(((char *)(v22)) + 8)));
                            v24 = *(uint128_u *)(((char *)(v22)) + 52);
                            *(uint128_u *)(((char *)(v23)) + 40) = *(uint128_u *)(((char *)(v22)) + 40);
                            *(uint128_u *)(((char *)(v23)) + 52) = v24;
                            sub_144df8490(((char *)(v23)) + 68, *(uint32_u *)(((char *)(v22)) + 68));
                            v21 = v21 + 72;
                            *(uint32_u *)(((char *)(v23)) + 72) = *(uint32_u *)(((char *)(v22)) + 72);
                            *(uint8_t *)(((char *)(v23)) + 76) = *(uint8_t *)(((char *)(v22)) + 76);
                        } while (((uint64_t)v20 << 3) + ((uint64_t)v20 << 6) != v21);
                        v13->f0x4_32 = v20;
                    }
                    v13->f0x120_32 = v17->f0x120_32;
                    v25 = ((char *)((void *)v17)) + 224;
                    v26 = *(v256_u *)v25;
                    v27 = ((char *)((void *)v17)) + 256;
                    *(v256_u *)(((char *)((void *)v13)) + 256) = *(v256_u *)v27;
                    *(v256_u *)(((char *)((void *)v13)) + 224) = v26;
                    if ((void *)local_178 != v17) {
                        v17->f0x4_32 = 0;
                        v28 = *(uint32_u *)&local_178[4];
                        if (v28 != 0) {
                            if (v17->f0x0_32 < v28) {
                                v17->f0x0_32 = v28;
                            }
                            v29 = 0;
                            do {
                                v30 = (uint64_t)local_1f8 + v29;
                                v31 = ((char *)((void *)v17)) + v29;
                                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v31 + 8)))->ctor(((struct s_14169f970_2 *)(v30 + 136)));
                                v32 = *(uint128_u *)(v30 + 180);
                                *(uint128_u *)(((char *)(v31)) + 40) = *(uint128_u *)(v30 + 168);
                                *(uint128_u *)(((char *)(v31)) + 52) = v32;
                                sub_144df8490(((char *)(v31)) + 68, *(uint32_u *)(v30 + 196));
                                v29 = v29 + 72;
                                *(uint32_u *)(((char *)(v31)) + 72) = *(uint32_u *)(v30 + 200);
                                *(uint8_t *)(((char *)(v31)) + 76) = *(uint8_t *)(v30 + 204);
                            } while (((uint64_t)v28 << 3) + ((uint64_t)v28 << 6) != v29);
                            v17->f0x4_32 = v28;
                        }
                    }
                    v33 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                    a2 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[40]));
                    v16 = *(uint64_u *)&local_1b0[24];
                    v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[56]));
                    v17->f0x120_32 = v33->f0x40_32;
                    v34 = *(v256_u *)v33;
                    *(v256_u *)v27 = *(v256_u *)(((char *)((void *)v33)) + 32);
                    *(v256_u *)v25 = v34;
                    v13 = ((struct s_14019c630_0 *)(((char *)((void *)v13)) + 304));
                }
            continue_b30:
                v17 = ((struct s_14019c630_0 *)(((char *)((void *)v17)) + 304));
                if ((uint64_t)v17 >= v16) break;
            }
        }
        v35 = *(uint64_u *)&local_1f8[48];
        *(ptr_u *)&local_1b0[16] = v17;
        *(ptr_u *)&local_1f8[64] = v13;
        if (v35 > (uint64_t)a2) {
            do {
                v36 = (void *)(v35 - 304);
                sub_144dfa150(v36, local_178);
                v37 = *(uint32_u *)&local_178[8];
                sub_144dfa150(v4, local_1b0);
                if (v37 >= *(uint32_u *)&local_1b0[8]) {
                    sub_144dfa150(v4, local_178);
                    v38 = *(uint32_u *)&local_178[8];
                    *(ptr_u *)&local_1f8[48] = v36;
                    sub_144dfa150(v36, local_1b0);
                    if (v38 < *(uint32_u *)&local_1b0[8]) goto L_b59;
                    v39 = ((struct s_14019c630_0 *)(((char *)((void *)v4)) - 304));
                    if ((uint64_t)v4 == v35) {
                        v4 = v39;
                        v35 = *(uint64_u *)&local_1f8[48];
                    } else {
                        *(ptr_u *)&local_1f8[40] = v39;
                        sub_145063db0(((struct s_14019c630_0 *)(local_178)), v39);
                        *(uint32_u *)(((char *)((void *)v4)) - 300) = 0;
                        v40 = (void *)(v35 - 300);
                        v41 = *(uint32_u *)v40;
                        if (v41 != 0) {
                            if (*(uint32_u *)*(uint64_u *)&local_1f8[40] < v41) {
                                *(uint32_u *)*(uint64_u *)&local_1f8[40] = v41;
                            }
                            *(ptr_u *)&local_1f8[56] = v4;
                            v42 = ((struct s_14019c630_33 *)(((char *)((void *)v4)) - 296));
                            v43 = (struct s_144977340_36 *)(v35 - 296);
                            v44 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 6);
                            do {
                                ((struct class_1465e6020 *)((struct class_1465e6020 *)v42))->ctor(((struct s_14169f970_2 *)(v43)));
                                v45 = *(uint128_u *)(((char *)((void *)v43)) + 44);
                                *(uint128_u *)(((char *)((void *)v42)) + 32) = *(uint128_u *)(((char *)((void *)v43)) + 32);
                                *(uint128_u *)(((char *)((void *)v42)) + 44) = v45;
                                sub_144df8490(((char *)((void *)v42)) + 60, v43->f0x3c_32);
                                v42->f0x40_32 = v43->f0x40_32;
                                v42->f0x44_8 = v43->f0x44_8;
                                v42 = ((struct s_14019c630_33 *)(((char *)((void *)v42)) + 72));
                                v43 = ((struct s_144977340_36 *)(((char *)((void *)v43)) + 72));
                                v44 = v44 - 72;
                            } while (v44 != 0);
                            v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[56]));
                            v16 = *(uint64_u *)&local_1b0[24];
                            a2 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[40]));
                            *(uint32_u *)(((char *)((void *)v4)) - 300) = v41;
                        }
                        v46 = (void *)(v35 - 16);
                        v47 = *(ptr_u *)&local_1f8[48];
                        *(uint32_u *)(((char *)((void *)v4)) - 16) = *(uint32_u *)v46;
                        v48 = (void *)(v35 - 80);
                        v49 = *(v256_u *)v48;
                        v50 = (void *)(v35 - 48);
                        *(v256_u *)(((char *)((void *)v4)) - 48) = *(v256_u *)v50;
                        *(v256_u *)(((char *)((void *)v4)) - 80) = v49;
                        if ((void *)local_178 != v47) {
                            *(uint32_u *)v40 = 0;
                            v51 = *(uint32_u *)&local_178[4];
                            if (v51 != 0) {
                                if (*(uint32_u *)v47 < v51) {
                                    *(uint32_u *)*(uint64_u *)&local_1f8[48] = v51;
                                }
                                v52 = 0;
                                do {
                                    v53 = (uint64_t)local_1f8 + v52;
                                    v54 = (void *)(v35 + v52);
                                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v54 - 296)))->ctor(((struct s_14169f970_2 *)(v53 + 136)));
                                    v55 = *(uint128_u *)(v53 + 180);
                                    *(uint128_u *)(((char *)(v54)) - 264) = *(uint128_u *)(v53 + 168);
                                    *(uint128_u *)(((char *)(v54)) - 252) = v55;
                                    sub_144df8490(((char *)(v54)) - 236, *(uint32_u *)(v53 + 196));
                                    v52 = v52 + 72;
                                    *(uint32_u *)(((char *)(v54)) - 232) = *(uint32_u *)(v53 + 200);
                                    *(uint8_t *)(((char *)(v54)) - 228) = *(uint8_t *)(v53 + 204);
                                } while (((uint64_t)v51 << 3) + ((uint64_t)v51 << 6) != v52);
                                a2 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[40]));
                                v47 = *(ptr_u *)&local_1f8[48];
                                *(uint32_u *)v40 = v51;
                            }
                        }
                        v56 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        *(uint32_u *)v46 = v56->f0x40_32;
                        v57 = *(v256_u *)v56;
                        *(v256_u *)v50 = *(v256_u *)(((char *)((void *)v56)) + 32);
                        *(v256_u *)v48 = v57;
                        v35 = (uint64_t)v47;
                    }
                } else {
                    v35 = (uint64_t)v36;
                }
            } while (v35 > (uint64_t)a2);
        }
    L_b59:
        v58 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
        if ((uint64_t)v58 == v16 && v35 == (uint64_t)a2) {
            v59 = ((struct s_144977340_60 *)(*(ptr_u *)&local_1b0[48]));
            v60 = *(uint64_u *)&local_1f8[64];
            v59->f0x0_64 = (uint64_t)v4;
            v59->f0x8_64 = v60;
            return;
        }
        *(ptr_u *)&local_1f8[40] = v4;
        if (v35 == (uint64_t)a2) {
            v61 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
            if ((void *)v61 != v58) {
                sub_145063db0(((struct s_14019c630_0 *)(local_178)), v4);
                v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                if ((void *)v61 != v4) {
                    v4->f0x4_32 = 0;
                    v62 = v61->f0x4_32;
                    if (v62 != 0) {
                        if (v4->f0x0_32 < v62) {
                            v4->f0x0_32 = v62;
                        }
                        v63 = ((struct s_1400554e0_0 *)(((char *)((void *)v61)) + 72));
                        v64 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 72));
                        v65 = ((uint64_t)v62 << 3) + ((uint64_t)v62 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v64 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v63)) - 64)));
                            v66 = *(uint128_u *)(((char *)((void *)v63)) - 20);
                            *(uint128_u *)(((char *)((void *)v64)) - 32) = *(uint128_u *)(((char *)((void *)v63)) - 32);
                            *(uint128_u *)(((char *)((void *)v64)) - 20) = v66;
                            sub_144df8490(((char *)((void *)v64)) - 4, *(uint32_u *)(((char *)((void *)v63)) - 4));
                            v64->f0x0_32 = v63->f0x0_32;
                            v64->f0x4_8 = v63->f0x4_8;
                            v63 = ((struct s_1400554e0_0 *)(((char *)((void *)v63)) + 72));
                            v64 = ((struct s_1400554e0_0 *)(((char *)((void *)v64)) + 72));
                            v65 = v65 - 72;
                        } while (v65 != 0);
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        v58 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                        v61 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
                        v4->f0x4_32 = v62;
                    }
                }
                v4->f0x120_32 = v61->f0x120_32;
                v67 = *(v256_u *)(((char *)((void *)v61)) + 224);
                *(v256_u *)(((char *)((void *)v4)) + 256) = *(v256_u *)(((char *)((void *)v61)) + 256);
                *(v256_u *)(((char *)((void *)v4)) + 224) = v67;
                if ((void *)local_178 != v61) {
                    v61->f0x4_32 = 0;
                    v68 = *(uint32_u *)&local_178[4];
                    if (v68 != 0) {
                        if (v61->f0x0_32 < v68) {
                            v61->f0x0_32 = v68;
                        }
                        v69 = (uint64_t)local_130;
                        v70 = ((struct s_1400554e0_0 *)(((char *)((void *)v61)) + 72));
                        v71 = ((uint64_t)v68 << 3) + ((uint64_t)v68 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v70 - 64)))->ctor(((struct s_14169f970_2 *)(v69 - 64)));
                            v72 = *(uint128_u *)(v69 - 20);
                            *(uint128_u *)(((char *)((void *)v70)) - 32) = *(uint128_u *)(v69 - 32);
                            *(uint128_u *)(((char *)((void *)v70)) - 20) = v72;
                            sub_144df8490(((char *)((void *)v70)) - 4, *(uint32_u *)(v69 - 4));
                            v70->f0x0_32 = *(uint32_u *)v69;
                            v70->f0x4_8 = *(uint8_t *)(v69 + 4);
                            v69 = v69 + 72;
                            v70 = ((struct s_1400554e0_0 *)(((char *)((void *)v70)) + 72));
                            v71 = v71 - 72;
                        } while (v71 != 0);
                        v61 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
                        v58 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        v61->f0x4_32 = v68;
                    }
                }
                v73 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                v61->f0x120_32 = v73->f0x40_32;
                v74 = *(v256_u *)v73;
                *(v256_u *)(((char *)((void *)v61)) + 256) = *(v256_u *)(((char *)((void *)v73)) + 32);
                *(v256_u *)(((char *)((void *)v61)) + 224) = v74;
            }
            sub_145063db0(((struct s_14019c630_0 *)(local_178)), v4);
            v75 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[40]));
            if ((void *)v58 != v75) {
                v75->f0x4_32 = 0;
                v76 = v58->f0x4_32;
                if (v76 != 0) {
                    if (v75->f0x0_32 < v76) {
                        v75->f0x0_32 = v76;
                    }
                    v77 = (struct s_144977340_50 *)(*(uint64_u *)&local_1b0[16] + 72);
                    v78 = ((struct s_1400554e0_0 *)(((char *)((void *)v75)) + 72));
                    v79 = ((uint64_t)v76 << 3) + ((uint64_t)v76 << 6);
                    do {
                        ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v78 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v77)) - 64)));
                        v80 = *(uint128_u *)(((char *)((void *)v77)) - 20);
                        *(uint128_u *)(((char *)((void *)v78)) - 32) = *(uint128_u *)(((char *)((void *)v77)) - 32);
                        *(uint128_u *)(((char *)((void *)v78)) - 20) = v80;
                        sub_144df8490(((char *)((void *)v78)) - 4, *(uint32_u *)(((char *)((void *)v77)) - 4));
                        v78->f0x0_32 = v77->f0x0_32;
                        v78->f0x4_8 = v77->f0x4_8;
                        v77 = ((struct s_1400554e0_0 *)(((char *)((void *)v77)) + 72));
                        v78 = ((struct s_1400554e0_0 *)(((char *)((void *)v78)) + 72));
                        v79 = v79 - 72;
                    } while (v79 != 0);
                    v75 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[40]));
                    v58 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                    v61 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
                    v75->f0x4_32 = v76;
                }
            }
            v75->f0x120_32 = v58->f0x120_32;
            v81 = *(v256_u *)(((char *)((void *)v58)) + 224);
            *(v256_u *)(((char *)((void *)v75)) + 256) = *(v256_u *)(((char *)((void *)v58)) + 256);
            *(v256_u *)(((char *)((void *)v75)) + 224) = v81;
            if ((void *)local_178 != v58) {
                v58->f0x4_32 = 0;
                v82 = *(uint32_u *)&local_178[4];
                if (v82 != 0) {
                    if (v58->f0x0_32 < v82) {
                        v58->f0x0_32 = v82;
                    }
                    v83 = (uint64_t)local_130;
                    v84 = ((struct s_1400554e0_0 *)(((char *)((void *)v58)) + 72));
                    v85 = ((uint64_t)v82 << 3) + ((uint64_t)v82 << 6);
                    do {
                        ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v84 - 64)))->ctor(((struct s_14169f970_2 *)(v83 - 64)));
                        v86 = *(uint128_u *)(v83 - 20);
                        *(uint128_u *)(((char *)((void *)v84)) - 32) = *(uint128_u *)(v83 - 32);
                        *(uint128_u *)(((char *)((void *)v84)) - 20) = v86;
                        sub_144df8490(((char *)((void *)v84)) - 4, *(uint32_u *)(v83 - 4));
                        v84->f0x0_32 = *(uint32_u *)v83;
                        v84->f0x4_8 = *(uint8_t *)(v83 + 4);
                        v83 = v83 + 72;
                        v84 = ((struct s_1400554e0_0 *)(((char *)((void *)v84)) + 72));
                        v85 = v85 - 72;
                    } while (v85 != 0);
                    v58 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                    v61 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[64]));
                    v75 = ((struct s_144977340_43 *)(*(ptr_u *)&local_1f8[40]));
                    v58->f0x4_32 = v82;
                }
            }
            v87 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
            *(ptr_u *)&local_1f8[48] = a2;
            v58->f0x120_32 = v87->f0x40_32;
            v88 = *(v256_u *)v87;
            *(v256_u *)(((char *)((void *)v58)) + 256) = *(v256_u *)(((char *)((void *)v87)) + 32);
            *(v256_u *)(((char *)((void *)v58)) + 224) = v88;
            v13 = ((struct s_14019c630_0 *)(((char *)((void *)v61)) + 304));
            v17 = ((struct s_14019c630_0 *)(((char *)((void *)v58)) + 304));
            v4 = ((struct s_14019c630_0 *)(((char *)((void *)v75)) + 304));
        } else {
            v89 = (void *)(v35 - 304);
            *(ptr_u *)&local_1f8[48] = v89;
            if ((uint64_t)v58 == v16) {
                *(ptr_u *)&local_1f8[56] = ((char *)((void *)v4)) - 304;
                if (v35 != (uint64_t)v4) {
                    sub_145063db0(((struct s_14019c630_0 *)(local_178)), ((struct s_14019c630_0 *)(*(uint64_u *)&local_1f8[48])));
                    v90 = (void *)(v35 - 300);
                    *(uint32_u *)v90 = 0;
                    v91 = *(uint32_u *)(((char *)((void *)v4)) - 300);
                    v92 = ((struct s_144977340_36 *)(((char *)((void *)v4)) - 296));
                    if (v91 != 0) {
                        if (*(uint32_u *)*(uint64_u *)&local_1f8[48] < v91) {
                            *(uint32_u *)*(uint64_u *)&local_1f8[48] = v91;
                        }
                        v93 = (struct s_144977340_54 *)(v35 - 296);
                        v94 = v92;
                        v95 = ((uint64_t)v91 << 3) + ((uint64_t)v91 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)v93))->ctor(((struct s_14169f970_2 *)(v94)));
                            v96 = *(uint128_u *)(((char *)((void *)v94)) + 44);
                            *(uint128_u *)(((char *)((void *)v93)) + 32) = *(uint128_u *)(((char *)((void *)v94)) + 32);
                            *(uint128_u *)(((char *)((void *)v93)) + 44) = v96;
                            sub_144df8490(((char *)((void *)v93)) + 60, v94->f0x3c_32);
                            v93->f0x40_32 = v94->f0x40_32;
                            v93->f0x44_8 = v94->f0x44_8;
                            v93 = ((struct s_14019c630_33 *)(((char *)((void *)v93)) + 72));
                            v94 = ((struct s_144977340_36 *)(((char *)((void *)v94)) + 72));
                            v95 = v95 - 72;
                        } while (v95 != 0);
                        v16 = *(uint64_u *)&local_1b0[24];
                        a2 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[40]));
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        *(uint32_u *)v90 = v91;
                    }
                    *(uint32_u *)(v35 - 16) = *(uint32_u *)(((char *)((void *)v4)) - 16);
                    v97 = *(v256_u *)(((char *)((void *)v4)) - 80);
                    *(v256_u *)(v35 - 48) = *(v256_u *)(((char *)((void *)v4)) - 48);
                    *(v256_u *)(v35 - 80) = v97;
                    if ((uint64_t)local_178 != *(uint64_u *)&local_1f8[56]) {
                        *(uint32_u *)(((char *)((void *)v4)) - 300) = 0;
                        v98 = *(uint32_u *)&local_178[4];
                        if (v98 != 0) {
                            if (*(uint32_u *)*(uint64_u *)&local_1f8[56] < v98) {
                                *(uint32_u *)*(uint64_u *)&local_1f8[56] = v98;
                            }
                            v99 = (uint64_t)local_130;
                            v100 = ((uint64_t)v98 << 3) + ((uint64_t)v98 << 6);
                            do {
                                ((struct class_1465e6020 *)((struct class_1465e6020 *)v92))->ctor(((struct s_14169f970_2 *)(v99 - 64)));
                                v101 = *(uint128_u *)(v99 - 20);
                                *(uint128_u *)(((char *)((void *)v92)) + 32) = *(uint128_u *)(v99 - 32);
                                *(uint128_u *)(((char *)((void *)v92)) + 44) = v101;
                                sub_144df8490(((char *)((void *)v92)) + 60, *(uint32_u *)(v99 - 4));
                                v92->f0x40_32 = *(uint32_u *)v99;
                                v92->f0x44_8 = *(uint8_t *)(v99 + 4);
                                v99 = v99 + 72;
                                v92 = ((struct s_144977340_36 *)(((char *)((void *)v92)) + 72));
                                v100 = v100 - 72;
                            } while (v100 != 0);
                            v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                            *(uint32_u *)(((char *)((void *)v4)) - 300) = v98;
                        }
                    }
                    v102 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                    *(uint32_u *)(((char *)((void *)v4)) - 16) = v102->f0x40_32;
                    v103 = *(v256_u *)v102;
                    *(v256_u *)(((char *)((void *)v4)) - 48) = *(v256_u *)(((char *)((void *)v102)) + 32);
                    *(v256_u *)(((char *)((void *)v4)) - 80) = v103;
                }
                sub_145063db0(((struct s_14019c630_0 *)(local_178)), ((struct s_14019c630_0 *)(*(uint64_u *)&local_1f8[56])));
                v104 = *(ptr_u *)&local_1f8[64];
                if (v104 != v4) {
                    *(uint32_u *)(((char *)((void *)v4)) - 300) = 0;
                    v105 = *(uint32_u *)(((char *)(v104)) - 300);
                    if (v105 != 0) {
                        if (*(uint32_u *)*(uint64_u *)&local_1f8[56] < v105) {
                            *(uint32_u *)*(uint64_u *)&local_1f8[56] = v105;
                        }
                        v106 = ((struct s_14019c630_33 *)(((char *)((void *)v4)) - 296));
                        v107 = ((struct s_144977340_36 *)(((char *)(v104)) - 296));
                        v108 = ((uint64_t)v105 << 3) + ((uint64_t)v105 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)v106))->ctor(((struct s_14169f970_2 *)(v107)));
                            v109 = *(uint128_u *)(((char *)((void *)v107)) + 44);
                            *(uint128_u *)(((char *)((void *)v106)) + 32) = *(uint128_u *)(((char *)((void *)v107)) + 32);
                            *(uint128_u *)(((char *)((void *)v106)) + 44) = v109;
                            sub_144df8490(((char *)((void *)v106)) + 60, v107->f0x3c_32);
                            v106->f0x40_32 = v107->f0x40_32;
                            v106->f0x44_8 = v107->f0x44_8;
                            v106 = ((struct s_14019c630_33 *)(((char *)((void *)v106)) + 72));
                            v107 = ((struct s_144977340_36 *)(((char *)((void *)v107)) + 72));
                            v108 = v108 - 72;
                        } while (v108 != 0);
                        v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                        v16 = *(uint64_u *)&local_1b0[24];
                        v104 = *(ptr_u *)&local_1f8[64];
                        *(uint32_u *)(((char *)((void *)v4)) - 300) = v105;
                    }
                }
                v13 = ((struct s_14019c630_0 *)(((char *)(v104)) - 304));
                *(uint32_u *)(((char *)((void *)v4)) - 16) = *(uint32_u *)(((char *)(v104)) - 16);
                v110 = *(v256_u *)(((char *)(v104)) - 80);
                *(v256_u *)(((char *)((void *)v4)) - 48) = *(v256_u *)(((char *)(v104)) - 48);
                *(v256_u *)(((char *)((void *)v4)) - 80) = v110;
                if ((void *)local_178 != v13) {
                    *(uint32_u *)(((char *)(v104)) - 300) = 0;
                    v111 = *(uint32_u *)&local_178[4];
                    if (v111 != 0) {
                        if (v13->f0x0_32 < v111) {
                            v13->f0x0_32 = v111;
                        }
                        v112 = (uint64_t)local_130;
                        v113 = ((struct s_14019c630_33 *)(((char *)(v104)) - 296));
                        v114 = ((uint64_t)v111 << 3) + ((uint64_t)v111 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)v113))->ctor(((struct s_14169f970_2 *)(v112 - 64)));
                            v115 = *(uint128_u *)(v112 - 20);
                            *(uint128_u *)(((char *)((void *)v113)) + 32) = *(uint128_u *)(v112 - 32);
                            *(uint128_u *)(((char *)((void *)v113)) + 44) = v115;
                            sub_144df8490(((char *)((void *)v113)) + 60, *(uint32_u *)(v112 - 4));
                            v113->f0x40_32 = *(uint32_u *)v112;
                            v113->f0x44_8 = *(uint8_t *)(v112 + 4);
                            v112 = v112 + 72;
                            v113 = ((struct s_14019c630_33 *)(((char *)((void *)v113)) + 72));
                            v114 = v114 - 72;
                        } while (v114 != 0);
                        v104 = *(ptr_u *)&local_1f8[64];
                        v16 = *(uint64_u *)&local_1b0[24];
                        *(uint32_u *)(((char *)(v104)) - 300) = v111;
                    }
                }
                v116 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[56]));
                *(uint32_u *)(((char *)(v104)) - 16) = v116->f0x40_32;
                v17 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                v117 = *(v256_u *)v116;
                *(v256_u *)(((char *)(v104)) - 48) = *(v256_u *)(((char *)((void *)v116)) + 32);
                *(v256_u *)(((char *)(v104)) - 80) = v117;
            } else {
                sub_145063db0(((struct s_14019c630_0 *)(local_178)), v58);
                if (v89 != v58) {
                    v58->f0x4_32 = 0;
                    v118 = *(uint32_u *)(v35 - 300);
                    if (v118 != 0) {
                        if (v58->f0x0_32 < v118) {
                            v58->f0x0_32 = v118;
                        }
                        v119 = ((struct s_1400554e0_0 *)(((char *)((void *)v58)) + 72));
                        v120 = (struct s_144977340_39 *)(v35 - 296);
                        v121 = ((uint64_t)v118 << 3) + ((uint64_t)v118 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v119 - 64)))->ctor(((struct s_14169f970_2 *)(v120)));
                            v122 = *(uint128_u *)(((char *)((void *)v120)) + 44);
                            *(uint128_u *)(((char *)((void *)v119)) - 32) = *(uint128_u *)(((char *)((void *)v120)) + 32);
                            *(uint128_u *)(((char *)((void *)v119)) - 20) = v122;
                            sub_144df8490(((char *)((void *)v119)) - 4, v120->f0x3c_32);
                            v119->f0x0_32 = v120->f0x40_32;
                            v119->f0x4_8 = v120->f0x44_8;
                            v119 = ((struct s_1400554e0_0 *)(((char *)((void *)v119)) + 72));
                            v120 = ((struct s_144977340_36 *)(((char *)((void *)v120)) + 72));
                            v121 = v121 - 72;
                        } while (v121 != 0);
                        v58 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1b0[16]));
                        v16 = *(uint64_u *)&local_1b0[24];
                        v58->f0x4_32 = v118;
                    }
                }
                v123 = (void *)(v35 - 16);
                v58->f0x120_32 = *(uint32_u *)v123;
                v124 = *(ptr_u *)&local_1f8[48];
                v125 = (void *)(v35 - 80);
                v126 = *(v256_u *)v125;
                v127 = (void *)(v35 - 48);
                *(v256_u *)(((char *)((void *)v58)) + 256) = *(v256_u *)v127;
                *(v256_u *)(((char *)((void *)v58)) + 224) = v126;
                if ((void *)local_178 != v124) {
                    v128 = (void *)(v35 - 300);
                    *(uint32_u *)v128 = 0;
                    v129 = *(uint32_u *)&local_178[4];
                    if (v129 != 0) {
                        if (*(uint32_u *)v124 < v129) {
                            *(uint32_u *)*(uint64_u *)&local_1f8[48] = v129;
                        }
                        v130 = (uint64_t)local_130;
                        v131 = (struct s_144977340_41 *)(v35 - 296);
                        v132 = ((uint64_t)v129 << 3) + ((uint64_t)v129 << 6);
                        do {
                            ((struct class_1465e6020 *)((struct class_1465e6020 *)v131))->ctor(((struct s_14169f970_2 *)(v130 - 64)));
                            v133 = *(uint128_u *)(v130 - 20);
                            *(uint128_u *)(((char *)((void *)v131)) + 32) = *(uint128_u *)(v130 - 32);
                            *(uint128_u *)(((char *)((void *)v131)) + 44) = v133;
                            sub_144df8490(((char *)((void *)v131)) + 60, *(uint32_u *)(v130 - 4));
                            v131->f0x40_32 = *(uint32_u *)v130;
                            v131->f0x44_8 = *(uint8_t *)(v130 + 4);
                            v130 = v130 + 72;
                            v131 = ((struct s_14019c630_33 *)(((char *)((void *)v131)) + 72));
                            v132 = v132 - 72;
                        } while (v132 != 0);
                        v16 = *(uint64_u *)&local_1b0[24];
                        *(uint32_u *)v128 = v129;
                    }
                }
                v134 = ((struct s_1400df830_33 *)(*(ptr_u *)&local_1b0[32]));
                v4 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[40]));
                v13 = ((struct s_14019c630_0 *)(*(ptr_u *)&local_1f8[64]));
                *(uint32_u *)v123 = v134->f0x40_32;
                v135 = *(v256_u *)v134;
                v17 = (struct s_144977340_33 *)(*(uint64_u *)&local_1b0[16] + 304);
                *(v256_u *)v127 = *(v256_u *)(((char *)((void *)v134)) + 32);
                *(v256_u *)v125 = v135;
            }
        }
    }
}

void sub_144978390(struct s_144978390_0 *a1, struct s_144978390_1 *a2, struct s_144978390_2 *a3)
{
    uint32_t v1, v2, v10, v16, v17, v25, v31, v32, v40;
    struct s_144978390_32 *v3;
    struct s_144978390_33 *v4;
    uint64_t v5, v11, v13, v20, v26, v28, v35, v41, v43;
    uint128_t v6, v14, v21, v29, v36, v44;
    void *v7, *v9, *v22, *v24, *v37, *v39;
    v256_t v8, v15, v23, v30, v38, v45;
    struct s_144978390_34 *v12;
    struct s_144978390_35 *v18;
    struct s_144978390_36 *v19;
    struct s_144978390_37 *v27;
    struct s_144978390_38 *v33;
    struct s_144978390_39 *v34;
    struct s_144978390_40 *v42;
    uint8_t local_188[12];
    uint8_t local_178[12];
    uint8_t local_130[220];

    sub_144dfa150(a2, local_178);
    v1 = *(uint32_u *)&local_178[8];
    sub_144dfa150(a1, local_188);
    if (v1 < *(uint32_u *)&local_188[8]) {
        sub_145063db0(((struct s_14019c630_0 *)(local_178)), a2);
        if ((void *)a1 != a2) {
            a2->f0x4_32 = 0;
            v2 = a1->f0x4_32;
            if (v2 != 0) {
                if (a2->f0x0_32 < v2) {
                    a2->f0x0_32 = v2;
                }
                v3 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
                v4 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
                v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
                do {
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v4 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v3)) - 64)));
                    v6 = *(uint128_u *)(((char *)((void *)v3)) - 20);
                    *(uint128_u *)(((char *)((void *)v4)) - 32) = *(uint128_u *)(((char *)((void *)v3)) - 32);
                    *(uint128_u *)(((char *)((void *)v4)) - 20) = v6;
                    sub_144df8490(((char *)((void *)v4)) - 4, *(uint32_u *)(((char *)((void *)v3)) - 4));
                    v4->f0x0_32 = v3->f0x0_32;
                    v4->f0x4_8 = v3->f0x4_8;
                    v3 = ((struct s_1400554e0_0 *)(((char *)((void *)v3)) + 72));
                    v4 = ((struct s_1400554e0_0 *)(((char *)((void *)v4)) + 72));
                    v5 = v5 - 72;
                } while (v5 != 0);
                a2->f0x4_32 = v2;
            }
        }
        v7 = ((char *)((void *)a1)) + 224;
        a2->f0x120_32 = a1->f0x120_32;
        v8 = *(v256_u *)v7;
        v9 = ((char *)((void *)a1)) + 256;
        *(v256_u *)(((char *)((void *)a2)) + 256) = *(v256_u *)v9;
        *(v256_u *)(((char *)((void *)a2)) + 224) = v8;
        if ((void *)local_178 != a1) {
            a1->f0x4_32 = 0;
            v10 = *(uint32_u *)&local_178[4];
            if (v10 != 0) {
                if (a1->f0x0_32 < v10) {
                    a1->f0x0_32 = v10;
                }
                v11 = (uint64_t)local_130;
                v12 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
                v13 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 6);
                do {
                    ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v12 - 64)))->ctor(((struct s_14169f970_2 *)(v11 - 64)));
                    v14 = *(uint128_u *)(v11 - 20);
                    *(uint128_u *)(((char *)((void *)v12)) - 32) = *(uint128_u *)(v11 - 32);
                    *(uint128_u *)(((char *)((void *)v12)) - 20) = v14;
                    sub_144df8490(((char *)((void *)v12)) - 4, *(uint32_u *)(v11 - 4));
                    v12->f0x0_32 = *(uint32_u *)v11;
                    v12->f0x4_8 = *(uint8_t *)(v11 + 4);
                    v11 = v11 + 72;
                    v12 = ((struct s_1400554e0_0 *)(((char *)((void *)v12)) + 72));
                    v13 = v13 - 72;
                } while (v13 != 0);
                a1->f0x4_32 = v10;
            }
        }
        a1->f0x120_32 = *(uint32_u *)&local_130[216];
        v15 = *(v256_u *)&local_130[152];
        *(v256_u *)v9 = *(v256_u *)&local_130[184];
        *(v256_u *)v7 = v15;
    }
    sub_144dfa150(a3, local_178);
    v16 = *(uint32_u *)&local_178[8];
    sub_144dfa150(a2, local_188);
    if (v16 >= *(uint32_u *)&local_188[8]) {
        return;
    }
    sub_145063db0(((struct s_14019c630_0 *)(local_178)), a3);
    if ((void *)a2 != a3) {
        a3->f0x4_32 = 0;
        v17 = a2->f0x4_32;
        if (v17 != 0) {
            if (a3->f0x0_32 < v17) {
                a3->f0x0_32 = v17;
            }
            v18 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
            v19 = ((struct s_1400554e0_0 *)(((char *)((void *)a3)) + 72));
            v20 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v19 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v18)) - 64)));
                v21 = *(uint128_u *)(((char *)((void *)v18)) - 20);
                *(uint128_u *)(((char *)((void *)v19)) - 32) = *(uint128_u *)(((char *)((void *)v18)) - 32);
                *(uint128_u *)(((char *)((void *)v19)) - 20) = v21;
                sub_144df8490(((char *)((void *)v19)) - 4, *(uint32_u *)(((char *)((void *)v18)) - 4));
                v19->f0x0_32 = v18->f0x0_32;
                v19->f0x4_8 = v18->f0x4_8;
                v18 = ((struct s_1400554e0_0 *)(((char *)((void *)v18)) + 72));
                v19 = ((struct s_1400554e0_0 *)(((char *)((void *)v19)) + 72));
                v20 = v20 - 72;
            } while (v20 != 0);
            a3->f0x4_32 = v17;
        }
    }
    v22 = ((char *)((void *)a2)) + 224;
    a3->f0x120_32 = a2->f0x120_32;
    v23 = *(v256_u *)v22;
    v24 = ((char *)((void *)a2)) + 256;
    *(v256_u *)(((char *)((void *)a3)) + 256) = *(v256_u *)v24;
    *(v256_u *)(((char *)((void *)a3)) + 224) = v23;
    if ((void *)local_178 != a2) {
        a2->f0x4_32 = 0;
        v25 = *(uint32_u *)&local_178[4];
        if (v25 != 0) {
            if (a2->f0x0_32 < v25) {
                a2->f0x0_32 = v25;
            }
            v26 = (uint64_t)local_130;
            v27 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
            v28 = ((uint64_t)v25 << 3) + ((uint64_t)v25 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v27 - 64)))->ctor(((struct s_14169f970_2 *)(v26 - 64)));
                v29 = *(uint128_u *)(v26 - 20);
                *(uint128_u *)(((char *)((void *)v27)) - 32) = *(uint128_u *)(v26 - 32);
                *(uint128_u *)(((char *)((void *)v27)) - 20) = v29;
                sub_144df8490(((char *)((void *)v27)) - 4, *(uint32_u *)(v26 - 4));
                v27->f0x0_32 = *(uint32_u *)v26;
                v27->f0x4_8 = *(uint8_t *)(v26 + 4);
                v26 = v26 + 72;
                v27 = ((struct s_1400554e0_0 *)(((char *)((void *)v27)) + 72));
                v28 = v28 - 72;
            } while (v28 != 0);
            a2->f0x4_32 = v25;
        }
    }
    a2->f0x120_32 = *(uint32_u *)&local_130[216];
    v30 = *(v256_u *)&local_130[152];
    *(v256_u *)v24 = *(v256_u *)&local_130[184];
    *(v256_u *)v22 = v30;
    sub_144dfa150(a2, local_178);
    v31 = *(uint32_u *)&local_178[8];
    sub_144dfa150(a1, local_188);
    if (v31 >= *(uint32_u *)&local_188[8]) {
        return;
    }
    sub_145063db0(((struct s_14019c630_0 *)(local_178)), a2);
    if ((void *)a1 != a2) {
        a2->f0x4_32 = 0;
        v32 = a1->f0x4_32;
        if (v32 != 0) {
            if (a2->f0x0_32 < v32) {
                a2->f0x0_32 = v32;
            }
            v33 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
            v34 = ((struct s_1400554e0_0 *)(((char *)((void *)a2)) + 72));
            v35 = ((uint64_t)v32 << 3) + ((uint64_t)v32 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v34 - 64)))->ctor(((struct s_14169f970_2 *)(((char *)((void *)v33)) - 64)));
                v36 = *(uint128_u *)(((char *)((void *)v33)) - 20);
                *(uint128_u *)(((char *)((void *)v34)) - 32) = *(uint128_u *)(((char *)((void *)v33)) - 32);
                *(uint128_u *)(((char *)((void *)v34)) - 20) = v36;
                sub_144df8490(((char *)((void *)v34)) - 4, *(uint32_u *)(((char *)((void *)v33)) - 4));
                v34->f0x0_32 = v33->f0x0_32;
                v34->f0x4_8 = v33->f0x4_8;
                v33 = ((struct s_1400554e0_0 *)(((char *)((void *)v33)) + 72));
                v34 = ((struct s_1400554e0_0 *)(((char *)((void *)v34)) + 72));
                v35 = v35 - 72;
            } while (v35 != 0);
            a2->f0x4_32 = v32;
        }
    }
    v37 = ((char *)((void *)a1)) + 224;
    a2->f0x120_32 = a1->f0x120_32;
    v38 = *(v256_u *)v37;
    v39 = ((char *)((void *)a1)) + 256;
    *(v256_u *)v24 = *(v256_u *)v39;
    *(v256_u *)v22 = v38;
    if ((void *)local_178 != a1) {
        a1->f0x4_32 = 0;
        v40 = *(uint32_u *)&local_178[4];
        if (v40 != 0) {
            if (a1->f0x0_32 < v40) {
                a1->f0x0_32 = v40;
            }
            v41 = (uint64_t)local_130;
            v42 = ((struct s_1400554e0_0 *)(((char *)((void *)a1)) + 72));
            v43 = ((uint64_t)v40 << 3) + ((uint64_t)v40 << 6);
            do {
                ((struct class_1465e6020 *)((struct class_1465e6020 *)((uint64_t)v42 - 64)))->ctor(((struct s_14169f970_2 *)(v41 - 64)));
                v44 = *(uint128_u *)(v41 - 20);
                *(uint128_u *)(((char *)((void *)v42)) - 32) = *(uint128_u *)(v41 - 32);
                *(uint128_u *)(((char *)((void *)v42)) - 20) = v44;
                sub_144df8490(((char *)((void *)v42)) - 4, *(uint32_u *)(v41 - 4));
                v42->f0x0_32 = *(uint32_u *)v41;
                v42->f0x4_8 = *(uint8_t *)(v41 + 4);
                v41 = v41 + 72;
                v42 = ((struct s_1400554e0_0 *)(((char *)((void *)v42)) + 72));
                v43 = v43 - 72;
            } while (v43 != 0);
            a1->f0x4_32 = v40;
        }
    }
    a1->f0x120_32 = *(uint32_u *)&local_130[216];
    v45 = *(v256_u *)&local_130[152];
    *(v256_u *)v39 = *(v256_u *)&local_130[184];
    *(v256_u *)v37 = v45;
    return;
}
