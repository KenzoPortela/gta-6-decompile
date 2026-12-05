#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143731610.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/141169ae0.h"
#include "unsorted/1437315b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/145bf5fe0.h"
#include "unsorted/145c1d1f0.h"

int32_t class_1464ecaa0::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143731610_32 *v1;
    void *v2, *v12, *v13, *v14, *v21, *v22, *v28, *v36, *v44, *v47, *v54, *v55, *v61, *v69, *v77, *v80,
        *v87, *v88, *v94, *v102, *v110, *v113, *v115;
    uint8_t v3, v4;
    struct s_145c1d1f0_0 *v5;
    struct s_143731610_33 *v6;
    uint64_t v7, v8, v9, v11, v20, v27, v31, v32, v34, v35, v45, v53, v60, v64, v65, v67, v68, v78, v86,
        v93, v97, v98, v100, v101, v111, v117, v118, v119;
    bool v10;
    v256_t v15, v16, v17, v18, v29, v30, v33, v37, v38, v39, v40, v41, v43, v46, v48, v49, v50, v51, v62,
        v63, v66, v70, v71, v72, v73, v74, v76, v79, v81, v82, v83, v84, v95, v96, v99, v103, v104, v105,
        v106, v107, v109, v112;
    int32_t v19, v52, v85;
    uint16_t v23, v24, v25, v26, v56, v57, v58, v59, v89, v90, v91, v92, v114, v116;
    uint128_t v42, v75, v108;
    uint8_t local_638[48];
    uint8_t local_608[216];
    uint8_t local_530[72];
    uint8_t local_4e8[16];
    uint32_t local_4d8;
    uint8_t local_438[216];
    uint8_t local_360[72];
    uint8_t local_318[16];
    uint32_t local_308;
    uint8_t local_268[216];
    uint8_t local_190[72];
    uint8_t local_148[16];
    uint32_t local_138;

    v1 = (struct s_143731610_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144e6ea00(a2, this->f0x18_32);
    v3 = this->f0x28_8;
    if (((v2 == NULL) | v3) != 0) {
        v4 = v3;
    } else {
        v5 = (struct s_145c1d1f0_0 *)sub_141169b70(v1->f0x9c_32);
        if (v5 == NULL) {
            v4 = v3;
        } else {
            v4 = (uint8_t)sub_145c1d1f0(v5, v2, 0);
        }
    }
    if (v4 != 0) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 == v9) {
                v6->f0x10_32 = v6->f0x10_32 + 1;
                v11 = v6->f0x28_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v13);
                }
                ((struct class_146673230 *)((struct class_146673230 *)v13))->ctor(v2, ((struct s_145bf6240_1 *)(this->f0x10_64)));
                sub_1407d1e30(((struct class_1466e56c0 *)(local_608)));
                local_4d8 = this->f0x1c_32;
                v14 = ((char *)(v13)) + 528;
                v15 = *(v256_u *)local_608;
                v16 = *(v256_u *)&local_608[32];
                v17 = *(v256_u *)&local_608[64];
                *(v256_u *)(((char *)(v13)) + 624) = *(v256_u *)&local_608[96];
                *(v256_u *)(((char *)(v13)) + 592) = v17;
                *(v256_u *)(((char *)(v13)) + 560) = v16;
                *(v256_u *)v14 = v15;
                *(uint8_t *)(((char *)(v13)) + 656) = *(uint8_t *)&local_608[128];
                *(uint32_u *)(((char *)(v13)) + 660) = *(uint32_u *)&local_608[132];
                v18 = *(v256_u *)&local_608[136];
                *(v256_u *)(((char *)(v13)) + 692) = *(v256_u *)&local_608[164];
                *(v256_u *)(((char *)(v13)) + 664) = v18;
                if ((void *)v14 != local_608) {
                    v19 = *(uint32_u *)&local_608[212];
                    *(uint32_u *)(((char *)(v13)) + 740) = v19;
                    if (v19 != 0) {
                        v20 = 0;
                        do {
                            *(uint32_u *)(((char *)(v13)) + v20 + 724) = *(uint32_u *)(local_638 + v20 + 244);
                            v20 = v20 + 4;
                        } while ((uint64_t)((int64_t)v19 << 2) != v20);
                    }
                }
                v21 = ((char *)(v13)) + 744;
                if ((void *)v21 != local_530) {
                    v22 = ((char *)(v13)) + 752;
                    v23 = *(uint16_u *)v22;
                    v24 = *(uint16_u *)&local_530[8];
                    if (v23 == v24 || *(uint16_u *)(((char *)(v13)) + 754) == 0) {
                        v25 = v23;
                        v26 = v24;
                    } else {
                        v27 = *(uint64_u *)v21;
                        if (v27 == 0) {
                            v25 = v23;
                            v26 = v24;
                        } else {
                            sub_144d9c130(v27);
                            v25 = *(uint16_u *)v22;
                            v26 = *(uint16_u *)&local_530[8];
                        }
                    }
                    if (v25 != v26) {
                        *(uint16_u *)v22 = v26;
                        *(uint16_u *)(((char *)(v13)) + 754) = v26;
                        if (v26 == 0) {
                            *(uint64_u *)v21 = 0;
                            goto L_b30;
                        }
                        *(ptr_u *)&local_638[40] = a3;
                        v28 = (void *)sub_144d9c140(4, (uint32_t)v26 << 2);
                        v29 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v30 = v_eq32x8(v29, v29);
                        v31 = (uint64_t)v26 + 0x3fffffffffffffff;
                        v32 = v31 & 0x3fffffffffffffff;
                        v33 = or256(v_shuffle64x4(zext256_64(v32), zext256_64(v32), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v34 = 0;
                        v35 = 0;
                        do {
                            v36 = ((char *)(v28)) + v34;
                            v37 = v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0);
                            v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 24), (uint128_t)((uint64_t)v36 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v36 + 16), (uint128_t)((uint64_t)v36 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v36 + 8), (uint128_t)((uint64_t)v36 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)((uint64_t)v36 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v30);
                            v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v37, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v33)));
                            v41 = xor256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), v30);
                            v42 = (((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39)));
                            v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v28,   v35,   0,   trunc128_256(v43),   0,   extract128_256(v43, 128));
                            v35 = v35 + 8;
                            v34 = v34 + 32;
                        } while (v32 - ((uint32_t)v31 & 7) + 8 != v35);
                        *(ptr_u *)v21 = v28;
                        v26 = *(uint16_u *)v22;
                        a3 = *(ptr_u *)&local_638[40];
                    } else {
                        v28 = *(ptr_u *)v21;
                    }
                    if (v26 != 0) {
                        v44 = *(ptr_u *)local_530;
                        v45 = 0;
                        do {
                            *(uint32_u *)(((char *)(v28)) + v45) = *(uint32_u *)(((char *)(v44)) + v45);
                            v45 = v45 + 4;
                        } while ((uint32_t)v26 << 2 != v45);
                    }
                }
            L_b30:
                v46 = *(v256_u *)&local_530[16];
                *(v256_u *)(((char *)(v13)) + 784) = *(v256_u *)&local_530[40];
                *(v256_u *)(((char *)(v13)) + 760) = v46;
                sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 816)), ((struct s_140008d40_0 *)(local_4e8)));
                memcpy(((char *)(v13)) + 832, &local_4d8, 157);
                sub_1407d1e30(((struct class_1466e56c0 *)(local_268)));
                local_138 = this->f0x20_32;
                v47 = ((char *)(v13)) + 992;
                v48 = *(v256_u *)local_268;
                v49 = *(v256_u *)&local_268[32];
                v50 = *(v256_u *)&local_268[64];
                *(v256_u *)(((char *)(v13)) + 1088) = *(v256_u *)&local_268[96];
                *(v256_u *)(((char *)(v13)) + 1056) = v50;
                *(v256_u *)(((char *)(v13)) + 1024) = v49;
                *(v256_u *)v47 = v48;
                *(uint8_t *)(((char *)(v13)) + 1120) = *(uint8_t *)&local_268[128];
                *(uint32_u *)(((char *)(v13)) + 1124) = *(uint32_u *)&local_268[132];
                v51 = *(v256_u *)&local_268[136];
                *(v256_u *)(((char *)(v13)) + 1156) = *(v256_u *)&local_268[164];
                *(v256_u *)(((char *)(v13)) + 1128) = v51;
                if ((void *)v47 != local_268) {
                    v52 = *(uint32_u *)&local_268[212];
                    *(uint32_u *)(((char *)(v13)) + 1204) = v52;
                    if (v52 != 0) {
                        v53 = 0;
                        do {
                            *(uint32_u *)(((char *)(v13)) + v53 + 1188) = *(uint32_u *)(local_638 + v53 + 1172);
                            v53 = v53 + 4;
                        } while ((uint64_t)((int64_t)v52 << 2) != v53);
                    }
                }
                v54 = ((char *)(v13)) + 1208;
                if ((void *)v54 != local_190) {
                    v55 = ((char *)(v13)) + 1216;
                    v56 = *(uint16_u *)v55;
                    v57 = *(uint16_u *)&local_190[8];
                    if (v56 == v57 || *(uint16_u *)(((char *)(v13)) + 1218) == 0) {
                        v58 = v56;
                        v59 = v57;
                    } else {
                        v60 = *(uint64_u *)v54;
                        if (v60 == 0) {
                            v58 = v56;
                            v59 = v57;
                        } else {
                            sub_144d9c130(v60);
                            v58 = *(uint16_u *)v55;
                            v59 = *(uint16_u *)&local_190[8];
                        }
                    }
                    if (v58 != v59) {
                        *(uint16_u *)v55 = v59;
                        *(uint16_u *)(((char *)(v13)) + 1218) = v59;
                        if (v59 == 0) {
                            *(uint64_u *)v54 = 0;
                            goto L_b50;
                        }
                        *(ptr_u *)&local_638[40] = a3;
                        v61 = (void *)sub_144d9c140(4, (uint32_t)v59 << 2);
                        v62 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v63 = v_eq32x8(v62, v62);
                        v64 = (uint64_t)v59 + 0x3fffffffffffffff;
                        v65 = v64 & 0x3fffffffffffffff;
                        v66 = or256(v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v67 = 0;
                        v68 = 0;
                        do {
                            v69 = ((char *)(v61)) + v67;
                            v70 = v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0);
                            v71 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 24), (uint128_t)((uint64_t)v69 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v69 + 16), (uint128_t)((uint64_t)v69 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v69 + 8), (uint128_t)((uint64_t)v69 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v69, (uint128_t)((uint64_t)v69 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v72 = xor256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), v63);
                            v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v70, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66)));
                            v74 = xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), v63);
                            v75 = (((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72)));
                            v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v75, v75, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v61,   v68,   0,   trunc128_256(v76),   0,   extract128_256(v76, 128));
                            v68 = v68 + 8;
                            v67 = v67 + 32;
                        } while (v65 - ((uint32_t)v64 & 7) + 8 != v68);
                        *(ptr_u *)v54 = v61;
                        v59 = *(uint16_u *)v55;
                        a3 = *(ptr_u *)&local_638[40];
                    } else {
                        v61 = *(ptr_u *)v54;
                    }
                    if (v59 != 0) {
                        v77 = *(ptr_u *)local_190;
                        v78 = 0;
                        do {
                            *(uint32_u *)(((char *)(v61)) + v78) = *(uint32_u *)(((char *)(v77)) + v78);
                            v78 = v78 + 4;
                        } while ((uint32_t)v59 << 2 != v78);
                    }
                }
            L_b50:
                v79 = *(v256_u *)&local_190[16];
                *(v256_u *)(((char *)(v13)) + 1248) = *(v256_u *)&local_190[40];
                *(v256_u *)(((char *)(v13)) + 1224) = v79;
                sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 1280)), ((struct s_140008d40_0 *)(local_148)));
                memcpy(((char *)(v13)) + 1296, &local_138, 157);
                sub_1407d1e30(((struct class_1466e56c0 *)(local_438)));
                local_308 = this->f0x24_32;
                v80 = ((char *)(v13)) + 1456;
                v81 = *(v256_u *)local_438;
                v82 = *(v256_u *)&local_438[32];
                v83 = *(v256_u *)&local_438[64];
                *(v256_u *)(((char *)(v13)) + 1552) = *(v256_u *)&local_438[96];
                *(v256_u *)(((char *)(v13)) + 1520) = v83;
                *(v256_u *)(((char *)(v13)) + 1488) = v82;
                *(v256_u *)v80 = v81;
                *(uint8_t *)(((char *)(v13)) + 1584) = *(uint8_t *)&local_438[128];
                *(uint32_u *)(((char *)(v13)) + 1588) = *(uint32_u *)&local_438[132];
                v84 = *(v256_u *)&local_438[136];
                *(v256_u *)(((char *)(v13)) + 1620) = *(v256_u *)&local_438[164];
                *(v256_u *)(((char *)(v13)) + 1592) = v84;
                if ((void *)v80 != local_438) {
                    v85 = *(uint32_u *)&local_438[212];
                    *(uint32_u *)(((char *)(v13)) + 1668) = v85;
                    if (v85 != 0) {
                        v86 = 0;
                        do {
                            *(uint32_u *)(((char *)(v13)) + v86 + 1652) = *(uint32_u *)(local_638 + v86 + 708);
                            v86 = v86 + 4;
                        } while ((uint64_t)((int64_t)v85 << 2) != v86);
                    }
                }
                v87 = ((char *)(v13)) + 1672;
                if ((void *)v87 != local_360) {
                    v88 = ((char *)(v13)) + 1680;
                    v89 = *(uint16_u *)v88;
                    v90 = *(uint16_u *)&local_360[8];
                    if (v89 == v90 || *(uint16_u *)(((char *)(v13)) + 1682) == 0) {
                        v91 = v89;
                        v92 = v90;
                    } else {
                        v93 = *(uint64_u *)v87;
                        if (v93 == 0) {
                            v91 = v89;
                            v92 = v90;
                        } else {
                            sub_144d9c130(v93);
                            v91 = *(uint16_u *)v88;
                            v92 = *(uint16_u *)&local_360[8];
                        }
                    }
                    if (v91 != v92) {
                        *(uint16_u *)v88 = v92;
                        *(uint16_u *)(((char *)(v13)) + 1682) = v92;
                        if (v92 == 0) {
                            *(uint64_u *)v87 = 0;
                            goto L_b70;
                        }
                        *(ptr_u *)&local_638[40] = a3;
                        v94 = (void *)sub_144d9c140(4, (uint32_t)v92 << 2);
                        v95 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v96 = v_eq32x8(v95, v95);
                        v97 = (uint64_t)v92 + 0x3fffffffffffffff;
                        v98 = v97 & 0x3fffffffffffffff;
                        v99 = or256(v_shuffle64x4(zext256_64(v98), zext256_64(v98), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v100 = 0;
                        v101 = 0;
                        do {
                            v102 = ((char *)(v94)) + v100;
                            v103 = v_shuffle64x4(zext256_64(v101), zext256_64(v101), 0, 0, 0, 0);
                            v104 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v102 + 24), (uint128_t)((uint64_t)v102 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v102 + 16), (uint128_t)((uint64_t)v102 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v102 + 8), (uint128_t)((uint64_t)v102 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v102, (uint128_t)((uint64_t)v102 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v105 = xor256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), v96);
                            v106 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v103, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v99)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v103, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v99)));
                            v107 = xor256(v_shuffle64x4(v106, v106, 0, 2, 1, 3), v96);
                            v108 = (((uint128_t)v_truncsats32to16x4(extract128_256(v107, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v107))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v105, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v105)));
                            v109 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v108, v108, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v94,   v101,   0,   trunc128_256(v109),   0,   extract128_256(v109, 128));
                            v101 = v101 + 8;
                            v100 = v100 + 32;
                        } while (v98 - ((uint32_t)v97 & 7) + 8 != v101);
                        *(ptr_u *)v87 = v94;
                        v92 = *(uint16_u *)v88;
                        a3 = *(ptr_u *)&local_638[40];
                    } else {
                        v94 = *(ptr_u *)v87;
                    }
                    if (v92 != 0) {
                        v110 = *(ptr_u *)local_360;
                        v111 = 0;
                        do {
                            *(uint32_u *)(((char *)(v94)) + v111) = *(uint32_u *)(((char *)(v110)) + v111);
                            v111 = v111 + 4;
                        } while ((uint32_t)v92 << 2 != v111);
                    }
                }
            L_b70:
                v112 = *(v256_u *)&local_360[16];
                *(v256_u *)(((char *)(v13)) + 1712) = *(v256_u *)&local_360[40];
                *(v256_u *)(((char *)(v13)) + 1688) = v112;
                sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 1744)), ((struct s_140008d40_0 *)(local_318)));
                memcpy(((char *)(v13)) + 1760, &local_308, 157);
                if (this->f0x29_8 == 1) {
                    v113 = ((char *)(v13)) + 352;
                    v114 = *(uint16_u *)v113;
                    if (((uint8_t)v114 & 2) == 0) {
                        *(uint16_u *)v113 = v114 | 2;
                    }
                }
                if (this->f0x2a_8 == 1) {
                    v115 = ((char *)(v13)) + 352;
                    v116 = *(uint16_u *)v115;
                    if (((uint8_t)v116 & 4) == 0) {
                        *(uint16_u *)v115 = v116 | 4;
                    }
                }
                *(ptr_u *)a3 = v13;
                sub_1403c9020(((struct s_140008d40_0 *)(local_318)));
                if (*(uint16_u *)&local_360[10] != 0) {
                    v117 = *(uint64_u *)local_360;
                    if (v117 != 0) {
                        sub_144d9c130(v117);
                    }
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
                if (*(uint16_u *)&local_190[10] != 0) {
                    v118 = *(uint64_u *)local_190;
                    if (v118 != 0) {
                        sub_144d9c130(v118);
                    }
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_4e8)));
                if (*(uint16_u *)&local_530[10] != 0) {
                    v119 = *(uint64_u *)local_530;
                    if (v119 != 0) {
                        sub_144d9c130(v119);
                    }
                }
                return ((uint64_t)v13 & 0xffffffffffffff00) | 1;
            }
            v7 = v10 ? v7 : v9;
        }
        __trap("bp");
    }
    return 0;
}
