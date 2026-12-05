#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b7b2c0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1409d9030.h"
#include "unsorted/141d900c0.h"
#include "unsorted/14290e690.h"
#include "unsorted/1432ca4b0.h"
#include "unsorted/1432ca500.h"
#include "unsorted/144d9a260.h"

int8_t class_1466c7160::class_1463e4060__vf4_off1()
{
    struct s_145b7b2c0_32 *v1;
    uint64_t v2;
    struct s_145b7b300_0 *v3;

    sub_141d900c0(((char *)((void *)this)) + 40, *(uint32_u *)(this->f0x10_64 + 56));
    v1 = (struct s_145b7b2c0_32 *)this->f0x10_64;
    v2 = v1->f0x2c_32;
    v3 = (struct s_145b7b300_0 *)v1->f0x30_64;
    sub_145b7b300(v3, ((char *)((void *)v3)) + (v2 << 5), v2);
    return 1;
}

void sub_145b7b300(struct s_145b7b300_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v8, v9, v13, v14, v22, v24, v26, v27, v39, v47, v49, v51, v53, v54, v55, v56, v63,
        v64, v65, v72, v81, v84, v87, v93, v98, v102, v103, v105, v106, v109, v115, v117, v119;
    int64_t v2, v5, v10, v11, v21, v33, v34, v35, v36, v37, v40, v48, v59;
    void *v3, *v6, *v7, *v12, *v15, *v16, *v17, *v23, *v25, *v28, *v30, *v31, *v32, *v38, *v41, *v42,
        *v43, *v44, *v45, *v46, *v50, *v52, *v70, *v71, *v78, *v79, *v80, *v82, *v83, *v85, *v86, *v89,
        *v90, *v91, *v92, *v94, *v95, *v96, *v97, *v99, *v100, *v101, *v104;
    struct s_145b7b300_34 *v18;
    struct s_14290fdd0_1 *v19;
    struct s_1432ca4b0_0 *v20;
    struct s_145b7b300_35 *v29;
    struct s_1432ca500_1 *v57, *v61;
    struct s_145b7b300_32 *v58, *v67, *v76, *v77, *v88;
    struct s_1432ca500_0 *v60;
    struct s_1432ca500_0 *v62;
    struct s_145b7b300_0 *v66, *v107, *v108, *v113, *v120;
    float v68, v69, v74, v75, v112;
    struct s_14290fdd0_1 *v73;
    struct s_14290fdd0_1 *v110, *v116, *v118;
    struct s_145b7b300_33 *v111, *v114;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint8_t local_88[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 1024) {
        *(uint64_u *)&local_88[24] = a3;
        local_a0 = (uint64_t)a1;
        *(ptr_u *)&local_88[32] = a2;
        for (;;) {
            *(ptr_u *)&local_88[16] = a2;
            v2 = v1 >> 6;
            if (*(int64_u *)&local_88[24] < 1) {
                v3 = (void *)local_a0;
                v4 = (v1 >> 5) - 1;
                v5 = v4 >> 1;
                v6 = ((char *)(v3)) + (v4 << 5);
                *(ptr_u *)&local_88[32] = ((char *)(v6)) + 16;
                *(ptr_u *)&local_88[24] = v6;
                v7 = ((char *)(v3)) + (v5 << 5);
                *(ptr_u *)&local_88[40] = ((char *)(v7)) + 16;
                for (;;) {
                    v8 = v2 - 1;
                    v9 = local_a0 + (v8 << 5);
                    local_90 = *(uint32_u *)(v9 + 8);
                    *(uint64_u *)local_98 = *(uint64_u *)v9;
                    *(uint128_u *)local_88 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v9 + 16)));
                    if (v2 > v5) {
                        v10 = v8;
                    } else {
                        v11 = v8;
                        do {
                            v12 = (void *)local_a0;
                            v13 = v11 << 1;
                            v10 = v13 + 1;
                            v14 = v13 + 2;
                            if (!(*(float_u *)(((char *)(v12)) + (v10 << 5) + 4) > *(float_u *)(((char *)(v12)) + (v14 << 5) + 4))) {
                                v10 = v14;
                            }
                            v15 = (void *)local_a0;
                            v16 = ((char *)(v15)) + (v10 << 5);
                            v17 = ((char *)(v15)) + (v11 << 5);
                            *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)(((char *)(v16)) + 8);
                            *(uint64_u *)v17 = *(uint64_u *)v16;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)(v17)) + 16)), ((struct s_140058f30_0 *)(((char *)(v16)) + 16)));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 0x20) == 0 && v10 == v5) {
                        v18 = ((struct s_14001b020_1 *)(*(ptr_u *)&local_88[24]));
                        v19 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_88[32]));
                        *(uint32_u *)(((char *)(v7)) + 8) = v18->f0x8_32;
                        v20 = ((struct s_140058f30_0 *)(*(ptr_u *)&local_88[40]));
                        *(uint64_u *)v7 = v18->f0x0_64;
                        sub_1432ca4b0(v20, v19);
                        v10 = v4;
                    }
                    if (v10 >= v2) {
                        for (;;) {
                            v21 = (v10 - 1) >> 1;
                            v22 = v21 << 5;
                            if (!(*(float_u *)&local_98[4] > *(float_u *)(local_a0 + v22 + 4))) break;
                            v23 = (void *)local_a0;
                            v24 = v22 + (uint64_t)v23;
                            v25 = ((char *)(v23)) + (v10 << 5);
                            *(uint32_u *)(((char *)(v25)) + 8) = *(uint32_u *)(v24 + 8);
                            *(uint64_u *)v25 = *(uint64_u *)v24;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)(v25)) + 16)), ((struct s_140058f30_0 *)(v24 + 16)));
                            if (v21 < v2) {
                                v10 = v21;
                                goto L_b84;
                            }
                            v10 = v21;
                        }
                    }
                L_b84:
                    v26 = local_a0 + (v10 << 5);
                    *(uint32_u *)(v26 + 8) = local_90;
                    *(uint64_u *)v26 = *(uint64_u *)local_98;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v26 + 16)), ((struct s_140058f30_0 *)(local_88)));
                    *(uint32_u *)&local_88[4] = 0;
                    v27 = *(uint64_u *)&local_88[8];
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    if (v2 > 1) {
                        v2 = v8;
                    } else {
                        break;
                    }
                }
                v28 = *(ptr_u *)&local_88[16];
                if ((int64_t)((uint64_t)v28 - local_a0) < 33) {
                    return;
                }
                v29 = (struct s_145b7b300_35 *)local_a0;
                v30 = (void *)(local_a0 + 16);
                do {
                    v31 = ((char *)(v28)) - 24;
                    v32 = ((char *)(v28)) - 16;
                    v28 = ((char *)(v28)) - 32;
                    local_90 = *(uint32_u *)v31;
                    *(uint64_u *)local_98 = *(uint64_u *)v28;
                    *(uint128_u *)local_88 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v32)));
                    *(uint32_u *)v31 = v29->f0x8_32;
                    *(uint64_u *)v28 = v29->f0x0_64;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v32)), ((struct s_140058f30_0 *)(v30)));
                    v33 = (uint64_t)v28 - (uint64_t)v29;
                    v34 = (v33 >> 5) - 1;
                    v35 = v34 >> 1;
                    if (v35 < 1) {
                        v36 = 0;
                    } else {
                        v37 = 0;
                        do {
                            v38 = (void *)local_a0;
                            v39 = v37 << 1;
                            v36 = v39 + 1;
                            v40 = v39 + 2;
                            if (!(*(float_u *)(((char *)(v38)) + (v36 << 5) + 4) > *(float_u *)(((char *)(v38)) + (v40 << 5) + 4))) {
                                v36 = v40;
                            }
                            v41 = (void *)local_a0;
                            v42 = ((char *)(v41)) + (v36 << 5);
                            v43 = ((char *)(v41)) + (v37 << 5);
                            *(uint32_u *)(((char *)(v43)) + 8) = *(uint32_u *)(((char *)(v42)) + 8);
                            *(uint64_u *)v43 = *(uint64_u *)v42;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)(v43)) + 16)), ((struct s_140058f30_0 *)(((char *)(v42)) + 16)));
                            v37 = v36;
                        } while (v37 < v35);
                    }
                    if (((uint8_t)v33 & 0x20) == 0 && v36 == v35) {
                        v44 = (void *)local_a0;
                        v45 = ((char *)(v44)) + (v34 << 5);
                        v46 = ((char *)(v44)) + (v35 << 5);
                        *(uint32_u *)(((char *)(v46)) + 8) = *(uint32_u *)(((char *)(v45)) + 8);
                        *(uint64_u *)v46 = *(uint64_u *)v45;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)(v46)) + 16)), ((struct s_140058f30_0 *)(((char *)(v45)) + 16)));
                        v36 = v34;
                    }
                    if (v36 >= 1) {
                        for (;;) {
                            v47 = v36 - 1;
                            v48 = v47 >> 1;
                            v49 = v48 << 5;
                            if (!(*(float_u *)&local_98[4] > *(float_u *)(local_a0 + v49 + 4))) break;
                            v50 = (void *)local_a0;
                            v51 = v49 + (uint64_t)v50;
                            v52 = ((char *)(v50)) + (v36 << 5);
                            *(uint32_u *)(((char *)(v52)) + 8) = *(uint32_u *)(v51 + 8);
                            *(uint64_u *)v52 = *(uint64_u *)v51;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)(v52)) + 16)), ((struct s_140058f30_0 *)(v51 + 16)));
                            if (v47 <= 1) {
                                v36 = 0;
                                break;
                            }
                            v36 = v48;
                        }
                    }
                    v53 = local_a0 + (v36 << 5);
                    *(uint32_u *)(v53 + 8) = local_90;
                    *(uint64_u *)v53 = *(uint64_u *)local_98;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v53 + 16)), ((struct s_140058f30_0 *)(local_88)));
                    *(uint32_u *)&local_88[4] = 0;
                    v54 = *(uint64_u *)&local_88[8];
                    if (v54 != 0) {
                        sub_144d9c130(v54);
                    }
                } while (v33 > 32);
                return;
            }
            v55 = local_a0;
            v56 = v2 << 5;
            v57 = (struct s_1432ca500_1 *)(*(uint64_u *)&local_88[16] - 32);
            v58 = (struct s_145b7b300_32 *)(v55 + v56);
            v59 = (int64_t)((uint64_t)v57 - v55) >> 5;
            if (v59 < 41) {
                v60 = (struct s_1432ca500_0 *)local_a0;
                v61 = v57;
            } else {
                v62 = (struct s_1432ca500_0 *)local_a0;
                v63 = (uint64_t)(v59 + 1) >> 3;
                v64 = v63 << 5;
                v65 = v63 << 6;
                v60 = ((struct s_1432ca500_0 *)(((char *)((void *)v62)) + v64));
                sub_1432ca500(v62, v60, ((struct s_1432ca500_0 *)(((char *)((void *)v62)) + v65)));
                sub_1432ca500(((struct s_1432ca500_0 *)(((char *)((void *)v58)) - v64)), v58, ((struct s_1432ca500_0 *)(((char *)((void *)v58)) + v64)));
                v61 = ((struct s_1432ca500_0 *)(((char *)((void *)v57)) - v64));
                sub_1432ca500(((struct s_1432ca500_0 *)(((char *)((void *)v57)) - v65)), v61, v57);
            }
            sub_1432ca500(v60, v58, v61);
            while ((uint64_t)v58 > local_a0) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v58)) - 28), v58->f0x4_f32)) break;
                v58 = ((struct s_1432ca500_0 *)(((char *)((void *)v58)) - 32));
            }
            v66 = (struct s_145b7b300_0 *)(local_a0 + v56 + 32);
            while ((uint64_t)v66 < *(uint64_u *)&local_88[16]) {
                if (f32_lessgreater(v66->f0x4_f32, v58->f0x4_f32)) break;
                v66 = ((struct s_1409dbb30_1 *)(((char *)((void *)v66)) + 32));
            }
            a1 = v66;
            v67 = v58;
            for (;;) {
                if ((uint64_t)v66 < *(uint64_u *)&local_88[16]) {
                    v68 = v58->f0x4_f32;
                    v69 = v66->f0x4_f32;
                    if (!(v69 > v68)) {
                        if (v68 > v69) goto L_b24;
                        if (v66 != a1) {
                            v70 = ((char *)((void *)a1)) + 16;
                            local_90 = a1->f0x8_32;
                            *(uint64_u *)local_98 = a1->f0x0_64;
                            *(uint128_u *)local_88 = 0;
                            sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v70)));
                            v71 = ((char *)((void *)v66)) + 16;
                            a1->f0x8_32 = v66->f0x8_32;
                            a1->f0x0_64 = v66->f0x0_64;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v70)), ((struct s_140058f30_0 *)(v71)));
                            v66->f0x0_64 = *(uint64_u *)local_98;
                            v66->f0x8_32 = local_90;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v71)), ((struct s_140058f30_0 *)(local_88)));
                            *(uint32_u *)&local_88[4] = 0;
                            v72 = *(uint64_u *)&local_88[8];
                            if (v72 != 0) {
                                sub_144d9c130(v72);
                            }
                        }
                        a1 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) + 32));
                    }
                    v66 = ((struct s_1409dbb30_1 *)(((char *)((void *)v66)) + 32));
                    continue;
                }
            L_b24:
                if ((uint64_t)v67 > local_a0) {
                    v73 = ((struct s_140058f30_0 *)(((char *)((void *)v67)) - 16));
                    for (;;) {
                        v74 = *(float_u *)(((char *)((void *)v73)) - 12);
                        v75 = v58->f0x4_f32;
                        v76 = ((struct s_1432ca500_0 *)(((char *)((void *)v73)) - 16));
                        if (v75 > v74) goto continue_b32;
                        v67 = ((struct s_1432ca500_0 *)(((char *)((void *)v73)) + 16));
                        if (v74 > v75) break;
                        v77 = ((struct s_1432ca500_0 *)(((char *)((void *)v58)) - 32));
                        if (v67 != v58) {
                            v78 = ((char *)((void *)v58)) - 24;
                            v79 = ((char *)((void *)v58)) - 16;
                            local_90 = *(uint32_u *)v78;
                            *(uint64_u *)local_98 = v77->f0x0_64;
                            *(uint128_u *)local_88 = 0;
                            sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v79)));
                            v80 = ((char *)((void *)v73)) - 8;
                            *(uint32_u *)v78 = *(uint32_u *)v80;
                            v77->f0x0_64 = v76->f0x0_64;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v79)), v73);
                            v76->f0x0_64 = *(uint64_u *)local_98;
                            *(uint32_u *)v80 = local_90;
                            sub_1432ca4b0(v73, ((struct s_140058f30_0 *)(local_88)));
                            *(uint32_u *)&local_88[4] = 0;
                            v81 = *(uint64_u *)&local_88[8];
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                        }
                        v58 = v77;
                    continue_b32:
                        if ((uint64_t)v76 <= local_a0) goto L_b35;
                        v73 = ((struct s_140058f30_0 *)(((char *)((void *)v73)) - 32));
                    }
                }
                v76 = v67;
            L_b35:
                if ((uint64_t)v66 == *(uint64_u *)&local_88[16] && (uint64_t)v76 == local_a0) break;
                if ((uint64_t)v76 == local_a0) {
                    if (a1 != v66) {
                        v82 = ((char *)((void *)v58)) + 16;
                        local_90 = v58->f0x8_32;
                        *(uint64_u *)local_98 = v58->f0x0_64;
                        *(uint128_u *)local_88 = 0;
                        sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v82)));
                        v83 = ((char *)((void *)a1)) + 16;
                        v58->f0x8_32 = a1->f0x8_32;
                        v58->f0x0_64 = a1->f0x0_64;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v82)), ((struct s_140058f30_0 *)(v83)));
                        a1->f0x0_64 = *(uint64_u *)local_98;
                        a1->f0x8_32 = local_90;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v83)), ((struct s_140058f30_0 *)(local_88)));
                        *(uint32_u *)&local_88[4] = 0;
                        v84 = *(uint64_u *)&local_88[8];
                        if (v84 != 0) {
                            sub_144d9c130(v84);
                        }
                    }
                    v85 = ((char *)((void *)v58)) + 16;
                    local_90 = v58->f0x8_32;
                    *(uint64_u *)local_98 = v58->f0x0_64;
                    *(uint128_u *)local_88 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v85)));
                    v86 = ((char *)((void *)v66)) + 16;
                    v58->f0x8_32 = v66->f0x8_32;
                    v58->f0x0_64 = v66->f0x0_64;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v85)), ((struct s_140058f30_0 *)(v86)));
                    v66->f0x0_64 = *(uint64_u *)local_98;
                    v66->f0x8_32 = local_90;
                    sub_1432ca4b0(((struct s_140058f30_0 *)(v86)), ((struct s_140058f30_0 *)(local_88)));
                    *(uint32_u *)&local_88[4] = 0;
                    v87 = *(uint64_u *)&local_88[8];
                    if (v87 != 0) {
                        sub_144d9c130(v87);
                    }
                    v66 = ((struct s_1409dbb30_1 *)(((char *)((void *)v66)) + 32));
                    v58 = ((struct s_1432ca500_0 *)(((char *)((void *)v58)) + 32));
                    a1 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) + 32));
                    v67 = v76;
                } else {
                    v67 = ((struct s_1432ca500_0 *)(((char *)((void *)v76)) - 32));
                    if ((uint64_t)v66 == *(uint64_u *)&local_88[16]) {
                        v88 = ((struct s_1432ca500_0 *)(((char *)((void *)v58)) - 32));
                        if (v76 != v58) {
                            v89 = ((char *)((void *)v76)) - 24;
                            v90 = ((char *)((void *)v76)) - 16;
                            local_90 = *(uint32_u *)v89;
                            *(uint64_u *)local_98 = v67->f0x0_64;
                            *(uint128_u *)local_88 = 0;
                            sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v90)));
                            v91 = ((char *)((void *)v58)) - 24;
                            v92 = ((char *)((void *)v58)) - 16;
                            *(uint32_u *)v89 = *(uint32_u *)v91;
                            v67->f0x0_64 = v88->f0x0_64;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v90)), ((struct s_140058f30_0 *)(v92)));
                            v88->f0x0_64 = *(uint64_u *)local_98;
                            *(uint32_u *)v91 = local_90;
                            sub_1432ca4b0(((struct s_140058f30_0 *)(v92)), ((struct s_140058f30_0 *)(local_88)));
                            *(uint32_u *)&local_88[4] = 0;
                            v93 = *(uint64_u *)&local_88[8];
                            if (v93 != 0) {
                                sub_144d9c130(v93);
                            }
                        }
                        v94 = ((char *)((void *)v58)) - 24;
                        v95 = ((char *)((void *)v58)) - 16;
                        local_90 = *(uint32_u *)v94;
                        *(uint64_u *)local_98 = v88->f0x0_64;
                        *(uint128_u *)local_88 = 0;
                        sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v95)));
                        v96 = ((char *)((void *)a1)) - 24;
                        v97 = ((char *)((void *)a1)) - 16;
                        *(uint32_u *)v94 = *(uint32_u *)v96;
                        a1 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) - 32));
                        v88->f0x0_64 = a1->f0x0_64;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v95)), ((struct s_140058f30_0 *)(v97)));
                        a1->f0x0_64 = *(uint64_u *)local_98;
                        *(uint32_u *)v96 = local_90;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v97)), ((struct s_140058f30_0 *)(local_88)));
                        *(uint32_u *)&local_88[4] = 0;
                        v98 = *(uint64_u *)&local_88[8];
                        if (v98 != 0) {
                            sub_144d9c130(v98);
                        }
                        v58 = v88;
                    } else {
                        v99 = ((char *)((void *)v66)) + 16;
                        local_90 = v66->f0x8_32;
                        *(uint64_u *)local_98 = v66->f0x0_64;
                        *(uint128_u *)local_88 = 0;
                        sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(v99)));
                        v100 = ((char *)((void *)v76)) - 24;
                        v101 = ((char *)((void *)v76)) - 16;
                        v66->f0x8_32 = *(uint32_u *)v100;
                        v66->f0x0_64 = v67->f0x0_64;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v99)), ((struct s_140058f30_0 *)(v101)));
                        v67->f0x0_64 = *(uint64_u *)local_98;
                        *(uint32_u *)v100 = local_90;
                        sub_1432ca4b0(((struct s_140058f30_0 *)(v101)), ((struct s_140058f30_0 *)(local_88)));
                        *(uint32_u *)&local_88[4] = 0;
                        v102 = *(uint64_u *)&local_88[8];
                        if (v102 != 0) {
                            sub_144d9c130(v102);
                        }
                        v66 = ((struct s_1409dbb30_1 *)(((char *)((void *)v66)) + 32));
                    }
                }
            }
            v103 = *(uint64_u *)&local_88[24];
            v104 = ((char *)((void *)v58)) - local_a0;
            v105 = *(uint64_u *)&local_88[32];
            *(uint64_u *)&local_88[24] = (v103 >> 2) + (v103 >> 1);
            if ((int64_t)v104 >= (int64_t)(v105 - (uint64_t)a1)) {
                sub_145b7b300(a1, ((void *)(*(uint64_u *)&local_88[16])), *(uint64_u *)&local_88[24]);
                a1 = (struct s_145b7b300_0 *)local_a0;
                *(ptr_u *)&local_88[32] = v58;
                *(ptr_u *)&local_88[16] = v58;
            } else {
                sub_145b7b300(((struct s_1409dbb30_1 *)(local_a0)), v58, *(uint64_u *)&local_88[24]);
                v106 = *(uint64_u *)&local_88[16];
                local_a0 = (uint64_t)a1;
                *(uint64_u *)&local_88[32] = v106;
            }
            v1 = *(uint64_u *)&local_88[32] - local_a0;
            a2 = *(ptr_u *)&local_88[16];
            if ((int64_t)v1 < 1025) break;
        }
    }
    if (a1 == a2) {
        return;
    }
    v107 = ((struct s_1409dbb30_1 *)(((char *)((void *)a1)) + 32));
    if (v107 == a2) {
        return;
    }
    v108 = a1;
    v109 = 0xffffffffffffffe0;
    v110 = ((struct s_140058f30_0 *)(((char *)((void *)a1)) + 48));
    v111 = ((struct s_145b7b300_33 *)(((char *)((void *)a1)) + 16));
    for (;;) {
        local_90 = v107->f0x8_32;
        *(uint64_u *)local_98 = v107->f0x0_64;
        *(uint128_u *)local_88 = 0;
        sub_14290fdd0(((struct s_140058f30_0 *)(local_88)), ((struct s_140058f30_0 *)(((char *)((void *)v108)) + 48)));
        v112 = *(float_u *)&local_98[4];
        if (!(a1->f0x4_f32 > v112)) {
            if (!(*(float_u *)(((char *)((void *)v107)) - 28) > v112)) {
                v113 = v107;
            } else {
                v114 = v111;
                for (;;) {
                    v114->f0x18_32 = *(uint32_u *)(((char *)((void *)v114)) - 8);
                    v113 = ((struct s_1409dbb30_1 *)(((char *)((void *)v114)) - 16));
                    v114->f0x10_64 = v113->f0x0_64;
                    v114->f0x24_32 = 0;
                    v115 = v114->f0x28_64;
                    if (v115 != 0) {
                        sub_144d9c130(v115);
                    }
                    v114->f0x28_64 = 0;
                    v114->f0x20_32 = 0;
                    sub_14290fdd0(((struct s_140058f30_0 *)(((char *)((void *)v114)) + 32)), ((struct s_140058f30_0 *)(v114)));
                    if (*(float_u *)(((char *)((void *)v114)) - 44) > *(float_u *)&local_98[4]) {
                        v114 = ((struct s_145b7b300_33 *)(((char *)((void *)v114)) - 32));
                    } else {
                        break;
                    }
                }
            }
        } else {
            v116 = v110;
            v117 = v109;
            do {
                v118 = ((struct s_140058f30_0 *)(((char *)((void *)v116)) - 32));
                *(uint32_u *)(((char *)((void *)v116)) - 8) = *(uint32_u *)(((char *)((void *)v116)) - 40);
                *(uint64_u *)(((char *)((void *)v116)) - 16) = *(uint64_u *)(((char *)((void *)v116)) - 48);
                sub_1432ca4b0(v116, v118);
                v116 = v118;
                v117 = v117 + 32;
            } while (v117 != 0);
            v113 = a1;
        }
        v113->f0x8_32 = local_90;
        v113->f0x0_64 = *(uint64_u *)local_98;
        sub_1432ca4b0(((struct s_140058f30_0 *)(((char *)((void *)v113)) + 16)), ((struct s_140058f30_0 *)(local_88)));
        *(uint32_u *)&local_88[4] = 0;
        v119 = *(uint64_u *)&local_88[8];
        if (v119 != 0) {
            sub_144d9c130(v119);
        }
        v120 = ((struct s_1409dbb30_1 *)(((char *)((void *)v107)) + 32));
        if (v120 == a2) {
            return;
        }
        v108 = v107;
        v107 = v120;
        v109 = v109 - 32;
        v110 = ((struct s_140058f30_0 *)(((char *)((void *)v110)) + 32));
        v111 = ((struct s_145b7b300_33 *)(((char *)((void *)v111)) + 32));
    }
}
