#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14377a4c0.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140301860.h"
#include "unsorted/140330020.h"
#include "unsorted/14082c960.h"
#include "unsorted/1409c5770.h"
#include "unsorted/1413f53e0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/143285830.h"
#include "unsorted/1432e9d90.h"
#include "unsorted/1432e9dd0.h"
#include "unsorted/1432e9ec0.h"
#include "unsorted/1432ea010.h"
#include "unsorted/1432ea0e0.h"
#include "unsorted/1432ea2d0.h"
#include "unsorted/1432ea310.h"
#include "unsorted/1432ea340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e68240.h"
#include "unsorted/14558dd90.h"
#include "unsorted/1455bd870.h"
#include "unsorted/1455bd8c0.h"
#include "unsorted/1455bd9a0.h"
#include "unsorted/1455bda80.h"
#include "unsorted/1455bdb60.h"
#include "unsorted/145647140.h"

void sub_14377a4c0(struct s_14558dd90_0 *a1, struct s_14377a4c0_1 *a2, struct s_14558dd90_3 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v23, v27, v40;
    uint64_t v2, v3, v4, v6, v14, v49, v50, v51, v59, v68, v77, v86, v87, v89, v95, v101, v106;
    uint32_t v5, v7, v8, v10, v11, v13, v16, v17, v19, v21, v24, v25, v28, v29, v30, v31, v32, v34, v36,
        v38, v41, v42, v43, v44, v45, v46, v47, v48, v52, v53, v54, v55, v56, v57, v58, v63, v64, v65,
        v72, v73, v74, v81, v82, v83, v88, v91, v92, v94, v97, v98, v100, v103, v104, v107, v108, v109;
    uint8_t v9, v37;
    struct s_14377a4c0_32 *v12;
    struct s_14377a4c0_33 *v15;
    struct s_14377a4c0_34 *v18;
    bool v20;
    void *v22, *v26, *v35, *v39, *v60, *v61, *v62, *v66, *v67, *v69, *v70, *v71, *v75, *v76, *v78, *v79,
        *v80, *v84, *v85, *v90, *v93, *v96, *v99, *v102, *v105;
    struct s_14377a4c0_35 *v33;
    uint8_t local_13c8[152];
    uint8_t local_1330[336];
    uint8_t local_11e0[336];
    uint8_t local_1090[40];
    uint8_t local_1068[8];
    uint8_t local_1060[2048];
    uint8_t local_860[8];
    uint8_t local_858[2048];

    __chkstk();
    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = a7;
    *(uint64_u *)local_1068 = 256;
    *(uint64_u *)local_860 = 256;
    *(uint128_u *)&local_13c8[40] = v1;
    sub_14558dd90(a1, local_1068, local_860, a3, a4, __unset(stack_30), __unset(stack_38), v2);
    v3 = *(uint32_u *)&local_1068[4];
    sub_14328a410(local_1060, local_13c8 + (v3 << 3) + 872, v3);
    v4 = *(uint32_u *)&local_860[4];
    sub_14377c720(local_858, local_13c8 + (v4 << 3) + 2928, v4);
    v5 = *(uint32_u *)&local_860[4];
    if (v5 == 0) {
        return;
    }
    *(ptr_u *)&local_13c8[72] = a2;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = v5;
    do {
        v12 = ((struct s_14377a4c0_32 *)(*(ptr_u *)(local_13c8 + (v6 << 3) + 2928)));
        v13 = v12->f0x14_32;
        if (v7 != v13) {
            if ((v9 & (v8 < *(uint32_u *)&local_1068[4])) != 0) goto L_b5;
        }
        v8 = v10;
    L_b5:
        v14 = v8;
        v15 = ((struct s_140003340_34 *)(*(ptr_u *)(local_13c8 + (v14 << 3) + 872)));
        if (v15 == NULL) {
            v7 = v13;
            v9 = 0;
        } else {
            v16 = v15->f0x10_32;
            *(uint64_u *)&local_13c8[112] = v6;
            *(uint32_u *)&local_13c8[96] = v13;
            *(uint32_u *)&local_13c8[100] = v8;
            *(ptr_u *)&local_13c8[88] = v12;
            v17 = v13;
            v18 = NULL;
            v9 = 0;
            do {
                if (v16 == v17) {
                    if (v18 == NULL) {
                        v19 = a2->f0x0_32;
                        *(ptr_u *)&local_13c8[104] = v15;
                        *(uint32_u *)&local_13c8[84] = v14;
                        v20 = v19 == 0;
                        if (!v20) {
                            v21 = v12->f0x10_32;
                            v22 = (void *)a2->f0x8_64;
                            v23 = (uint8_t)v21 & 0x7f;
                            v24 = v21 >> 7;
                            for (;;) {
                                v25 = v24 & (v19 - 1);
                                v26 = ((char *)(v22)) + (uint64_t)v25 * 0x2e10;
                                v27 = *(uint128_t *)v26;
                                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v28 != 0) {
                                    v29 = (uint16_t)v28;
                                    do {
                                        v30 = ctz32(v29);
                                        if (*(uint32_u *)(((char *)(v26)) + 16 + (uint64_t)v30 * 736) != v21) goto continue_14377a66a;
                                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                        v31 = (v25 << 4) | v30;
                                        if (v31 == -1) goto break_14377a6c4;
                                        v18 = (struct s_14377a4c0_34 *)((v31 != -1 ? (uint64_t)(v30 & 0xf) * 736 + ((uint64_t)v22 + (uint64_t)(v31 >> 4) * 0x2e10) + 16 : 0) + 8);
                                        goto L_b41;
                                    continue_14377a66a:
                                        v32 = (v29 - 1) & v29;
                                        v29 = v32;
                                    } while (v29 != 0);
                                }
                                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                                v24 = v25 + 1;
                            }
                        }
                    break_14377a6c4:
                        memset(&local_13c8[140], 0, 724);
                        v33 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_13c8[72]));
                        *(ptr_u *)&local_13c8[144] = local_1330;
                        *(uint32_u *)&local_13c8[136] = 40;
                        *(ptr_u *)&local_1330[328] = local_11e0;
                        *(uint32_u *)&local_1330[320] = 40;
                        *(ptr_u *)&local_11e0[328] = local_1090;
                        *(uint32_u *)&local_11e0[320] = 40;
                        if (v20) {
                            __trap("bp");
                        }
                        v34 = v12->f0x10_32;
                        v35 = (void *)v33->f0x8_64;
                        v36 = v19 - 1;
                        v37 = (uint8_t)v34 & 0x7f;
                        v38 = (v34 >> 7) & v36;
                        for (;;) {
                            v39 = ((char *)(v35)) + (uint64_t)v38 * 0x2e10;
                            v40 = *(uint128_t *)v39;
                            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16((uint128_t)v37, (uint128_t)v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v41 != 0) {
                                v42 = (uint16_t)v41;
                                do {
                                    v43 = ctz32(v42);
                                    if (*(uint32_u *)(((char *)(v39)) + 16 + (uint64_t)v43 * 736) != v34) goto continue_14377a791;
                                    v44 = v19 << 4;
                                    v45 = v43 | (v38 << 4);
                                    if (v45 != v44) {
                                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                        v46 = v45;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v46 >> 4) * 0x2e10 + (v46 & 0xf)))) {
                                                v47 = v46;
                                                goto L_b36;
                                            }
                                            v48 = v46 + 1;
                                            v46 = v48;
                                        } while (v44 != v46);
                                        v47 = v44;
                                    } else {
                                        v47 = v44;
                                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                    }
                                L_b36:
                                    v49 = *(uint64_u *)&local_11e0[328];
                                    v50 = v47 >> 4;
                                    v51 = v47 & 0xf;
                                    goto break_b37;
                                continue_14377a791:
                                    v52 = (v42 - 1) & v42;
                                    v42 = v52;
                                } while (v42 != 0);
                            }
                            v53 = movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0));
                            if (v53 == 0) goto continue_14377a7a6;
                            a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                            if (*(uint32_u *)(((char *)((void *)a2)) + 4) == v19 * 1392 / 100) {
                                __trap("bp");
                            }
                            v54 = ctz32(v53);
                            *(uint8_t *)(((char *)(v39)) + v54) = v37;
                            *(uint32_u *)(((char *)((void *)a2)) + 4) = *(uint32_u *)(((char *)((void *)a2)) + 4) + 1;
                            v55 = (v38 << 4) | v54;
                            v35 = (void *)a2->f0x8_64;
                            v56 = a2->f0x0_32 << 4;
                            if (v55 == v56) {
                                v57 = v55;
                            } else {
                                v57 = v55;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v57 >> 4) * 0x2e10 + (v57 & 0xf)))) break;
                                    v58 = v57 + 1;
                                    if (v56 == v58) {
                                        v57 = v56;
                                        break;
                                    }
                                    v57 = v58;
                                }
                            }
                            v51 = v57 & 0xf;
                            v50 = v57 >> 4;
                            v59 = v51 * 736 + (v50 * 0x2e10 + (uint64_t)v35);
                            v60 = (void *)(v59 + 24);
                            v61 = (void *)(v59 + 40);
                            *(uint32_u *)(v59 + 16) = v12->f0x10_32;
                            v62 = (void *)(v59 + 32);
                            *(ptr_u *)v62 = v61;
                            *(uint64_u *)v60 = 40;
                            v63 = *(uint32_u *)&local_13c8[140];
                            v64 = *(uint32_u *)&local_13c8[136];
                            if (((v64 > 40) | (v63 == 0)) != 1) {
                                if (v63 < 41) {
                                    v65 = v63;
                                    v66 = v61;
                                } else {
                                    v66 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
                                    if (v66 == NULL) {
                                        v66 = v61;
                                    }
                                    *(ptr_u *)v62 = v66;
                                    *(uint32_u *)v60 = v63;
                                    v65 = *(uint32_u *)&local_13c8[140];
                                }
                                memcpy(v66, ((void *)(*(uint64_u *)&local_13c8[144])), (uint64_t)v65 << 3);
                                v67 = *(ptr_u *)v62;
                                a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                *(uint64_u *)v60 = *(uint64_u *)&local_13c8[136];
                                *(uint64_u *)&local_13c8[136] = 0;
                                if (((v67 == NULL) | (v61 == v67)) == 0) {
                                    sub_144d9c130(((uint64_t)(v67)));
                                    a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                }
                            } else {
                                *(uint32_u *)v60 = v64;
                                *(uint32_u *)(v59 + 28) = v63;
                                *(uint32_u *)&local_13c8[140] = 0;
                            }
                            *(ptr_u *)v62 = v61;
                            v68 = *(uint64_u *)&local_13c8[144];
                            if ((uint64_t)local_1330 != v68) {
                                *(uint64_u *)v62 = v68;
                                *(ptr_u *)&local_13c8[144] = local_1330;
                            }
                            v69 = (void *)(v59 + 376);
                            *(uint32_u *)&local_13c8[136] = 40;
                            v70 = (void *)(v59 + 368);
                            *(ptr_u *)v70 = v69;
                            v71 = (void *)(v59 + 360);
                            *(uint64_u *)v71 = 40;
                            v72 = *(uint32_u *)&local_1330[324];
                            v73 = *(uint32_u *)&local_1330[320];
                            if (((v73 > 40) | (v72 == 0)) != 1) {
                                if (v72 < 41) {
                                    v74 = v72;
                                    v75 = v69;
                                } else {
                                    v75 = (void *)sub_144d9c140(8, (uint64_t)v72 << 3);
                                    if (v75 == NULL) {
                                        v75 = v69;
                                    }
                                    *(ptr_u *)v70 = v75;
                                    *(uint32_u *)v71 = v72;
                                    v74 = *(uint32_u *)&local_1330[324];
                                }
                                memcpy(v75, ((void *)(*(uint64_u *)&local_1330[328])), (uint64_t)v74 << 3);
                                v76 = *(ptr_u *)v70;
                                a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                *(uint64_u *)v71 = *(uint64_u *)&local_1330[320];
                                *(uint64_u *)&local_1330[320] = 0;
                                if (((v76 == NULL) | (v69 == v76)) == 0) {
                                    sub_144d9c130(((uint64_t)(v76)));
                                    a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                }
                            } else {
                                *(uint32_u *)v71 = v73;
                                *(uint32_u *)(v59 + 364) = v72;
                                *(uint32_u *)&local_1330[324] = 0;
                            }
                            *(ptr_u *)v70 = v69;
                            v77 = *(uint64_u *)&local_1330[328];
                            if ((uint64_t)local_11e0 != v77) {
                                *(uint64_u *)v70 = v77;
                                *(ptr_u *)&local_1330[328] = local_11e0;
                            }
                            v78 = (void *)(v59 + 712);
                            *(uint32_u *)&local_1330[320] = 40;
                            v79 = (void *)(v59 + 704);
                            *(ptr_u *)v79 = v78;
                            v80 = (void *)(v59 + 696);
                            *(uint64_u *)v80 = 40;
                            v81 = *(uint32_u *)&local_11e0[324];
                            v82 = *(uint32_u *)&local_11e0[320];
                            if (((v82 > 40) | (v81 == 0)) != 1) {
                                if (v81 < 41) {
                                    v83 = v81;
                                    v84 = v78;
                                } else {
                                    v84 = (void *)sub_144d9c140(1, v81);
                                    if (v84 == NULL) {
                                        v84 = v78;
                                    }
                                    *(ptr_u *)v79 = v84;
                                    *(uint32_u *)v80 = v81;
                                    v83 = *(uint32_u *)&local_11e0[324];
                                }
                                memcpy(v84, ((void *)(*(uint64_u *)&local_11e0[328])), v83);
                                v85 = *(ptr_u *)v79;
                                a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                *(uint64_u *)v80 = *(uint64_u *)&local_11e0[320];
                                *(uint64_u *)&local_11e0[320] = 0;
                                if (((v85 == NULL) | (v78 == v85)) == 0) {
                                    sub_144d9c130(((uint64_t)(v85)));
                                    a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                                }
                            } else {
                                *(uint32_u *)v80 = v82;
                                *(uint32_u *)(v59 + 700) = v81;
                            }
                            *(ptr_u *)v79 = v78;
                            v49 = *(uint64_u *)&local_11e0[328];
                            if ((uint64_t)local_1090 != v49) {
                                *(uint64_u *)v79 = v49;
                                *(ptr_u *)&local_11e0[328] = local_1090;
                                v49 = (uint64_t)local_1090;
                            }
                            v12 = ((struct s_14377a4c0_32 *)(*(ptr_u *)&local_13c8[88]));
                            *(uint32_u *)&local_11e0[320] = 40;
                            break;
                        continue_14377a7a6:
                            v38 = (v38 + 1) & v36;
                        }
                    break_b37:
                        *(uint32_u *)&local_11e0[324] = 0;
                        if ((uint64_t)local_1090 != v49 && v49 != 0) {
                            sub_144d9c130(v49);
                            a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                        }
                        *(uint32_u *)&local_11e0[320] = 40;
                        *(uint64_u *)&local_11e0[328] = 0;
                        *(uint32_u *)&local_1330[324] = 0;
                        v86 = *(uint64_u *)&local_1330[328];
                        if ((uint64_t)local_11e0 != v86 && v86 != 0) {
                            sub_144d9c130(v86);
                            a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                        }
                        *(uint32_u *)&local_1330[320] = 40;
                        *(uint64_u *)&local_1330[328] = 0;
                        *(uint32_u *)&local_13c8[140] = 0;
                        v87 = *(uint64_u *)&local_13c8[144];
                        if ((uint64_t)local_1330 != v87 && v87 != 0) {
                            sub_144d9c130(v87);
                            a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                        }
                        v18 = ((struct s_14377a4c0_34 *)(((char *)(v35)) + v50 * 0x2e10 + v51 * 736 + 24));
                    L_b41:
                        v15 = ((struct s_140003340_34 *)(*(ptr_u *)&local_13c8[104]));
                        v14 = *(uint32_u *)&local_13c8[84];
                    }
                    v88 = v18->f0x154_32;
                    if (v88 != v18->f0x150_32) {
                        v89 = v88;
                        v90 = (void *)v18->f0x158_64;
                    } else {
                        v91 = (v88 < 2 ? 1 : v88 >> 1) + v88;
                        if (v91 < 41) {
                            v92 = v88;
                            v90 = ((char *)((void *)v18)) + 352;
                        } else {
                            v90 = (void *)sub_144d9c140(8, (uint64_t)v91 << 3);
                            v92 = v18->f0x154_32;
                        }
                        if (v92 != 0) {
                            memcpy(v90, ((void *)(v18->f0x158_64)), (uint64_t)v92 << 3);
                        }
                        v93 = (void *)v18->f0x158_64;
                        if (((v93 == NULL) | ((uint64_t)v18 + 352 == (uint64_t)v93)) == 0) {
                            sub_144d9c130(((uint64_t)(v93)));
                        }
                        v18->f0x158_64 = (uint64_t)v90;
                        v18->f0x150_32 = v91;
                        v89 = v18->f0x154_32;
                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                    }
                    v18->f0x154_32 = v89 + 1;
                    *(ptr_u *)(((char *)(v90)) + ((uint64_t)(uint32_t)v89 << 3)) = v12;
                    v94 = v18->f0x4_32;
                    if (v94 != v18->f0x0_32) {
                        v95 = v94;
                        v96 = (void *)v18->f0x8_64;
                    } else {
                        v97 = (v94 < 2 ? 1 : v94 >> 1) + v94;
                        if (v97 < 41) {
                            v98 = v94;
                            v96 = ((char *)((void *)v18)) + 16;
                        } else {
                            v96 = (void *)sub_144d9c140(8, (uint64_t)v97 << 3);
                            v98 = v18->f0x4_32;
                        }
                        if (v98 != 0) {
                            memcpy(v96, ((void *)(v18->f0x8_64)), (uint64_t)v98 << 3);
                        }
                        v99 = (void *)v18->f0x8_64;
                        if (((v99 == NULL) | ((uint64_t)v18 + 16 == (uint64_t)v99)) == 0) {
                            sub_144d9c130(((uint64_t)(v99)));
                        }
                        v18->f0x8_64 = (uint64_t)v96;
                        v18->f0x0_32 = v97;
                        v95 = v18->f0x4_32;
                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                    }
                    v18->f0x4_32 = v95 + 1;
                    *(ptr_u *)(((char *)(v96)) + ((uint64_t)(uint32_t)v95 << 3)) = v15;
                    v100 = v18->f0x2a4_32;
                    if (v100 != v18->f0x2a0_32) {
                        v101 = v100;
                        v102 = (void *)v18->f0x2a8_64;
                    } else {
                        v103 = (v100 < 2 ? 1 : v100 >> 1) + v100;
                        if (v103 < 41) {
                            v104 = v100;
                            v102 = ((char *)((void *)v18)) + 688;
                        } else {
                            v102 = (void *)sub_144d9c140(1, v103);
                            v104 = v18->f0x2a4_32;
                        }
                        if (v104 != 0) {
                            memcpy(v102, ((void *)(v18->f0x2a8_64)), v104);
                        }
                        v105 = (void *)v18->f0x2a8_64;
                        if (((v105 == NULL) | ((uint64_t)v18 + 688 == (uint64_t)v105)) == 0) {
                            sub_144d9c130(((uint64_t)(v105)));
                        }
                        v18->f0x2a8_64 = (uint64_t)v102;
                        v18->f0x2a0_32 = v103;
                        v101 = v18->f0x2a4_32;
                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_13c8[72]));
                    }
                    v106 = (uint32_t)v101;
                    v18->f0x2a4_32 = v101 + 1;
                    *(uint8_t *)(((char *)(v102)) + v106) = v12->f0x22_8;
                    v9 = 1;
                }
                v107 = (uint32_t)v14 + 1;
                if (v107 >= *(uint32_u *)&local_1068[4]) break;
                v15 = ((struct s_140003340_34 *)(*(ptr_u *)(local_13c8 + ((uint64_t)v107 << 3) + 872)));
                if (v15 == NULL) break;
                v108 = v15->f0x10_32;
                v109 = v12->f0x14_32;
                v16 = v108;
                v17 = v109;
                v14 = v107;
            } while (v16 <= v17);
            v8 = *(uint32_u *)&local_13c8[100];
            v6 = *(uint64_u *)&local_13c8[112];
            v11 = *(uint32_u *)&local_860[4];
            v14 = v107;
            v7 = *(uint32_u *)&local_13c8[96];
        }
        v6 = v6 + 1;
        v10 = v8;
        v8 = v14;
    } while (v6 < v11);
    return;
}

void sub_14377b540(struct s_14377b540_0 *a1, struct s_14377b540_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint32_t a13, uint64_t a14)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v11, *v21, *v25, *v33, *v42, *v47, *v50;
    uint32_t v10, v15, v16, v20, v23, v24, v27, v28, v29, v30, v34, v36, v41, v53;
    struct s_14377b540_32 *v12;
    struct s_14377b540_33 *v13;
    uint16_t v14, v17, v18, v19;
    uint128_t v22, v26;
    bool v31;
    uint64_t v32, v35, v37, v39, v45;
    struct s_14377b540_34 *v38;
    struct s_14377b540_35 *v40;
    int8_t v43, v44, v48;
    uint8_t v46, v51, v52;
    int32_t v49;
    uint16_t local_76;
    uint16_t local_74;
    uint16_t local_72;

    v1 = (void *)a5;
    v2 = (void *)a9;
    v3 = (void *)a8;
    v4 = (void *)a7;
    v5 = (void *)a12;
    v6 = (void *)a11;
    v7 = (void *)a10;
    v8 = (void *)a6;
    v9 = (void *)a14;
    v10 = a13;
    if (v10 == 0) {
        return;
    }
    v11 = v9;
    do {
        v12 = ((struct s_14377b540_32 *)(*(ptr_u *)v11));
        v13 = (struct s_14377b540_33 *)v12->f0x10_64;
        v14 = (uint16_t)sub_1455bd8c0(v12);
        if (v14 == 0xffff) goto L_b37;
        v15 = v13->f0x18_32;
        v16 = v13->f0x10_32;
        local_72 = 0xffff;
        local_74 = 0xffff;
        if (v15 == 0) {
            v17 = 0xffff;
        } else {
            v17 = (uint16_t)sub_1455bd9a0(v12);
            local_74 = v17;
        }
        if (v13->f0x20_32 == 0) {
            v18 = 0xffff;
        } else {
            v18 = (uint16_t)sub_1455bdb60(v12);
            local_72 = v18;
        }
        if (v13->f0x1c_32 == 0) {
            local_76 = 0xffff;
            v19 = 0xffff;
        } else {
            v19 = (uint16_t)sub_1455bda80(v12);
            local_76 = v19;
        }
        v20 = a2->f0x0_32;
        if (v20 == 0) goto L_b37;
        v21 = (void *)a2->f0x8_64;
        v22 = (uint8_t)v16 & 0x7f;
        v23 = v16 >> 7;
        for (;;) {
            v24 = v23 & (v20 - 1);
            v25 = ((char *)(v21)) + (uint64_t)v24 * 0x2e10;
            v26 = *(uint128_t *)v25;
            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v27 != 0) {
                v28 = (uint16_t)v27;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(((char *)(v25)) + 16 + (uint64_t)v29 * 736) != v16) goto continue_14377b65d;
                    v30 = (v24 << 4) | v29;
                    v31 = v30 == -1;
                    v32 = v31 ? 0 : (uint64_t)(v29 & 0xf) * 736 + ((uint64_t)v21 + (uint64_t)(v30 >> 4) * 0x2e10) + 16;
                    if (v31) goto L_b37;
                    v33 = (void *)(v32 + 12);
                    v34 = *(uint32_u *)v33;
                    if (v34 == 0) goto L_b37;
                    v35 = 0;
                    v36 = v34;
                    for (;;) {
                        v37 = v35 << 3;
                        v38 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(v32 + 352) + v37)));
                        if (v38 == NULL) goto continue_b36;
                        v39 = *(uint64_u *)(v32 + 688) + v35;
                        if ((*(uint8_t *)v39 & 8) == 0) goto continue_b36;
                        v40 = ((struct s_14377b540_35 *)(*(ptr_u *)(*(uint64_u *)(v32 + 16) + v37)));
                        v41 = v40->f0x1c_32;
                        if (v41 == 0) goto continue_b36;
                        v42 = (void *)v40->f0x20_64;
                        v43 = v40->f0x14_32;
                        v44 = v38->f0x18_32;
                        v45 = 0;
                        do {
                            v46 = *(uint8_t *)(((char *)(v42)) + v45);
                            v47 = ((char *)(v8)) + v46;
                            v48 = *(uint8_t *)v47;
                            if (v43 <= v48 && (v43 != v48 || v44 < *(int8_t *)(((char *)(v7)) + v46))) goto continue_14377b819;
                            v49 = a1->f0xf00_32;
                            a1->f0xf00_32 = v49 <= v46 ? (uint32_t)v46 : (uint32_t)v49;
                            v50 = ((char *)((void *)a1)) + ((uint64_t)v46 << 1);
                            *(uint16_u *)(((char *)(v50)) + 1536) = v14;
                            *(uint8_t *)v47 = v43;
                            *(uint8_t *)(((char *)(v7)) + v46) = v44;
                            *(uint32_u *)(((char *)(v6)) + ((uint64_t)v46 << 2)) = v13->f0x24_32;
                            *(uint8_t *)(((char *)(v5)) + v46) = v44;
                            v51 = *(uint8_t *)v39;
                            if ((v51 & 1) == 0) {
                                v52 = v51;
                            } else {
                                *(uint16_u *)v50 = v17;
                                *(uint8_t *)(((char *)(a3)) + v46) = v43;
                                *(uint8_t *)(((char *)(v4)) + v46) = v44;
                                v52 = *(uint8_t *)v39;
                            }
                            if ((v52 & 2) != 0) {
                                *(uint16_u *)(((char *)(v50)) + 512) = v18;
                                *(uint8_t *)(((char *)(a4)) + v46) = v43;
                                *(uint8_t *)(((char *)(v3)) + v46) = v44;
                                v52 = *(uint8_t *)v39;
                            }
                            if ((v52 & 4) != 0) {
                                *(uint16_u *)(((char *)(v50)) + 1024) = v19;
                                *(uint8_t *)(((char *)(v1)) + v46) = v43;
                                *(uint8_t *)(((char *)(v2)) + v46) = v44;
                            }
                        continue_14377b819:
                            v45 = v45 + 1;
                        } while (v41 != v45);
                        v36 = *(uint32_u *)v33;
                    continue_b36:
                        v35 = v35 + 1;
                        if (v35 >= v36) goto L_b37;
                    }
                continue_14377b65d:
                    v53 = (v28 - 1) & v28;
                    v28 = v53;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
            v23 = v24 + 1;
        }
    L_b37:
        v11 = ((char *)(v11)) + 8;
    } while ((uint64_t)v11 != (uint64_t)v9 + ((uint64_t)v10 << 3));
    return;
}

void sub_14377b870(void *a1, void *a2, struct s_14377b870_2 *a3, struct s_14377b870_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v4, v5, v9, v16, v17, v18, v26, v27, v29, v30, v33, v34, v37, v38, v39, v40, v43, v45,
        v49, v50, v51, v63, v65, v68, v69;
    struct s_14377b870_32 *v2;
    struct s_14377b870_33 *v3;
    void *v6, *v7, *v12, *v13, *v19, *v22, *v23, *v31, *v35, *v52, *v55, *v58, *v59;
    uint64_t v8, v14, v15, v20, v21, v28, v44, v46, v53, v61, v64, v66, v67, v70;
    struct s_14377b870_35 *v10;
    int32_t v11, v60;
    struct s_14377b870_36 *v24;
    struct s_14377b870_37 *v25;
    uint128_t v32, v36;
    bool v41;
    struct s_14377b870_38 *v42;
    struct s_14377b870_39 *v47;
    struct s_14377b870_40 *v48;
    uint8_t v54, v62;
    int8_t v56;
    struct s_14377b870_41 *v57;
    uint8_t local_b5;
    uint8_t local_b4;
    uint8_t local_b3[7];
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[24];
    uint8_t local_8c[76];

    v1 = a8;
    *(ptr_u *)&local_a4[4] = a2;
    *(ptr_u *)&local_8c[4] = a1;
    *(uint32_u *)a1 = 0xff000000;
    if (a3 != NULL) {
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f70));
        if (v2 != NULL) {
            v3 = (struct s_14377b870_33 *)a3->f0x10_64;
            v4 = *(uint32_u *)(*(uint64_u *)(v3->f0x18_64 + 8) + (uint64_t)v3->f0x6c_8 * 12);
            if (v4 != 0) {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v5 = v2->f0x14_32;
                    if (v5 == 0) goto L_14377b980;
                    v6 = (void *)v2->f0x18_64;
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v8 = 0;
                    for (;;) {
                        v9 = *(uint32_u *)(((char *)(v6)) + v8);
                        v10 = ((struct s_14377b870_35 *)(((char *)(v7)) + v9));
                        if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
                        v8 = v8 + 4;
                        if ((uint64_t)v5 << 2 == v8) goto L_14377b980;
                    }
                } else {
                    v11 = v2->f0x14_32 - 1;
                    if (v11 < 0) goto L_14377b980;
                    v12 = (void *)v2->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = 0;
                    v15 = (uint32_t)v11;
                    for (;;) {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                        v10 = ((struct s_14377b870_35 *)(((char *)(v13)) + v17));
                        v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                        if (v18 == v4) break;
                        if (v18 > v4) {
                            v15 = v16 - 1;
                        } else {
                            v14 = v16 + 1;
                        }
                        if ((int32_t)v14 > (int32_t)v15) goto L_14377b980;
                    }
                }
                if (v10 != NULL && v10->f0x19_8 == 1) {
                    *(uint32_u *)*(uint64_u *)&local_8c[4] = v10->f0x2c_32;
                }
            }
        }
    }
L_14377b980:
    *(uint8_t *)local_b3 = 0;
    local_b4 = 0;
    local_b5 = 0;
    *(uint32_u *)local_a4 = 0xffffffff;
    local_a8 = 0xffffffff;
    local_ac = 0xffffffff;
    if (v1 != 0) {
        v19 = (void *)a9;
        v20 = *(uint64_u *)&g_14a922f70;
        v21 = *(uint64_u *)&g_14ab83ec0;
        v22 = (void *)a5;
        *(ptr_u *)&local_8c[28] = a4;
        v23 = ((char *)(v19)) + ((uint64_t)v1 << 3);
        *(uint64_u *)&local_8c[60] = v20;
        *(uint64_u *)&local_8c[52] = v21;
        *(ptr_u *)&local_8c[20] = v23;
        do {
            v24 = ((struct s_1432e9dd0_0 *)(*(ptr_u *)v19));
            v25 = (struct s_14377b870_37 *)v24->f0x10_64;
            v26 = v25->f0x18_32;
            v27 = v25->f0x10_32;
            *(ptr_u *)&local_8c[68] = v25;
            *(uint32_u *)&local_b3[3] = v27;
            if (v26 == 0) {
                v28 = sub_1432e9dd0(v24);
            } else {
                v28 = sub_1432e9ec0(v24);
            }
            v29 = a4->f0x0_32;
            v30 = *(uint32_u *)&local_b3[3];
            *(uint16_u *)&local_b3[1] = v28;
            if (v29 == 0) goto L_b53;
            v31 = (void *)a4->f0x8_64;
            v32 = (uint8_t)v30 & 0x7f;
            v33 = v30 >> 7;
            for (;;) {
                v34 = v33 & (v29 - 1);
                v35 = ((char *)(v31)) + (uint64_t)v34 * 0x2e10;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(((char *)(v35)) + 16 + (uint64_t)v39 * 736) != *(uint32_u *)&local_b3[3]) goto continue_14377ba7b;
                        v40 = (v34 << 4) | v39;
                        v41 = v40 == -1;
                        v42 = (struct s_14377b870_38 *)(v41 ? 0 : (uint64_t)(v39 & 0xf) * 736 + ((uint64_t)v31 + (uint64_t)(v40 >> 4) * 0x2e10) + 16);
                        if (v41) goto L_b53;
                        v43 = v42->f0xc_32;
                        if (v43 == 0) goto L_b53;
                        *(ptr_u *)&local_8c[44] = v19;
                        *(ptr_u *)&local_8c[12] = v24;
                        *(ptr_u *)&local_8c[36] = v42;
                        v44 = 0;
                        v45 = v43;
                        for (;;) {
                            v46 = v44 << 3;
                            v47 = ((struct s_140003730_35 *)(*(ptr_u *)(v42->f0x160_64 + v46)));
                            if (v47 == NULL) goto continue_b52;
                            if ((*(uint8_t *)(v42->f0x2b0_64 + v44) & 1) == 0) goto continue_b52;
                            v48 = ((struct s_14377b540_35 *)(*(ptr_u *)(v42->f0x10_64 + v46)));
                            v49 = v48->f0x1c_32;
                            if (v49 == 0) goto continue_b52;
                            v50 = v47->f0x18_32;
                            v51 = v48->f0x14_32;
                            v52 = (void *)v48->f0x20_64;
                            *(uint32_u *)&local_a4[20] = v50;
                            *(uint32_u *)&local_a4[16] = v51;
                            *(uint32_u *)&local_a4[12] = (int8_t)v50;
                            v53 = 0;
                            do {
                                v54 = *(uint8_t *)(((char *)(v52)) + v53);
                                v55 = ((char *)(v22)) + v54;
                                v56 = *(uint8_t *)v55;
                                if ((int8_t)v51 <= v56 && ((uint8_t)v51 != (uint8_t)v56 || *(int32_u *)&local_a4[12] < *(int8_t *)(a6 + v54))) goto continue_14377bc69;
                                v57 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_a4[4]));
                                v58 = (void *)a6;
                                v59 = (void *)a7;
                                v60 = v57->f0xf00_32;
                                v57->f0xf00_32 = v60 <= v54 ? (uint32_t)v54 : (uint32_t)v60;
                                v61 = (uint64_t)v54 << 1;
                                *(uint16_u *)(((char *)((void *)v57)) + v61) = *(uint16_u *)&local_b3[1];
                                v62 = *(uint32_u *)&local_a4[20];
                                *(uint8_t *)v55 = *(uint32_u *)&local_a4[16];
                                *(uint8_t *)(((char *)(v58)) + v54) = v62;
                                v63 = *(uint32_u *)(((char *)(v59)) + ((uint64_t)v54 << 2));
                                sub_1432e9d90(local_8c, ((struct s_14000bb80_33 *)(*(uint64_u *)(*(uint64_u *)&local_8c[12] + 16))), v63);
                                if (*(uint32_u *)local_8c != *(uint32_u *)(*(uint64_u *)&local_8c[68] + 24)) {
                                    v64 = sub_1432e9f00(((struct s_1432e9dd0_0 *)(*(uint64_u *)&local_8c[12])), v63);
                                    *(uint16_u *)(*(uint64_u *)&local_a4[4] + v61) = v64;
                                }
                                v65 = *(uint32_u *)&local_b3[3];
                                if (v65 == 0xa16130b6) {
                                    v66 = (uint64_t)&local_b5;
                                    v67 = (uint64_t)&local_ac;
                                } else if (v65 == 0x7ed76b9f) {
                                    v66 = (uint64_t)local_b3;
                                    v67 = (uint64_t)local_a4;
                                } else {
                                    if (v65 != 0x4c440679) goto continue_14377bc69;
                                    v66 = (uint64_t)&local_b4;
                                    v67 = (uint64_t)&local_a8;
                                }
                                *(uint8_t *)v66 = 1;
                                v68 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_8c[60] + 24) + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_a4[4] + v61) << 2));
                                *(uint32_u *)v67 = *(uint32_u *)((v68 == 0 ? (uint64_t)v68 : *(uint64_u *)&local_8c[52] + v68) + 44);
                            continue_14377bc69:
                                v53 = v53 + 1;
                            } while (v49 != v53);
                            v42 = ((struct s_14377b870_38 *)(*(ptr_u *)&local_8c[36]));
                            v45 = v42->f0xc_32;
                            v19 = *(ptr_u *)&local_8c[44];
                            v23 = *(ptr_u *)&local_8c[20];
                            a4 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_8c[28]));
                        continue_b52:
                            v44 = v44 + 1;
                            if (v44 >= v45) goto L_b53;
                        }
                    continue_14377ba7b:
                        v69 = (v38 - 1) & v38;
                        v38 = v69;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
        L_b53:
            v19 = ((char *)(v19)) + 8;
        } while (v19 != v23);
        if ((*(uint8_t *)local_b3 & 1) != 0) {
            v70 = (uint64_t)local_a4;
            *(uint32_u *)*(uint64_u *)&local_8c[4] = *(uint32_u *)v70;
            return;
        }
        if ((local_b4 & 1) != 0) {
            v70 = (uint64_t)&local_a8;
            *(uint32_u *)*(uint64_u *)&local_8c[4] = *(uint32_u *)v70;
            return;
        }
    }
    if (local_b5 != 1) {
        return;
    }
    v70 = (uint64_t)&local_ac;
    *(uint32_u *)*(uint64_u *)&local_8c[4] = *(uint32_u *)v70;
    return;
}

void sub_14377bcf0(struct s_14377bcf0_0 *a1, struct s_14377bcf0_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v2, *v4, *v10, *v14, *v22, *v30, *v35;
    uint32_t v3, v8, v9, v12, v13, v16, v17, v18, v19, v23, v25, v29, v38;
    struct s_14377bcf0_32 *v5;
    struct s_14377bcf0_33 *v6;
    uint64_t v7, v21, v24, v26, v33;
    uint128_t v11, v15;
    bool v20;
    struct s_14377bcf0_34 *v27;
    struct s_14377bcf0_35 *v28;
    int8_t v31, v32, v36;
    uint8_t v34;
    int32_t v37;

    v1 = (void *)a5;
    v2 = (void *)a7;
    v3 = a6;
    if (v3 == 0) {
        return;
    }
    v4 = v2;
    do {
        v5 = ((struct s_1432ea2d0_0 *)(*(ptr_u *)v4));
        v6 = (struct s_14377bcf0_33 *)v5->f0x10_64;
        v7 = sub_1432ea2d0(v5);
        v8 = a2->f0x0_32;
        if (v8 == 0) goto L_b24;
        v9 = v6->f0x10_32;
        v10 = (void *)a2->f0x8_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v8 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 0x2e10;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 736) != v9) goto continue_14377bdb4;
                    v19 = (v13 << 4) | v18;
                    v20 = v19 == -1;
                    v21 = v20 ? 0 : (uint64_t)(v18 & 0xf) * 736 + ((uint64_t)v10 + (uint64_t)(v19 >> 4) * 0x2e10) + 16;
                    if (v20) goto L_b24;
                    v22 = (void *)(v21 + 12);
                    v23 = *(uint32_u *)v22;
                    if (v23 == 0) goto L_b24;
                    v24 = 0;
                    v25 = v23;
                    for (;;) {
                        v26 = v24 << 3;
                        v27 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(v21 + 352) + v26)));
                        if (v27 == NULL || (*(uint8_t *)(*(uint64_u *)(v21 + 688) + v24) & 4) == 0) goto continue_b23;
                        v28 = ((struct s_14377b540_35 *)(*(ptr_u *)(*(uint64_u *)(v21 + 16) + v26)));
                        v29 = v28->f0x1c_32;
                        if (v29 == 0) goto continue_b23;
                        v30 = (void *)v28->f0x20_64;
                        v31 = v28->f0x14_32;
                        v32 = v27->f0x18_32;
                        v33 = 0;
                        do {
                            v34 = *(uint8_t *)(((char *)(v30)) + v33);
                            v35 = ((char *)(a3)) + v34;
                            v36 = *(uint8_t *)v35;
                            if (v31 > v36 || (v31 == v36 && v32 >= *(int8_t *)(((char *)(a4)) + v34))) {
                                v37 = a1->f0xf00_32;
                                a1->f0xf00_32 = v37 <= v34 ? (uint32_t)v34 : (uint32_t)v37;
                                *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)v34 << 1) + 1024) = v7;
                                *(uint8_t *)v35 = v31;
                                *(uint8_t *)(((char *)(a4)) + v34) = v32;
                                *(uint32_u *)(((char *)(v1)) + ((uint64_t)v34 << 2)) = v6->f0x18_32;
                            }
                            v33 = v33 + 1;
                        } while (v29 != v33);
                        v25 = *(uint32_u *)v22;
                    continue_b23:
                        v24 = v24 + 1;
                        if (v24 >= v25) goto L_b24;
                    }
                continue_14377bdb4:
                    v38 = (v17 - 1) & v17;
                    v17 = v38;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_b24:
        v4 = ((char *)(v4)) + 8;
    } while ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v3 << 3));
    return;
}

void sub_14377bf20(void *a1, struct s_14377bf20_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v6, v7, v9, v12, v13, v16, v17, v18, v19, v22, v24, v28, v29, v30, v42, v44;
    void *v2, *v3, *v10, *v14, *v31, *v34, *v37, *v38;
    struct s_14377bf20_32 *v4;
    struct s_14377bf20_33 *v5;
    uint64_t v8, v23, v25, v32, v40, v43;
    uint128_t v11, v15;
    bool v20;
    struct s_14377bf20_34 *v21;
    struct s_14377bf20_35 *v26;
    struct s_14377bf20_36 *v27;
    uint8_t v33, v41;
    int8_t v35;
    struct s_14377bf20_37 *v36;
    int32_t v39;
    uint16_t local_92;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint8_t local_84[68];

    v1 = a6;
    *(uint64_u *)&local_84[4] = a4;
    *(ptr_u *)&local_84[12] = a1;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a7;
    *(ptr_u *)&local_84[36] = a2;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    *(ptr_u *)&local_84[28] = v3;
    do {
        v4 = ((struct s_1432ea010_0 *)(*(ptr_u *)v2));
        v5 = (struct s_14377bf20_33 *)v4->f0x10_64;
        v6 = v5->f0x18_32;
        v7 = v5->f0x10_32;
        *(ptr_u *)&local_84[60] = v5;
        if (v6 == 0) {
            v8 = sub_1432ea010(v4);
        } else {
            v8 = sub_1432ea0e0(v4);
        }
        v9 = a2->f0x0_32;
        local_92 = v8;
        if (v9 == 0) goto L_b28;
        v10 = (void *)a2->f0x8_64;
        v11 = (uint8_t)v7 & 0x7f;
        v12 = v7 >> 7;
        for (;;) {
            v13 = v12 & (v9 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 0x2e10;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 736) != v7) goto continue_14377bff1;
                    v19 = (v13 << 4) | v18;
                    v20 = v19 == -1;
                    v21 = (struct s_14377bf20_34 *)(v20 ? 0 : (uint64_t)(v18 & 0xf) * 736 + ((uint64_t)v10 + (uint64_t)(v19 >> 4) * 0x2e10) + 16);
                    if (v20) goto L_b28;
                    v22 = v21->f0xc_32;
                    if (v22 == 0) goto L_b28;
                    *(ptr_u *)&local_84[52] = v2;
                    *(ptr_u *)&local_84[20] = v4;
                    *(ptr_u *)&local_84[44] = v21;
                    v23 = 0;
                    v24 = v22;
                    for (;;) {
                        v25 = v23 << 3;
                        v26 = ((struct s_140003730_35 *)(*(ptr_u *)(v21->f0x160_64 + v25)));
                        if (v26 == NULL) goto continue_b27;
                        if ((*(uint8_t *)(v21->f0x2b0_64 + v23) & 2) == 0) goto continue_b27;
                        v27 = ((struct s_14377b540_35 *)(*(ptr_u *)(v21->f0x10_64 + v25)));
                        v28 = v27->f0x1c_32;
                        if (v28 == 0) goto continue_b27;
                        v29 = v26->f0x18_32;
                        v30 = v27->f0x14_32;
                        v31 = (void *)v27->f0x20_64;
                        local_88 = v29;
                        local_8c = v30;
                        local_90 = (int8_t)v29;
                        v32 = 0;
                        do {
                            v33 = *(uint8_t *)(((char *)(v31)) + v32);
                            v34 = ((char *)(a3)) + v33;
                            v35 = *(uint8_t *)v34;
                            if ((int8_t)v30 <= v35 && ((uint8_t)v30 != (uint8_t)v35 || (int32_t)local_90 < *(int8_t *)(*(uint64_u *)&local_84[4] + v33))) goto continue_14377c171;
                            v36 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_84[12]));
                            v37 = *(ptr_u *)&local_84[4];
                            v38 = (void *)a5;
                            v39 = v36->f0xf00_32;
                            v36->f0xf00_32 = v39 <= v33 ? (uint32_t)v33 : (uint32_t)v39;
                            v40 = (uint64_t)v33 << 1;
                            *(uint16_u *)(((char *)((void *)v36)) + v40 + 512) = local_92;
                            v41 = local_88;
                            *(uint8_t *)v34 = local_8c;
                            *(uint8_t *)(((char *)(v37)) + v33) = v41;
                            v42 = *(uint32_u *)(((char *)(v38)) + ((uint64_t)v33 << 2));
                            sub_1432e9d90(local_84, ((struct s_14000bb80_33 *)(*(uint64_u *)(*(uint64_u *)&local_84[20] + 16))), v42);
                            if (*(uint32_u *)local_84 != *(uint32_u *)(*(uint64_u *)&local_84[60] + 24)) {
                                v43 = sub_1432ea1c0(((struct s_1432ea010_0 *)(*(uint64_u *)&local_84[20])), v42);
                                *(uint16_u *)(*(uint64_u *)&local_84[12] + v40 + 512) = v43;
                            }
                        continue_14377c171:
                            v32 = v32 + 1;
                        } while (v28 != v32);
                        v21 = ((struct s_14377b870_38 *)(*(ptr_u *)&local_84[44]));
                        v24 = v21->f0xc_32;
                        a2 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_84[36]));
                        v2 = *(ptr_u *)&local_84[52];
                        v3 = *(ptr_u *)&local_84[28];
                    continue_b27:
                        v23 = v23 + 1;
                        if (v23 >= v24) goto L_b28;
                    }
                continue_14377bff1:
                    v44 = (v17 - 1) & v17;
                    v17 = v44;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_b28:
        v2 = ((char *)(v2)) + 8;
    } while (v2 != v3);
    return;
}

void sub_14377c1d0(struct s_14377c1d0_0 *a1, struct s_14377c1d0_1 *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8)
{
    uint8_t v1, v34;
    void *v2, *v3, *v5, *v10, *v14, *v22, *v30, *v35, *v38;
    uint32_t v4, v6, v9, v12, v13, v16, v17, v18, v19, v23, v25, v29, v39;
    uint64_t v7, v21, v24, v26, v33;
    struct s_14377c1d0_33 *v8;
    uint128_t v11, v15;
    bool v20;
    struct s_14377c1d0_34 *v27;
    struct s_14377c1d0_35 *v28;
    int8_t v31, v32, v36;
    int32_t v37;

    v1 = a6;
    v2 = (void *)a5;
    v3 = (void *)a8;
    v4 = a7;
    if (v4 == 0) {
        return;
    }
    v5 = v3;
    do {
        v6 = a2->f0x0_32;
        if (v6 == 0) goto L_b24;
        v7 = *(uint64_u *)v5 + 16;
        v8 = ((struct s_1402fe490_32 *)(*(ptr_u *)v7));
        v9 = v8->f0x14_32;
        v10 = (void *)a2->f0x8_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v6 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 0x2e10;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + 16 + (uint64_t)v18 * 736) != v9) goto continue_14377c288;
                    v19 = (v13 << 4) | v18;
                    v20 = v19 == -1;
                    v21 = v20 ? 0 : (uint64_t)(v18 & 0xf) * 736 + ((uint64_t)v10 + (uint64_t)(v19 >> 4) * 0x2e10) + 16;
                    if (v20) goto L_b24;
                    v22 = (void *)(v21 + 12);
                    v23 = *(uint32_u *)v22;
                    if (v23 == 0) goto L_b24;
                    v24 = 0;
                    v25 = v23;
                    for (;;) {
                        v26 = v24 << 3;
                        v27 = ((struct s_140003730_35 *)(*(ptr_u *)(*(uint64_u *)(v21 + 352) + v26)));
                        if (v27 == NULL || (*(uint8_t *)(*(uint64_u *)(v21 + 688) + v24) & 0x10) == 0) goto continue_b23;
                        v28 = ((struct s_14377b540_35 *)(*(ptr_u *)(*(uint64_u *)(v21 + 16) + v26)));
                        v29 = v28->f0x1c_32;
                        if (v29 == 0) goto continue_b23;
                        v30 = (void *)v28->f0x20_64;
                        v31 = v28->f0x14_32;
                        v32 = v27->f0x18_32;
                        v33 = 0;
                        do {
                            v34 = *(uint8_t *)(((char *)(v30)) + v33);
                            v35 = ((char *)(a3)) + v34;
                            v36 = *(uint8_t *)v35;
                            if (v31 > v36 || (v31 == v36 && v32 >= *(int8_t *)(((char *)(a4)) + v34))) {
                                v37 = a1->f0xf00_32;
                                a1->f0xf00_32 = v37 <= v34 ? (uint32_t)v34 : (uint32_t)v37;
                                v38 = ((char *)((void *)a1)) + v34;
                                *(uint8_t *)(((char *)(v38)) + 2560) = v8->f0x10_8;
                                *(uint8_t *)(((char *)(v38)) + 2816) = (uint8_t)sub_1455bd870(((void *)(*(uint64_u *)v7)), v2, v1);
                                *(uint8_t *)v35 = v31;
                                *(uint8_t *)(((char *)(a4)) + v34) = v32;
                            }
                            v33 = v33 + 1;
                        } while (v29 != v33);
                        v25 = *(uint32_u *)v22;
                    continue_b23:
                        v24 = v24 + 1;
                        if (v24 >= v25) goto L_b24;
                    }
                continue_14377c288:
                    v39 = (v17 - 1) & v17;
                    v17 = v39;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    L_b24:
        v5 = ((char *)(v5)) + 8;
    } while ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v4 << 3));
    return;
}

void sub_14377c430(uint64_t a1, void *a2, struct s_14377c430_2 *a3)
{
    struct s_14377c430_32 *v1;
    struct s_14377c430_33 *v2;
    struct s_14377c430_34 *v3, *v10;
    uint32_t v4, v5, v9, v16, v17, v18, v20, v21, v24, v25, v28, v29, v30, v31, v33, v38, v40, v41, v48;
    void *v6, *v7, *v12, *v13, *v19, *v22, *v26, *v35, *v42;
    uint64_t v8, v14, v15, v37, v43, v45;
    int32_t v11, v36, v47;
    uint128_t v23, v27;
    struct s_14377c430_35 *v32;
    struct s_14377c430_36 *v34;
    struct s_14377c430_37 *v39;
    uint8_t v44;
    struct s_14377c430_38 *v46;
    uint8_t local_e8[36];
    uint32_t local_c4;
    uint32_t local_c0;
    uint8_t local_bc[68];
    uint8_t local_78[40];

    *(uint64_u *)&local_bc[36] = a1;
    *(ptr_u *)&local_bc[4] = a2;
    *(uint128_t *)&local_bc[52] = 0;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_78))->ctor_61();
    v1 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_bc[4]));
    *(ptr_u *)&local_bc[12] = a3;
    for (;;) {
    break_b1:
        if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(*(uint64_u *)&local_bc[36])), ((struct s_144e68240_1 *)(local_78))) == 0) break;
        sub_1432ea390(((void *)(*(uint64_u *)&local_78[32])), local_bc);
        v2 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148fe1188));
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v4 = *(uint32_u *)local_bc;
            if (v4 == 0) {
                v3 = NULL;
            } else {
                if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
                    v5 = v2->f0x14_32;
                    if (v5 == 0) {
                        v3 = NULL;
                        goto L_b22;
                    }
                    v6 = (void *)v2->f0x18_64;
                    v7 = *(ptr_u *)&g_14ab83ec0;
                    v8 = 0;
                    for (;;) {
                        v9 = *(uint32_u *)(((char *)(v6)) + v8);
                        v10 = ((struct s_140049890_34 *)(((char *)(v7)) + v9));
                        if (*(uint32_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 32) == v4) break;
                        v8 = v8 + 4;
                        if ((uint64_t)v5 << 2 == v8) {
                            v3 = NULL;
                            goto L_b22;
                        }
                    }
                } else {
                    v11 = v2->f0x14_32 - 1;
                    if (v11 < 0) {
                        v3 = NULL;
                        goto L_b22;
                    }
                    v12 = (void *)v2->f0x18_64;
                    v13 = *(ptr_u *)&g_14ab83ec0;
                    v14 = 0;
                    v15 = (uint32_t)v11;
                    for (;;) {
                        v16 = (uint32_t)(v14 + v15) >> 1;
                        v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 2));
                        v10 = ((struct s_140049890_34 *)(((char *)(v13)) + v17));
                        v18 = *(uint32_u *)((v17 != 0 ? (uint64_t)v10 : (uint64_t)v17) + 32);
                        if (v18 == v4) break;
                        if (v18 > v4) {
                            v15 = v16 - 1;
                        } else {
                            v14 = v16 + 1;
                        }
                        if ((int32_t)v14 > (int32_t)v15) {
                            v3 = NULL;
                            goto L_b22;
                        }
                    }
                }
                if (v10 == NULL) {
                    v3 = NULL;
                } else {
                    v3 = v10->f0x19_8 == 0 ? NULL : v10;
                }
            }
        }
    L_b22:
        v19 = *(ptr_u *)&local_78[32];
        *(ptr_u *)&local_bc[44] = v3;
        sub_1432ea340(v19, &local_c0);
        v20 = a3->f0x0_32;
        if (v20 == 0) continue;
        v21 = local_c0;
        v22 = (void *)a3->f0x8_64;
        v23 = (uint8_t)v21 & 0x7f;
        v24 = v21 >> 7;
        for (;;) {
            v25 = v24 & (v20 - 1);
            v26 = ((char *)(v22)) + (uint64_t)v25 * 0x2e10;
            v27 = *(uint128_t *)v26;
            v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v28 != 0) {
                v29 = (uint16_t)v28;
                do {
                    v30 = ctz32(v29);
                    if (*(uint32_u *)(((char *)(v26)) + 16 + (uint64_t)v30 * 736) != v21) goto continue_14377c5df;
                    v31 = (v25 << 4) | v30;
                    v32 = (struct s_14377c430_35 *)(v31 != -1 ? (uint64_t)(v30 & 0xf) * 736 + ((uint64_t)v22 + (uint64_t)(v31 >> 4) * 0x2e10) + 16 : 0);
                    if (v31 == -1) goto break_b1;
                    v33 = v32->f0xc_32;
                    if (v33 == 0) goto break_b1;
                    v34 = ((struct s_14082c970_35 *)(*(ptr_u *)&local_bc[4]));
                    v35 = (void *)v32->f0x2b0_64;
                    *(ptr_u *)&local_bc[28] = v32;
                    v36 = v34->f0xf00_32;
                    *(ptr_u *)&local_bc[20] = v35;
                    v37 = 0;
                    v38 = v33;
                    do {
                        if ((*(uint8_t *)(((char *)(v35)) + v37) & 0x20) == 0) goto continue_b41;
                        v39 = ((struct s_14377b540_35 *)(*(ptr_u *)(v32->f0x10_64 + (v37 << 3))));
                        v40 = v39->f0x1c_32;
                        if (v40 == 0) goto continue_b41;
                        v41 = v39->f0x14_32;
                        v42 = (void *)v39->f0x20_64;
                        *(uint32_u *)&local_e8[32] = v41;
                        v43 = 0;
                        do {
                            v44 = *(uint8_t *)(((char *)(v42)) + v43);
                            if (v44 > 15) goto continue_b39;
                            v45 = (uint64_t)local_e8 + v44 + 96;
                            if ((uint8_t)v41 >= *(uint8_t *)v45) {
                                v46 = ((struct s_14377c430_38 *)(*(ptr_u *)&local_bc[44]));
                                v47 = v36 <= v44 ? (uint32_t)v44 : (uint32_t)v36;
                                v1->f0xf00_32 = v47;
                                sub_140019da0(*(uint32_u *)(v46->f0x10_64 + 12), &local_c4);
                                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v44 << 2) + 3844) = local_c4;
                                *(uint8_t *)v45 = *(uint32_u *)&local_e8[32];
                                v36 = v47;
                            }
                        continue_b39:
                            v43 = v43 + 1;
                        } while (v40 != v43);
                        v32 = ((struct s_14377c430_35 *)(*(ptr_u *)&local_bc[28]));
                        v38 = v32->f0xc_32;
                        v35 = *(ptr_u *)&local_bc[20];
                        a3 = ((struct s_1400262f0_0 *)(*(ptr_u *)&local_bc[12]));
                    continue_b41:
                        v37 = v37 + 1;
                    } while (v37 < v38);
                    goto break_b1;
                continue_14377c5df:
                    v48 = (v29 - 1) & v29;
                    v29 = v48;
                } while (v29 != 0);
            }
            if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
            v24 = v25 + 1;
        }
    }
    return;
}

void sub_14377c720(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v50, v60, v84, v90, v91, v93, v94, v95;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v55, *v58, *v62, *v68, *v77, *v78, *v79, *v80,
        *v85, *v89, *v92, *v96, *v97, *v101, *v102;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_14377c720_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v48, v53, v54, v57, v64, v65, v67, v72, v73, v75, v82,
        v83, v87, v88, v99;
    struct s_14377c720_46 *v13;
    struct s_14377c720_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v63, *v66, *v81, *v86,
        *v98, *v100;
    struct s_14377c720_49 *v25;
    struct s_14377c720_33 *v51;
    struct s_14377c720_34 *v52, *v56;
    struct s_14377c720_35 *v59;
    struct s_14377c720_36 *v61;
    struct s_14377c720_37 *v69;
    struct s_14377c720_38 *v70;
    struct s_14377c720_39 *v71;
    struct s_14377c720_40 *v74;
    struct s_14377c720_41 *v76;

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
                    v7 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 20) < *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 20)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x14_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0x14_32 >= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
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
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_140050480_35 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 20) < *(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 20)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x14_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0x14_32 >= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                v30 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
                v31 = v29->f0x14_32;
                if (v31 >= v30->f0x14_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                    v32 = v29->f0x14_32;
                }
                v33 = ((struct s_140050480_35 *)(*(ptr_u *)v26));
                v34 = v33->f0x14_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
                    if (v34 >= v36->f0x14_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_140050480_35 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0x14_32;
                if (v43 >= v38->f0x14_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = ((struct s_140050480_35 *)(*(ptr_u *)v40));
                    v44 = v41->f0x14_32;
                }
                v45 = v42 << 4;
                v46 = ((char *)(a1)) + v45;
                v47 = ((struct s_140050480_35 *)(*(ptr_u *)v46));
                v48 = v47->f0x14_32;
                if (v48 < v44) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = ((struct s_140050480_35 *)(*(ptr_u *)a1));
                    if (v48 < v49->f0x14_32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v52 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                v53 = v52->f0x14_32;
                if (v53 >= v51->f0x14_32) {
                    v54 = v53;
                } else {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(((char *)(v27)) + (v50 << 3)) = v52;
                    v52 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                    v54 = v52->f0x14_32;
                }
                v55 = ((char *)(v27)) + v39;
                v56 = ((struct s_140050480_35 *)(*(ptr_u *)v55));
                v57 = v56->f0x14_32;
                if (v57 < v54) {
                    *(ptr_u *)v55 = v52;
                    *(ptr_u *)v27 = v56;
                    v58 = ((char *)(v27)) + (v50 << 3);
                    v59 = ((struct s_140050480_35 *)(*(ptr_u *)v58));
                    if (v57 < v59->f0x14_32) {
                        *(ptr_u *)v27 = v59;
                        *(ptr_u *)v58 = v56;
                    }
                }
                v60 = -(v42 << 1);
                v61 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v26)) - v45)));
                v62 = ((char *)(v26)) + (v50 << 3);
                v63 = ((struct s_140050480_35 *)(*(ptr_u *)v62));
                v64 = v63->f0x14_32;
                if (v64 >= v61->f0x14_32) {
                    v65 = v64;
                } else {
                    *(ptr_u *)v62 = v61;
                    *(ptr_u *)(((char *)(v26)) + (v60 << 3)) = v63;
                    v63 = ((struct s_140050480_35 *)(*(ptr_u *)v62));
                    v65 = v63->f0x14_32;
                }
                v66 = ((struct s_140050480_35 *)(*(ptr_u *)v26));
                v67 = v66->f0x14_32;
                if (v67 < v65) {
                    *(ptr_u *)v26 = v63;
                    *(ptr_u *)v62 = v66;
                    v68 = ((char *)(v26)) + (v60 << 3);
                    v69 = ((struct s_140050480_35 *)(*(ptr_u *)v68));
                    if (v67 < v69->f0x14_32) {
                        *(ptr_u *)v62 = v69;
                        *(ptr_u *)v68 = v66;
                    }
                }
                v70 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                v71 = ((struct s_140050480_35 *)(*(ptr_u *)v40));
                v72 = v70->f0x14_32;
                if (v72 >= v71->f0x14_32) {
                    v73 = v72;
                } else {
                    *(ptr_u *)v27 = v71;
                    *(ptr_u *)v40 = v70;
                    v70 = ((struct s_140050480_35 *)(*(ptr_u *)v27));
                    v73 = v70->f0x14_32;
                }
                v74 = ((struct s_140050480_35 *)(*(ptr_u *)v62));
                v75 = v74->f0x14_32;
                if (v75 >= v73) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v62 = v70;
                    *(ptr_u *)v27 = v74;
                    v76 = ((struct s_140050480_35 *)(*(ptr_u *)v40));
                    if (v75 >= v76->f0x14_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v76;
                        *(ptr_u *)v40 = v74;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v77 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 20) != *(uint32_u *)(*(uint64_u *)v77 + 20)) break;
                v35 = v77;
            }
            v78 = ((char *)(v27)) + 8;
            while ((uint64_t)v78 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 20) != *(uint32_u *)(*(uint64_u *)v78 + 20)) break;
                v78 = ((char *)(v78)) + 8;
            }
            v79 = v78;
            v80 = v35;
            for (;;) {
                if ((uint64_t)v78 < (uint64_t)a2) {
                    v81 = ((struct s_140050480_35 *)(*(ptr_u *)v78));
                    v82 = *(uint32_u *)(*(uint64_u *)v35 + 20);
                    v83 = v81->f0x14_32;
                    if (v82 >= v83) {
                        if (v82 > v83) goto L_b42;
                        if (v78 != v79) {
                            v84 = *(uint64_u *)v79;
                            *(ptr_u *)v79 = v81;
                            *(uint64_u *)v78 = v84;
                        }
                        v79 = ((char *)(v79)) + 8;
                    }
                    v78 = ((char *)(v78)) + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v80 <= (uint64_t)a1) {
                    v85 = v80;
                } else {
                    do {
                        v85 = ((char *)(v80)) - 8;
                        v86 = ((struct s_140050480_35 *)(*(ptr_u *)v85));
                        v87 = *(uint32_u *)(*(uint64_u *)v35 + 20);
                        v88 = v86->f0x14_32;
                        if (v88 >= v87) {
                            if (v88 > v87) {
                                v85 = v80;
                                goto L_b52;
                            }
                            v89 = ((char *)(v35)) - 8;
                            if (v80 == v35) {
                                v35 = v89;
                            } else {
                                v90 = *(uint64_u *)v89;
                                *(ptr_u *)v89 = v86;
                                *(uint64_u *)v85 = v90;
                                v35 = v89;
                            }
                        }
                        v80 = v85;
                    } while ((uint64_t)v80 > (uint64_t)a1);
                }
            L_b52:
                if (v78 == a2 && v85 == a1) break;
                if (v85 == a1) {
                    v91 = *(uint64_u *)v35;
                    if (v79 != v78) {
                        *(uint64_u *)v35 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v91;
                        v91 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v78;
                    *(uint64_u *)v78 = v91;
                    v78 = ((char *)(v78)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v79 = ((char *)(v79)) + 8;
                    v80 = v85;
                } else {
                    v80 = ((char *)(v85)) - 8;
                    if (v78 == a2) {
                        v92 = ((char *)(v35)) - 8;
                        v93 = *(uint64_u *)v92;
                        if (v85 != v35) {
                            v94 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = v93;
                            *(uint64_u *)v92 = v94;
                            v93 = v94;
                        }
                        v79 = ((char *)(v79)) - 8;
                        *(uint64_u *)v92 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = v93;
                        v35 = v92;
                    } else {
                        v95 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v95;
                        v78 = ((char *)(v78)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v79)) {
                sub_14377c720(v79, a2, a3);
                v2 = v35;
                a2 = v35;
                v79 = a1;
            } else {
                sub_14377c720(a1, v35, a3);
                v2 = a2;
                a1 = v79;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v79;
    }
    if (a1 == a2) {
        return;
    }
    v96 = ((char *)(a1)) + 8;
    if (v96 == a2) {
        return;
    }
    v97 = a1;
    do {
        v98 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v97)) + 8)));
        v99 = v98->f0x14_32;
        if (v99 >= *(uint32_u *)(*(uint64_u *)a1 + 20)) {
            v100 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v96)) - 8)));
            v101 = v96;
            while (v99 < v100->f0x14_32) {
                *(ptr_u *)v101 = v100;
                v100 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v101)) - 16)));
                v101 = ((char *)(v101)) - 8;
            }
        } else {
            sub_140301860(a1, v96, ((char *)(v97)) + 16);
            v101 = a1;
        }
        v102 = ((char *)(v96)) + 8;
        *(ptr_u *)v101 = v98;
        v97 = v96;
        v96 = v102;
    } while (v96 != a2);
    return;
}
