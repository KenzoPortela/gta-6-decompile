#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141929080.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/140013a90.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403e4590.h"
#include "unsorted/1405426d0.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1407fb110.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a69160.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140e8d1c0.h"
#include "unsorted/140f20360.h"
#include "unsorted/140f21460.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/14100f000.h"
#include "unsorted/1411cccf0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/141259440.h"
#include "unsorted/1413214e0.h"
#include "unsorted/14139f6b0.h"
#include "unsorted/14160d980.h"
#include "unsorted/141611690.h"
#include "unsorted/1418bdee0.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/142c2b7f0.h"
#include "unsorted/1434e9a80.h"
#include "unsorted/1434efef0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144f66340.h"
#include "unsorted/145072400.h"
#include "unsorted/145091bc0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/14529f340.h"
#include "unsorted/145418c10.h"
#include "unsorted/1456ea450.h"
#include "unsorted/14589af30.h"
#include "unsorted/145d257f0.h"

int32_t class_146414ec0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1419290d0_1 *v2;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 != 0) {
            return 1;
        }
        v2 = (struct s_1419290d0_1 *)this->f0x10_64;
        if (a3 == 1) {
            return sub_1419290d0(this, v2);
        }
        if (a3 != 2) {
            if (a3 != 0) {
                return 0;
            }
            return sub_141929380(this, v2);
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t sub_1419290d0(struct class_146414ec0 *a1, struct s_1419290d0_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;
    struct s_1419290d0_32 *v3;
    struct s_140fe0570_0 *v4;

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 344))) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_141929160(a1) != 0) {
        return 1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1419290d0_32 *)sub_144dd7540(v2);
    if (v3 == NULL || (v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
        sub_1411cccf0(a2);
    } else {
        v4 = (struct s_140fe0570_0 *)sub_144f664d0(v2);
        if (v4 != NULL) {
            sub_140fe0570(v4);
        }
    }
    return 0;
}

int32_t sub_141929160(struct class_146414ec0 *a1)
{
    float v1, v2;
    struct s_141929160_32 *v3;
    struct s_14529f360_0 *v4;
    uint32_t v5, v10, v12;
    struct s_145091bc0_0 *v6;
    uint64_t v7;
    uint128_t v8, v13;
    void *v9, *v11;
    uint8_t local_448[32];
    uint8_t local_428[144];
    uint8_t local_398[36];

    v1 = a1->f0x1f0_f32;
    if (!(v1 > 0.0f)) {
        return 0;
    }
    v2 = a1->f0xd8_f32;
    if (!(v2 >= v1)) {
        return 0;
    }
    v3 = (struct s_141929160_32 *)a1->f0x10_64;
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(v3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_145091bc0_0 *)sub_145418c10(v4, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)));
        if (v6 == NULL) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = (void *)sub_145091bc0(v6, a1->f0x1b0_32, a1->f0x1c8_32);
            if (v9 == NULL) {
                v7 = 0;
                v8 = 0;
            } else if ((uint8_t)VCALL(v9, 7)(v9, v2)   == 0) {
                v7 = 0;
                v8 = 0;
            } else {
                VCALL(v9, 6)(v9, local_398);
                v7 = (uint64_t)local_398;
                v8 = *(uint128_t *)local_398;
            }
        }
        v10 = v3->f0x9c_32;
        v11 = (void *)sub_140d49190(v10, 1);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            if ((uint8_t)VCALL(v11, 6)(v11, 0, 0, local_398)   == 0) {
                return 0;
            }
            v12 = v3->f0x9c_32;
            v7 = 0;
        }
        if ((uint8_t)sub_144dd11b0(v12) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, *(uint128_u *)&g_14a9d6090) & v_fcmp_ole32x4(*(uint128_t *)&g_14a9d6080, v8)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                v13 = atan2f(v3->f0x44_32, v3->f0x54_32);
                *(ptr_u *)local_448 = local_398;
                *(ptr_u *)&local_448[8] = (void *)sub_1434e9a80;
                *(ptr_u *)local_398 = v3;
                *(uint128_t *)&local_398[16] = v8;
                *(ptr_u *)&local_448[16] = (void *)sub_1405591b0;
                *(uint32_u *)&local_398[32] = v13;
                *(ptr_u *)&local_448[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_448)));
            }
        }
        ((struct class_14641c458 *)((struct class_14641c458 *)local_398))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v4, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(local_398)));
        class_14641c458__dtor((struct class_14641c458 *)local_398);
        v5 = (v7 & 0xffffffffffffff00) | 1;
    }
    return v5;
}

int32_t sub_141929380(struct class_146414ec0 *a1, struct s_141929380_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2, v3, v137;
    struct s_141929380_32 *v4, *v16, *v26, *v36, *v45, *v54, *v63, *v72, *v81, *v92, *v101, *v112, *v122;
    void *v5, *v12, *v14, *v17, *v24, *v25, *v27, *v34, *v37, *v44, *v46, *v53, *v55, *v62, *v64, *v71,
        *v73, *v80, *v82, *v89, *v93, *v100, *v102, *v109, *v111, *v113, *v120, *v123, *v130, *v133, *v136;
    struct s_141929380_33 *v6;
    uint64_t v7, v8, v9, v11, v19, v20, v21, v23, v29, v30, v31, v33, v39, v40, v41, v43, v48, v49, v50,
        v52, v57, v58, v59, v61, v66, v67, v68, v70, v75, v76, v77, v79, v84, v85, v86, v88, v91, v95,
        v96, v97, v99, v104, v105, v106, v108, v115, v116, v117, v119, v125, v126, v127, v129, v135;
    bool v10, v22, v32, v42, v51, v60, v69, v78, v87, v98, v107, v118, v128;
    struct class_1465c1168 *v13;
    v256_t v15, v121, v131;
    struct s_141929380_41 *v18;
    struct s_141929380_43 *v28;
    struct class_14641c4c0 *v35;
    struct s_141929380_38 *v38;
    struct s_141929380_39 *v47;
    struct s_141929380_36 *v56;
    struct s_141929380_40 *v65;
    struct s_141929380_45 *v74;
    struct s_141929380_37 *v83;
    int32_t v90;
    struct s_141929380_44 *v94;
    struct s_141929380_35 *v103;
    struct s_1450caf90_0 *v110;
    struct s_141929380_42 *v114;
    struct s_141929380_34 *v124;
    struct s_1450caf90_0 *v132;
    uint128_t v134;
    uint8_t local_410[756];
    uint8_t local_b0[144];

    if (a1->f0x1f4_8 != 0) {
        return 1;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = a1->f0x128_32;
        if ((v2 | 8) != 25) {
            if (a1->f0x148_64 == 0) {
                return 1;
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->ctor_3();
            v3 = a1->f0x128_32 - 2;
            if (v3 > 44) {
                class_14641c458__dtor((struct class_14641c458 *)local_410);
                return 1;
            }
            switch ((uint64_t)v3) {
            case 0:
                v4 = (struct s_141929380_32 *)a1->f0x148_64;
                v5 = *(ptr_u *)&local_410[72];
                if (v5 != NULL) {
                    VCALL(v5, 0)(v5, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 2) {
                    *(uint32_u *)&local_410[752] = 2;
                }
                v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v7 = v6->f0x20_64;
                for (;;) {
                    if ((uint32_t)v7 == 0xfffffe) {
                        __trap("bp");
                    }
                    v8 = (uint64_t)(uint32_t)v7 << 2;
                    v9 = v6->f0x20_64;
                    v10 = v7 == v9;
                    v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0xffffff) | (v7 & 0xffffffff00000000) : v9;
                    if (v7 != v9) {
                        v7 = v10 ? v7 : v9;
                    } else {
                        break;
                    }
                }
                v6->f0x10_32 = v6->f0x10_32 + 1;
                v11 = v6->f0x28_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) {
                    __trap("bp");
                }
                v13 = ((struct class_1465c1168 *)(((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, v13);
                }
                ((struct class_1465c1168 *)(v13))->ctor();
                v13->vt = ((struct class_1465c1168_vtbl *)((void *)&g_1466dffe0));
                *(uint128_t *)(((char *)((void *)v13)) + 48) = *(uint128_t *)(((char *)((void *)v4)) + 48);
                v14 = ((char *)((void *)v13)) + 64;
                *(ptr_u *)v14 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)((void *)v13)) + 80) = v4->f0x50_32;
                sub_1411e4d50(((struct class_1464029b0 *)(((char *)((void *)v13)) + 96)), ((struct s_1411e4d50_1 *)(((char *)((void *)v4)) + 96)));
                v15 = *(v256_u *)(((char *)((void *)v4)) + 228);
                *(v256_u *)(((char *)((void *)v13)) + 208) = *(v256_u *)(((char *)((void *)v4)) + 208);
                *(v256_u *)(((char *)((void *)v13)) + 228) = v15;
                *(ptr_u *)v14 = (void *)&g_1466e16e8;
                *(uint32_u *)(((char *)((void *)v13)) + 272) = v4->f0x110_32;
                goto L_b115;
            case 1:
                v16 = (struct s_141929380_32 *)a1->f0x148_64;
                v17 = *(ptr_u *)&local_410[72];
                if (v17 != NULL) {
                    VCALL(v17, 0)(v17, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 3) {
                    *(uint32_u *)&local_410[752] = 3;
                }
                v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v19 = v18->f0x20_64;
                for (;;) {
                    if ((uint32_t)v19 == 0xfffffe) {
                        __trap("bp");
                    }
                    v20 = (uint64_t)(uint32_t)v19 << 2;
                    v21 = v18->f0x20_64;
                    v22 = v19 == v21;
                    v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0xffffff) | (v19 & 0xffffffff00000000) : v21;
                    if (v19 != v21) {
                        v19 = v22 ? v19 : v21;
                    } else {
                        break;
                    }
                }
                v18->f0x10_32 = v18->f0x10_32 + 1;
                v23 = v18->f0x28_64 + v20;
                *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
                v24 = (void *)v18->f0x0_64;
                if (v24 == NULL) {
                    __trap("bp");
                }
                v13 = ((struct class_1465c1168 *)(((char *)(v24)) + v18->f0x8_32 * (uint32_t)v19));
                if (v18->f0x18_64 != 0) {
                    sub_14004c030(v18, v13);
                }
                ((struct class_1465c1168 *)(v13))->ctor();
                v13->vt = ((struct class_1465c1168_vtbl *)((void *)&g_1466dff80));
                *(uint128_u *)(((char *)((void *)v13)) + 48) = 0;
                *(uint128_t *)(((char *)((void *)v13)) + 64) = *(uint128_t *)(((char *)((void *)v16)) + 64);
                v25 = ((char *)((void *)v13)) + 96;
                *(uint32_u *)v25 = 0;
                *(uint128_u *)(((char *)((void *)v13)) + 80) = 0;
                *(uint64_u *)(((char *)((void *)v13)) + 100) = 0x3f000000;
                *(uint32_u *)(((char *)((void *)v13)) + 108) = 0;
                if ((void *)v13 != v16) {
                    *(uint64_u *)v25 = v16->f0x60_64;
                    *(uint64_u *)(((char *)((void *)v13)) + 104) = v16->f0x68_64;
                }
                v13->vt = ((struct class_1465c1168_vtbl *)((void *)&g_14641c520));
                *(v256_u *)(((char *)((void *)v13)) + 112) = *(v256_u *)&v16->f0x70_64;
                goto L_b115;
            case 2:
                sub_145d257f0(((struct class_14641c458 *)(local_410)), 4, ((struct s_1411f3b50_1 *)(a1->f0x148_64)));
                goto L_b169;
            case 3:
                sub_1419e18f0(((struct class_14641c458 *)(local_410)), 5, ((struct s_1403f7a80_1 *)(a1->f0x148_64)));
                goto L_b169;
            case 4: case 7: case 11: case 13: case 15: case 16: case 17: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 29: case 30: case 31: case 33: case 37: case 38: case 39: case 40: case 41: case 42:
                class_14641c458__dtor((struct class_14641c458 *)local_410);
                return 1;
            case 5:
                sub_1418bdee0(((struct class_14641c458 *)(local_410)), 7, ((struct s_1418bdee0_2 *)(a1->f0x148_64)));
                goto L_b169;
            case 6:
                sub_141322550(((struct class_14641c458 *)(local_410)), 8, ((struct s_141322550_2 *)(a1->f0x148_64)));
                goto L_b169;
            case 8:
                sub_1456ea450(((struct class_14641c458 *)(local_410)), 10, ((struct s_1434f0fc0_1 *)(a1->f0x148_64)));
                goto L_b169;
            case 9:
                v26 = (struct s_141929380_32 *)a1->f0x148_64;
                v27 = *(ptr_u *)&local_410[72];
                if (v27 != NULL) {
                    VCALL(v27, 0)(v27, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 11) {
                    *(uint32_u *)&local_410[752] = 11;
                }
                v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v29 = v28->f0x20_64;
                for (;;) {
                    if ((uint32_t)v29 == 0xfffffe) {
                        __trap("bp");
                    }
                    v30 = (uint64_t)(uint32_t)v29 << 2;
                    v31 = v28->f0x20_64;
                    v32 = v29 == v31;
                    v28->f0x20_64 = v32 ? (*(uint32_u *)(v28->f0x28_64 + v30) & 0xffffff) | (v29 & 0xffffffff00000000) : v31;
                    if (v29 != v31) {
                        v29 = v32 ? v29 : v31;
                    } else {
                        break;
                    }
                }
                v28->f0x10_32 = v28->f0x10_32 + 1;
                v33 = v28->f0x28_64 + v30;
                *(uint32_u *)v33 = *(uint32_u *)v33 | v28->f0x30_32;
                v34 = (void *)v28->f0x0_64;
                if (v34 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v34)) + v28->f0x8_32 * (uint32_t)v29));
                if (v28->f0x18_64 != 0) {
                    sub_14004c030(v28, v35);
                }
                ((struct class_1466e0030 *)((struct class_1466e0030 *)v35))->ctor_2(v26);
                break;
            case 10:
                v36 = (struct s_141929380_32 *)a1->f0x148_64;
                v37 = *(ptr_u *)&local_410[72];
                if (v37 != NULL) {
                    VCALL(v37, 0)(v37, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 12) {
                    *(uint32_u *)&local_410[752] = 12;
                }
                v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v39 = v38->f0x20_64;
                for (;;) {
                    if ((uint32_t)v39 == 0xfffffe) {
                        __trap("bp");
                    }
                    v40 = (uint64_t)(uint32_t)v39 << 2;
                    v41 = v38->f0x20_64;
                    v42 = v39 == v41;
                    v38->f0x20_64 = v42 ? (*(uint32_u *)(v38->f0x28_64 + v40) & 0xffffff) | (v39 & 0xffffffff00000000) : v41;
                    if (v39 != v41) {
                        v39 = v42 ? v39 : v41;
                    } else {
                        break;
                    }
                }
                v38->f0x10_32 = v38->f0x10_32 + 1;
                v43 = v38->f0x28_64 + v40;
                *(uint32_u *)v43 = *(uint32_u *)v43 | v38->f0x30_32;
                v44 = (void *)v38->f0x0_64;
                if (v44 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v44)) + v38->f0x8_32 * (uint32_t)v39));
                if (v38->f0x18_64 != 0) {
                    sub_14004c030(v38, v35);
                }
                ((struct class_1466dfb70 *)((struct class_1466dfb70 *)v35))->ctor_2(((struct s_14589af30_1 *)(v36)));
                break;
            case 12:
                v45 = (struct s_141929380_32 *)a1->f0x148_64;
                v46 = *(ptr_u *)&local_410[72];
                if (v46 != NULL) {
                    VCALL(v46, 0)(v46, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 14) {
                    *(uint32_u *)&local_410[752] = 14;
                }
                v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v48 = v47->f0x20_64;
                for (;;) {
                    if ((uint32_t)v48 == 0xfffffe) {
                        __trap("bp");
                    }
                    v49 = (uint64_t)(uint32_t)v48 << 2;
                    v50 = v47->f0x20_64;
                    v51 = v48 == v50;
                    v47->f0x20_64 = v51 ? (*(uint32_u *)(v47->f0x28_64 + v49) & 0xffffff) | (v48 & 0xffffffff00000000) : v50;
                    if (v48 != v50) {
                        v48 = v51 ? v48 : v50;
                    } else {
                        break;
                    }
                }
                v47->f0x10_32 = v47->f0x10_32 + 1;
                v52 = v47->f0x28_64 + v49;
                *(uint32_u *)v52 = *(uint32_u *)v52 | v47->f0x30_32;
                v53 = (void *)v47->f0x0_64;
                if (v53 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v53)) + v47->f0x8_32 * (uint32_t)v48));
                if (v47->f0x18_64 != 0) {
                    sub_14004c030(v47, v35);
                }
                ((struct class_14641c4c0 *)(v35))->ctor(v45);
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1466631a0));
                *(uint64_u *)(((char *)((void *)v35)) + 784) = v45->f0x310_64;
                *(uint128_u *)(((char *)((void *)v35)) + 792) = 0;
                *(uint8_t *)(((char *)((void *)v35)) + 808) = v45->f0x328_8;
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_146663140));
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v35)) + 816)), ((struct s_1404e9720_34 *)(((char *)((void *)v45)) + 816)));
                break;
            case 14:
                v54 = (struct s_141929380_32 *)a1->f0x148_64;
                v55 = *(ptr_u *)&local_410[72];
                if (v55 != NULL) {
                    VCALL(v55, 0)(v55, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 16) {
                    *(uint32_u *)&local_410[752] = 16;
                }
                v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v57 = v56->f0x20_64;
                for (;;) {
                    if ((uint32_t)v57 == 0xfffffe) {
                        __trap("bp");
                    }
                    v58 = (uint64_t)(uint32_t)v57 << 2;
                    v59 = v56->f0x20_64;
                    v60 = v57 == v59;
                    v56->f0x20_64 = v60 ? (*(uint32_u *)(v56->f0x28_64 + v58) & 0xffffff) | (v57 & 0xffffffff00000000) : v59;
                    if (v57 != v59) {
                        v57 = v60 ? v57 : v59;
                    } else {
                        break;
                    }
                }
                v56->f0x10_32 = v56->f0x10_32 + 1;
                v61 = v56->f0x28_64 + v58;
                *(uint32_u *)v61 = *(uint32_u *)v61 | v56->f0x30_32;
                v62 = (void *)v56->f0x0_64;
                if (v62 == NULL) {
                    __trap("bp");
                }
                v13 = ((struct class_1465c1168 *)(((char *)(v62)) + v56->f0x8_32 * (uint32_t)v57));
                if (v56->f0x18_64 != 0) {
                    sub_14004c030(v56, v13);
                }
                ((struct class_1465c1168 *)(v13))->ctor();
                v13->vt = ((struct class_1465c1168_vtbl *)((void *)&g_1466cc9d0));
                memcpy(((char *)((void *)v13)) + 48, ((char *)((void *)v54)) + 48, 135);
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v13)) + 192)), ((struct s_1404e9720_34 *)(((char *)((void *)v54)) + 192)));
                memcpy(((char *)((void *)v13)) + 256, ((char *)((void *)v54)) + 256, 433);
                *(uint16_u *)(((char *)((void *)v13)) + 704) = v54->f0x2c0_16;
                goto L_b115;
            case 18:
                v63 = (struct s_141929380_32 *)a1->f0x148_64;
                v64 = *(ptr_u *)&local_410[72];
                if (v64 != NULL) {
                    VCALL(v64, 0)(v64, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 20) {
                    *(uint32_u *)&local_410[752] = 20;
                }
                v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v66 = v65->f0x20_64;
                for (;;) {
                    if ((uint32_t)v66 == 0xfffffe) {
                        __trap("bp");
                    }
                    v67 = (uint64_t)(uint32_t)v66 << 2;
                    v68 = v65->f0x20_64;
                    v69 = v66 == v68;
                    v65->f0x20_64 = v69 ? (*(uint32_u *)(v65->f0x28_64 + v67) & 0xffffff) | (v66 & 0xffffffff00000000) : v68;
                    if (v66 != v68) {
                        v66 = v69 ? v66 : v68;
                    } else {
                        break;
                    }
                }
                v65->f0x10_32 = v65->f0x10_32 + 1;
                v70 = v65->f0x28_64 + v67;
                *(uint32_u *)v70 = *(uint32_u *)v70 | v65->f0x30_32;
                v71 = (void *)v65->f0x0_64;
                if (v71 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v71)) + v65->f0x8_32 * (uint32_t)v66));
                if (v65->f0x18_64 != 0) {
                    sub_14004c030(v65, v35);
                }
                ((struct class_14641c4c0 *)(v35))->ctor(v63);
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1466631a0));
                *(uint64_u *)(((char *)((void *)v35)) + 784) = v63->f0x310_64;
                *(uint128_u *)(((char *)((void *)v35)) + 792) = 0;
                *(uint8_t *)(((char *)((void *)v35)) + 808) = v63->f0x328_8;
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1465f6300));
                *(uint32_u *)(((char *)((void *)v35)) + 816) = v63->f0x330_32;
                break;
            case 19:
                v72 = (struct s_141929380_32 *)a1->f0x148_64;
                v73 = *(ptr_u *)&local_410[72];
                if (v73 != NULL) {
                    VCALL(v73, 0)(v73, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 21) {
                    *(uint32_u *)&local_410[752] = 21;
                }
                v74 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v75 = v74->f0x20_64;
                for (;;) {
                    if ((uint32_t)v75 == 0xfffffe) {
                        __trap("bp");
                    }
                    v76 = (uint64_t)(uint32_t)v75 << 2;
                    v77 = v74->f0x20_64;
                    v78 = v75 == v77;
                    v74->f0x20_64 = v78 ? (*(uint32_u *)(v74->f0x28_64 + v76) & 0xffffff) | (v75 & 0xffffffff00000000) : v77;
                    if (v75 != v77) {
                        v75 = v78 ? v75 : v77;
                    } else {
                        break;
                    }
                }
                v74->f0x10_32 = v74->f0x10_32 + 1;
                v79 = v74->f0x28_64 + v76;
                *(uint32_u *)v79 = *(uint32_u *)v79 | v74->f0x30_32;
                v80 = (void *)v74->f0x0_64;
                if (v80 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v80)) + v74->f0x8_32 * (uint32_t)v75));
                if (v74->f0x18_64 != 0) {
                    sub_14004c030(v74, v35);
                }
                ((struct class_14641c4c0 *)(v35))->ctor(v72);
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1466e01f0));
                *(uint32_u *)(((char *)((void *)v35)) + 784) = v72->f0x310_32;
                *(uint16_u *)(((char *)((void *)v35)) + 788) = v72->f0x314_16;
                break;
            case 26:
                v81 = (struct s_141929380_32 *)a1->f0x148_64;
                v82 = *(ptr_u *)&local_410[72];
                if (v82 != NULL) {
                    VCALL(v82, 0)(v82, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 28) {
                    *(uint32_u *)&local_410[752] = 28;
                }
                v83 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v84 = v83->f0x20_64;
                for (;;) {
                    if ((uint32_t)v84 == 0xfffffe) {
                        __trap("bp");
                    }
                    v85 = (uint64_t)(uint32_t)v84 << 2;
                    v86 = v83->f0x20_64;
                    v87 = v84 == v86;
                    v83->f0x20_64 = v87 ? (*(uint32_u *)(v83->f0x28_64 + v85) & 0xffffff) | (v84 & 0xffffffff00000000) : v86;
                    if (v84 != v86) {
                        v84 = v87 ? v84 : v86;
                    } else {
                        break;
                    }
                }
                v83->f0x10_32 = v83->f0x10_32 + 1;
                v88 = v83->f0x28_64 + v85;
                *(uint32_u *)v88 = *(uint32_u *)v88 | v83->f0x30_32;
                v89 = (void *)v83->f0x0_64;
                if (v89 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v89)) + v83->f0x8_32 * (uint32_t)v84));
                if (v83->f0x18_64 != 0) {
                    sub_14004c030(v83, v35);
                }
                ((struct class_14641c4c0 *)(v35))->ctor(v81);
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1465f61a0));
                v90 = v81->f0x310_32;
                *(uint32_u *)(((char *)((void *)v35)) + 784) = v90;
                if (v90 >= 1) {
                    v91 = 0;
                    do {
                        *(uint128_t *)(((char *)((void *)v35)) + 800 + v91) = *(uint128_t *)(((char *)((void *)v81)) + 800 + v91);
                        v91 = v91 + 16;
                    } while ((uint64_t)((int64_t)v90 << 4) != v91);
                }
                *(uint128_t *)(((char *)((void *)v35)) + 928) = *(uint128_t *)(((char *)((void *)v81)) + 928);
                break;
            case 28:
                v92 = (struct s_141929380_32 *)a1->f0x148_64;
                v93 = *(ptr_u *)&local_410[72];
                if (v93 != NULL) {
                    VCALL(v93, 0)(v93, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 30) {
                    *(uint32_u *)&local_410[752] = 30;
                }
                v94 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v95 = v94->f0x20_64;
                for (;;) {
                    if ((uint32_t)v95 == 0xfffffe) {
                        __trap("bp");
                    }
                    v96 = (uint64_t)(uint32_t)v95 << 2;
                    v97 = v94->f0x20_64;
                    v98 = v95 == v97;
                    v94->f0x20_64 = v98 ? (*(uint32_u *)(v94->f0x28_64 + v96) & 0xffffff) | (v95 & 0xffffffff00000000) : v97;
                    if (v95 != v97) {
                        v95 = v98 ? v95 : v97;
                    } else {
                        break;
                    }
                }
                v94->f0x10_32 = v94->f0x10_32 + 1;
                v99 = v94->f0x28_64 + v96;
                *(uint32_u *)v99 = *(uint32_u *)v99 | v94->f0x30_32;
                v100 = (void *)v94->f0x0_64;
                if (v100 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v100)) + v94->f0x8_32 * (uint32_t)v95));
                if (v94->f0x18_64 != 0) {
                    sub_14004c030(v94, v35);
                }
                ((struct class_14641c4c0 *)(v35))->ctor(v92);
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_14641c880));
                *(uint64_u *)(((char *)((void *)v35)) + 784) = v92->f0x310_64;
                break;
            case 32:
                v101 = (struct s_141929380_32 *)a1->f0x148_64;
                v102 = *(ptr_u *)&local_410[72];
                if (v102 != NULL) {
                    VCALL(v102, 0)(v102, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 34) {
                    *(uint32_u *)&local_410[752] = 34;
                }
                v103 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v104 = v103->f0x20_64;
                for (;;) {
                    if ((uint32_t)v104 == 0xfffffe) {
                        __trap("bp");
                    }
                    v105 = (uint64_t)(uint32_t)v104 << 2;
                    v106 = v103->f0x20_64;
                    v107 = v104 == v106;
                    v103->f0x20_64 = v107 ? (*(uint32_u *)(v103->f0x28_64 + v105) & 0xffffff) | (v104 & 0xffffffff00000000) : v106;
                    if (v104 != v106) {
                        v104 = v107 ? v104 : v106;
                    } else {
                        break;
                    }
                }
                v103->f0x10_32 = v103->f0x10_32 + 1;
                v108 = v103->f0x28_64 + v105;
                *(uint32_u *)v108 = *(uint32_u *)v108 | v103->f0x30_32;
                v109 = (void *)v103->f0x0_64;
                if (v109 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v109)) + v103->f0x8_32 * (uint32_t)v104));
                if (v103->f0x18_64 != 0) {
                    sub_14004c030(v103, v35);
                }
                ((struct class_14641c4c0 *)(v35))->ctor(v101);
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_14666d540));
                v110 = (struct s_1450caf90_0 *)v101->f0x310_64;
                v111 = ((char *)((void *)v35)) + 784;
                *(ptr_u *)v111 = v110;
                if (v110 != NULL) {
                    sub_1450caf90(v110, v111);
                }
                *(uint128_u *)(((char *)((void *)v35)) + 792) = *(uint128_u *)(((char *)((void *)v101)) + 792);
                break;
            case 34:
                v112 = (struct s_141929380_32 *)a1->f0x148_64;
                v113 = *(ptr_u *)&local_410[72];
                if (v113 != NULL) {
                    VCALL(v113, 0)(v113, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 36) {
                    *(uint32_u *)&local_410[752] = 36;
                }
                v114 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v115 = v114->f0x20_64;
                for (;;) {
                    if ((uint32_t)v115 == 0xfffffe) {
                        __trap("bp");
                    }
                    v116 = (uint64_t)(uint32_t)v115 << 2;
                    v117 = v114->f0x20_64;
                    v118 = v115 == v117;
                    v114->f0x20_64 = v118 ? (*(uint32_u *)(v114->f0x28_64 + v116) & 0xffffff) | (v115 & 0xffffffff00000000) : v117;
                    if (v115 != v117) {
                        v115 = v118 ? v115 : v117;
                    } else {
                        break;
                    }
                }
                v114->f0x10_32 = v114->f0x10_32 + 1;
                v119 = v114->f0x28_64 + v116;
                *(uint32_u *)v119 = *(uint32_u *)v119 | v114->f0x30_32;
                v120 = (void *)v114->f0x0_64;
                if (v120 == NULL) {
                    __trap("bp");
                }
                v35 = ((struct class_14641c4c0 *)(((char *)(v120)) + v114->f0x8_32 * (uint32_t)v115));
                if (v114->f0x18_64 != 0) {
                    sub_14004c030(v114, v35);
                }
                ((struct class_14641c4c0 *)(v35))->ctor(v112);
                v35->vt = ((struct class_14641c4c0_vtbl *)((void *)&g_1466e1790));
                v121 = *(v256_u *)(((char *)((void *)v112)) + 800);
                *(v256_u *)(((char *)((void *)v35)) + 784) = *(v256_u *)&v112->f0x310_32;
                *(v256_u *)(((char *)((void *)v35)) + 800) = v121;
                break;
            case 35:
                v122 = (struct s_141929380_32 *)a1->f0x148_64;
                v123 = *(ptr_u *)&local_410[72];
                if (v123 != NULL) {
                    VCALL(v123, 0)(v123, 1);
                    *(uint64_u *)&local_410[72] = 0;
                }
                if (*(uint32_u *)&local_410[752] != 37) {
                    *(uint32_u *)&local_410[752] = 37;
                }
                v124 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
                v125 = v124->f0x20_64;
                for (;;) {
                    if ((uint32_t)v125 == 0xfffffe) {
                        __trap("bp");
                    }
                    v126 = (uint64_t)(uint32_t)v125 << 2;
                    v127 = v124->f0x20_64;
                    v128 = v125 == v127;
                    v124->f0x20_64 = v128 ? (*(uint32_u *)(v124->f0x28_64 + v126) & 0xffffff) | (v125 & 0xffffffff00000000) : v127;
                    if (v125 != v127) {
                        v125 = v128 ? v125 : v127;
                    } else {
                        break;
                    }
                }
                v124->f0x10_32 = v124->f0x10_32 + 1;
                v129 = v124->f0x28_64 + v126;
                *(uint32_u *)v129 = *(uint32_u *)v129 | v124->f0x30_32;
                v130 = (void *)v124->f0x0_64;
                if (v130 == NULL) {
                    __trap("bp");
                }
                v13 = ((struct class_1465c1168 *)(((char *)(v130)) + v124->f0x8_32 * (uint32_t)v125));
                if (v124->f0x18_64 != 0) {
                    sub_14004c030(v124, v13);
                }
                ((struct class_1465c1168 *)(v13))->ctor();
                v13->vt = ((struct class_1465c1168_vtbl *)((void *)&g_1465f6260));
                v131 = *(v256_u *)&v122->f0x50_32;
                *(v256_u *)(((char *)((void *)v13)) + 48) = *(v256_u *)(((char *)((void *)v122)) + 48);
                *(v256_u *)(((char *)((void *)v13)) + 80) = v131;
                v132 = (struct s_1450caf90_0 *)v122->f0x70_64;
                v133 = ((char *)((void *)v13)) + 112;
                *(ptr_u *)v133 = v132;
                if (v132 != NULL) {
                    sub_1450caf90(v132, v133);
                }
                v134 = *(uint128_u *)(((char *)((void *)v122)) + 120);
                *(uint128_u *)(((char *)((void *)v13)) + 131) = *(uint128_u *)(((char *)((void *)v122)) + 131);
                *(uint128_u *)(((char *)((void *)v13)) + 120) = v134;
                goto L_b115;
            case 36:
                ((struct class_14641c458 *)(local_410))->sub_140f21460(38, ((struct s_140f21460_2 *)(a1->f0x148_64)));
                goto L_b169;
            case 43:
                ((struct class_14641c458 *)(local_410))->sub_1434efef0(45, ((struct s_140f21460_2 *)(a1->f0x148_64)));
                goto L_b169;
            case 44:
                sub_142c383e0(((struct class_14641c458 *)(local_410)), 46, ((struct s_141263ce0_1 *)(a1->f0x148_64)));
                goto L_b169;
            default:
                __unreachable();
            }
            if (*(uint64_u *)&local_410[72] != (uint64_t)v35) {
                *(ptr_u *)&local_410[72] = v35;
                *(uint8_t *)&local_410[80] = 0;
                goto L_b169;
            L_b115:
                if (*(uint64_u *)&local_410[72] != (uint64_t)v13) {
                    *(ptr_u *)&local_410[72] = v13;
                    *(uint8_t *)&local_410[80] = 0;
                }
            }
        L_b169:
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_410)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)), ((struct class_1461bf888 *)(local_b0)));
            v135 = (uint64_t)local_410;
        } else {
            ((struct class_14641c458 *)((struct class_14641c458 *)local_410))->ctor_4(v2, 0xffffffff, 0);
            sub_140f20540(v1, ((struct class_1461bf888 *)(local_b0)), ((struct class_14641c458 *)(local_410)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 344)), ((struct class_1461bf888 *)(local_b0)));
            v135 = (uint64_t)local_410;
        }
        class_14641c458__dtor((struct class_14641c458 *)v135);
    }
    v136 = (void *)a1->f0x1e8_64;
    if (v136 == NULL) {
        v137 = 0;
    } else {
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(VCALL(v136, 4)(v136))), 0);
        v137 = 0;
    }
    return v137;
}
