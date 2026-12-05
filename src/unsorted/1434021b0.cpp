#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434021b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140005970.h"
#include "unsorted/140014250.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140034db0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004b660.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400c7ff0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fac80.h"
#include "unsorted/14016cf40.h"
#include "unsorted/14016d020.h"
#include "unsorted/1401a1510.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140423560.h"
#include "unsorted/1408bb260.h"
#include "unsorted/140a62200.h"
#include "unsorted/140acba60.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/14139c0d0.h"
#include "unsorted/14139c410.h"
#include "unsorted/1418a2ac0.h"
#include "unsorted/143401f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f626a0.h"
#include "unsorted/144f62f30.h"
#include "unsorted/144f63820.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f64ca0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f82240.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/144ff9810.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145299ca0.h"
#include "unsorted/145305f90.h"
#include "unsorted/1453159b0.h"
#include "unsorted/145647140.h"

void class_146401da0::vf18()
{
    void *v1, *v3, *v10;
    uint64_t v2, v4, v5, v6, v14;
    float v7, v8;
    struct s_144f62a80_2 *v9;
    uint32_t v11, v13;
    int32_t v12;
    uint32_t local_3b78;
    uint64_t local_3b68;
    uint8_t local_3b58[15144];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144f62f30(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    this->f0x100_64 = v2;
    sub_144e71130(this->f0xf0_32);
    this->f0xf6_16 = 0;
    this->f0xf8_32 = 0;
    v3 = (void *)this->f0xd8_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)this->f0xf4_16 << 6);
        if (this->f0xf4_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = this->f0xd8_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < this->f0xf4_16);
        }
    }
    this->f0xa8_32 = 0;
    this->f0xbc_64 = 0;
    this->f0xc4_8 = 0;
    v7 = *(float_u *)&g_14875f0f0;
    this->f0xb0_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v7, 1000.0f)), 0, 32), 0x447a0000);
    v8 = *(float_u *)&g_14875f0f4;
    this->f0xb4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v8), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v8, 1000.0f)), 0, 32), 0x447a0000);
    this->f0xb8_32 = 2;
    this->f0xac_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 288) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 296) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 280) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 304) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 312) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)this)) + 320) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 328) = 0x3f800000;
    v9 = (struct s_144f62a80_2 *)sub_1400c7b50(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v10 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_146699020 *)((struct class_146699020 *)&local_3b68))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint8_t *)(((char *)(v10)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v9);
    v11 = (uint32_t)sub_143404600(((struct class_146699020 *)(&local_3b68)));
    this->f0x150_32 = v11;
    if (v11 != -1) {
        v12 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b58[15136] + 8)))) + 80);
        if (v12 == -1) {
            v13 = 0;
        } else {
            v13 = *(uint32_u *)(g_146698ff8 + ((int64_t)v12 << 2));
        }
        v14 = VCALL(&local_3b68, 4)(&local_3b68, v13);
        sub_144e48c60(((struct class_146696f80 *)((uint32_t)v14 != -1 ? (uint64_t)&local_3b68 : 0)), (uint32_t)v14, &local_3b78);
        this->f0x158_f32 = as_f32(local_3b78) * 0.5f;
    }
    this->f0x15c_32 = 0;
    local_3b68 = (uint64_t)&g_146696f80;
    sub_144e2aa90(local_3b58);
    return;
}

void class_146401da0::vf19()
{
    sub_140a63270(((char *)((void *)this)) + 200);
    sub_140a63270(((char *)((void *)this)) + 208); return;
}

void class_146401da0::vf21(struct s_143402450_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    if (v1 == 4) {
        sub_143402ab0(this, ((struct s_1408bb260_34 *)(a2->f0x8_64))); return;
    }
    if (v1 != 2) {
        return;
    }
    sub_143402470(this); return;
}

uint64_t sub_143402470(struct class_146401da0 *a1)
{
    uint64_t v1, v3, v5, v9, v11, v13, v14, v37, v68, v88;
    uint32_t v2, v10, v27, v30, v33, v34, v36, v58, v61, v64, v65, v67, v87, v91;
    void *v4, *v19, *v23, *v28, *v35, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48,
        *v49, *v50, *v51, *v52, *v53, *v54, *v59, *v66, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76,
        *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84;
    uint8_t v6, v7, v8, v12, v16, v18, v20, v24, v55, v92;
    int32_t v15;
    float v17;
    struct s_14016dfc0_2 *v21;
    struct s_143402470_36 *v22;
    struct s_14016dcf0_0 *v25;
    struct s_143402470_37 *v26;
    struct s_143402470_38 *v29;
    struct s_143402470_39 *v31;
    struct s_143402470_40 *v32;
    struct s_14016dc90_0 *v56;
    struct s_143402470_41 *v57;
    struct s_143402470_42 *v60;
    struct s_143402470_43 *v62;
    struct s_143402470_44 *v63;
    struct s_143402470_33 *v85, *v89;
    struct s_144f63820_0 *v86, *v90;
    uint8_t local_78[40];
    uint64_t local_40;

    v1 = a1->f0x100_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = sub_143404590(v2);
    v4 = *(ptr_u *)(a1->f0x28_64 + 88);
    v5 = sub_143403f80(a1);
    v6 = (uint8_t)v5 ^ 1;
    v7 = v4 == NULL;
    v8 = v7 | v6;
    v9 = (v5 & 0xffffffffffffff00) | v8;
    if (v8 != 0 || *(uint8_t *)(((char *)(v4)) + 32) != 0) {
        v10 = 0;
    } else {
        v9 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x88_8);
        if ((uint8_t)v9 == 0) {
            v10 = 0;
        } else {
            v11 = sub_140dcf180(v2);
            v12 = ((uint8_t)v11 | (uint8_t)v3) ^ 1;
            v10 = v12;
            v9 = (v11 & 0xffffffffffffff00) | v12;
        }
    }
    a1->f0xb8_32 = v10;
    if ((uint8_t)v3 == 0) {
        v13 = sub_144d9fa40(*(uint32_u *)v1);
        v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3 + 1;
        v15 = 0xff000000;
        do {
            v16 = *(uint8_t *)(v13 + ((v15 >> 24) + v14) + 24);
            v15 = v15 + 16777216;
        } while (v16 == 30);
        a1->f0xa8_32 = *(uint32_u *)(*(uint64_u *)(v13 + ((uint64_t)v16 << 3) + 160) + 104);
        v9 = sub_145305f90(((struct s_140b70680_0 *)(((char *)((void *)a1)) + 144)));
        v17 = as_f32(a1->f0xac_32);
        v10 = a1->f0xb8_32;
    } else {
        a1->f0xac_32 = 0;
        v17 = 0.0f;
    }
    v18 = (v10 != 1) & (!f32_lessgreater(v17, 0.0f) & !f32_unordered(v17, 0.0f));
    if ((v6 | v18) != 1) {
        v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v20 = *(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14abc3b60 + 192);
        if (v20 == 255) {
            v21 = NULL;
        } else {
            v22 = ((struct s_1400c8190_36 *)(*(ptr_u *)(((char *)(v19)) + ((uint64_t)v20 << 3) + 16)));
            if (v22 == NULL) {
                v21 = NULL;
            } else {
                v21 = (struct s_14016dfc0_2 *)v22->f0x20_64;
            }
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xd0_64))) == 0) {
            v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v24 = *(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14abc3b50 + 192);
            if (v24 == 255) {
                v25 = NULL;
            } else {
                v25 = ((struct s_140003ab0_36 *)(*(ptr_u *)(((char *)(v23)) + ((uint64_t)v24 << 3) + 16)));
            }
            sub_14016dd90(((struct s_14016dd30_0 *)(((uint64_t)a1->f0x150_32 << 5) + 0x14875f110)), ((struct s_14016dfc0_0 *)(local_78)), v21, v21);
            sub_14016dcf0(v25, &local_40, ((struct s_14016e410_3 *)(local_78)));
            sub_140acbf50(((char *)((void *)a1)) + 208, &local_40);
            v26 = (struct s_143402470_37 *)local_40;
            if (v26 != NULL) {
                v27 = v26->f0x10_32;
                v26->f0x10_32 = v27 - 1;
                if (v27 == 1) {
                    VCALL(v26, 0)(v26, 1);
                }
            }
            v28 = *(ptr_u *)&local_78[32];
            if (v28 != NULL) {
                VCALL(v28, 0)(v28, 1);
            }
            v29 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
            if (v29 != NULL) {
                v30 = v29->f0x10_32;
                v29->f0x10_32 = v30 - 1;
                if (v30 == 1) {
                    VCALL(v29, 0)(v29, 1);
                }
            }
            v31 = ((struct s_143402470_39 *)(*(ptr_u *)&local_78[16]));
            if (v31 != NULL) {
                v32 = (struct s_143402470_40 *)v31->f0x18_64;
                v33 = v31->f0x10_32;
                v31->f0x10_32 = v33 - 1;
                if (v33 == 1) {
                    VCALL(v31, 0)(v31, 1);
                }
                if (v32 != NULL) {
                    v34 = v32->f0x10_32;
                    v32->f0x10_32 = v34 - 1;
                    if (v34 == 1) {
                        VCALL(v32, 0)(v32, 1);
                    }
                }
            }
            v35 = *(ptr_u *)&local_78[8];
            v36 = *(uint32_u *)local_78;
            if (v36 != 0) {
                v37 = 0;
                do {
                    v38 = ((char *)(v35)) + v37;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = ((char *)(v38)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = ((char *)(v38)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = ((char *)(v38)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = ((char *)(v38)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = ((char *)(v38)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = ((char *)(v38)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = ((char *)(v38)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = ((char *)(v38)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = ((char *)(v38)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = ((char *)(v38)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = ((char *)(v38)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = ((char *)(v38)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = ((char *)(v38)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = ((char *)(v38)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = ((char *)(v38)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v37 = v37 + 80;
                } while (((uint64_t)v36 << 4) + ((uint64_t)v36 << 6) != v37);
                v35 = *(ptr_u *)&local_78[8];
            }
            *(uint32_u *)&local_78[4] = 0;
            if (v35 != NULL) {
                sub_144d9c130(((uint64_t)(v35)));
            }
            sub_14016e2f0(((char *)((void *)a1)) + 208, 0x565fdb26);
            sub_14016dc20(((char *)((void *)a1)) + 208, 0x31056316);
        }
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xc8_64))) == 0) {
            v54 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
            v55 = *(uint8_t *)(((char *)(v54)) + *(uint8_t *)&g_14abc3b50 + 192);
            if (v55 == 255) {
                v56 = NULL;
            } else {
                v56 = ((struct s_140003ab0_36 *)(*(ptr_u *)(((char *)(v54)) + ((uint64_t)v55 << 3) + 16)));
            }
            sub_14016dd30(((struct s_14016dd30_0 *)(((uint64_t)a1->f0x150_32 << 5) + 0x14875f158)), ((struct s_14016dfc0_0 *)(local_78)), v21, v21);
            sub_14016dc90(v56, &local_40, ((struct s_14016e410_3 *)(local_78)));
            sub_140acbf50(((char *)((void *)a1)) + 200, &local_40);
            v57 = (struct s_143402470_41 *)local_40;
            if (v57 != NULL) {
                v58 = v57->f0x10_32;
                v57->f0x10_32 = v58 - 1;
                if (v58 == 1) {
                    VCALL(v57, 0)(v57, 1);
                }
            }
            v59 = *(ptr_u *)&local_78[32];
            if (v59 != NULL) {
                VCALL(v59, 0)(v59, 1);
            }
            v60 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_78[24]));
            if (v60 != NULL) {
                v61 = v60->f0x10_32;
                v60->f0x10_32 = v61 - 1;
                if (v61 == 1) {
                    VCALL(v60, 0)(v60, 1);
                }
            }
            v62 = ((struct s_143402470_43 *)(*(ptr_u *)&local_78[16]));
            if (v62 != NULL) {
                v63 = (struct s_143402470_44 *)v62->f0x18_64;
                v64 = v62->f0x10_32;
                v62->f0x10_32 = v64 - 1;
                if (v64 == 1) {
                    VCALL(v62, 0)(v62, 1);
                }
                if (v63 != NULL) {
                    v65 = v63->f0x10_32;
                    v63->f0x10_32 = v65 - 1;
                    if (v65 == 1) {
                        VCALL(v63, 0)(v63, 1);
                    }
                }
            }
            v66 = *(ptr_u *)&local_78[8];
            v67 = *(uint32_u *)local_78;
            if (v67 != 0) {
                v68 = 0;
                do {
                    v69 = ((char *)(v66)) + v68;
                    if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                        *(uint8_t *)v69 = 128;
                    }
                    v70 = ((char *)(v69)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                        *(uint8_t *)v70 = 128;
                    }
                    v71 = ((char *)(v69)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                        *(uint8_t *)v71 = 128;
                    }
                    v72 = ((char *)(v69)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                        *(uint8_t *)v72 = 128;
                    }
                    v73 = ((char *)(v69)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                        *(uint8_t *)v73 = 128;
                    }
                    v74 = ((char *)(v69)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                        *(uint8_t *)v74 = 128;
                    }
                    v75 = ((char *)(v69)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                        *(uint8_t *)v75 = 128;
                    }
                    v76 = ((char *)(v69)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                        *(uint8_t *)v76 = 128;
                    }
                    v77 = ((char *)(v69)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                        *(uint8_t *)v77 = 128;
                    }
                    v78 = ((char *)(v69)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                        *(uint8_t *)v78 = 128;
                    }
                    v79 = ((char *)(v69)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                        *(uint8_t *)v79 = 128;
                    }
                    v80 = ((char *)(v69)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                        *(uint8_t *)v80 = 128;
                    }
                    v81 = ((char *)(v69)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                        *(uint8_t *)v81 = 128;
                    }
                    v82 = ((char *)(v69)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                        *(uint8_t *)v82 = 128;
                    }
                    v83 = ((char *)(v69)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                        *(uint8_t *)v83 = 128;
                    }
                    v84 = ((char *)(v69)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                        *(uint8_t *)v84 = 128;
                    }
                    v68 = v68 + 80;
                } while (((uint64_t)v67 << 4) + ((uint64_t)v67 << 6) != v68);
                v66 = *(ptr_u *)&local_78[8];
            }
            *(uint32_u *)&local_78[4] = 0;
            if (v66 != NULL) {
                sub_144d9c130(((uint64_t)(v66)));
            }
            sub_14016e200(((char *)((void *)a1)) + 200, 0xb6bd9d51);
            sub_14016dc20(((char *)((void *)a1)) + 200, 0x3d54cd2f);
        }
        v85 = (struct s_143402470_33 *)a1->f0x28_64;
        v86 = (struct s_144f63820_0 *)v85->f0x28_64;
        v87 = v85->f0xc_32;
        sub_144f63820(v86);
        v88 = sub_1450283f0(((char *)((void *)a1)) + 208, v86, v87);
        if (v88 != 0) {
            v89 = (struct s_143402470_33 *)a1->f0x28_64;
            v90 = (struct s_144f63820_0 *)v89->f0x28_64;
            v91 = v89->f0xc_32;
            sub_144f63820(v90);
            v88 = sub_1450283f0(((char *)((void *)a1)) + 200, v90, v91);
        }
    } else {
        v92 = (v18 ^ 1) | v7;
        v88 = (v9 & 0xffffffffffffff00) | v92;
        if (v92 == 0) {
            *(uint8_t *)(((char *)(v4)) + 33) = 1;
        }
    }
    return v88;
}

uint64_t sub_143402ab0(struct class_146401da0 *a1, struct s_143402ab0_1 *a2)
{
    struct s_143402ab0_32 *v1;
    struct s_143402ab0_33 *v2;
    uint64_t v3, v5, v8, v10, v12, v37, v141, v143, v144, v146, v186, v188, v258, v260, v262;
    uint8_t v4, v38, v54, v70, v73, v85, v86;
    void *v6, *v35, *v36, *v41, *v43, *v51, *v84, *v90, *v97, *v100, *v104;
    int32_t v7, v140, v257;
    uint32_t v9, v42, v53, v69, v72, v142, v185, v259;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v40, v44, v45, v46, v47, v48, v52, v57, v58, v63, v64, v65, v66, v67, v68, v71, v74,
        v75, v78, v81, v82, v83, v91, v92, v93, v94, v95, v96, v101, v105, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v137, v138, v139, v145, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v187,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v261, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273,
        v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301;
    float v32, v33, v39, v49, v50, v55, v56, v59, v60, v61, v62, v76, v77, v79, v80, v87, v88, v89, v99,
        v106, v107, v135, v136;
    uint16_t v34;
    struct s_144f64ca0_0 *v98;
    struct s_143402ab0_37 *v102;
    struct s_143402ab0_39 *v103;
    struct s_143402ab0_43 *v184;
    uint8_t local_3d28[80];
    uint128_t local_3cd8;
    uint128_t local_3cc8;
    uint128_t local_3cb8;
    uint128_t local_3ca8;
    uint128_t local_3c98;
    uint128_t local_3c88;
    uint8_t local_3c78[64];
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = (struct s_143402ab0_32 *)a1->f0x28_64;
    v2 = (struct s_143402ab0_33 *)v1->f0x58_64;
    v3 = sub_143403f80(a1);
    v4 = (uint8_t)v3 ^ 1;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (((v2 == NULL) | v4) != 0) {
        return v5;
    }
    if (v2->f0x20_8 != 0) {
        return v5;
    }
    v6 = *(ptr_u *)(v1->f0x38_64 + 152);
    ((struct class_146699020 *)((struct class_146699020 *)&local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(a2->f0x8_64)));
    v7 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 80);
    if (v7 == -1) {
        v8 = 0;
    } else {
        v8 = *(uint32_u *)(g_146698ff8 + ((int64_t)v7 << 2));
    }
    v9 = (uint32_t)VCALL(&local_3c38, 4)(&local_3c38, v8);
    v10 = v9 != -1 ? (uint64_t)&local_3c38 : 0;
    if (v9 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(v10 + 8))))) {
        v11 = 0;
    } else {
        v12 = VCALL(v10, 30)(v10, v9);
        VCALL(v10, 33)(v10, (uint32_t)v12, local_3d28);
        v11 = *(uint128_t *)&local_3d28[16];
    }
    VCALL(v10, 17)(v10, local_3d28);
    v13 = *(uint128_t *)&local_3d28[16];
    v14 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v13, v_shuffle32x4(v13, *(uint128_u *)&local_3d28[32], 3, 0, 7, 4), 3, 3, 6, 4)), v11);
    VCALL(v10, 17)(v10, local_3c78);
    v15 = *(uint128_t *)&local_3c78[48];
    v16 = (uint32_t)v14;
    v17 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), *(uint128_u *)&local_3c78[32], v_fmuladd32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), *(uint128_u *)&local_3c78[16], v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_3c78, v15)));
    v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v19 = v_shuffle32x4(v17, v15, 0, 1, 2, 7);
    v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
    v21 = v_fround_rtz32x4(v_fmul32x4(v20, v19));
    v22 = *(uint128_t *)(a1->f0x100_64 + 96);
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
    v24 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v15), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    v27 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v22);
    if (a1->f0xf8_32 != 4) {
        local_3c88 = v31;
        local_3c98 = v26;
        sub_143403ff0(a1, &local_3c98, &local_3c88, 0);
        if (a1->f0xf8_32 != 4) {
            v32 = a1->f0x158_f32;
            v33 = v32 * 0.1f;
            goto L_b20;
        }
    }
    v34 = a1->f0xf6_16;
    if (v34 == 0) {
        v32 = a1->f0x158_f32;
        v33 = v32 * 0.1f;
    } else {
        v35 = (void *)a1->f0xd8_64;
        v36 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v37 = 0;
        v38 = 0;
        v39 = -3.4028235e38f;
        v40 = u128(0x3f800000, 0x0);
        do {
            v41 = ((char *)(v35)) + v37;
            v42 = *(uint32_u *)(((char *)(v41)) + 32);
            v43 = ((char *)(v36)) + ((uint32_t)(uint16_t)v42 << 4);
            if (*(uint16_u *)(((char *)(v43)) + 8) != (uint16_t)(v42 >> 16) || *(uint64_u *)v43 == 0) goto continue_b15;
            v44 = v_fsub32x4(v26, *(uint128_u *)v41);
            v45 = *(uint128_t *)(((char *)(v41)) + 16);
            v38 = 1;
            v46 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v44, v45), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = f32_fma(as_f32((uint32_t)v48), *(float_u *)(((char *)(v41)) + 24), -as_f32((uint32_t)v_shuffle64x2(v44, v44, 1, 2)));
            if (v49 > v39) {
                v39 = v49;
                v40 = v45;
            }
        continue_b15:
            v37 = v37 + 64;
        } while ((uint32_t)v34 << 6 != v37);
        v32 = a1->f0x158_f32;
        v50 = v32 * 0.1f;
        if ((v38 & 1) != 0) {
            v51 = ((char *)((void *)a1)) + 304;
            v52 = *(uint128_t *)v51;
            v53 = movemask32x4(v_fcmp_olt32x4(v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v54 = ~(uint8_t)v53;
            if ((v54 & 7) != 0) {
                v55 = v32 / (v50 + as_f32(as_u32(v39) & 0x7fffffff));
                v56 = 0.0f;
            } else {
                v57 = v_fsub32x4(v52, v26);
                v58 = v_fmul32x4(v57, v57);
                v59 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)));
                v60 = as_f32(rsqrtss(as_u32(v59)));
                v61 = v32 / (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v59) & as_u32(f32_fma(f32_fma(v60 * v60 * v59, -0.5f, 0.5f), v60, v60) * v59)) + v50);
                v55 = as_f32((uint32_t)~(int32_t)-(int32_t)(v61 < 0.0f) & as_u32(f32_min_x86(0.2f, v61))) + a1->f0x154_f32;
                v56 = 0.0f;
            }
            v62 = as_f32((uint32_t)~(int32_t)-(int32_t)(v55 < v56) & as_u32(f32_min_x86(1.0f, v55)));
            a1->f0x154_f32 = v62;
            v63 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v40);
            *(uint128_t *)(((char *)((void *)a1)) + 272) = v67;
            *(uint128_t *)v51 = v26;
            goto L_b26;
        }
        v33 = v50;
    }
L_b20:
    v68 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    v69 = movemask32x4(v_fcmp_olt32x4(v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    v70 = ~(uint8_t)v69;
    if ((v70 & 7) != 0) {
    } else {
        v71 = *(uint128_t *)(((char *)((void *)a1)) + 288);
        v72 = movemask32x4(v_fcmp_olt32x4(v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v73 = ~(uint8_t)v72;
        if ((v73 & 7) == 0) {
            v74 = v_fsub32x4(v68, v26);
            v75 = v_fmul32x4(v74, v74);
            v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
            v77 = as_f32(rsqrtss(as_u32(v76)));
            v78 = v_fsub32x4(v71, v26);
            v79 = (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v76) & as_u32(f32_fma(f32_fma(v77 * v77 * v76, -0.5f, 0.5f), v77, v77) * v76)) + v33) / v32;
            v80 = a1->f0x154_f32 - as_f32((uint32_t)~(int32_t)-(int32_t)(v79 < 0.0f) & as_u32(f32_min_x86(0.2f, v79)));
            v62 = as_f32((uint32_t)~(int32_t)-(int32_t)(v80 < 0.0f) & as_u32(f32_min_x86(1.0f, v80)));
            a1->f0x154_f32 = v62;
            v67 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            v81 = v_shuffle32x4(v_fmul32x4(v67, (uint128_t)(uint64_t)v78), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v39 = f32_fma(as_f32((uint32_t)v83), a1->f0x118_f32, as_f32((uint32_t)v_shuffle64x2(v78, v78, 1, 2)));
            goto L_b26;
        }
    }
    a1->f0x154_32 = 0;
    v39 = 0.0f;
    v84 = ((char *)((void *)a1)) + 340;
    goto L_b28;
L_b26:
    if (v62 != 0.0f) {
        v85 = 0;
        v84 = ((char *)((void *)a1)) + 340;
        goto L_b29;
    }
    v84 = ((char *)((void *)a1)) + 340;
L_b28:
    *(uint64_u *)(((char *)((void *)a1)) + 288) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 296) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 280) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x7fc000007fc00000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x7fc000007fc00000;
    v67 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
    v85 = 1;
L_b29:
    v86 = (uint8_t)movemask32x4(v_fcmp_olt32x4(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    if (v85 != 0 || v86 != 7) {
        a1->f0x15c_f32 = v39;
        if (v86 != 7) {
            v67 = u128(0x3f800000, 0x0);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 320) = v67;
    } else {
        v87 = 1.0f - as_f32((uint32_t)as_u128(powf(2.7182817f, a1->f0x40_f32 * -10.0f)));
        v88 = a1->f0x15c_f32;
        v89 = as_f32((uint32_t)~(int32_t)-(int32_t)(v87 < 0.0f) & as_u32(f32_min_x86(1.0f, v87)));
        a1->f0x15c_f32 = f32_fma(v89, v39 - v88, v88);
        v90 = ((char *)((void *)a1)) + 320;
        v91 = *(uint128_t *)v90;
        v92 = v_fmuladd32x4(v_fsub32x4(v67, v91), v_shuffle32x4((uint128_t)as_u32(v89), (uint128_t)as_u32(v89), 0, 0, 0, 0), v91);
        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        *(uint128_t *)v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92);
    }
    v97 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v98 = ((struct s_1400716e0_0 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v97)) + ((uint64_t)*(uint8_t *)(((char *)(v97)) + *(uint8_t *)&g_14abc3ac0 + 192) << 3) + 16) + 32)));
    if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xd0_64))) != 0) {
        v99 = a1->f0xac_f32;
        v100 = ((char *)((void *)a1)) + 144;
        if (v99 != 1.0f) {
            if (v99 != 0.0f && (a1->f0xa0_8 != 0 || a1->f0xa1_8 == 1)) {
                v101 = sub_1400fac80(v100, v99);
            } else {
                v101 = (uint128_t)as_u32(v99);
            }
        } else {
            v101 = (uint128_t)as_u32(v99);
        }
        sub_144f82240(v98, 0x2deefadd31056316, insert128(v101, as_u32(as_f32((uint32_t)v101) * a1->f0x154_f32), 0, 32), 2);
        v102 = (struct s_143402ab0_37 *)a1->f0x100_64;
        v103 = (struct s_143402ab0_39 *)sub_144e63cf0(((struct class_1463e5de0 *)(v102->f0x20_64)), v102->f0x9c_32);
        v104 = ((char *)((void *)v102)) + 112;
        v105 = *(uint128_t *)v104;
        v106 = v103->f0x28_f32;
        local_3cd8 = v105;
        sub_144dc3790(&local_3cd8, &local_3ca8);
        v107 = a1->f0x154_f32;
        v108 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v26, local_3ca8), v31), 0, 0, 1, 2, 7);
        v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
        v110 = (uint128_t)as_u32(v106 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7))) + a1->f0x15c_f32);
        v111 = v_fmuladd32x4(v31, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v26);
        if (v107 == 1.0f) {
            *(uint128_t *)(((char *)((void *)a1)) + 288) = v111;
            v105 = *(uint128_t *)v104;
        }
        v112 = *(uint128_t *)(((char *)((void *)v102)) + 64);
        v113 = *(uint128_t *)(((char *)((void *)v102)) + 80);
        v114 = *(uint128_t *)(((char *)((void *)v102)) + 96);
        v115 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v105, v105, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v116 = v_shuffle32x4(v112, v112, 1, 2, 4, 7);
        v117 = v_shuffle32x4(v112, v112, 2, 0, 5, 7);
        v118 = v_shuffle32x4(v114, v114, 2, 0, 5, 7);
        v119 = v_shuffle32x4(v114, v114, 1, 2, 4, 7);
        v120 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v113, v_shuffle32x4(v114, v113, 3, 0, 7, 4), 3, 3, 4, 6));
        v121 = v_shuffle32x4(v113, v113, 2, 0, 5, 7);
        v122 = v_shuffle32x4(v113, v113, 1, 2, 4, 7);
        v123 = v_fmuladd32x4(v_fneg32x4(v122), v117, v_fmul32x4(v116, v121));
        v124 = v_fmuladd32x4(v_fneg32x4(v119), v121, v_fmul32x4(v118, v122));
        v125 = v_fmuladd32x4(v_fneg32x4(v116), v118, v_fmul32x4(v119, v117));
        v126 = v_shuffle32x4(v_fmul32x4(v123, v114), 0, 0, 1, 2, 7);
        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = rcpps(v128);
        v130 = v_shuffle32x4(v125, 0, 0, 4, 1, 5);
        v131 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v115, v115, 1, 3), 0x4200000042000000, v105), v111), v_fmuladd32x4(v_fmuladd32x4(v129, v128, u128(0xbf800000bf800000, 0xbf800000bf800000)), v129, v_fneg32x4(v129)));
        v132 = v_shuffle32x4(v124, v123, 0, 4, 1, 5);
        v133 = (uint32_t)v131;
        v134 = rcpps(v120);
        *(uint128_t *)local_3d28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v124, v123, 2, 6, 3, 7), v_shuffle32x4(v125, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v131, v131, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v132, v130, 2, 6, 3, 7), v_shuffle32x4(v131, v131, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_shuffle32x4(v132, v130, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v134, v120, u128(0xbf800000bf800000, 0xbf800000bf800000)), v134, v_fneg32x4(v134)));
        sub_144ff9810(v98, 0x2deefadd565fdb26, local_3d28, 2);
        if ((uint8_t)sub_145028490(((struct s_14016dc20_32 *)(a1->f0xc8_64))) != 0) {
            v135 = a1->f0x15c_f32;
            v136 = a1->f0xac_f32;
            v137 = (uint128_t)as_u32(v135 * 5.0f / *(float_u *)(g_14875f0fc + ((uint64_t)!(v135 > 0.0f) << 2)));
            v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
            if (v136 != 1.0f && v136 != 0.0f && (a1->f0xa0_8 != 0 || a1->f0xa1_8 == 1)) {
                v136 = as_f32((uint32_t)sub_1400fac80(v100, v136));
            }
            sub_144f82240(v98, 0x2deefadd3d54cd2f, insert128(v138, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v138), 0.0f), 1.0f) * v136 * *(float_u *)v84), 0, 32), 2);
            if (!(*(float_u *)v84 > 0.0f)) {
                v139 = u128(0x3f80000000000000, 0x0);
            } else {
                v140 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 80);
                if (v140 == -1) {
                    v141 = 0;
                } else {
                    v141 = *(uint32_u *)(g_146698ff8 + ((int64_t)v140 << 2));
                }
                v142 = (uint32_t)VCALL(&local_3c38, 4)(&local_3c38, v141);
                v143 = v142 != -1 ? (uint64_t)&local_3c38 : 0;
                v144 = sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(v143 + 8))));
                *(uint128_t *)&local_3d28[64] = v31;
                if (v142 == (uint32_t)v144) {
                    v145 = u128(0x3f80000000000000, 0x0);
                } else {
                    v146 = VCALL(v143, 30)(v143, v142);
                    VCALL(v143, 33)(v143, (uint32_t)v146, local_3d28);
                    v145 = *(uint128_t *)local_3d28;
                }
                VCALL(v143, 17)(v143, local_3d28);
                v147 = *(uint128_t *)local_3d28;
                v148 = *(uint128_t *)&local_3d28[16];
                v149 = *(uint128_t *)&local_3d28[32];
                v150 = *(uint32_u *)local_3d28;
                v151 = v_shuffle32x4(v150, v150, 0, 0, 0, 0);
                v152 = *(uint32_u *)&local_3d28[20];
                v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
                v154 = *(uint32_u *)&local_3d28[40];
                v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
                v156 = v_shuffle32x4(v149, v_shuffle32x4(v147, v148, 0, 5, 2, 3), 4, 5, 2, 3);
                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 6), v_shuffle32x4(v156, v156, 1, 2, 4, 5));
                v158 = v_fadd32x4(v157, v_shuffle32x4(v156, v156, 0, 1, 6, 4));
                v159 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v156, v157), v158, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v160 = rsqrtps(v159);
                v161 = v_shuffle32x4(v_shuffle32x4(v148, v149, 4, 5, 2, 3), v147, 2, 0, 5, 4);
                v162 = v_shuffle32x4(v_shuffle32x4(v147, v148, 4, 5, 2, 3), v149, 0, 5, 2, 3);
                v163 = v_shuffle32x4(v162, v162, 1, 2, 4, 4);
                v164 = v_fadd32x4(v161, v163);
                v165 = v_fsub32x4(v161, v163);
                v166 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v167 = v_shuffle32x4(v164, v165, 4, 1, 2, 3);
                v168 = v_shuffle32x4(v164, v165, 0, 5, 2, 3);
                v169 = (uint32_t)v166;
                v170 = (uint32_t)v_fcmp_olt32x4(0, v158);
                v171 = v_select32x4(v_shuffle32x4(v170, v170, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v166, v166, 3, 3, 7, 7), v_shuffle32x4(v165, v159, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v151, v155) & v_fcmp_olt32x4(v153, v155), v_fmul32x4(v_shuffle32x4(v166, v166, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v164, v165, 1, 0, 6, 6), v159, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v151, v153), v_fmul32x4(v_shuffle32x4(v166, v166, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v168, v168, 1, 2), v159, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v167, v167, 0, 2, 5, 4), v159, 4, 1, 2, 3)))));
                v172 = (uint32_t)v171;
                v173 = v145 ^ u128(0x8000000080000000, 0x8000000080000000);
                v174 = v_shuffle32x4(v173, v145, 0, 5, 2, 7);
                v175 = v_shuffle32x4(v173, v145, 4, 1, 2, 7);
                v176 = v_fmuladd32x4(v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_shuffle32x4(v175, v175, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_shuffle64x2(v145, v173, 1, 2), v_fmuladd32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v_shuffle32x4(v174, v174, 3, 2, 5, 4), v_fmul32x4(v145, v_shuffle32x4(v171, v171, 3, 3, 7, 7)))));
                v177 = v_fadd32x4(v176, v176);
                v178 = v_shuffle32x4(v176, v176, 3, 3, 7, 7);
                v179 = v_shuffle32x4(v176, v176, 1, 2, 4, 7);
                v180 = v_shuffle32x4(v176, v176, 2, 0, 5, 7);
                v181 = v_shuffle32x4(v177, v177, 1, 2, 4, 7);
                v182 = v_shuffle32x4(v177, v177, 2, 0, 5, 7);
                v183 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v178), v182, v_fmul32x4(v179, v177)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v182), v180, v_fneg32x4(v_fmuladd32x4(v179, v181, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v180, v177, v_fmul32x4(v181, v178)), 0, 5, 2, 3), 4, 5, 2, 3);
                v184 = (struct s_143402ab0_43 *)sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8))));
                v185 = (uint32_t)VCALL(&local_3c38, 4)(&local_3c38, v184->f0x50_32 == -1 ? (uint32_t)0 : 0x405767fb);
                v186 = v185 != -1 ? (uint64_t)&local_3c38 : 0;
                if (v185 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(v186 + 8))))) {
                    v187 = 0;
                } else {
                    v188 = VCALL(v186, 30)(v186, v185);
                    VCALL(v186, 33)(v186, (uint32_t)v188, local_3d28);
                    v187 = *(uint128_t *)&local_3d28[16];
                }
                VCALL(v186, 17)(v186, local_3d28);
                v189 = *(uint128_t *)&local_3d28[16];
                v190 = v_fmul32x4(v187, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v189, v_shuffle32x4(v189, *(uint128_u *)&local_3d28[32], 3, 0, 7, 4), 3, 3, 6, 4)));
                VCALL(v186, 17)(v186, local_3c78);
                v191 = *(uint128_t *)&local_3c78[48];
                v192 = (uint32_t)v190;
                v31 = *(uint128_t *)&local_3d28[64];
                v193 = v_fmuladd32x4(v_shuffle32x4(v190, v190, 2, 2, 6, 6), *(uint128_u *)&local_3c78[32], v_fmuladd32x4(v_shuffle32x4(v190, v190, 1, 1, 5, 5), *(uint128_u *)&local_3c78[16], v_fmuladd32x4(v_shuffle32x4(v192, v192, 0, 0, 0, 0), *(uint128_u *)local_3c78, v191)));
                v194 = v_shuffle32x4(v193, v191, 0, 1, 2, 7);
                v195 = v_fround_rtz32x4(v_fmul32x4(v20, v194));
                v196 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v195));
                v197 = v_shuffle32x4(v_shuffle32x4(v193, v_fmuladd32x4(v195, u128(0xc2000000c2000000, 0xc2000000c2000000), v194), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v196, v196, 0, 0, 0, 0), v191), 0, 1, 2, 7);
                v198 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v197, v197, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v199 = v_fadd32x4(v26, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v198, v198, 1, 3)), 0x4200000042000000, v_fneg32x4(v197)));
                v200 = v_shuffle32x4(v_fmul32x4(v199, v199), 0, 0, 1, 2, 7);
                v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
                v203 = rsqrtps(v202);
                v204 = v_fmul32x4(v199, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v203, v203), v202), u128(0x3f0000003f000000, 0x3f0000003f000000)), v203, v203));
                v205 = *(uint128_t *)(((char *)((void *)a1)) + 320);
                v206 = v_shuffle32x4(v205, v205, 1, 2, 4, 7);
                v207 = v_shuffle32x4(v205, v205, 2, 0, 5, 7);
                v208 = v_fmuladd32x4(v_fneg32x4(v207), v_shuffle32x4(v204, v204, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v204, v204, 2, 0, 5, 7), v206));
                v209 = v_fmuladd32x4(v_fneg32x4(v206), v_shuffle32x4(v208, v208, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v208, v208, 1, 2, 4, 7), v207));
                v210 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                v213 = rsqrtps(v212);
                v214 = v_shuffle32x4(v_fmul32x4(v209, v208), 0, 0, 1, 2, 7);
                v215 = v_fadd32x4(v_shuffle32x4(v214, v214, 0, 2, 4, 6), v_shuffle32x4(v214, v214, 1, 3, 5, 7));
                v216 = v_fmul32x4(v183, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213));
                v217 = v_fneg32x4(v208);
                v218 = v_fmuladd32x4(v217, v_fadd32x4(v_shuffle32x4(v215, v215, 0, 2, 4, 6), v_shuffle32x4(v215, v215, 1, 3, 5, 7)), v209);
                v219 = v_shuffle32x4(v_fmul32x4(v208, v216), 0, 0, 1, 2, 7);
                v220 = v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7));
                v221 = v_fmuladd32x4(v217, v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7)), v216);
                v222 = v_shuffle32x4(v_fmul32x4(v221, v221), 0, 0, 1, 2, 7);
                v223 = v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7));
                v224 = v_fadd32x4(v_shuffle32x4(v223, v223, 0, 2, 4, 6), v_shuffle32x4(v223, v223, 1, 3, 5, 7));
                v225 = rsqrtps(v224);
                v226 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v224), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225), v221);
                v227 = v_shuffle32x4(v_fmul32x4(v218, v218), 0, 0, 1, 2, 7);
                v228 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                v230 = rsqrtps(v229);
                v231 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v230, v230), v229), u128(0x3f0000003f000000, 0x3f0000003f000000)), v230, v230), v218);
                v232 = v_shuffle32x4(v_fmul32x4(v231, v226), 0, 0, 1, 2, 7);
                v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                v234 = v_fadd32x4(v_shuffle32x4(v233, v233, 0, 2, 4, 6), v_shuffle32x4(v233, v233, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v234, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v139 = u128(0x3f80000000000000, 0x0);
                } else {
                    if ((v_fcmp_uge32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v234) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v235 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                        v236 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    } else {
                        v237 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v226, v226, 2, 0, 5, 7)), v_shuffle32x4(v231, v231, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v231, v231, 2, 0, 5, 7), v_shuffle32x4(v226, v226, 1, 2, 4, 7))), v208), 0, 0, 1, 2, 7);
                        v238 = v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7));
                        v239 = v_fmin_x86_32x4(v_fmax_x86_32x4(v234, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v240 = v239 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v241 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v240);
                        v242 = rsqrtps(v241);
                        v243 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v241) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v242, v242), v241), u128(0x3f0000003f000000, 0x3f0000003f000000)), v242, v242), v241);
                        v244 = v_fmul32x4(v239, v239);
                        v245 = v_fmuladd32x4(v_fmul32x4(v244, v244), v_fmuladd32x4(v240, v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v240, v_fmuladd32x4(v240, v_fmuladd32x4(v240, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v246 = v_select32x4(v239, v_fmuladd32x4(v_fneg32x4(v245), v243, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v245, v243));
                        v247 = v_fmul32x4(v246, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v234 = (v247 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                        v235 = v_fadd32x4(v247, v234);
                        v236 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v246);
                        v208 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v238, v238, 0, 2, 4, 6), v_shuffle32x4(v238, v238, 1, 3, 5, 7))), v208, v208 ^ u128(0x8000000080000000, 0x8000000080000000));
                    }
                    v248 = v_ftosi_rtz32x4(v235);
                    v249 = v_sitof32x4(v248);
                    v250 = v_fmuladd32x4(v249, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v249, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v236));
                    v251 = v_fmul32x4(v250, v250);
                    v252 = v_fmuladd32x4(v251, v_fmuladd32x4(v251, v_fmuladd32x4(v251, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v253 = v_fmuladd32x4(v_fmul32x4(v251, v250), v_fmuladd32x4(v251, v_fmuladd32x4(v251, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v250);
                    v254 = v248 & u128(0x100000001, 0x100000001);
                    v255 = v_select32x4(v_eq32x4(v254, 0), v253, v252);
                    v256 = v_select32x4(v_sub32x4(0, v254), v253, v252);
                    v139 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v248 & u128(0x200000002, 0x200000002), 0), v255, v255 ^ u128(0x8000000080000000, 0x8000000080000000)), v208), v_select32x4(v_eq32x4(v_sub32x4(v248, v_eq32x4(v234, v234)) & u128(0x200000002, 0x200000002), 0), v256, v256 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
                }
            }
            v257 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 80);
            if (v257 == -1) {
                v258 = 0;
            } else {
                v258 = *(uint32_u *)(g_146698ff8 + ((int64_t)v257 << 2));
            }
            v259 = (uint32_t)VCALL(&local_3c38, 4)(&local_3c38, v258);
            v260 = v259 != -1 ? (uint64_t)&local_3c38 : 0;
            if (v259 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)(v260 + 8))))) {
                v261 = u128(0x3f80000000000000, 0x0);
            } else {
                v262 = VCALL(v260, 30)(v260, v259);
                VCALL(v260, 33)(v260, (uint32_t)v262, local_3d28);
                v261 = *(uint128_t *)local_3d28;
            }
            VCALL(v260, 17)(v260, local_3d28);
            v263 = *(uint128_t *)local_3d28;
            v264 = *(uint128_t *)&local_3d28[16];
            v265 = *(uint128_t *)&local_3d28[32];
            v266 = *(uint32_u *)local_3d28;
            v267 = v_shuffle32x4(v266, v266, 0, 0, 0, 0);
            v268 = *(uint32_u *)&local_3d28[20];
            v269 = v_shuffle32x4(v268, v268, 0, 0, 0, 0);
            v270 = *(uint32_u *)&local_3d28[40];
            v271 = v_shuffle32x4(v270, v270, 0, 0, 0, 0);
            v272 = v_shuffle32x4(v265, v_shuffle32x4(v263, v264, 0, 5, 2, 3), 4, 5, 2, 3);
            v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 2, 0, 5, 6), v_shuffle32x4(v272, v272, 1, 2, 4, 5));
            v274 = v_fadd32x4(v273, v_shuffle32x4(v272, v272, 0, 1, 6, 4));
            v275 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v272, v273), v274, 0, 1, 2, 7));
            v276 = rsqrtps(v275);
            v277 = v_shuffle32x4(v_shuffle32x4(v264, v265, 4, 5, 2, 3), v263, 2, 0, 5, 4);
            v278 = v_shuffle32x4(v_shuffle32x4(v263, v264, 4, 5, 2, 3), v265, 0, 5, 2, 3);
            v279 = v_shuffle32x4(v278, v278, 1, 2, 4, 4);
            v280 = v_fadd32x4(v277, v279);
            v281 = v_fsub32x4(v277, v279);
            v282 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v275, v_fmul32x4(v276, v276)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v276, v276), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v283 = v_shuffle32x4(v280, v281, 4, 1, 2, 3);
            v284 = v_shuffle32x4(v280, v281, 0, 5, 2, 3);
            v285 = (uint32_t)v282;
            v286 = (uint32_t)v_fcmp_olt32x4(0, v274);
            v287 = v_select32x4(v_shuffle32x4(v286, v286, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v282, v282, 3, 3, 7, 7), v_shuffle32x4(v281, v275, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v267, v271) & v_fcmp_olt32x4(v269, v271), v_fmul32x4(v_shuffle32x4(v282, v282, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v280, v281, 1, 0, 6, 6), v275, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v267, v269), v_fmul32x4(v_shuffle32x4(v282, v282, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v284, v284, 1, 2), v275, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v283, v283, 0, 2, 5, 4), v275, 4, 1, 2, 3)))));
            v288 = (uint32_t)v287;
            v289 = v261 ^ u128(0x8000000080000000, 0x8000000080000000);
            v290 = v_shuffle32x4(v289, v261, 0, 5, 2, 7);
            v291 = v_shuffle32x4(v289, v261, 4, 1, 2, 7);
            v292 = v_fmuladd32x4(v_shuffle32x4(v287, v287, 2, 2, 6, 6), v_shuffle32x4(v291, v291, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v287, v287, 1, 1, 5, 5), v_shuffle64x2(v261, v289, 1, 2), v_fmuladd32x4(v_shuffle32x4(v288, v288, 0, 0, 0, 0), v_shuffle32x4(v290, v290, 3, 2, 5, 4), v_fmul32x4(v261, v_shuffle32x4(v287, v287, 3, 3, 7, 7)))));
            v293 = (uint32_t)v139;
            v294 = v292 ^ u128(0x8000000080000000, 0x8000000080000000);
            v295 = v_shuffle32x4(v294, v292, 0, 5, 2, 7);
            v296 = v_shuffle32x4(v294, v292, 4, 1, 2, 7);
            v297 = v_fmuladd32x4(v_shuffle32x4(v139, v139, 2, 2, 6, 6), v_shuffle32x4(v296, v296, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v139, v139, 1, 1, 5, 5), v_shuffle64x2(v292, v294, 1, 2), v_fmuladd32x4(v_shuffle32x4(v293, v293, 0, 0, 0, 0), v_shuffle32x4(v295, v295, 3, 2, 5, 4), v_fmul32x4(v292, v_shuffle32x4(v139, v139, 3, 3, 7, 7)))));
            v298 = v_fmul32x4(v297, v297);
            v299 = v_fadd32x4(v_shuffle32x4(v298, v298, 0, 2, 4, 6), v_shuffle32x4(v298, v298, 1, 3, 5, 7));
            v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
            v301 = rsqrtps(v300);
            *(uint128_t *)local_3d28 = v_fmul32x4(v297, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v301, v301), v300), u128(0x3f0000003f000000, 0x3f0000003f000000)), v301, v301));
            sub_144f64ca0(v98, 0x2deefaddb6bd9d51, local_3d28, 2);
        }
    }
    local_3cb8 = v31;
    local_3cc8 = v26;
    sub_143403ff0(a1, &local_3cc8, &local_3cb8, (__clobbered_r9 & 0xffffffffffffff00) | 1);
    local_3c38 = (uint64_t)&g_146696f80;
    v5 = sub_144e2aa90(local_3c28);
    return v5;
}

int8_t sub_143403f80(struct class_146401da0 *a1)
{
    void *v1;
    uint8_t v2, v3;

    if (a1->f0x100_64 == 0 || a1->f0x150_32 == -1) {
        return 0;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3b50 + 192);
    if (v2 != 255) {
        if (*(uint64_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16) != 0) {
            v3 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3ac0 + 192);
            if (v3 != 255) {
                return *(uint64_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 16) != 0;
            }
        }
    }
    return 0;
}

void sub_143403ff0(struct class_146401da0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_143403ff0_32 *v1, *v17, *v24, *v25;
    uint64_t v2, v3, v4, v18, v19, v20, v21, v23, v28, v33, v35, v41;
    uint32_t v5, v31, v34, v37, v38;
    v256_t v6, v7, v8, v9, v10, v11;
    uint128_t v12, v13, v14, v15;
    void *v16, *v32, *v39;
    uint16_t v22;
    struct s_143403ff0_35 *v26;
    struct s_143403ff0_36 *v27;
    struct s_143403ff0_37 *v29;
    struct s_143403ff0_38 *v30;
    struct s_143403ff0_39 *v36;
    uint8_t v40;
    uint8_t local_e11;
    uint64_t local_e10;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    sub_144e71130(a1->f0xf0_32);
    a1->f0xf6_16 = 0;
    a1->f0xf8_32 = 0;
    v1 = (struct s_143403ff0_32 *)a1->f0xd8_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0xf4_16 << 6);
        if (a1->f0xf4_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xd8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0xf4_16);
        }
    }
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v5 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v5 != 0) {
            if (v5 >= 257) {
                *(uint32_u *)&local_8e8[32] = v5;
            }
            memcpy(local_8c0, local_dd0, (uint64_t)v5 << 2);
            *(uint32_u *)&local_8e8[36] = v5;
        }
        v6 = *(v256_u *)&local_dd0[1056];
        v7 = *(v256_u *)&local_dd0[1088];
        v8 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v7;
        *(v256_u *)&local_8c0[1056] = v6;
        v9 = *(v256_u *)&local_dd0[1144];
        v10 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v8;
        *(v256_u *)local_448 = v9;
        *(v256_u *)&local_448[32] = v10;
        v11 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v11;
    }
    v12 = *(uint32_u *)&g_14875f0fc;
    *(ptr_u *)local_8e8 = local_448;
    v13 = v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)a3);
    v14 = *(uint128_t *)a2;
    v15 = a1->f0x158_32;
    v16 = (void *)sub_144febb80(local_8e8);
    *(uint128_t *)local_df8 = v_fadd32x4(v13, v14);
    local_e08 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fsub32x4(v14, v13);
    sub_1453159b0(v16, local_df8, &local_e08);
    *(ptr_u *)&local_448[376] = ((char *)((void *)a1)) + 216;
    if (a1->f0xf8_32 == 3) {
        sub_144e71130(a1->f0xf0_32);
        a1->f0xf6_16 = 0;
        a1->f0xf8_32 = 0;
        v17 = (struct s_143403ff0_32 *)a1->f0xd8_64;
        if (v17 == NULL) goto L_b36;
        memset(v17, 0, (uint32_t)a1->f0xf4_16 << 6);
        if (a1->f0xf4_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a1->f0xd8_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a1->f0xf4_16);
        }
    }
    v21 = a1->f0xd8_64;
    if (v21 == 0) {
    L_b36:
        sub_144ec6720();
        v22 = a1->f0xf4_16;
        v23 = (uint32_t)v22 << 6;
        v24 = (struct s_143403ff0_32 *)sub_144f97130(v23);
        if (v22 != 0 && v24 != NULL) {
            v25 = v24;
            do {
                *(v256_u *)(((char *)((void *)v25)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v25 = v256(0, 0, 0, 0);
                v25->f0x20_64 = 0xffffffff00000000;
                v25->f0x28_16 = 0xffff;
                v25 = ((struct s_1400dd220_37 *)(((char *)((void *)v25)) + 64));
            } while ((uint64_t)v25 != (uint64_t)v24 + v23);
        }
        a1->f0xd8_64 = (uint64_t)v24;
        sub_144ec6670();
        a1->f0xfc_8 = 1;
        v21 = a1->f0xd8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8e8)), ((void *)(v21)), a1->f0xf4_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = ((char *)((void *)a1)) + 216;
    v26 = (struct s_143403ff0_35 *)a1->f0x100_64;
    v27 = (struct s_143403ff0_36 *)sub_144e63d10(v26->f0x9c_32);
    local_e11 = a4;
    if (v27 == NULL || (v27->f0xb79_8 & 8) == 0) {
        v28 = 0x2040003404;
    } else {
        v29 = (struct s_143403ff0_37 *)sub_1450021b0(v27->f0x688_64);
        if (v29 == NULL) {
            v28 = 0x2040003404;
        } else {
            v28 = v29->f0x30_8 == 2 ? (uint64_t)0x2040003484 : 0x2040003404;
        }
    }
    local_e10 = v28;
    sub_144f64030(((struct s_140095710_0 *)(local_8e8)), v26, 224);
    v30 = (struct s_143403ff0_38 *)sub_144e63d10(*(uint32_u *)(a1->f0x100_64 + 156));
    if (v30 != NULL) {
        v31 = v30->f0x14c_32;
        if (v31 != 0) {
            v32 = (void *)v30->f0x150_64;
            v33 = 0;
            do {
                v34 = *(uint32_u *)(((char *)(v32)) + v33);
                v35 = (uint64_t)v34 & 0x1ffff;
                if (v35 == 0x1ffff) goto continue_b26;
                v36 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
                if (v36 == NULL) goto continue_b26;
                v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                if (((v37 >> 17) & 0x3ff) != v34 >> 22 || (v38 = v36->f0x30_32, (v37 & v38) != v38)) goto continue_b26;
                v39 = (void *)v36->f0x0_64;
                if (v39 != NULL) {
                    sub_1400d0320(((struct s_140095710_0 *)(local_8e8)), ((struct s_1400016d0_33 *)(((char *)(v39)) + (uint32_t)v35 * v36->f0x8_32)), 224);
                }
            continue_b26:
                v33 = v33 + 12;
            } while (((uint64_t)v31 << 2) + ((uint64_t)v31 << 3) != v33);
        }
    }
    v40 = local_e11;
    *(uint64_u *)&local_8c0[1096] = local_e10;
    *(uint8_t *)&local_8c0[1124] = 8;
    sub_1400d0610(((struct s_140095710_0 *)(local_8e8)), v40);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v41 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v41 && v41 != 0) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8e8)));
    return;
}

int8_t sub_143404590(uint32_t a1)
{
    uint64_t v1, v2, v6;
    int32_t v3;
    uint8_t v4, v7;
    struct s_143404590_32 *v5;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3 + 1;
    v3 = 0xff000000;
    do {
        v4 = *(uint8_t *)(v1 + ((v3 >> 24) + v2) + 24);
        v3 = v3 + 16777216;
    } while (v4 == 30);
    v5 = ((struct s_140405da0_32 *)(*(ptr_u *)(v1 + ((uint64_t)v4 << 3) + 160)));
    v6 = sub_144ee2e60(v5, 18);
    v7 = (uint8_t)sub_14529a9c0(v5->f0x5b4_32, 18) & (uint8_t)v6;
    return v7;
}

int32_t sub_143404600(struct class_146699020 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint32_u *)(sub_14139c410(((struct class_146696f80 *)(*(uint64_u *)(a1->f0x3b30_64 + 8)))) + 80);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_146698ff8 + ((int64_t)v1 << 2));
    }
    v3 = a1->vt->vf4(a1, v2);
    if ((uint32_t)v3 != -1) {
        sub_1401a1510(a1, (uint32_t)v3, ((uint64_t)(&local_1c)));
        if (local_1c == 0xdaef9d55) {
            return 0;
        }
        sub_1401a1510(a1, (uint32_t)v3, ((uint64_t)(&local_20)));
        if (local_20 == 0xf66c544e) {
            return 1;
        }
    }
    return 0xffffffff;
}
