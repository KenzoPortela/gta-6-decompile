#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f8c5b0.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140253860.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1425ac670.h"
#include "unsorted/144dda430.h"

int8_t class_1461dcaf0::vf1(uint32_t a2, struct s_140088f00_0 *a3, struct s_140255650_32 *a4)
{
    int32_t v1, v4;
    uint64_t v2, v5, v20, v23, v33, v36, v40, v48, v50;
    struct s_141f8c5b0_32 *v3;
    struct s_141f8c5b0_33 *v6;
    uint16_t v7, v9, v13, v27, v46;
    uint128_t v8, v10, v14, v21, v26, v28, v34, v39, v41, v51;
    uint32_t v11, v18, v19, v24, v32, v37, v45, v47;
    struct s_141f8c5b0_34 *v12;
    uint8_t v15, v29, v42, v53;
    float v16, v17, v30, v31, v43, v44;
    void *v22, *v25, *v35, *v38, *v49, *v52;
    uint8_t local_198[72];
    uint8_t local_150[56];
    uint8_t local_118[12];
    uint8_t local_e8[80];

    if (a2 == 30) {
        if ((a4->f0xe_64 & 0x30000000000) != 0x10000000000) {
            return 0;
        }
        *(uint32_u *)&local_e8[40] = 0;
        *(uint64_u *)&local_e8[48] = 0;
        *(uint32_u *)&local_e8[56] = 0;
        *(uint128_u *)&local_e8[64] = 0;
        sub_144ddf390(a3, ((struct s_144ddf390_1 *)(local_e8)));
        v1 = *(uint32_u *)&local_e8[40];
        if (v1 < 1) {
            return 1;
        }
        v2 = 0;
        do {
            v3 = ((struct s_14029c530_1 *)(*(ptr_u *)(local_198 + (v2 << 3) + 176)));
            *(uint32_u *)&local_150[32] = 0;
            *(uint128_u *)&local_150[40] = 0;
            sub_144ddf260(((struct s_140003c30_33 *)(v3)), ((struct s_144ddf260_1 *)(local_150)));
            v4 = *(uint32_u *)&local_150[32];
            if (v4 < 1) goto continue_b19;
            v5 = 0;
            do {
                v6 = ((struct s_141f8c5b0_33 *)(*(ptr_u *)(local_198 + (v5 << 3) + 72)));
                if (v6->f0x4_8 != 0 || !(1e-5f >= v6->f0xe_f32)) goto continue_b18;
                v7 = v6->f0x0_16;
                __unknown("unlifted vcvtph2ps",   v7,   &v8);
                if (!(0.0f > as_f32((uint32_t)v8))) goto continue_b18;
                v9 = v6->f0x2_16;
                __unknown("unlifted vcvtph2ps",   v9,   &v10);
                if (!(0.0f > as_f32((uint32_t)v10))) goto continue_b18;
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)&local_118[8] = 0;
                sub_144ddf300(((struct s_1402f3050_36 *)(v6)), ((struct s_140198950_1 *)(local_118)));
                v11 = *(uint32_u *)&local_118[8];
                if (v11 != 0) {
                    v12 = ((struct s_14006eb50_1 *)(*(ptr_u *)local_118));
                    v13 = v12->f0x2_16;
                    if (v2 == v11 - 1) {
                        *(ptr_u *)&local_198[64] = ((char *)((void *)this)) + 8;
                        __unknown("unlifted vcvtph2ps",   v13,   &v14);
                        v15 = f32_unordered(as_f32((uint32_t)v14), 0.0f);
                        if ((f32_lessgreater(as_f32((uint32_t)v14), 0.0f) | v15) != 0) {
                        } else {
                            v16 = v3->f0x4_f32;
                            v17 = v3->f0x8_f32;
                            v18 = v12->f0x0_16;
                            *(uint32_u *)&local_198[48] = v3->f0x0_32;
                            v19 = this->f0xc_32;
                            *(uint32_u *)&local_198[44] = v18;
                            if (v19 == this->f0x8_32) {
                                sub_1425ac670(((struct s_140003fc0_0 *)(*(uint64_u *)&local_198[64])), (v19 > 1 ? v19 >> 1 : 1) + v19);
                                v20 = this->f0xc_32;
                            } else {
                                v20 = v19;
                            }
                            v21 = *(uint32_u *)&local_198[44];
                            v22 = (void *)this->f0x10_64;
                            v23 = (uint32_t)v20;
                            this->f0xc_32 = v20 + 1;
                            v24 = *(uint32_u *)&local_198[48];
                            v25 = ((char *)(v22)) + v23 * 24;
                            *(uint64_u *)v25 = 0;
                            *(uint32_u *)(((char *)(v25)) + 8) = v24;
                            *(uint32_u *)(((char *)(v25)) + 12) = 1;
                            __unknown("unlifted vcvtph2ps",   v21,   &v26);
                            *(float_u *)(((char *)(v25)) + 16) = f32_fma(v17 - v16, as_f32((uint32_t)v26), v16);
                        }
                        if (v11 != 1) {
                            *(uint64_u *)&local_198[48] = 0;
                            do {
                                v27 = *(uint16_u *)(((char *)((void *)v12)) + (*(uint64_u *)&local_198[48] << 2) + 6);
                                __unknown("unlifted vcvtph2ps",   v27,   &v28);
                                v29 = f32_unordered(as_f32((uint32_t)v28), 0.0f);
                                if ((f32_lessgreater(as_f32((uint32_t)v28), 0.0f) | v29) != 0) goto continue_b29;
                                v30 = v3->f0x4_f32;
                                v31 = v3->f0x8_f32;
                                *(uint32_u *)&local_198[44] = v3->f0x0_32;
                                *(uint32_u *)&local_198[60] = *(uint16_u *)(((char *)((void *)v12)) + (*(uint64_u *)&local_198[48] << 2) + 4);
                                v32 = this->f0xc_32;
                                if (v32 == this->f0x8_32) {
                                    sub_1425ac670(((struct s_140003fc0_0 *)(*(uint64_u *)&local_198[64])), (v32 > 1 ? v32 >> 1 : 1) + v32);
                                    v33 = this->f0xc_32;
                                } else {
                                    v33 = v32;
                                }
                                v34 = *(uint32_u *)&local_198[60];
                                v35 = (void *)this->f0x10_64;
                                v36 = (uint32_t)v33;
                                this->f0xc_32 = v33 + 1;
                                v37 = *(uint32_u *)&local_198[44];
                                v38 = ((char *)(v35)) + v36 * 24;
                                *(uint64_u *)v38 = 0;
                                *(uint32_u *)(((char *)(v38)) + 8) = v37;
                                *(uint32_u *)(((char *)(v38)) + 12) = 3;
                                __unknown("unlifted vcvtph2ps",   v34,   &v39);
                                *(float_u *)(((char *)(v38)) + 16) = f32_fma(v31 - v30, as_f32((uint32_t)v39), v30);
                            continue_b29:
                                v40 = *(uint64_u *)&local_198[48] + 1;
                                *(uint64_u *)&local_198[48] = v40;
                            } while ((uint64_t)v11 - 1 != v40);
                        }
                    } else {
                        __unknown("unlifted vcvtph2ps",   v13,   &v41);
                        v42 = f32_unordered(as_f32((uint32_t)v41), 0.0f);
                        if ((f32_lessgreater(as_f32((uint32_t)v41), 0.0f) | v42) != 0) {
                        } else {
                            v43 = v3->f0x4_f32;
                            v44 = v3->f0x8_f32;
                            v45 = v3->f0x0_32;
                            v46 = v12->f0x0_16;
                            v47 = this->f0xc_32;
                            if (v47 == this->f0x8_32) {
                                sub_1425ac670(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)), (v47 > 1 ? v47 >> 1 : 1) + v47);
                                v48 = this->f0xc_32;
                            } else {
                                v48 = v47;
                            }
                            v49 = (void *)this->f0x10_64;
                            v50 = (uint32_t)v48;
                            this->f0xc_32 = v48 + 1;
                            __unknown("unlifted vcvtph2ps",   v46,   &v51);
                            v52 = ((char *)(v49)) + v50 * 24;
                            *(uint64_u *)v52 = 0;
                            *(uint32_u *)(((char *)(v52)) + 8) = v45;
                            *(uint32_u *)(((char *)(v52)) + 12) = 1;
                            *(float_u *)(((char *)(v52)) + 16) = f32_fma(v44 - v43, as_f32((uint32_t)v51), v43);
                        }
                    }
                }
            continue_b18:
                v5 = v5 + 1;
            } while (v5 != (uint64_t)v4);
        continue_b19:
            v2 = v2 + 1;
        } while (v2 != (uint64_t)v1);
        v53 = 1;
    } else {
        v53 = 0;
    }
    return v53;
}
