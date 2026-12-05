#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2aad0.h"
#include "unsorted/140765e40.h"
#include "unsorted/1407cc710.h"
#include "unsorted/1412bbaa0.h"
#include "unsorted/14157bba0.h"
#include "unsorted/14167f170.h"
#include "unsorted/143b99a30.h"
#include "unsorted/143e297f0.h"
#include "unsorted/143e2aa90.h"
#include "unsorted/143e2b620.h"
#include "unsorted/143e2b6c0.h"
#include "unsorted/143e2b760.h"
#include "unsorted/143e2b790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/14540f740.h"
#include "unsorted/14573bc70.h"

void class_146559800::vf3()
{
    struct class_146559800 *v1;
    v256_t v2, v39, v40, v41, v55, v57, v72, v74, v83, v92, v112, v113, v116, v120, v121, v122, v123,
        v124, v126, v137, v138;
    uint16_t v3, v10, v11, v12, v13, v21, v22, v23, v24, v32, v43, v44, v45, v46, v60, v61, v62, v63,
        v75, v85, v93, v94, v95, v96, v105, v110, v129;
    uint64_t v4, v6, v14, v15, v16, v17, v20, v25, v26, v27, v28, v31, v33, v35, v47, v48, v49, v50, v53,
        v64, v65, v66, v67, v70, v76, v77, v78, v81, v86, v88, v97, v98, v99, v100, v103, v106, v107,
        v109, v114, v115, v117, v118, v128, v130, v131, v132, v135;
    struct s_143e2aad0_32 *v5;
    void *v7, *v18, *v19, *v29, *v30, *v36, *v51, *v52, *v54, *v56, *v58, *v68, *v69, *v71, *v73, *v79,
        *v80, *v82, *v84, *v89, *v101, *v102, *v108, *v111, *v119, *v127, *v133, *v134, *v136, *v139;
    struct s_143e2aad0_33 *v8, *v9;
    struct s_143e2aad0_34 *v34;
    struct s_143e2aad0_35 *v37, *v38;
    bool v42;
    struct class_146694670 *v59;
    struct s_143e2aad0_36 *v87;
    struct s_143e2aad0_37 *v90, *v91, *v104;
    uint128_t v125;
    uint64_t local_a0;

    v1 = (struct class_146559800 *)sub_144f97130(256);
    if (v1 == NULL) {
        return;
    }
    local_a0 = (uint64_t)this;
    v1->vt = ((struct class_146559800_vtbl *)((void *)&g_146559800));
    v2 = *(v256_u *)(((char *)((void *)this)) + 40);
    *(v256_u *)(((char *)((void *)v1)) + 8) = *(v256_u *)(((char *)((void *)this)) + 8);
    *(v256_u *)(((char *)((void *)v1)) + 40) = v2;
    v1->f0x48_32 = this->f0x48_32;
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v3 = this->f0x58_16;
    if (v3 != 0) {
        v1->f0x58_16 = v3;
        v1->f0x5a_16 = v3;
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v5 = (struct s_143e2aad0_32 *)sub_144d9c140(8, v4);
        v6 = 0;
        do {
            v7 = ((char *)((void *)v5)) + v6;
            if (v7 != NULL) {
                *(uint64_u *)(((char *)(v7)) + 24) = 0;
                *(uint32_u *)(((char *)(v7)) + 32) = 0;
                *(uint32_u *)(((char *)(v7)) + 16) = 0;
                *(uint128_u *)v7 = 0;
            }
            v6 = v6 + 40;
        } while (v4 != v6);
        v1->f0x50_64 = (uint64_t)v5;
        v8 = (struct s_143e2aad0_33 *)this->f0x50_64;
        v9 = v8;
        do {
            v5->f0x0_64 = v9->f0x0_64;
            if ((void *)v5 == v9) goto continue_b42;
            v10 = v5->f0x10_16;
            v11 = v9->f0x10_16;
            if (v10 == v11 || v5->f0x12_16 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                v14 = v5->f0x8_64;
                if (v14 == 0) {
                    v12 = v10;
                    v13 = v11;
                } else {
                    sub_144d9c130(v14);
                    v12 = v5->f0x10_16;
                    v13 = v9->f0x10_16;
                }
            }
            if (v12 != v13) {
                v5->f0x10_16 = v13;
                v5->f0x12_16 = v13;
                if (v13 == 0) {
                    v5->f0x8_64 = 0;
                    goto L_b25;
                }
                v15 = (uint32_t)v13 << 3;
                v16 = sub_144d9c140(4, v15);
                v17 = 0;
                do {
                    v18 = (void *)(v16 + v17);
                    if (v18 != NULL) {
                        sub_1407cc710(v18);
                    }
                    v17 = v17 + 8;
                } while (v15 != v17);
                v5->f0x8_64 = v16;
                v13 = v5->f0x10_16;
            } else {
                v16 = v5->f0x8_64;
            }
            if (v13 != 0) {
                v19 = (void *)v9->f0x8_64;
                v20 = 0;
                do {
                    *(uint64_u *)(v16 + v20) = *(uint64_u *)(((char *)(v19)) + v20);
                    v20 = v20 + 8;
                } while ((uint32_t)v13 << 3 != v20);
            }
        L_b25:
            v21 = v5->f0x20_16;
            v22 = v9->f0x20_16;
            if (v21 == v22 || v5->f0x22_16 == 0) {
                v23 = v21;
                v24 = v22;
            } else {
                v25 = v5->f0x18_64;
                if (v25 == 0) {
                    v23 = v21;
                    v24 = v22;
                } else {
                    sub_144d9c130(v25);
                    v23 = v5->f0x20_16;
                    v24 = v9->f0x20_16;
                }
            }
            if (v23 != v24) {
                v5->f0x20_16 = v24;
                v5->f0x22_16 = v24;
                if (v24 == 0) {
                    v5->f0x18_64 = 0;
                    goto continue_b42;
                }
                v26 = (uint32_t)v24 << 3;
                v27 = sub_144d9c140(4, v26);
                v28 = 0;
                do {
                    v29 = (void *)(v27 + v28);
                    if (v29 != NULL) {
                        sub_1407cc710(v29);
                    }
                    v28 = v28 + 8;
                } while (v26 != v28);
                v5->f0x18_64 = v27;
                v24 = v5->f0x20_16;
            } else {
                v27 = v5->f0x18_64;
            }
            if (v24 == 0) goto continue_b42;
            v30 = (void *)v9->f0x18_64;
            v31 = 0;
            do {
                *(uint64_u *)(v27 + v31) = *(uint64_u *)(((char *)(v30)) + v31);
                v31 = v31 + 8;
            } while ((uint32_t)v24 << 3 != v31);
        continue_b42:
            v9 = ((struct s_143e2a030_33 *)(((char *)((void *)v9)) + 40));
            v5 = ((struct s_143b99b20_0 *)(((char *)((void *)v5)) + 40));
        } while ((uint64_t)v9 != (uint64_t)v8 + (uint64_t)v3 * 40);
    }
    v1->f0x60_64 = 0;
    v1->f0x68_32 = 0;
    v32 = this->f0x68_16;
    if (v32 != 0) {
        v33 = (uint64_t)v32 * 240;
        v1->f0x68_16 = v32;
        v1->f0x6a_16 = v32;
        v34 = (struct s_143e2aad0_34 *)sub_144d9c140(16, v33);
        v35 = 0;
        do {
            v36 = ((char *)((void *)v34)) + v35;
            if (v36 != NULL) {
                sub_143e2b6c0(((struct s_143e2b6c0_0 *)(v36)));
                *(uint64_u *)(((char *)(v36)) + 224) = 0;
                *(uint32_u *)(((char *)(v36)) + 232) = 0;
            }
            v35 = v35 + 240;
        } while (v33 != v35);
        v1->f0x60_64 = (uint64_t)v34;
        v37 = (struct s_143e2aad0_35 *)this->f0x60_64;
        v38 = v37;
        do {
            v39 = *(v256_u *)v38;
            v40 = *(v256_u *)(((char *)((void *)v38)) + 32);
            v41 = *(v256_u *)(((char *)((void *)v38)) + 64);
            *(v256_u *)(((char *)((void *)v34)) + 96) = *(v256_u *)(((char *)((void *)v38)) + 96);
            *(v256_u *)(((char *)((void *)v34)) + 64) = v41;
            *(v256_u *)(((char *)((void *)v34)) + 32) = v40;
            *(v256_u *)v34 = v39;
            v42 = (void *)v34 == v38;
            if (!v42) {
                v43 = v34->f0x88_16;
                v44 = v38->f0x88_16;
                if (v43 == v44 || v34->f0x8a_16 == 0) {
                    v45 = v43;
                    v46 = v44;
                } else {
                    v47 = v34->f0x80_64;
                    if (v47 == 0) {
                        v45 = v43;
                        v46 = v44;
                    } else {
                        sub_144d9c130(v47);
                        v45 = v34->f0x88_16;
                        v46 = v38->f0x88_16;
                    }
                }
                if (v45 != v46) {
                    v34->f0x88_16 = v46;
                    v34->f0x8a_16 = v46;
                    if (v46 == 0) {
                        v34->f0x80_64 = 0;
                        goto L_b67;
                    }
                    v48 = (uint64_t)v46 * 44;
                    v49 = sub_144d9c140(4, v48);
                    v50 = 0;
                    do {
                        v51 = (void *)(v49 + v50);
                        if (v51 != NULL) {
                            sub_143e2b760(((struct s_143e2b760_0 *)(v51)));
                        }
                        v50 = v50 + 44;
                    } while (v48 != v50);
                    v34->f0x80_64 = v49;
                    v46 = v34->f0x88_16;
                } else {
                    v49 = v34->f0x80_64;
                }
                if (v46 != 0) {
                    v52 = (void *)v38->f0x80_64;
                    v53 = 0;
                    do {
                        v54 = ((char *)(v52)) + v53;
                        v55 = *(v256_u *)v54;
                        v56 = (void *)(v49 + v53);
                        *(v256_u *)(((char *)(v56)) + 12) = *(v256_u *)(((char *)(v54)) + 12);
                        *(v256_u *)v56 = v55;
                        v53 = v53 + 44;
                    } while ((uint64_t)v46 * 44 != v53);
                }
            }
        L_b67:
            v57 = *(v256_u *)(((char *)((void *)v38)) + 144);
            *(v256_u *)(((char *)((void *)v34)) + 164) = *(v256_u *)(((char *)((void *)v38)) + 164);
            *(v256_u *)(((char *)((void *)v34)) + 144) = v57;
            v58 = (void *)v38->f0xd0_64;
            v59 = (struct class_146694670 *)v34->f0xd0_64;
            if (v58 == NULL) {
                if (v59 != NULL) {
                    v59->vt->vf0_deleting_dtor(v59, 1);
                }
                v34->f0xd0_64 = 0;
            } else {
                if (v59 == NULL) {
                    v59 = (struct class_146694670 *)sub_144f97130(48);
                    if (v59 != NULL) {
                        ((struct class_146694670 *)(v59))->ctor();
                    }
                    v34->f0xd0_64 = (uint64_t)v59;
                }
                sub_14157bba0(v58, v59);
            }
            if (v42) goto continue_b94;
            v60 = v34->f0xe8_16;
            v61 = v38->f0xe8_16;
            if (v60 == v61 || v34->f0xea_16 == 0) {
                v62 = v60;
                v63 = v61;
            } else {
                v64 = v34->f0xe0_64;
                if (v64 == 0) {
                    v62 = v60;
                    v63 = v61;
                } else {
                    sub_144d9c130(v64);
                    v62 = v34->f0xe8_16;
                    v63 = v38->f0xe8_16;
                }
            }
            if (v62 != v63) {
                v34->f0xe8_16 = v63;
                v34->f0xea_16 = v63;
                if (v63 == 0) {
                    v34->f0xe0_64 = 0;
                    goto continue_b94;
                }
                v65 = (uint64_t)((uint32_t)v63 << 4) * 3;
                v66 = sub_144d9c140(16, v65);
                v67 = 0;
                do {
                    v68 = (void *)(v66 + v67);
                    if (v68 != NULL) {
                        sub_143e2b790(((struct s_1415f5200_0 *)(v68)));
                    }
                    v67 = v67 + 48;
                } while (v65 != v67);
                v34->f0xe0_64 = v66;
                v63 = v34->f0xe8_16;
            } else {
                v66 = v34->f0xe0_64;
            }
            if (v63 == 0) goto continue_b94;
            v69 = (void *)v38->f0xe0_64;
            v70 = 0;
            do {
                v71 = ((char *)(v69)) + v70;
                v72 = *(v256_u *)v71;
                v73 = (void *)(v66 + v70);
                *(v256_u *)(((char *)(v73)) + 16) = *(v256_u *)(((char *)(v71)) + 16);
                *(v256_u *)v73 = v72;
                v70 = v70 + 48;
            } while ((uint64_t)((uint32_t)v63 << 4) * 3 != v70);
        continue_b94:
            v38 = ((struct s_143e2aad0_35 *)(((char *)((void *)v38)) + 240));
            v34 = ((struct s_143e2aad0_34 *)(((char *)((void *)v34)) + 240));
        } while ((uint64_t)v38 != v33 + (uint64_t)v37);
    }
    v74 = *(v256_u *)(((char *)((void *)this)) + 112);
    *(v256_u *)(((char *)((void *)v1)) + 132) = *(v256_u *)(((char *)((void *)this)) + 132);
    *(v256_u *)(((char *)((void *)v1)) + 112) = v74;
    v1->f0xa8_64 = 0;
    v1->f0xb0_32 = 0;
    v75 = this->f0xb0_16;
    if (v75 != 0) {
        v1->f0xb0_16 = v75;
        v1->f0xb2_16 = v75;
        v76 = (uint32_t)v75 << 6;
        v77 = sub_144d9c140(16, v76);
        v78 = 0;
        do {
            v79 = (void *)(v77 + v78);
            if (v79 != NULL) {
                sub_14167f170(v79);
            }
            v78 = v78 + 64;
        } while (v76 != v78);
        v1->f0xa8_64 = v77;
        v80 = (void *)this->f0xa8_64;
        v81 = 0;
        do {
            v82 = ((char *)(v80)) + v81;
            v83 = *(v256_u *)v82;
            v84 = (void *)(v77 + v81);
            *(v256_u *)(((char *)(v84)) + 32) = *(v256_u *)(((char *)(v82)) + 32);
            *(v256_u *)v84 = v83;
            v81 = v81 + 64;
        } while (v76 != v81);
    }
    v1->f0xb8_64 = 0;
    v1->f0xc0_32 = 0;
    v85 = this->f0xc0_16;
    if (v85 != 0) {
        v1->f0xc0_16 = v85;
        v1->f0xc2_16 = v85;
        v86 = ((uint32_t)v85 << 7) + ((uint64_t)v85 << 3);
        v87 = (struct s_143e2aad0_36 *)sub_144d9c140(8, v86);
        v88 = 0;
        do {
            v89 = ((char *)((void *)v87)) + v88;
            if (v89 != NULL) {
                sub_143e2b620(v89);
            }
            v88 = v88 + 136;
        } while (v86 != v88);
        v1->f0xb8_64 = (uint64_t)v87;
        v90 = (struct s_143e2aad0_37 *)this->f0xb8_64;
        v91 = v90;
        do {
            v92 = *(v256_u *)v91;
            *(v256_u *)(((char *)((void *)v87)) + 20) = *(v256_u *)(((char *)((void *)v91)) + 20);
            *(v256_u *)v87 = v92;
            *(uint128_u *)(((char *)((void *)v87)) + 56) = *(uint128_u *)(((char *)((void *)v91)) + 56);
            v87->f0x48_32 = v91->f0x48_32;
            if ((void *)v87 == v91) goto continue_b126;
            v93 = v87->f0x58_16;
            v94 = v91->f0x58_16;
            if (v93 == v94 || v87->f0x5a_16 == 0) {
                v95 = v93;
                v96 = v94;
            } else {
                v97 = v87->f0x50_64;
                if (v97 == 0) {
                    v95 = v93;
                    v96 = v94;
                } else {
                    sub_144d9c130(v97);
                    v95 = v87->f0x58_16;
                    v96 = v91->f0x58_16;
                }
            }
            if (v95 != v96) {
                v87->f0x58_16 = v96;
                v87->f0x5a_16 = v96;
                if (v96 == 0) {
                    v87->f0x50_64 = 0;
                    goto continue_b126;
                }
                v98 = (uint32_t)v96 << 3;
                v99 = sub_144d9c140(4, v98);
                v100 = 0;
                do {
                    v101 = (void *)(v99 + v100);
                    if (v101 != NULL) {
                        sub_14573bc70(v101);
                    }
                    v100 = v100 + 8;
                } while (v98 != v100);
                v87->f0x50_64 = v99;
                v96 = v87->f0x58_16;
            } else {
                v99 = v87->f0x50_64;
            }
            if (v96 == 0) goto continue_b126;
            v102 = (void *)v91->f0x50_64;
            v103 = 0;
            do {
                *(uint64_u *)(v99 + v103) = *(uint64_u *)(((char *)(v102)) + v103);
                v103 = v103 + 8;
            } while ((uint32_t)v96 << 3 != v103);
        continue_b126:
            *(uint128_u *)(((char *)((void *)v87)) + 96) = *(uint128_u *)(((char *)((void *)v91)) + 96);
            *(uint128_u *)(((char *)((void *)v87)) + 112) = *(uint128_u *)(((char *)((void *)v91)) + 112);
            v104 = ((struct s_143e2aad0_37 *)(((char *)((void *)v91)) + 136));
            v87->f0x80_64 = v91->f0x80_64;
            v91 = v104;
            v87 = ((struct s_143e2aad0_36 *)(((char *)((void *)v87)) + 136));
        } while ((uint64_t)v91 != v86 + (uint64_t)v90);
    }
    v1->f0xc8_64 = 0;
    v1->f0xd0_32 = 0;
    v105 = this->f0xd0_16;
    if (v105 != 0) {
        v1->f0xd0_16 = v105;
        v1->f0xd2_16 = v105;
        v106 = (uint32_t)v105 << 4;
        v107 = sub_144d9c140(16, v106);
        v1->f0xc8_64 = v107;
        v108 = (void *)this->f0xc8_64;
        v109 = 0;
        do {
            *(uint128_t *)(v107 + v109) = *(uint128_t *)(((char *)(v108)) + v109);
            v109 = v109 + 16;
        } while (v106 != v109);
    }
    v1->f0xd8_64 = 0;
    v1->f0xe0_32 = 0;
    v110 = this->f0xe0_16;
    if (v110 != 0) {
        v1->f0xe0_16 = v110;
        v1->f0xe2_16 = v110;
        v111 = (void *)sub_144d9c140(4, (uint64_t)v110 << 2);
        v112 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v113 = v_eq32x8(v112, v112);
        v114 = (uint64_t)v110 + 0x3fffffffffffffff;
        v115 = v114 & 0x3fffffffffffffff;
        v116 = or256(v_shuffle64x4(zext256_64(v115), zext256_64(v115), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v117 = 0;
        v118 = 0;
        do {
            v119 = ((char *)(v111)) + v117;
            v120 = v_shuffle64x4(zext256_64(v118), zext256_64(v118), 0, 0, 0, 0);
            v121 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v119 + 24), (uint128_t)((uint64_t)v119 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v119 + 16), (uint128_t)((uint64_t)v119 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v119 + 8), (uint128_t)((uint64_t)v119 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v119, (uint128_t)((uint64_t)v119 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v122 = xor256(v_shuffle64x4(v121, v121, 0, 2, 1, 3), v113);
            v123 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v120, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v120, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v116)));
            v124 = xor256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), v113);
            v125 = (((uint128_t)v_truncsats32to16x4(extract128_256(v124, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v124))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v122, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v122)));
            v126 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v125, v125, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v111,   v118,   0,   trunc128_256(v126),   0,   extract128_256(v126, 128));
            v118 = v118 + 8;
            v117 = v117 + 32;
        } while (v115 - ((uint32_t)v114 & 7) + 8 != v118);
        v1->f0xd8_64 = (uint64_t)v111;
        v127 = (void *)this->f0xd8_64;
        v128 = 0;
        do {
            *(uint32_u *)(((char *)(v111)) + v128) = *(uint32_u *)(((char *)(v127)) + v128);
            v128 = v128 + 4;
        } while ((uint32_t)v110 << 2 != v128);
    }
    v1->f0xe8_64 = 0;
    v1->f0xf0_32 = 0;
    v129 = this->f0xf0_16;
    if (v129 == 0) {
        v1->f0xf8_32 = this->f0xf8_32;
        return;
    }
    v1->f0xf0_16 = v129;
    v1->f0xf2_16 = v129;
    v130 = (uint64_t)((uint32_t)v129 << 4) * 5;
    v131 = sub_144d9c140(16, v130);
    v132 = 0;
    do {
        v133 = (void *)(v131 + v132);
        if (v133 != NULL) {
            sub_14540f740(((struct s_1408ce590_0 *)(v133)));
        }
        v132 = v132 + 80;
    } while (v130 != v132);
    v1->f0xe8_64 = v131;
    v134 = (void *)this->f0xe8_64;
    v135 = 0;
    do {
        v136 = ((char *)(v134)) + v135;
        v137 = *(v256_u *)v136;
        v138 = *(v256_u *)(((char *)(v136)) + 32);
        v139 = (void *)(v131 + v135);
        *(v256_u *)(((char *)(v139)) + 48) = *(v256_u *)(((char *)(v136)) + 48);
        *(v256_u *)(((char *)(v139)) + 32) = v138;
        *(v256_u *)v139 = v137;
        v135 = v135 + 80;
    } while (v130 != v135);
    v1->f0xf8_32 = this->f0xf8_32;
    return;
}
