#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14135d0d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140093430.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/140196350.h"
#include "unsorted/140686490.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/14190d670.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144daa200.h"
#include "unsorted/144deb740.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1453d3ca0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145752c70.h"
#include "unsorted/1457b7230.h"

void sub_14135d0d0(struct s_14135d0d0_0 *a1, void *a2, struct s_14135d0d0_2 *a3, void *a4)
{
    uint128_t xmm3;
    uint32_t v1, v8, v10, v15, v20, v28, v38, v43, v44, v45, v47, v55, v56, v63, v65, v71, v77, v82, v89,
        v90, v92, v99, v100, v102, v110;
    void *v2, *v4, *v5, *v11, *v13, *v17, *v18, *v22, *v23, *v24, *v39, *v41, *v46, *v48, *v50, *v52,
        *v62, *v66, *v67, *v70, *v73, *v75, *v78, *v81, *v84, *v85, *v88, *v91, *v93, *v97, *v98, *v101,
        *v103, *v106, *v107, *v108, *v109, *v112;
    uint64_t v3, v6, v12, v14, v16, v19, v21, v29, v40, v42, v49, v54, v64, v69, v72, v74, v83, v87, v94,
        v95, v96, v104, v105, v111, v114;
    struct s_14135d0d0_32 *v7;
    struct s_14135d0d0_33 *v9;
    int32_t v25, v30, v36, v57, v68, v86;
    float v26, v31, v35, v37, v51, v58, v59, v60, v61;
    uint128_t v27, v32;
    struct s_14135d0d0_34 *v33;
    struct s_14135d0d0_35 *v34;
    uint8_t v53, v76;
    struct s_14135d0d0_38 *v79;
    struct s_14135d0d0_39 *v80;
    struct s_145752c70_0 *v113;
    uint8_t local_218[88];
    uint32_t local_1c0;
    uint8_t local_1bc[68];
    uint8_t local_178[26];
    uint8_t local_130[8];

    v1 = a1->f0x24c_32;
    *(ptr_u *)&local_1bc[44] = a4;
    if (v1 != 0) {
        v2 = (void *)a1->f0x250_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint32_u *)(((char *)(v4)) + 4) = 0;
            v5 = ((char *)(v4)) + 8;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
                xmm3 = __clobbered_xmm3;
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v5 = 0;
            v3 = v3 + 32;
        } while ((uint64_t)v1 << 5 != v3);
    }
    a1->f0x24c_32 = 0;
    v7 = (struct s_14135d0d0_32 *)a3->f0x0_64;
    v8 = a3->f0x8_32;
    *(ptr_u *)&local_1bc[4] = ((char *)((void *)a1)) + 584;
    v9 = (struct s_14135d0d0_33 *)((struct class_146636ac0 *)((struct class_146636ac0 *)a1))->vf24();
    if (v8 == 0) {
        v10 = 0;
    } else {
        *(ptr_u *)&local_1bc[20] = a1;
        *(ptr_u *)&local_1bc[36] = v9;
        v11 = ((char *)((void *)v7)) + (uint64_t)v8 * 24;
        *(ptr_u *)&local_1bc[28] = v11;
        v12 = 0;
        do {
            v13 = (void *)v9->f0x8_64;
            v14 = (uint64_t)(uint32_t)v12 * 3;
            for (;;) {
                if (*(uint64_u *)(((char *)(v13)) + (v14 << 3)) == v7->f0x0_64) break;
                v15 = a1->f0x24c_32;
                if (v15 != a1->f0x248_32) {
                    v16 = v15;
                } else {
                    sub_14135dae0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_1bc[4])), (v15 < 2 ? 1 : v15 >> 1) + v15);
                    v16 = a1->f0x24c_32;
                    xmm3 = __clobbered_xmm3;
                }
                v17 = (void *)a1->f0x250_64;
                a1->f0x24c_32 = v16 + 1;
                if (v17 != NULL) {
                    v18 = ((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 5);
                    *(uint128_u *)v18 = 0;
                    *(uint64_u *)(((char *)(v18)) + 16) = 0x3f80000000000000;
                    *(uint16_u *)(((char *)(v18)) + 24) = 1;
                }
                v12 = (uint32_t)v12 + 1;
                v13 = (void *)v9->f0x8_64;
                v14 = v12 * 3;
            }
            v19 = v7->f0x10_32;
            v20 = a1->f0x24c_32;
            *(uint64_u *)&local_218[80] = v19;
            *(uint64_u *)&local_1bc[60] = v12;
            if (v20 != a1->f0x248_32) {
                v21 = v20;
            } else {
                sub_14135dae0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_1bc[4])), (v20 < 2 ? 1 : v20 >> 1) + v20);
                v21 = a1->f0x24c_32;
                v19 = *(uint64_u *)&local_218[80];
                xmm3 = __clobbered_xmm3;
            }
            v22 = (void *)a1->f0x250_64;
            a1->f0x24c_32 = v21 + 1;
            if (v22 != NULL) {
                v23 = ((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 5);
                *(uint128_u *)v23 = 0;
                *(uint64_u *)(((char *)(v23)) + 16) = 0x3f80000000000000;
                *(uint16_u *)(((char *)(v23)) + 24) = 0;
            }
            if ((int32_t)v19 < 1) goto continue_b36;
            v24 = ((char *)(a2)) + 32;
            v25 = 0;
            v26 = 3.4028235e38f;
            v27 = 0xff7fffff;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            v31 = 3.4028235e38f;
            v32 = 0xff7fffff;
            do {
                v33 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v24)) - 32)));
                if (v33 == NULL) goto continue_b18;
                v34 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v24)) - 16)));
                if (v34 != NULL) {
                    v35 = v34->f0x48_f32;
                    v36 = *(uint32_u *)v24;
                    v37 = (float)v36 + v33->f0x48_f32;
                    v25 = v25 + 1;
                    v27 = (uint128_t)as_u32(f32_max_x86(v35, as_f32((uint32_t)v27)));
                    v28 = v26 > v35 ? (uint32_t)v29 : v28;
                    v30 = v30 <= v36 ? v36 : v30;
                    v31 = f32_min_x86(v37, v31);
                    v32 = insert128(xmm3, as_u32(f32_max_x86(v37, as_f32((uint32_t)v32))), 0, 32);
                    v26 = f32_min_x86(v35, v26);
                }
            continue_b18:
                v29 = v29 + 1;
                v24 = ((char *)(v24)) + 40;
            } while (v19 != v29);
            if (v25 < 1) goto continue_b36;
            v38 = a1->f0x24c_32;
            v39 = (void *)v9->f0x8_64;
            *(ptr_u *)&local_1bc[52] = v7;
            v40 = v38 - 1;
            v41 = (void *)((v40 << 5) + a1->f0x250_64);
            v42 = sub_14135da90(((struct s_14135da90_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v39)) + v40 * 24) + 8))));
            v43 = *(uint32_u *)v41;
            v44 = v25 - (uint32_t)(uint8_t)v42 + 2;
            *(uint8_t *)&local_218[79] = *(uint8_t *)(*(uint64_u *)&local_1bc[44] + 12);
            if (v43 >= v44) {
                v45 = v43;
            } else {
                v46 = (void *)sub_144d9c140(4, (uint64_t)v44 << 3);
                v47 = *(uint32_u *)(((char *)(v41)) + 4);
                if (v47 != 0) {
                    memcpy(v46, ((void *)(*(uint64_u *)(((char *)(v41)) + 8))), (uint64_t)v47 << 3);
                }
                v48 = ((char *)(v41)) + 8;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(ptr_u *)v48 = v46;
                *(uint32_u *)v41 = v44;
                xmm3 = __clobbered_xmm3;
                v45 = v44;
            }
            v19 = *(uint64_u *)&local_218[80];
            v50 = ((char *)(v41)) + 16;
            *(uint32_u *)v50 = 0;
            v51 = (float)(v30 + 1);
            v52 = ((char *)(v41)) + 20;
            *(float_u *)v52 = v51;
            *(uint64_u *)local_178 = 8;
            *(uint64_u *)local_130 = 8;
            if ((uint8_t)v42 == 0) {
                v53 = *(uint8_t *)&local_218[79];
                v54 = sub_14135de40(a2, (uint32_t)v19, v28, v53, ((uint64_t)(local_1bc)), ((uint64_t)(&local_1c0)), ((uint64_t)(local_178)), ((uint64_t)(local_130)));
                v55 = v54;
                if ((uint8_t)v54 == 0) {
                    v19 = *(uint64_u *)&local_218[80];
                    if (!(v26 > 0.0f)) {
                        v56 = 0;
                        xmm3 = __clobbered_xmm3;
                        v57 = 0;
                        goto L_b25;
                    }
                    v57 = 0;
                } else {
                    if (v53 == 0) {
                        *(float_u *)local_1bc = f32_max_x86(*(float_u *)local_1bc, 0.0f);
                        local_1c0 = as_u32(f32_min_x86(as_f32(local_1c0), v51));
                    }
                    v19 = *(uint64_u *)&local_218[80];
                    if (v26 > 0.0f) {
                        v58 = *(float_u *)local_1bc;
                        v57 = !(0.0f > v58) ? 0 : f32_to_i32_trunc(as_f32(as_u32(f32_round_floor(v58)) ^ 0x80000000));
                        v31 = v58;
                    } else {
                        v57 = 0;
                    }
                    v59 = (float)v57;
                    v60 = v31 + v59;
                    v61 = as_f32((uint32_t)v_select32x4(insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 1.0f), 0, 32), (uint128_t)local_1c0, v32)) + v59;
                    *(float_u *)v50 = v60;
                    *(float_u *)v52 = v61;
                    if (!(v26 > 0.0f)) {
                        v56 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                        xmm3 = __clobbered_xmm3;
                        goto L_b25;
                    }
                    v62 = ((char *)(v41)) + 4;
                    v63 = *(uint32_u *)v62;
                    if (v63 == v45) {
                        sub_1457b7230(((struct s_1409cf100_0 *)(v41)), (v45 >> 1) + v45);
                        v64 = *(uint32_u *)v62;
                        v65 = *(uint32_u *)v50;
                        v19 = *(uint64_u *)&local_218[80];
                    } else {
                        v64 = v63;
                        v65 = as_u32(v60);
                    }
                    v66 = *(ptr_u *)(((char *)(v41)) + 8);
                    *(uint32_u *)v62 = v64 + 1;
                    v67 = ((char *)(v66)) + ((uint64_t)(uint32_t)v64 << 3);
                    *(uint32_u *)v67 = 0;
                    *(uint32_u *)(((char *)(v67)) + 4) = v65;
                }
                v68 = *(uint32_u *)&local_178[4];
                if (v68 > 0) {
                    v69 = (int64_t)v68 + 1;
                    for (;;) {
                        v70 = ((char *)(v41)) + 4;
                        v71 = *(uint32_u *)v70;
                        if (v71 == *(uint32_u *)v41) {
                            sub_1457b7230(((struct s_1409cf100_0 *)(v41)), (v71 > 1 ? v71 >> 1 : 1) + v71);
                            v72 = *(uint32_u *)v70;
                            v55 = v55;
                            v19 = *(uint64_u *)&local_218[80];
                        } else {
                            v72 = v71;
                        }
                        v73 = *(ptr_u *)(((char *)(v41)) + 8);
                        *(uint32_u *)v70 = v72 + 1;
                        v74 = *(uint64_u *)(local_218 + (v69 << 3) + 152);
                        v69 = v69 - 1;
                        v75 = ((char *)(v73)) + ((uint64_t)(uint32_t)v72 << 3);
                        *(uint64_u *)v75 = v74;
                        *(float_u *)(((char *)(v75)) + 4) = (float)v57 + as_f32((uint32_t)(v74 >> 32));
                        if (v69 < 2) break;
                    }
                }
                v56 = v55;
                xmm3 = __clobbered_xmm3;
            } else {
                v56 = 0;
                v57 = 0;
            }
        L_b25:
            v76 = v42;
            v77 = v19;
            do {
                v78 = ((char *)(a2)) + (int64_t)((int32_t)v28 % (int32_t)v19) * 40;
                v79 = ((struct s_140093430_1 *)(*(ptr_u *)v78));
                if (v79 == NULL) goto continue_b30;
                v80 = ((struct s_14001cf20_0 *)(*(ptr_u *)(((char *)(v78)) + 16)));
                if (v80 == NULL) goto continue_b30;
                v81 = ((char *)(v41)) + 4;
                v82 = *(uint32_u *)v81;
                if (v82 == *(uint32_u *)v41) {
                    *(uint8_t *)&local_218[79] = v76;
                    *(uint32_u *)&local_1bc[16] = v56;
                    sub_1457b7230(((struct s_1409cf100_0 *)(v41)), (v82 > 1 ? v82 >> 1 : 1) + v82);
                    v83 = *(uint32_u *)v81;
                    xmm3 = __clobbered_xmm3;
                    v19 = *(uint64_u *)&local_218[80];
                    v76 = *(uint8_t *)&local_218[79];
                    v56 = *(uint32_u *)&local_1bc[16];
                } else {
                    v83 = v82;
                }
                v84 = *(ptr_u *)(((char *)(v41)) + 8);
                *(uint32_u *)v81 = v83 + 1;
                v85 = ((char *)(v84)) + ((uint64_t)(uint32_t)v83 << 3);
                *(uint32_u *)v85 = v80->f0x48_32;
                *(float_u *)(((char *)(v85)) + 4) = (float)(int32_t)(*(uint32_u *)(((char *)(v78)) + 32) + v57) + v79->f0x48_f32;
            continue_b30:
                v28 = v28 + 1;
                v77 = v77 - 1;
            } while (v77 != 0);
            if (v76 == 0) {
                a1 = ((struct class_146636ac0 *)(*(ptr_u *)&local_1bc[20]));
                if ((((uint8_t)v56 ^ 1) | !(1.0f > as_f32((uint32_t)v27))) == 0) {
                    v86 = *(uint32_u *)&local_130[4];
                    if (v86 > 0) {
                        v87 = 0;
                        for (;;) {
                            v88 = ((char *)(v41)) + 4;
                            v89 = *(uint32_u *)v88;
                            if (v89 == *(uint32_u *)v41) {
                                v90 = (v89 < 2 ? 1 : v89 >> 1) + v89;
                                v91 = (void *)sub_144d9c140(4, (uint64_t)v90 << 3);
                                v92 = *(uint32_u *)v88;
                                if (v92 != 0) {
                                    memcpy(v91, ((void *)(*(uint64_u *)(((char *)(v41)) + 8))), (uint64_t)v92 << 3);
                                }
                                v93 = ((char *)(v41)) + 8;
                                v94 = *(uint64_u *)v93;
                                if (v94 != 0) {
                                    sub_144d9c130(v94);
                                    v19 = *(uint64_u *)&local_218[80];
                                } else {
                                    v19 = *(uint64_u *)&local_218[80];
                                }
                                *(ptr_u *)v93 = v91;
                                *(uint32_u *)v41 = v90;
                                v95 = *(uint32_u *)v88;
                                xmm3 = __clobbered_xmm3;
                            } else {
                                v95 = v89;
                                v91 = *(ptr_u *)(((char *)(v41)) + 8);
                            }
                            *(uint32_u *)v88 = v95 + 1;
                            v96 = *(uint64_u *)(local_218 + (v87 << 3) + 240);
                            v87 = v87 + 1;
                            v97 = ((char *)(v91)) + ((uint64_t)(uint32_t)v95 << 3);
                            *(uint64_u *)v97 = v96;
                            *(float_u *)(((char *)(v97)) + 4) = (float)v57 + as_f32((uint32_t)(v96 >> 32));
                            if ((uint64_t)v86 == v87) break;
                        }
                    }
                    v98 = ((char *)(v41)) + 4;
                    v99 = *(uint32_u *)v98;
                    if (v99 == *(uint32_u *)v41) {
                        v100 = (v99 > 1 ? v99 >> 1 : 1) + v99;
                        v101 = (void *)sub_144d9c140(4, (uint64_t)v100 << 3);
                        v102 = *(uint32_u *)v98;
                        if (v102 != 0) {
                            memcpy(v101, ((void *)(*(uint64_u *)(((char *)(v41)) + 8))), (uint64_t)v102 << 3);
                        }
                        v103 = ((char *)(v41)) + 8;
                        v104 = *(uint64_u *)v103;
                        if (v104 != 0) {
                            sub_144d9c130(v104);
                            v19 = *(uint64_u *)&local_218[80];
                        } else {
                            v19 = *(uint64_u *)&local_218[80];
                        }
                        *(ptr_u *)v103 = v101;
                        *(uint32_u *)v41 = v100;
                        v105 = *(uint32_u *)v98;
                        xmm3 = __clobbered_xmm3;
                    } else {
                        v105 = v99;
                        v101 = *(ptr_u *)(((char *)(v41)) + 8);
                    }
                    *(uint32_u *)v98 = v105 + 1;
                    v106 = ((char *)(v101)) + ((uint64_t)(uint32_t)v105 << 3);
                    *(uint32_u *)v106 = 0x3f800000;
                    *(uint32_u *)(((char *)(v106)) + 4) = *(uint32_u *)v52;
                }
            } else {
                v107 = ((char *)(v41)) + 8;
                v108 = *(ptr_u *)v107;
                v109 = ((char *)(v41)) + 4;
                v110 = *(uint32_u *)v109;
                a1 = ((struct class_146636ac0 *)(*(ptr_u *)&local_1bc[20]));
                if (v110 == *(uint32_u *)v41) {
                    sub_1457b7230(((struct s_1409cf100_0 *)(v41)), (v110 > 1 ? v110 >> 1 : 1) + v110);
                    v111 = *(uint32_u *)v109;
                    v112 = *(ptr_u *)v107;
                    v19 = *(uint64_u *)&local_218[80];
                    xmm3 = __clobbered_xmm3;
                } else {
                    v111 = v110;
                    v112 = v108;
                }
                *(uint32_u *)v109 = v111 + 1;
                *(uint64_u *)(((char *)(v112)) + ((uint64_t)(uint32_t)v111 << 3)) = *(uint64_u *)v108;
            }
            v7 = ((struct s_140becc00_33 *)(*(ptr_u *)&local_1bc[52]));
            v11 = *(ptr_u *)&local_1bc[28];
            v9 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_1bc[36]));
        continue_b36:
            v7 = ((struct s_140becc00_33 *)(((char *)((void *)v7)) + 24));
            v12 = (uint32_t)*(uint64_u *)&local_1bc[60] + 1;
            a2 = ((char *)(a2)) + (int64_t)(int32_t)v19 * 40;
        } while (v7 != v11);
        v10 = a1->f0x24c_32;
    }
    if (v10 >= v9->f0x4_32) {
        sub_14135dc50(a1); return;
    }
    for (;;) {
        v113 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_1bc[4]));
        *(uint128_t *)local_178 = 0;
        *(uint64_u *)&local_178[16] = 0x3f80000000000000;
        *(uint16_u *)&local_178[24] = 1;
        sub_145752c70(v113, ((struct s_1419ce470_32 *)(local_178)));
        v114 = *(uint64_u *)&local_178[8];
        if (v114 != 0) {
            sub_144d9c130(v114);
        }
        if (a1->f0x24c_32 >= v9->f0x4_32) break;
    }
    sub_14135dc50(a1); return;
}

int8_t sub_14135da90(struct s_14135da90_0 *a1)
{
    uint8_t v1, v3;
    struct s_14135da90_32 *v2;
    struct s_14135da90_33 *v4;

    v1 = a1->f0x14_8;
    if (v1 != 13) {
        if (v1 != 12) {
            return 0;
        }
        if (a1->f0x9c_8 == 1) {
            return a1->f0x9d_8;
        }
        v2 = (struct s_14135da90_32 *)a1->f0x40_64;
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x3c_8;
    } else {
        v4 = ((struct s_140686490_0 *)(*(ptr_u *)(a1->f0x40_64 + 24)));
        if (v4 == NULL) {
            return 0;
        }
        v3 = v4->f0x54_8;
    }
    return v3 & 1;
}

void sub_14135dae0(struct s_14135dae0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v12, v15, v18, v19;
    uint32_t v2, v9, v10;
    void *v3, *v6, *v7, *v8, *v11, *v13, *v14, *v16, *v17;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 5);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b6;
            *(uint128_u *)v6 = 0;
            v7 = ((char *)(v3)) + v5;
            v8 = ((char *)(v7)) + 4;
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)v7;
            if (((v10 != 0) | (v9 == 0)) != 1) {
                sub_14190d670(((struct s_1409cf100_0 *)(v6)), v9);
                v11 = ((char *)(v6)) + 8;
                memcpy(((void *)(*(uint64_u *)v11)), ((void *)(*(uint64_u *)(((char *)(v7)) + 8))), (uint64_t)*(uint32_u *)v8 << 3);
                v12 = *(uint64_u *)v11;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            } else {
                *(uint32_u *)v6 = v10;
                *(uint32_u *)(((char *)(v6)) + 4) = v9;
                *(uint32_u *)v8 = 0;
            }
            v13 = ((char *)(v6)) + 8;
            *(uint64_u *)v13 = 0;
            v14 = ((char *)(v7)) + 8;
            *(uint64_u *)v13 = *(uint64_u *)v14;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)v7 = 0;
            *(uint16_u *)(((char *)(v6)) + 24) = *(uint16_u *)(((char *)(v7)) + 24);
            *(uint64_u *)(((char *)(v6)) + 16) = *(uint64_u *)(((char *)(v7)) + 16);
        continue_b6:
            v5 = v5 + 32;
        } while (v4 != v5);
        v15 = 0;
        do {
            v16 = ((char *)(v3)) + v15;
            *(uint32_u *)(((char *)(v16)) + 4) = 0;
            v17 = ((char *)(v16)) + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v16 = 0;
            *(uint64_u *)v17 = 0;
            v15 = v15 + 32;
        } while (v4 != v15);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_14135dc50(struct s_14135dc50_0 *a1)
{
    struct s_14135dc50_35 *v1;
    uint32_t v2, v8;
    void *v3, *v4;
    uint64_t v5, v6, v7, v10, v12;
    struct s_14135dc50_38 *v9;
    struct s_1453d3ca0_0 *v11;
    uint8_t v13;
    uint8_t local_39;
    uint64_t local_38;

    if (*(int32_u *)&g_149fe63a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fe63a0);
        if (*(uint32_u *)&g_149fe63a0 == -1) {
            *(uint32_u *)&g_149fe639c = (uint32_t)sub_144fc21d0(((void *)("Synchronizer")), 0);
            sub_1455db934(&g_149fe63a0);
        }
    }
    if (*(int32_u *)&g_149fe63a8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149fe63a8);
        if (*(uint32_u *)&g_149fe63a8 == -1) {
            *(uint32_u *)&g_149fe63a4 = (uint32_t)sub_144fc21d0(((void *)("ZeroWeight")), 0);
            sub_1455db934(&g_149fe63a8);
        }
    }
    v1 = (struct s_14135dc50_35 *)((struct class_146636ac0 *)((struct class_146636ac0 *)a1))->vf24();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v3;
    v5 = 0;
    do {
        v1 = (struct s_14135dc50_35 *)sub_14135de00(((struct s_14135de00_0 *)(*(uint64_u *)(*(uint64_u *)v4 + 8))));
        if (v1 == NULL) goto continue_b9;
        v6 = *(uint64_u *)(((char *)((void *)v1)) + 32);
        v7 = (uint64_t)*(uint32_u *)(((char *)((void *)v1)) + 28) & 0x7fffffff;
        if (v7 == 0) goto continue_b9;
        v8 = *(uint32_u *)&g_149fe639c;
        v9 = (struct s_14135dc50_38 *)(v6 != 1 ? v6 + (uint64_t)v1 + 32 : 0);
        v10 = (v7 << 3) + (v7 << 6);
        for (;;) {
            if (v9->f0x40_32 == v8) {
                sub_144debac0(&local_38, ((void *)(sub_144d9e2f0(v9, *(uint32_u *)&g_149fe63a4))));
                v11 = (struct s_1453d3ca0_0 *)local_38;
                local_39 = 0;
                v12 = sub_1453d3ca0(v11, &local_39);
                v13 = local_39;
                *(uint8_t *)(a1->f0x250_64 + (v5 << 5) + 25) = v13;
                v1 = (struct s_14135dc50_35 *)((v12 & 0xffffffffffffff00) | v13);
                break;
            }
            if (v10 == 72) {
                v1 = (struct s_14135dc50_35 *)(uint64_t)v8;
                break;
            }
            v9 = ((struct s_1400525e0_35 *)(((char *)((void *)v9)) + 72));
            v10 = v10 - 72;
        }
    continue_b9:
        v4 = ((char *)(v4)) + 24;
        v5 = v5 + 1;
    } while ((uint64_t)v4 != (uint64_t)v3 + (uint64_t)v2 * 24);
    return (uint64_t)v1;
}

void *sub_14135de00(struct s_14135de00_0 *a1)
{
    uint8_t v1;
    struct s_14135de00_32 *v2;
    void *v3, *v4;

    v1 = a1->f0x14_8;
    if (v1 != 13) {
        if (v1 != 12) {
            return NULL;
        }
        v2 = (struct s_14135de00_32 *)a1->f0x40_64;
        if (v2 == NULL) {
            return NULL;
        }
        v3 = ((char *)((void *)v2)) + 72;
    } else {
        v4 = *(ptr_u *)(a1->f0x40_64 + 24);
        if (v4 == NULL) {
            return NULL;
        }
        v3 = ((char *)(v4)) + 32;
    }
    return *(ptr_u *)v3;
}

int8_t sub_14135de40(void *a1, int32_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm0;
    uint64_t v1, v6, v7, v17, v19, v22, v26, v34, v37, v51, v54, v57, v62, v67;
    struct s_14135de40_46 *v2;
    void *v3, *v5, *v24, *v25, *v27, *v28, *v39, *v43, *v48, *v58, *v63, *v69;
    struct s_14135de40_45 *v4;
    struct s_14135de40_32 *v8, *v9;
    bool v10, v35, v55, v71, v74;
    uint32_t v11, v30, v31, v36, v38, v47, v52, v53, v56, v68;
    int32_t v12, v29, v33, v42, v61;
    struct s_14135de40_33 *v13;
    struct s_14135de40_34 *v14;
    float v15, v16, v18, v20, v21, v44, v45, v46, v49, v64, v66, v70, v72, v73, v75;
    uint8_t v23;
    uint128_t v32, v50, v65;
    struct s_14135de40_37 *v40;
    struct s_14135de40_38 *v41;
    struct s_14135de40_41 *v59;
    struct s_14135de40_42 *v60;
    uint8_t local_b8[8];

    v1 = a6;
    v2 = (struct s_14135de40_46 *)a8;
    v3 = (void *)a5;
    v4 = (struct s_14135de40_45 *)a7;
    if (a2 < 2) {
        return 0;
    }
    v5 = ((char *)(a1)) + (int64_t)(int32_t)a3 * 40;
    v6 = 1;
    v7 = 0xffffffff;
    v8 = NULL;
    do {
        v9 = ((struct s_14135de40_32 *)(((char *)(a1)) + (int64_t)((int32_t)(a3 + v6) % a2) * 40));
        if (v9->f0x0_64 != 0) {
            v10 = v9->f0x10_64 != 0;
            v7 = v10 ? (uint32_t)v6 : (uint32_t)v7;
            v8 = v10 ? v9 : v8;
        }
        v11 = (uint32_t)v6 + 1;
        v6 = v11;
    } while ((uint32_t)a2 != v11);
    if (v8 == NULL) {
        return 0;
    }
    v12 = v8->f0x20_32;
    v13 = (struct s_14135de40_33 *)v8->f0x0_64;
    v14 = ((struct s_140093430_1 *)(*(ptr_u *)v5));
    v15 = v14->f0x48_f32;
    v16 = as_f32((uint32_t)(insert128(xmm0, as_u32((float)v12 + v13->f0x48_f32 - v15), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v16 > 0.001f)) {
        return 0;
    }
    v17 = v8->f0x10_64 + 72;
    v18 = *(float_u *)v17;
    v19 = *(uint64_u *)(((char *)(v5)) + 16) + 72;
    v20 = *(float_u *)v19;
    v21 = v18 - v20;
    if (!(v21 > 0.001f)) {
        return 0;
    }
    if (v16 + 1e-6f >= 1.0f) {
        if (a4 != 0) {
            if ((int32_t)v7 >= 1) {
                v22 = 1;
                v23 = 0;
                for (;;) {
                    v24 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v22) % a2) * 40;
                    v25 = *(ptr_u *)v24;
                    if (v25 != NULL && v25 == v14 && *(uint64_u *)(((char *)(v24)) + 16) != 0 && *(uint32_u *)(((char *)(v24)) + 32) == *(uint32_u *)(((char *)(v5)) + 32) + 1) break;
                    v23 = (int32_t)v22 >= (int32_t)v7;
                    if ((uint32_t)(-(uint32_t)v7 + v22 + 1) == 1) {
                        v22 = 0xffffffff;
                        break;
                    }
                    v22 = (uint32_t)(v22 + 1);
                }
                v26 = (uint32_t)(v7 - 1);
                for (;;) {
                    v27 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v26) % a2) * 40;
                    v28 = *(ptr_u *)v27;
                    if (v28 != NULL && v28 == v13 && *(uint64_u *)(((char *)(v27)) + 16) != 0 && *(uint32_u *)(((char *)(v27)) + 32) == (uint32_t)(v12 - 1)) break;
                    if ((uint32_t)v26 + 1 <= 1) goto L_b47;
                    v26 = (uint32_t)(v26 - 1);
                }
                if ((v23 & 1) == 0) {
                    v29 = v4->f0x0_32;
                    v30 = a3;
                    v31 = 0;
                    v32 = (uint128_t)as_u32(v20);
                    v33 = v4->f0x4_32;
                    v34 = 20;
                    for (;;) {
                        v35 = v30 == (uint32_t)a3;
                        v36 = v35 ? (uint32_t)v22 : v30;
                        v37 = v36 - 1;
                        for (;;) {
                            *(uint64_u *)local_b8 = v37;
                            v38 = a3 + (uint32_t)a2;
                            v39 = ((char *)(a1)) + (int64_t)((int32_t)((uint32_t)v37 + v38) % a2) * 40;
                            v40 = ((struct s_140093430_1 *)(*(ptr_u *)v39));
                            if (v40 == NULL) goto continue_14135e400;
                            v41 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v39)) + 16)));
                            if (v41 != NULL) break;
                        continue_14135e400:
                            v37 = (uint32_t)*(uint64_u *)local_b8 - 1;
                        }
                        v42 = v31 - v35;
                        v43 = ((char *)(a1)) + (int64_t)((int32_t)(v36 + v38) % a2) * 40;
                        v44 = *(float_u *)(*(uint64_u *)(((char *)(v43)) + 16) + 72) - v41->f0x48_f32;
                        v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v44 < 0.0f), (uint128_t)as_u32(v44 + 1.0f), (uint128_t)as_u32(v44)));
                        v46 = as_f32((uint32_t)v32) - v45;
                        if (!(0.0f > v46)) {
                            if (v33 < v29) {
                                v47 = v33 + 1;
                                v4->f0x4_32 = v47;
                                v48 = ((char *)((void *)v4)) + ((int64_t)v33 << 3);
                                *(float_u *)(((char *)(v48)) + 8) = v46;
                                *(float_u *)(((char *)(v48)) + 12) = (float)(int32_t)(*(uint32_u *)(((char *)(v39)) + 32) + v42) + v40->f0x48_f32;
                                v33 = v47;
                            }
                        } else {
                            v49 = (float)*(int32_u *)(((char *)(v39)) + 32) + v40->f0x48_f32;
                            *(float_u *)v3 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v46 == as_f32((uint32_t)v32)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(v32, as_u32(v46 / v45), 0, 32))), v49 - ((float)*(int32_u *)(((char *)(v43)) + 32) + *(float_u *)(*(uint64_u *)v43 + 72)), v49 + (float)v42);
                        }
                        if (!(v46 >= 0.0f)) break;
                        if ((uint32_t)v34 <= 1) {
                            v34 = 0;
                            break;
                        }
                        v30 = *(uint64_u *)local_b8;
                        v31 = v42;
                        v32 = insert128(v32, as_u32(v46), 0, 32);
                        v34 = (uint32_t)(v34 - 1);
                    }
                    v50 = *(uint32_u *)v17;
                    v51 = v2->f0x4_32;
                    *(uint32_u *)local_b8 = v2->f0x0_32;
                    v52 = v7;
                    v53 = 0;
                    v54 = 20;
                    for (;;) {
                        v55 = v52 == (uint32_t)v7;
                        v56 = v55 ? (uint32_t)v26 : v52;
                        v57 = v56 + 1;
                        for (;;) {
                            v58 = ((char *)(a1)) + (int64_t)((int32_t)(a3 + v57) % a2) * 40;
                            v59 = ((struct s_140093430_1 *)(*(ptr_u *)v58));
                            if (v59 == NULL) goto continue_14135e40c;
                            v60 = ((struct s_140093430_1 *)(*(ptr_u *)(((char *)(v58)) + 16)));
                            if (v60 != NULL) break;
                        continue_14135e40c:
                            v57 = (uint32_t)v57 + 1;
                        }
                        v61 = v53 + v55;
                        v62 = (int32_t)(v56 + (uint32_t)a3) % a2;
                        v63 = ((char *)(a1)) + v62 * 40;
                        v64 = v60->f0x48_f32 - *(float_u *)(*(uint64_u *)(((char *)(v63)) + 16) + 72);
                        v65 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v64 < 0.0f), (uint128_t)as_u32(v64 + 1.0f), (uint128_t)as_u32(v64));
                        v66 = as_f32((uint32_t)v65) + as_f32((uint32_t)v50);
                        if (!(v66 > 1.0f)) {
                            if ((int32_t)v51 >= *(int32_u *)local_b8) {
                                v67 = v62 * 5;
                            } else {
                                v68 = v51 + 1;
                                v67 = (int32_t)v51;
                                v2->f0x4_32 = v68;
                                v69 = ((char *)((void *)v2)) + (v67 << 3);
                                *(float_u *)(((char *)(v69)) + 8) = v46;
                                *(float_u *)(((char *)(v69)) + 12) = (float)(int32_t)(*(uint32_u *)(((char *)(v58)) + 32) + v61) + v59->f0x48_f32;
                                v51 = v68;
                            }
                        } else {
                            v70 = (float)*(int32_u *)(((char *)(v63)) + 32) + *(float_u *)(*(uint64_u *)v63 + 72);
                            *(float_u *)v1 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v50, (uint32_t)-(int32_t)(as_f32((uint32_t)v50) == v66), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)v50)) / as_f32((uint32_t)v65)), 0, 32))), (float)*(int32_u *)(((char *)(v58)) + 32) + v59->f0x48_f32 - v70, v70 + (float)v61);
                            v67 = v1;
                        }
                        if (1.0f >= v66) goto continue_14135e2c7;
                        if ((int32_t)v34 < 1) break;
                        if ((int32_t)v54 < 1) break;
                        return 1;
                    continue_14135e2c7:
                        if ((uint32_t)v54 > 1) {
                            v52 = v57;
                            v53 = v61;
                            v50 = insert128(v65, as_u32(v66), 0, 32);
                            v54 = (uint32_t)(v54 - 1);
                        } else {
                            break;
                        }
                    }
                    v4->f0x0_64 = 8;
                    v2->f0x0_64 = 8;
                    v18 = *(float_u *)v17;
                    v20 = *(float_u *)v19;
                    v21 = v18 - v20;
                    v15 = v14->f0x48_f32;
                }
            }
        }
    }
L_b47:
    v71 = f32_unordered(v20, v18);
    v72 = 1.0f / v21;
    v73 = as_f32(as_u32(v20) ^ 0x80000000) * v72;
    v74 = f32_lessgreater(v20, v18);
    if (!v74 && !v71) {
        v73 = 1.0f;
    }
    v75 = (1.0f - v20) * v72;
    if (!v74 && !v71) {
        v75 = 1.0f;
    }
    *(float_u *)v3 = f32_fma(v73, v16, v15);
    *(float_u *)v1 = f32_fma(v16, v75, v14->f0x48_f32);
    return 1;
}
