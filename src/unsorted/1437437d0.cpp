#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437437d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019db0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037af0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140073030.h"
#include "unsorted/14010feb0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140275110.h"
#include "unsorted/1402a8610.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403d0d60.h"
#include "unsorted/140431c20.h"
#include "unsorted/1404386e0.h"
#include "unsorted/1404f3690.h"
#include "unsorted/1404f36e0.h"
#include "unsorted/14053f700.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140677760.h"
#include "unsorted/1406af070.h"
#include "unsorted/1406b9570.h"
#include "unsorted/1406b9590.h"
#include "unsorted/1406b9830.h"
#include "unsorted/1407a5130.h"
#include "unsorted/1407a5440.h"
#include "unsorted/140abf6f0.h"
#include "unsorted/140c8e2d0.h"
#include "unsorted/140cb2500.h"
#include "unsorted/140d562b0.h"
#include "unsorted/140d56b20.h"
#include "unsorted/140d7c210.h"
#include "unsorted/140ec2b90.h"
#include "unsorted/140fea830.h"
#include "unsorted/140fea940.h"
#include "unsorted/140fec570.h"
#include "unsorted/1411ce9c0.h"
#include "unsorted/1413a6860.h"
#include "unsorted/141f75d10.h"
#include "unsorted/14204d270.h"
#include "unsorted/14204d330.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425da060.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/143e46030.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da2350.h"
#include "unsorted/144fbd980.h"
#include "unsorted/144ff6880.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/14537e320.h"
#include "unsorted/1453cda60.h"
#include "unsorted/1454cac50.h"
#include "unsorted/1454cb640.h"
#include "unsorted/1454e44a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145a7ce80.h"

void sub_1437437d0(struct s_1437437d0_0 *a1, struct s_1437437d0_1 *a2, struct s_1437437d0_2 *a3, void *a4)
{
    uint64_t v1, v6, v8, v9, v13, v21, v23, v24, v28;
    float v2;
    struct s_1437437d0_32 *v3;
    uint32_t v4, v7, v10, v11, v17, v22, v25, v26;
    struct s_1437437d0_33 *v5;
    void *v12, *v14, *v15, *v16, *v18, *v19, *v27, *v29, *v30, *v31;
    struct s_1437437d0_34 *v20;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        if (a2 == NULL || v1 >= a2->f0x4_32) {
            v2 = 1.0f;
        } else {
            v2 = (float)*(int32_u *)(a2->f0x8_64 + (v1 << 2)) * 0.003921569f;
        }
        v3 = ((struct s_1437437d0_32 *)(*(ptr_u *)&g_148f02dd8));
        v4 = *(uint32_u *)(a1->f0x8_64 + (v1 << 2));
        v5 = (struct s_1437437d0_33 *)sub_1425dc970(v3->f0x1c_32, ((void *)(v3->f0x20_64)), v4);
        if (v5 == NULL) {
            v6 = sub_1404f36e0(v3->f0xc_32, ((struct s_140001550_33 *)(v3->f0x10_64)), v4);
            if (v6 == 0) goto continue_b35;
            v7 = a3->f0x4_32;
            if (v7 != a3->f0x0_32) {
                v8 = v7;
                v9 = a3->f0x8_64;
            } else {
                v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                v9 = sub_144d9c140(8, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4));
                v11 = a3->f0x4_32;
                v12 = (void *)a3->f0x8_64;
                if (v11 != 0) {
                    v13 = 0;
                    do {
                        v14 = (void *)(v9 + v13);
                        if (v14 != NULL) {
                            v15 = ((char *)(v12)) + v13;
                            *(uint64_u *)v14 = *(uint64_u *)v15;
                            *(uint64_u *)(((char *)(v14)) + 8) = *(uint64_u *)(((char *)(v15)) + 8);
                            *(uint64_u *)(((char *)(v14)) + 16) = *(uint64_u *)(((char *)(v15)) + 16);
                        }
                        v13 = v13 + 24;
                    } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 4) != v13);
                }
                if (v12 == NULL) {
                    v8 = v11;
                } else {
                    sub_144d9c130(((uint64_t)(v12)));
                    v8 = a3->f0x4_32;
                }
                a3->f0x8_64 = v9;
                a3->f0x0_32 = v10;
            }
            a3->f0x4_32 = v8 + 1;
            if (v9 != 0) {
                v16 = (void *)(v9 + (uint64_t)(uint32_t)v8 * 24);
                *(uint64_u *)v16 = v6;
                *(float_u *)(((char *)(v16)) + 8) = v2;
                *(uint32_u *)(((char *)(v16)) + 12) = 0;
                *(ptr_u *)(((char *)(v16)) + 16) = a4;
            }
        } else {
            v17 = v5->f0xc_32;
            if (v17 == 0) goto continue_b35;
            v18 = (void *)v5->f0x10_64;
            v19 = v18;
            do {
                v20 = ((struct s_1404f3690_32 *)(*(ptr_u *)&g_148f02dd8));
                v21 = sub_1404f36e0(v20->f0xc_32, ((struct s_140001550_33 *)(v20->f0x10_64)), *(uint32_u *)v19);
                if (v21 == 0) goto continue_b20;
                v22 = a3->f0x4_32;
                if (v22 != a3->f0x0_32) {
                    v23 = v22;
                    v24 = a3->f0x8_64;
                } else {
                    v25 = (v22 < 2 ? 1 : v22 >> 1) + v22;
                    v24 = sub_144d9c140(8, ((uint64_t)v25 << 3) + ((uint64_t)v25 << 4));
                    v26 = a3->f0x4_32;
                    v27 = (void *)a3->f0x8_64;
                    if (v26 != 0) {
                        v28 = 0;
                        do {
                            v29 = (void *)(v24 + v28);
                            if (v29 != NULL) {
                                v30 = ((char *)(v27)) + v28;
                                *(uint64_u *)v29 = *(uint64_u *)v30;
                                *(uint64_u *)(((char *)(v29)) + 8) = *(uint64_u *)(((char *)(v30)) + 8);
                                *(uint64_u *)(((char *)(v29)) + 16) = *(uint64_u *)(((char *)(v30)) + 16);
                            }
                            v28 = v28 + 24;
                        } while (((uint64_t)v26 << 3) + ((uint64_t)v26 << 4) != v28);
                    }
                    if (v27 == NULL) {
                        v23 = v26;
                    } else {
                        sub_144d9c130(((uint64_t)(v27)));
                        v23 = a3->f0x4_32;
                    }
                    a3->f0x8_64 = v24;
                    a3->f0x0_32 = v25;
                }
                a3->f0x4_32 = v23 + 1;
                if (v24 != 0) {
                    v31 = (void *)(v24 + (uint64_t)(uint32_t)v23 * 24);
                    *(uint64_u *)v31 = v21;
                    *(float_u *)(((char *)(v31)) + 8) = v2;
                    *(uint32_u *)(((char *)(v31)) + 12) = 0;
                    *(ptr_u *)(((char *)(v31)) + 16) = a4;
                }
            continue_b20:
                v19 = ((char *)(v19)) + 4;
            } while ((uint64_t)v19 != (uint64_t)v18 + ((uint64_t)v17 << 2));
        }
    continue_b35:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}

void sub_143743aa0(struct s_143743aa0_0 *a1, struct s_143743aa0_1 *a2, uint32_t a3)
{
    struct s_140fec570_0 *v1;
    struct s_140fea830_0 *v2;
    uint32_t v3;
    struct s_140fea940_0 *v4;
    uint64_t v5;
    uint32_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[12];
    uint8_t local_38[16];

    if (*(uint64_u *)&g_148f02dd8 == 0) {
        return;
    }
    v1 = (struct s_140fec570_0 *)a1->f0x28_64;
    *(uint128_t *)local_38 = 0;
    __chkstk();
    *(ptr_u *)&local_58[8] = &local_68;
    *(uint64_u *)local_58 = 0x100000001;
    local_68 = a3;
    v2 = (struct s_140fea830_0 *)a2->f0xf8_64;
    sub_1437437d0(((struct s_1400095e0_32 *)(local_58)), 0, ((struct s_140003fc0_0 *)(local_38)), v2);
    v3 = *(uint32_u *)&local_38[4];
    v4 = (struct s_140fea940_0 *)sub_1454cb640(v1);
    if (v3 == 0) {
        if (v4 != NULL) {
            sub_1411ce9c0(v1);
        }
        v5 = *(uint64_u *)&local_38[8];
    } else {
        if (v4 == NULL) {
            v4 = (struct s_140fea940_0 *)sub_140fec570(v1, ((struct class_1463e5de0 *)(a1->f0x20_64)), a1);
        }
        v5 = *(uint64_u *)&local_38[8];
        *(uint64_u *)local_48 = v5;
        *(uint32_u *)&local_48[8] = v3;
        sub_140fea940(v4, ((struct s_140004ce0_1 *)(local_48)), 0, (__clobbered_r9 & 0xffffffffffffff00) | 3, ((uint64_t)(v2)));
        if (v2 != NULL) {
            sub_140fea830(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v5 = *(uint64_u *)&local_38[8];
        }
    }
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return;
}

float sub_143743bd0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_143743bd0_32 *v1, *v6;
    uint128_t v2, v3, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    float v4, v14, v15, v26, v27;
    void *v5, *v8, *v10;
    uint32_t v7, v16;
    uint64_t v9;

    v1 = ((struct s_143743bd0_32 *)(*(ptr_u *)a1));
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 48);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 32);
    if (a2 == 0) {
        v4 = 0.0f;
    } else {
        v5 = a1;
        v4 = 0.0f;
        do {
            v6 = ((struct s_143743bd0_32 *)(*(ptr_u *)v5));
            v7 = v6->f0xa4_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0xa8_64;
                v9 = 0;
                do {
                    v10 = ((char *)(v8)) + v9;
                    if ((*(uint8_t *)(((char *)(v10)) + 208) & 4) == 0) {
                        if (*(uint32_u *)(((char *)(v10)) + 220) != v6->f0xc_32) {
                            v4 = 1.0f;
                        } else {
                            v11 = *(uint128_t *)(((char *)(v10)) + 224);
                            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
                            v15 = as_f32(rsqrtss(as_u32(v14)));
                            v4 = f32_max_x86(1.0f / as_f32(as_u32(f32_fma(f32_fma(-0.5f, v15 * v15 * v14, 0.5f), v15, v15) * v14) & (uint32_t)-(int32_t)(1.1754944e-38f <= v14)), v4);
                        }
                    }
                    v9 = v9 + 320;
                } while (((uint64_t)v7 << 6) + ((uint64_t)v7 << 8) != v9);
            }
            v5 = ((char *)(v5)) + 16;
        } while ((uint64_t)v5 != ((uint64_t)a2 << 4) + (uint64_t)a1);
    }
    v16 = v1->f0xc_32;
    v17 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v23 = rsqrtps(v21);
    v24 = rsqrtps(v22);
    v25 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v21), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v22), 0, 4, -1, -1));
    v26 = f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)));
    if (a4 != 0) {
        v27 = v26;
    } else {
        v27 = v26 * 10.0f;
    }
    if (v16 != 1) {
        v27 = v26;
    }
    if (a3 - 3 >= 2) {
        v27 = v26;
    }
    return f32_min_x86(1.0f, v27 * v4);
}

int8_t sub_143743e00(void *a1, struct s_143744fd0_1 *a2)
{
    return sub_143744fd0(((struct s_14010ff10_33 *)(((char *)(a1)) + 24)), a2);
}

uint64_t sub_143743e10(struct s_1405f0ff0_0 *a1, struct s_1425dcae0_0 *a2, struct s_1425dcbf0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v5;
    uint64_t v3;
    struct class_146202fe0 *v4;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a7;
    v4 = (struct class_146202fe0 *)sub_144d9c140(8, 64);
    v5 = ((char *)((void *)v4)) + 16;
    ((struct class_146501340 *)((struct class_146501340 *)v5))->ctor(a2, a3, *(uint32_u *)a4, *(uint32_u *)v2, *(uint8_t *)v1, v3);
    if (v4 != NULL) {
        v4->f0x8_64 = 0x100000001;
        v4->vt = ((struct class_146202fe0_vtbl *)((void *)&g_146202fe0));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v5, v4)));
}

uint64_t sub_143743ed0(struct s_1405f0ff0_0 *a1, struct s_1425dcfb0_1 *a2, void *a3, void *a4)
{
    struct class_146202fe0 *v1;
    void *v2;

    v1 = (struct class_146202fe0 *)sub_144d9c140(8, 64);
    v2 = ((char *)((void *)v1)) + 16;
    ((struct class_146501340 *)((struct class_146501340 *)v2))->ctor_2(a2, *(uint8_t *)a3, *(uint8_t *)a4);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = ((struct class_146202fe0_vtbl *)((void *)&g_146202fe0));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1)));
}

void sub_143743f60(void *a1, struct s_143743f60_1 *a2)
{
    void *v1;
    struct s_143743f60_34 *v2;
    uint32_t v3, v4, v6, v8;
    uint64_t v5, v7;

    v1 = (void *)a2->f0x0_64;
    v2 = ((struct s_140014c20_0 *)(*(ptr_u *)v1));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)a2->f0x0_64;
    }
    v3 = v2->f0x8_32;
    *(uint32_u *)a1 = v3;
    v4 = a2->f0x8_32;
    if (v4 != 1) {
        v5 = 16;
        v6 = v3;
        do {
            v7 = v5 + 16;
            v8 = v6 | *(uint32_u *)(*(uint64_u *)(((char *)(v1)) + v5) + 8);
            v5 = v7;
            v6 = v8;
        } while ((uint64_t)v4 << 4 != v5);
        *(uint32_u *)a1 = v8;
    }
    return;
}

void sub_143743fe0(struct s_143743fe0_0 *a1, void *a2, uint32_t a3)
{
    struct s_143743fe0_32 *v1;
    uint64_t v2;
    uint8_t v3, v6;
    uint128_t v4;
    struct s_143743fe0_33 *v5;
    uint32_t v7;

    v1 = ((struct s_140d7c660_0 *)(*(ptr_u *)a2));
    a1->f0x4_8 = v1->f0x94_8;
    a1->f0x0_32 = v1->f0x90_32;
    if (a3 != 1) {
        v2 = 16;
        v3 = a1->f0x4_8;
        v4 = a1->f0x0_32;
        do {
            v5 = ((struct s_140d7c660_0 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            v6 = v5->f0x94_8;
            v7 = v3 > v6 ? (uint32_t)v3 : (uint32_t)v6;
            v2 = v2 + 16;
            v4 = v_umax8x16(v4, (uint128_t)v5->f0x90_32);
            v3 = v7;
        } while ((uint64_t)a3 << 4 != v2);
        a1->f0x0_32 = v4;
        a1->f0x4_8 = v7;
    }
    return;
}

void class_1465005f0::vf2()
{
    struct class_1465005f0 *self = this;
    struct s_143744050_32 *r12;
    struct s_143744050_34 *v1;
    void *v2, *v8, *v9, *v10, *v11, *v12, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v27, *v29, *v31,
        *v37, *v38, *v40, *v41, *v43, *v44, *v46, *v47, *v49, *v50, *v52, *v69;
    uint64_t v3, v5, v7, v14, v16, v18, v26, v28, v53, v56, v92, v100;
    uint32_t v4, v15, v17, v33, v34, v35, v36, v70, v71, v74, v87, v88, v90, v91, v94, v96, v97, v99,
        v105, v106;
    struct s_143744050_35 *v6;
    uint8_t v13;
    struct s_143744050_36 *v30;
    struct s_143744050_37 *v32;
    struct s_143744050_38 *v39;
    struct s_143744050_40 *v42;
    struct s_143744050_42 *v45;
    struct s_143744050_44 *v48;
    struct s_143744050_46 *v51;
    struct s_143744050_32 *v54;
    v256_t v55, v95;
    uint128_t v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v75, v78, v83, v101, v102, v103;
    float v72, v73, v76, v77, v79, v80, v81, v89, v98;
    int32_t v82, v84, v85, v86;
    struct s_143744050_48 *v93;
    struct s_143744050_50 *v104;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[20];
    uint8_t local_188[48];
    uint32_t local_158;
    uint8_t local_154[12];
    uint8_t local_144[28];
    uint128_t local_128;
    uint8_t local_118[48];

    if ((uint8_t)sub_144fbdf10(self->f0x138_8) == 0) {
        v1 = NULL;
    } else {
        v2 = (void *)self->f0x130_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            v1 = (struct s_143744050_34 *)VCALL(v2, 36)(v2);
        }
    }
    if (self->f0x124_32 == 0) {
        return;
    }
    *(ptr_u *)&local_154[4] = self;
    *(ptr_u *)&local_144[12] = v1;
    v3 = 0;
    do {
        local_1bc = 0xff000000;
        if (v1 != NULL && v3 < v1->f0x1c_32) {
            v4 = ((uint32_t)*(uint8_t *)(v1->f0x10_64 + (v3 << 4) + 11) >> 4) & 7;
            if ((uint8_t)v4 <= 2) {
                local_1bc = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v4 << 2) + 712);
            }
        }
        v5 = v3 * 504;
        v6 = (struct s_143744050_35 *)(self->f0x128_64 + v5);
        *(ptr_u *)&local_144[20] = v6;
        v7 = 0;
        do {
            v8 = ((char *)((void *)v6)) + v7 * 160;
            v9 = ((char *)(v8)) + 157;
            if ((*(uint8_t *)v9 & 1) == 0) goto continue_b89;
            v10 = ((char *)(v8)) + 140;
            v11 = ((char *)(v8)) + 120;
            v12 = *(ptr_u *)v11;
            v13 = *(uint32_u *)v10 != 0;
            if (v12 == NULL) {
                r12 = (struct s_143744050_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | v13);
            } else {
                v14 = VCALL(v12, 2)(v12);
                v15 = self->f0x124_32;
                r12 = (struct s_143744050_32 *)(((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 & v13));
                if (((v7 == 0) & (v6->f0x1f0_8 >> 1) & (v15 != 0)) == 1) {
                    v16 = 0;
                    v17 = v15;
                    do {
                        if (v3 == v16) goto continue_b20;
                        v18 = self->f0x128_64 + v5;
                        if ((*(uint8_t *)(v18 + 496) & 2) == 0 || (*(uint8_t *)(v18 + 157) & 1) == 0) goto continue_b20;
                        v19 = *(ptr_u *)(v18 + 120);
                        if (v19 != NULL) {
                            r12 = (struct s_143744050_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)r12 & (uint8_t)VCALL(v19, 2)(v19)));
                            v17 = self->f0x124_32;
                        }
                    continue_b20:
                        v16 = v16 + 1;
                    } while (v16 < v17);
                }
            }
            if (((uint8_t)(uint64_t)r12 & 1) == 0) goto continue_b89;
            *(uint128_t *)local_1a8 = 0;
            *(uint32_u *)&local_1a8[16] = 0;
            v20 = *(ptr_u *)v11;
            if (v20 != NULL) {
                VCALL(v20, 5)(v20, 0);
                v21 = *(ptr_u *)v11;
                VCALL(v21, 5)(v21, 1);
                v22 = *(ptr_u *)v11;
                VCALL(v22, 5)(v22, 2);
                v23 = *(ptr_u *)v11;
                VCALL(v23, 5)(v23, 3);
                v24 = *(ptr_u *)v11;
                VCALL(v24, 5)(v24, 4);
            }
            v25 = ((char *)(v8)) + 104;
            if (*(uint64_u *)v25 == 0) {
                v26 = 0;
            } else {
                v27 = *(ptr_u *)&g_148f05d40;
                local_128 = *(uint128_u *)v25;
                sub_1413a6860(v27, ((struct s_1413a6860_1 *)(&local_128)));
                v26 = *(uint64_u *)v25;
            }
            v28 = *(uint64_u *)v11;
            v29 = ((char *)(v8)) + 128;
            v30 = ((struct s_140003fc0_36 *)(*(ptr_u *)v29));
            if (v26 != v28) {
                v31 = ((char *)(v8)) + 112;
                v32 = ((struct s_140003fc0_36 *)(*(ptr_u *)v31));
                if (v32 != NULL) {
                    v33 = v32->f0x8_32;
                    v32->f0x8_32 = v33 - 1;
                    if (v33 == 1) {
                        VCALL(v32, 1)(v32);
                        v34 = v32->f0xc_32;
                        v32->f0xc_32 = v34 - 1;
                        if (v34 == 1) {
                            VCALL(v32, 2)(v32);
                        }
                    }
                }
                *(uint64_u *)v25 = v28;
                *(ptr_u *)v31 = v30;
                if (v30 != NULL) {
                    v30->f0x8_32 = v30->f0x8_32 + 1;
                }
                v30 = ((struct s_140003fc0_36 *)(*(ptr_u *)v29));
            }
            self = ((struct class_1465005f0 *)(*(ptr_u *)&local_154[4]));
            if (v30 != NULL) {
                v35 = v30->f0x8_32;
                v30->f0x8_32 = v35 - 1;
                if (v35 == 1) {
                    VCALL(v30, 1)(v30);
                    v36 = v30->f0xc_32;
                    v30->f0xc_32 = v36 - 1;
                    if (v36 == 1) {
                        VCALL(v30, 2)(v30);
                    }
                }
            }
            *(uint128_u *)v11 = 0;
            v37 = *(ptr_u *)v25;
            if (v37 != NULL) {
                if (VCALL(v37, 5)(v37, 0)   != 0) {
                    v38 = *(ptr_u *)v25;
                    v39 = (struct s_143744050_38 *)VCALL(v38, 5)(v38, 0);
                    *(uint32_u *)local_1a8 = (uint32_t)((*(uint64_u *)(v39->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                }
                v40 = *(ptr_u *)v25;
                if (VCALL(v40, 5)(v40, 1)   != 0) {
                    v41 = *(ptr_u *)v25;
                    v42 = (struct s_143744050_40 *)VCALL(v41, 5)(v41, 1);
                    *(uint32_u *)&local_1a8[4] = (uint32_t)((*(uint64_u *)(v42->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                }
                v43 = *(ptr_u *)v25;
                if (VCALL(v43, 5)(v43, 2)   != 0) {
                    v44 = *(ptr_u *)v25;
                    v45 = (struct s_143744050_42 *)VCALL(v44, 5)(v44, 2);
                    *(uint32_u *)&local_1a8[8] = (uint32_t)((*(uint64_u *)(v45->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                }
                v46 = *(ptr_u *)v25;
                if (VCALL(v46, 5)(v46, 3)   != 0) {
                    v47 = *(ptr_u *)v25;
                    v48 = (struct s_143744050_44 *)VCALL(v47, 5)(v47, 3);
                    *(uint32_u *)&local_1a8[12] = (uint32_t)((*(uint64_u *)(v48->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                }
                v49 = *(ptr_u *)v25;
                if (VCALL(v49, 5)(v49, 4)   != 0) {
                    v50 = *(ptr_u *)v25;
                    v51 = (struct s_143744050_46 *)VCALL(v50, 5)(v50, 4);
                    *(uint32_u *)&local_1a8[16] = (uint32_t)((*(uint64_u *)(v51->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                }
            }
            if ((*(uint8_t *)v9 & 2) != 0) {
                v52 = *(ptr_u *)(((char *)(v8)) + 144);
                v53 = (uint32_t)*(uint8_t *)(((char *)(v8)) + 155) << 4;
                v54 = ((struct s_143744050_32 *)(*(ptr_u *)(((char *)(v52)) + v53)));
                v55 = *(v256_u *)(((char *)((void *)v54)) + 48);
                v56 = v54->f0xa8_64 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v8)) + 156) * 5) << 6);
                *(v256_u *)local_188 = *(v256_u *)(((char *)((void *)v54)) + 32);
                *(v256_u *)&local_188[16] = v55;
                v57 = *(uint32_u *)local_188;
                v58 = *(uint128_t *)(v56 + 224);
                v59 = *(uint32_u *)&local_188[4];
                v60 = *(uint128_t *)(v56 + 240);
                v61 = *(uint32_u *)&local_188[8];
                v62 = *(uint128_t *)(v56 + 256);
                v63 = *(uint32_u *)&local_188[36];
                v64 = *(uint32_u *)&local_188[24];
                v65 = *(uint32_u *)&local_188[40];
                v66 = *(uint32_u *)&local_188[16];
                v67 = *(uint32_u *)&local_188[20];
                v68 = *(uint32_u *)&local_188[32];
                *(uint128_t *)local_188 = v_fmuladd32x4(v62, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v58)));
                *(uint128_t *)&local_188[16] = v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v58)));
                *(uint128_t *)&local_188[32] = v_fmuladd32x4(v62, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v60, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v58)));
                v69 = (void *)(v56 + 208);
                v70 = *(uint32_u *)v69;
                if ((v70 >> 20) & 1) {
                    v71 = *(uint32_u *)(v56 + 48);
                    v72 = (float)(int32_t)((v71 >> 16) & 0xff);
                    v73 = 0.003921569f * v72;
                    if (0.0f >= v73) {
                        v74 = v71;
                        v75 = 0;
                    } else if (0.04045f >= v73) {
                        v74 = v71;
                        v75 = insert128(0x3f800000, as_u32(v72 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v73)) {
                        v74 = v71;
                        v75 = 0x3f800000;
                    } else {
                        local_1b0 = (uint64_t)v52;
                        local_1b8 = v53;
                        local_1c0 = v71;
                        v75 = powf(f32_fma(v72, 0.003717127f, 0.052132703f), 2.4f);
                        v74 = local_1c0;
                        v52 = (void *)local_1b0;
                        v53 = local_1b8;
                    }
                    v76 = (float)(int32_t)(uint32_t)(uint8_t)(v74 >> 8);
                    v77 = 0.003921569f * v76;
                    if (0.0f >= v77) {
                        v78 = 0;
                    } else if (0.04045f >= v77) {
                        v78 = insert128(0x3f800000, as_u32(v76 * 0.000303527f), 0, 32);
                    } else if (!(1.0f >= v77)) {
                        v78 = 0x3f800000;
                    } else {
                        local_1b0 = (uint64_t)v52;
                        local_1b8 = v53;
                        local_1c0 = v74;
                        v78 = powf(f32_fma(v76, 0.003717127f, 0.052132703f), 2.4f);
                        v74 = local_1c0;
                        v52 = (void *)local_1b0;
                        v53 = local_1b8;
                    }
                    v79 = (float)(int32_t)(uint32_t)(uint8_t)v74;
                    v80 = 0.003921569f * v79;
                    if (0.0f >= v80) {
                        v81 = 0.0f;
                    } else if (0.04045f >= v80) {
                        v81 = v79 * 0.000303527f;
                    } else if (!(1.0f >= v80)) {
                        v81 = 1.0f;
                    } else {
                        local_1b0 = (uint64_t)v52;
                        local_1b8 = v53;
                        local_1c0 = v74;
                        v81 = as_f32((uint32_t)as_u128(powf(f32_fma(v79, 0.003717127f, 0.052132703f), 2.4f)));
                        v74 = local_1c0;
                        v52 = (void *)local_1b0;
                        v53 = local_1b8;
                    }
                    v82 = f32_to_i32_trunc((float)(int32_t)(v74 >> 24) + 0.5f);
                    v83 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v75, v78, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x800000010);
                    v84 = v82 > 254 ? 255 : v82;
                    v85 = f32_to_i32_trunc(f32_fma(v81, 255.0f, 0.5f));
                    v86 = v85 > 254 ? 255 : v85;
                    *(uint32_u *)local_1a8 = (~(v86 >> 31) & v86) | ((uint32_t)(v83 >> 32) | (uint32_t)v83) | ((~(v84 >> 31) & v84) << 24);
                }
                if ((v70 >> 21) & 1) {
                    *(uint32_u *)&local_1a8[4] = *(uint32_u *)(v56 + 52);
                }
                if ((v70 >> 22) & 1) {
                    *(uint32_u *)&local_1a8[8] = *(uint32_u *)(v56 + 56);
                }
                if ((v70 >> 23) & 1) {
                    *(uint32_u *)&local_1a8[12] = *(uint32_u *)(v56 + 60);
                }
                if ((v70 >> 24) & 1) {
                    *(uint32_u *)&local_1a8[16] = *(uint32_u *)(v56 + 64);
                }
                v87 = *(uint32_u *)(v56 + 216);
                v88 = v54->f0x54_32;
                v89 = *(float_u *)(v56 + 212) * *(float_u *)(((char *)(v52)) + v53 + 8);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v90 = v70;
                } else {
                    sub_1455db994();
                    v90 = *(uint32_u *)v69;
                }
                v91 = local_1bc;
                *(uint32_u *)local_154 = v90;
                local_1c8 = as_u32(v89);
                local_1e0 = v88;
                local_1e8 = v87;
                local_1d0 = (uint64_t)local_1a8;
                local_1f0 = v56 + 144;
                local_1f8 = v56 + 68;
                local_1d8 = v91;
                v92 = (uint64_t)local_154;
                r12 = v54;
            } else {
                v93 = ((struct s_143744050_48 *)(*(ptr_u *)(((char *)(v8)) + 144)));
                v94 = *(uint32_u *)v10;
                v54 = (struct s_143744050_32 *)v93->f0x0_64;
                v95 = *(v256_u *)(((char *)((void *)v54)) + 32);
                v96 = v54->f0x10_32;
                v97 = *(uint32_u *)(v54->f0xa8_64 + 208);
                *(v256_u *)&local_188[16] = *(v256_u *)(((char *)((void *)v54)) + 48);
                *(v256_u *)local_188 = v95;
                v98 = v54->f0x54_f32;
                if (v94 == 1) {
                    v99 = v93->f0x8_32;
                } else {
                    v100 = 16;
                    v101 = *(uint128_t *)local_188;
                    v102 = *(uint128_t *)&local_188[16];
                    v103 = *(uint128_t *)&local_188[32];
                    do {
                        v104 = ((struct s_1403b85a0_0 *)(*(ptr_u *)(((char *)((void *)v93)) + v100)));
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v101, *(uint128_u *)(((char *)((void *)v104)) + 32))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v102, *(uint128_u *)(((char *)((void *)v104)) + 48))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v103, *(uint128_u *)(((char *)((void *)v104)) + 64))) & 7) != 0) {
                            v101 = 0x3f800000;
                            v102 = 0x3f80000000000000;
                            v103 = u128(0x3f800000, 0x0);
                        }
                        v100 = v100 + 16;
                        v98 = f32_max_x86(v104->f0x54_f32, v98);
                    } while ((uint64_t)v94 << 4 != v100);
                    *(uint128_t *)&local_188[16] = v102;
                    *(uint128_t *)&local_188[32] = v103;
                    *(uint128_t *)local_188 = v101;
                    if (v94 > 1) {
                        v99 = 0x3f800000;
                    } else {
                        v99 = v93->f0x8_32;
                    }
                }
                *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
                *(v256_u *)local_118 = v256(0, 0, 0, 0);
                sub_140438820(local_118);
                sub_140438820(&local_118[16]);
                sub_140438820(&local_118[32]);
                v105 = *(uint32_u *)&g_148f05d48;
                *(uint32_u *)local_144 = v105;
                *(uint32_u *)&local_144[4] = v105;
                *(uint32_u *)&local_144[8] = v105;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v106 = local_1bc;
                local_1c8 = v99;
                local_1e0 = as_u32(v98);
                local_1e8 = 0x3f800000;
                local_1d0 = (uint64_t)local_1a8;
                local_1f0 = (uint64_t)local_118;
                local_1f8 = (uint64_t)local_144;
                local_1d8 = v106;
                local_158 = (((v96 & 8) << 13) | (v97 & 0x9200)) ^ 0x10000;
                v92 = (uint64_t)&local_158;
                r12 = v54;
            }
            sub_14204d330(((struct s_14204d330_0 *)(v8)), ((struct s_14204d330_1 *)(v54)), ((void *)(v92)), ((struct s_14204d330_3 *)(local_188)), local_1f8, local_1f0, local_1e8, local_1e0, local_1d8, local_1d0, local_1c8);
            sub_1450b6bd0(((struct class_1465006b0 *)(self)));
            v6 = ((struct s_140677760_32 *)(*(ptr_u *)&local_144[20]));
            v6->f0x1f0_8 = v6->f0x1f0_8 | 1;
            *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfe;
        continue_b89:
            v7 = v7 + 1;
        } while (v7 != 3);
        v3 = v3 + 1;
        v1 = ((struct s_140cb2520_33 *)(*(ptr_u *)&local_144[12]));
    } while (v3 < self->f0x124_32);
    return;
}

void sub_143744b60(struct s_143744b60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v41;
    void *v2, *v8, *v11, *v12, *v13, *v16, *v17, *v20, *v21, *v26, *v31, *v36, *v44, *v45;
    struct s_143744b60_32 *v5;
    int32_t v6;
    uint32_t v7, v14, v15, v18, v19, v22, v23, v24, v25, v27, v28, v29, v30, v32, v33, v34, v35, v37,
        v38, v39, v40, v42, v43;
    v256_t v9, v10;
    uint8_t local_125;
    uint32_t local_124;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_bc[100];

    v1 = a2;
    v2 = (void *)a1->f0x128_64;
    v3 = v1 * 504 + (uint64_t)v2;
    v4 = sub_14053f790(a1->f0x138_8);
    v5 = (struct s_143744b60_32 *)(uint64_t)(uint32_t)v4;
    if (a4 + a3 > a3) {
        local_120 = (uint64_t)a1;
        local_125 = v4;
        local_124 = a2;
        v6 = a3;
        v7 = a4;
        do {
            v8 = (void *)(v3 + (int64_t)v6 * 160);
            sub_1453cda60(((struct s_1453cda60_0 *)(local_bc)));
            v9 = *(v256_u *)&local_bc[32];
            v10 = *(v256_u *)&local_bc[64];
            v11 = ((char *)(v8)) + 104;
            *(v256_u *)v8 = *(v256_u *)local_bc;
            *(v256_u *)(((char *)(v8)) + 32) = v9;
            *(v256_u *)(((char *)(v8)) + 64) = v10;
            *(uint32_u *)(((char *)(v8)) + 96) = *(uint32_u *)&local_bc[96];
            *(uint32_u *)(((char *)(v8)) + 140) = 0;
            v12 = ((char *)(v8)) + 157;
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfa;
            if (*(uint64_u *)v11 != 0) {
                v13 = *(ptr_u *)&g_148f05d40;
                local_d8 = *(uint128_u *)v11;
                sub_1413a6860(v13, ((struct s_1413a6860_1 *)(&local_d8)));
                v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v8)) + 112)));
                if (v5 != NULL) {
                    v14 = v5->f0x8_32;
                    v5->f0x8_32 = v14 - 1;
                    if (v14 == 1) {
                        VCALL(v5, 1)(v5);
                        v15 = v5->f0xc_32;
                        v5->f0xc_32 = v15 - 1;
                        if (v15 == 1) {
                            VCALL(v5, 2)(v5);
                        }
                    }
                }
                *(uint128_u *)v11 = 0;
            }
            v16 = ((char *)(v8)) + 120;
            if (*(uint64_u *)v16 == 0) goto continue_b54;
            v17 = ((char *)(v8)) + 128;
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v17));
            if (v5 != NULL) {
                v18 = v5->f0x8_32;
                v5->f0x8_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v5, 1)(v5);
                    v19 = v5->f0xc_32;
                    v5->f0xc_32 = v19 - 1;
                    if (v19 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v16 = 0;
            if (*(uint64_u *)v11 == 0) goto continue_b54;
            v20 = *(ptr_u *)&g_148f05d40;
            local_e8 = *(uint128_u *)v11;
            sub_1413a6860(v20, ((struct s_1413a6860_1 *)(&local_e8)));
            v21 = ((char *)(v8)) + 112;
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v21));
            if (v5 != NULL) {
                v22 = v5->f0x8_32;
                v5->f0x8_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v5, 1)(v5);
                    v23 = v5->f0xc_32;
                    v5->f0xc_32 = v23 - 1;
                    if (v23 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v11 = 0;
            if (*(uint64_u *)v16 == 0) goto continue_b54;
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v17));
            if (v5 != NULL) {
                v24 = v5->f0x8_32;
                v5->f0x8_32 = v24 - 1;
                if (v24 == 1) {
                    VCALL(v5, 1)(v5);
                    v25 = v5->f0xc_32;
                    v5->f0xc_32 = v25 - 1;
                    if (v25 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v16 = 0;
            if (*(uint64_u *)v11 == 0) goto continue_b54;
            v26 = *(ptr_u *)&g_148f05d40;
            local_f8 = *(uint128_u *)v11;
            sub_1413a6860(v26, ((struct s_1413a6860_1 *)(&local_f8)));
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v21));
            if (v5 != NULL) {
                v27 = v5->f0x8_32;
                v5->f0x8_32 = v27 - 1;
                if (v27 == 1) {
                    VCALL(v5, 1)(v5);
                    v28 = v5->f0xc_32;
                    v5->f0xc_32 = v28 - 1;
                    if (v28 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v11 = 0;
            if (*(uint64_u *)v16 == 0) goto continue_b54;
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v17));
            if (v5 != NULL) {
                v29 = v5->f0x8_32;
                v5->f0x8_32 = v29 - 1;
                if (v29 == 1) {
                    VCALL(v5, 1)(v5);
                    v30 = v5->f0xc_32;
                    v5->f0xc_32 = v30 - 1;
                    if (v30 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v16 = 0;
            if (*(uint64_u *)v11 == 0) goto continue_b54;
            v31 = *(ptr_u *)&g_148f05d40;
            local_108 = *(uint128_u *)v11;
            sub_1413a6860(v31, ((struct s_1413a6860_1 *)(&local_108)));
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v21));
            if (v5 != NULL) {
                v32 = v5->f0x8_32;
                v5->f0x8_32 = v32 - 1;
                if (v32 == 1) {
                    VCALL(v5, 1)(v5);
                    v33 = v5->f0xc_32;
                    v5->f0xc_32 = v33 - 1;
                    if (v33 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v11 = 0;
            if (*(uint64_u *)v16 == 0) goto continue_b54;
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v17));
            if (v5 != NULL) {
                v34 = v5->f0x8_32;
                v5->f0x8_32 = v34 - 1;
                if (v34 == 1) {
                    VCALL(v5, 1)(v5);
                    v35 = v5->f0xc_32;
                    v5->f0xc_32 = v35 - 1;
                    if (v35 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v16 = 0;
            if (*(uint64_u *)v11 == 0) goto continue_b54;
            v36 = *(ptr_u *)&g_148f05d40;
            local_118 = *(uint128_u *)v11;
            sub_1413a6860(v36, ((struct s_1413a6860_1 *)(&local_118)));
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v21));
            if (v5 != NULL) {
                v37 = v5->f0x8_32;
                v5->f0x8_32 = v37 - 1;
                if (v37 == 1) {
                    VCALL(v5, 1)(v5);
                    v38 = v5->f0xc_32;
                    v5->f0xc_32 = v38 - 1;
                    if (v38 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v11 = 0;
            if (*(uint64_u *)v16 == 0) goto continue_b54;
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)v17));
            if (v5 != NULL) {
                v39 = v5->f0x8_32;
                v5->f0x8_32 = v39 - 1;
                if (v39 == 1) {
                    VCALL(v5, 1)(v5);
                    v40 = v5->f0xc_32;
                    v5->f0xc_32 = v40 - 1;
                    if (v40 == 1) {
                        VCALL(v5, 2)(v5);
                    }
                }
            }
            *(uint128_u *)v16 = 0;
        continue_b54:
            v6 = v6 + 1;
            v7 = v7 - 1;
        } while (v7 != 0);
        a1 = (struct s_143744b60_0 *)local_120;
        v2 = (void *)a1->f0x128_64;
        v1 = local_124;
        v5 = (struct s_143744b60_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | local_125);
    }
    if ((uint8_t)sub_140ec2b90(a1->f0x124_32, v2, (uint32_t)v1) == 0) {
        v41 = (uint64_t)a1 + (((uint8_t)(uint64_t)v5 == 0 ? (int64_t)(int32_t)v1 : 0) << 2) + 32;
        v42 = *(uint32_u *)v41;
        if ((int32_t)v42 >= 0) {
            v43 = v42 / 3;
            sub_143744fa0(v43);
            *(uint32_u *)v41 = 0xffffffff;
        }
        v44 = (void *)(v3 + 496);
        *(uint8_t *)v44 = *(uint8_t *)v44 & 0xfe;
    } else {
        v45 = (void *)(v3 + 496);
        *(uint8_t *)v45 = *(uint8_t *)v45 | 1;
    }
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    return;
}

void sub_143744fa0(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_148f05d18;
    *(uint32_u *)&g_148f05d18 = v1 + 1;
    *(uint32_u *)(g_148f02de8 + (uint64_t)*(uint32_u *)&g_148f05d14 * 4008 + ((uint64_t)v1 << 2) + 40) = a1;
    return;
}

int8_t sub_143744fd0(struct s_143744fd0_0 *a1, struct s_143744fd0_1 *a2)
{
    uint64_t v1, v3, v4, v7, v10, v12, v13, v16, v19, v21, v22, v25, v28, v30, v31, v34, v37, v39, v40,
        v43;
    uint32_t v2, v9, v11, v18, v20, v27, v29, v36, v38, v45;
    void *v5, *v6, *v8, *v14, *v15, *v17, *v23, *v24, *v26, *v32, *v33, *v35, *v41, *v42, *v44;

    v1 = a2->f0x0_64;
    v2 = a1->f0x0_32;
    if ((v2 & 0x1fffffff) == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)*(uint32_u *)sub_140037af0(v2) & 0x3ffff;
        if (v4 == 0) {
            v5 = (void *)&g_1498cc218;
        } else {
            v6 = *(ptr_u *)&g_1498cc2d8;
            v7 = (uint32_t)(v4 * 3) << 4;
            for (;;) {
                v8 = ((char *)(v6)) + v7;
                v9 = (((uint32_t)*(uint8_t *)(((char *)(v8)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v8)) - 16);
                if (v9 == 0) break;
                v7 = (uint64_t)v9 * 48;
                v4 = v9;
            }
            v5 = ((char *)(v6)) + v4 * 48 - 48;
        }
        v3 = *(uint64_u *)v5;
    }
    if (v3 != v1) {
        return 0;
    }
    v10 = a2->f0x8_64;
    v11 = a1->f0x4_32;
    if ((v11 & 0x1fffffff) == 0) {
        v12 = 0;
    } else {
        v13 = (uint64_t)*(uint32_u *)sub_140037af0(v11) & 0x3ffff;
        if (v13 == 0) {
            v14 = (void *)&g_1498cc218;
        } else {
            v15 = *(ptr_u *)&g_1498cc2d8;
            v16 = (uint32_t)(v13 * 3) << 4;
            for (;;) {
                v17 = ((char *)(v15)) + v16;
                v18 = (((uint32_t)*(uint8_t *)(((char *)(v17)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v17)) - 16);
                if (v18 == 0) break;
                v16 = (uint64_t)v18 * 48;
                v13 = v18;
            }
            v14 = ((char *)(v15)) + v13 * 48 - 48;
        }
        v12 = *(uint64_u *)v14;
    }
    if (v12 != v10) {
        return 0;
    }
    v19 = a2->f0x10_64;
    v20 = a1->f0x8_32;
    if ((v20 & 0x1fffffff) == 0) {
        v21 = 0;
    } else {
        v22 = (uint64_t)*(uint32_u *)sub_140037af0(v20) & 0x3ffff;
        if (v22 == 0) {
            v23 = (void *)&g_1498cc218;
        } else {
            v24 = *(ptr_u *)&g_1498cc2d8;
            v25 = (uint32_t)(v22 * 3) << 4;
            for (;;) {
                v26 = ((char *)(v24)) + v25;
                v27 = (((uint32_t)*(uint8_t *)(((char *)(v26)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v26)) - 16);
                if (v27 == 0) break;
                v25 = (uint64_t)v27 * 48;
                v22 = v27;
            }
            v23 = ((char *)(v24)) + v22 * 48 - 48;
        }
        v21 = *(uint64_u *)v23;
    }
    if (v21 != v19) {
        return 0;
    }
    v28 = a2->f0x18_64;
    v29 = a1->f0xc_32;
    if ((v29 & 0x1fffffff) == 0) {
        v30 = 0;
    } else {
        v31 = (uint64_t)*(uint32_u *)sub_140037af0(v29) & 0x3ffff;
        if (v31 == 0) {
            v32 = (void *)&g_1498cc218;
        } else {
            v33 = *(ptr_u *)&g_1498cc2d8;
            v34 = (uint32_t)(v31 * 3) << 4;
            for (;;) {
                v35 = ((char *)(v33)) + v34;
                v36 = (((uint32_t)*(uint8_t *)(((char *)(v35)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v35)) - 16);
                if (v36 == 0) break;
                v34 = (uint64_t)v36 * 48;
                v31 = v36;
            }
            v32 = ((char *)(v33)) + v31 * 48 - 48;
        }
        v30 = *(uint64_u *)v32;
    }
    if (v30 != v28) {
        return 0;
    }
    v37 = a2->f0x20_64;
    v38 = a1->f0x10_32;
    if ((v38 & 0x1fffffff) == 0) {
        v39 = 0;
    } else {
        v40 = (uint64_t)*(uint32_u *)sub_140037af0(v38) & 0x3ffff;
        if (v40 == 0) {
            v41 = (void *)&g_1498cc218;
        } else {
            v42 = *(ptr_u *)&g_1498cc2d8;
            v43 = (uint32_t)(v40 * 3) << 4;
            for (;;) {
                v44 = ((char *)(v42)) + v43;
                v45 = (((uint32_t)*(uint8_t *)(((char *)(v44)) - 12) & 3) << 16) | *(uint16_u *)(((char *)(v44)) - 16);
                if (v45 == 0) break;
                v43 = (uint64_t)v45 * 48;
                v40 = v45;
            }
            v41 = ((char *)(v42)) + v40 * 48 - 48;
        }
        v39 = *(uint64_u *)v41;
    }
    return v39 == v37;
}

void sub_143745230(struct s_143745230_0 *a1, void *a2, uint8_t a3)
{
    uint128_t xmm7;
    uint64_t v1, v7, v9, v14, v15, v17, v18, v24, v25, v29, v37, v41, v42, v45, v51, v54, v55, v56, v57,
        v58, v59, v60, v62, v63, v64, v65, v68, v70, v80, v82, v83, v84, v85, v86;
    void *v2, *v10, *v11, *v12, *v20, *v53, *v69, *v71, *v72, *v81;
    struct s_143745230_32 *v3;
    uint8_t v4, v76;
    struct s_143745230_33 *v5;
    uint32_t v6, v8, v13, v16, v19, v35, v36, v38, v47, v50, v52, v79;
    v256_t v21, v22, v23, v26, v27, v28, v30, v31, v32, v34;
    uint128_t v33;
    struct s_143745230_36 *v39, *v40, *v44, *v46, *v48, *v61;
    struct s_143745230_37 *v43;
    struct s_143745230_38 *v49;
    struct s_143745230_40 *v66;
    struct s_143745230_41 *v67;
    struct s_140fec570_0 *v73;
    struct s_143745a60_0 *v74;
    struct s_143745230_43 *v75;
    struct s_143745230_42 *v77;
    struct s_143745230_44 *v78;
    uint8_t local_528[512];
    uint8_t local_328[512];
    uint8_t local_128[80];
    uint8_t local_d8[16];
    uint8_t local_c8[48];
    uint8_t local_98[32];

    v1 = *(uint64_u *)&g_148f02dd8;
    *(ptr_u *)&local_c8[32] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = (struct s_143745230_32 *)VCALL(v2, 36)(v2);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x3d_8 & 1) == 0) {
        v4 = a1->f0x30_8;
        *(uint8_t *)&local_98[30] = a3;
        *(ptr_u *)&local_128[64] = v2;
        *(ptr_u *)&local_128[72] = a1;
        *(uint128_t *)local_d8 = 0;
        *(uint8_t *)&local_98[31] = v4;
        __chkstk();
        *(uint128_t *)local_c8 = 0;
        *(ptr_u *)&local_c8[8] = local_328;
        *(uint32_u *)local_c8 = 128;
        __chkstk();
        v5 = ((struct s_1427a9550_0 *)(*(ptr_u *)&local_c8[32]));
        *(uint128_t *)local_98 = 0;
        *(ptr_u *)&local_98[8] = local_528;
        *(uint32_u *)local_98 = 128;
        v6 = v5->f0x98_32;
        *(uint64_u *)&local_c8[40] = v6;
        if (v6 != 0) {
            *(uint64_u *)&local_98[16] = 0x3fffffffffffffff;
            *(v256_u *)&local_128[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v7 = 0;
            do {
                v8 = (uint32_t)sub_144da2350(((void *)(v7)));
                v9 = *(uint64_u *)(((char *)((void *)v5)) + ((uint64_t)(v8 / 3) << 3) + 160) + (uint64_t)(v8 % 3) * 40;
                v10 = (void *)(v9 + 8);
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) goto continue_b17;
                *(uint32_u *)&local_c8[4] = 0;
                *(uint32_u *)&local_98[4] = 0;
                v12 = (void *)v5->f0x90_64;
                v13 = *(uint32_u *)v11;
                v14 = *(uint64_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint8_t *)(v9 + 16) << 3)) + 792);
                v15 = sub_14537e320(v5->f0x8c_32, v12);
                if ((uint8_t)sub_143e46150((uint8_t)v15, v13, 0xd9f1087b, ((struct s_140003fc0_0 *)(local_c8))) != 0) {
                    v16 = *(uint32_u *)*(uint64_u *)v10;
                    v17 = sub_14537e320(v5->f0x8c_32, ((void *)(v5->f0x90_64)));
                    v18 = sub_143e47dc0((uint8_t)v17, v16, ((struct s_140003fc0_0 *)(local_98)));
                    if (*(uint32_u *)&local_98[4] == 1) {
                        v19 = *(uint32_u *)&local_c8[4];
                        if (v19 >= 2) {
                            v20 = *(ptr_u *)&local_98[8];
                            v21 = *(v256_u *)&local_128[16];
                            v22 = concat256_128(__clobbered_ymm7h, xmm7);
                            v23 = v_eq32x8(v22, v22);
                            v24 = (uint64_t)v19 + 0x3ffffffffffffffe;
                            v25 = v24 & *(uint64_u *)&local_98[16];
                            v26 = zext256_32(*(uint32_u *)v20);
                            v27 = v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0);
                            v28 = or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v21);
                            v29 = 0;
                            do {
                                v30 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                                v31 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x7, 0x6, 0x5, 0x4)), v21), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v30, v256(0x3, 0x2, 0x1, 0x0)), v21), v28)));
                                v32 = xor256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), v23);
                                v33 = ((uint128_t)v_truncsats32to16x4(extract128_256(v32, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v32));
                                v34 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v33, v33, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=rw",   ((char *)(v20)) + 4,   v29,   trunc128_256(v27),   trunc128_256(v34),   extract128_256(v27, 128),   extract128_256(v34, 128));
                                v29 = v29 + 8;
                            } while (v25 - ((uint32_t)v24 & 7) + 8 != v29);
                            *(uint32_u *)&local_98[4] = v19;
                            xmm7 = trunc128_256(v23);
                        }
                    }
                    sub_1437437d0(((struct s_1400095e0_32 *)(local_c8)), ((struct s_1400095e0_32 *)((uint8_t)v18 != 0 ? (uint64_t)local_98 : 0)), ((struct s_140003fc0_0 *)(local_d8)), ((void *)(v14)));
                    v5 = ((struct s_1427a9550_0 *)(*(ptr_u *)&local_c8[32]));
                }
                *(uint32_u *)&local_c8[4] = 0;
                *(uint32_u *)&local_98[4] = 0;
                v35 = *(uint32_u *)*(uint64_u *)v10;
                v36 = *(uint32_u *)(*(uint64_u *)v9 + 60);
                v37 = sub_14537e320(v5->f0x8c_32, ((void *)(v5->f0x90_64)));
                if ((uint8_t)sub_143e48f50((uint8_t)v37, v35, v36, 0xd9f1087b, ((uint64_t)(local_c8))) == 0) {
                    a1 = (struct s_143745230_0 *)(uint64_t)v36;
                } else {
                    sub_1437437d0(((struct s_1400095e0_32 *)(local_c8)), 0, ((struct s_140003fc0_0 *)(local_d8)), ((void *)(v14)));
                    a1 = (struct s_143745230_0 *)(uint64_t)v36;
                }
            continue_b17:
                v7 = v7 + 1;
            } while (v7 != *(uint64_u *)&local_c8[40]);
            v38 = *(uint32_u *)&local_d8[4];
            if (v38 != 0) {
                v39 = ((struct s_140d562b0_0 *)(*(ptr_u *)&local_d8[8]));
                v40 = ((struct s_140d562b0_0 *)(((char *)((void *)v39)) + (uint64_t)v38 * 24));
                sub_140d562b0(v39, v40, v38);
                v41 = *(uint64_u *)&g_148f02dd8;
                *(ptr_u *)&local_128[56] = v39;
                *(uint64_u *)&local_128[48] = v41;
                v42 = v38;
                do {
                    v43 = (struct s_143745230_37 *)v39->f0x0_64;
                    v44 = ((struct s_140d562b0_0 *)(((char *)((void *)v39)) + 24));
                    if (v44 == v40) {
                        v45 = 24;
                        v46 = v40;
                    } else {
                        v47 = v43->f0x6c_32;
                        v45 = 24;
                        v46 = v44;
                        for (;;) {
                            v48 = ((struct s_140d562b0_0 *)(((char *)((void *)v39)) + v45));
                            v49 = (struct s_143745230_38 *)v48->f0x0_64;
                            if (v49->f0x6c_32 != v47) break;
                            if (v49->f0x68_32 != v43->f0x68_32) {
                                v46 = v48;
                                break;
                            }
                            v46 = ((struct s_140d562b0_0 *)(((char *)((void *)v48)) + 24));
                            v45 = v45 + 24;
                            if (v46 == v40) {
                                v46 = v40;
                                break;
                            }
                        }
                    }
                    v50 = v43->f0x68_32;
                    v51 = v45 / 24;
                    if (v50 == 0) {
                        v52 = (uint32_t)(v43->f0x6c_32 != 0x3817131d) + 1;
                    } else {
                        if (v50 == 2) {
                            *(ptr_u *)&local_98[16] = v40;
                            *(uint64_u *)&local_128[16] = v42;
                            if ((uint32_t)v51 != 1) goto L_b44;
                            v42 = *(uint64_u *)&local_128[16];
                            if (v43->f0xa4_32 == 1) {
                                v53 = (void *)v43->f0xa8_64;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f800000, *(uint128_u *)(((char *)(v53)) + 224))) & 7) == 0) {
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0x3f80000000000000, *(uint128_u *)(((char *)(v53)) + 240))) & 7) == 0) {
                                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)(((char *)(v53)) + 256))) & 7) == 0) {
                                            v39 = v46;
                                            goto continue_b55;
                                        }
                                    }
                                }
                            }
                            v54 = v43->f0x4_32;
                            goto L_b47;
                        }
                        v52 = 1;
                    }
                    if (v52 < (uint32_t)v51) {
                        *(ptr_u *)&local_98[16] = v40;
                        v54 = v43->f0x4_32;
                        v55 = 0x651e95c4d06fbfb1;
                        goto L_b45;
                    }
                    v56 = v51 & 0xffffffff;
                    if (v56 != 0) {
                        *(uint32_u *)&local_c8[28] = v52;
                        *(uint64_u *)&local_c8[40] = v51;
                        *(ptr_u *)&local_98[16] = v40;
                        *(uint64_u *)&local_128[16] = v42;
                        v57 = (v56 << 3) + (v56 << 4);
                        v58 = 0;
                        v59 = 0;
                        do {
                            v59 = sub_1406af070((uint32_t)v59, *(uint32_u *)(*(uint64_u *)(((char *)((void *)v39)) + v58) + 164));
                            v58 = v58 + 24;
                        } while (v57 != v58);
                        if ((uint32_t)v59 <= *(uint32_u *)&local_c8[28]) {
                            v60 = 0;
                            for (;;) {
                                if ((uint8_t)sub_140c8e6b0(((struct s_140c8e6b0_0 *)(*(uint64_u *)(((char *)((void *)v39)) + v60)))) == 0) {
                                    v51 = *(uint64_u *)&local_c8[40];
                                    break;
                                }
                                v60 = v60 + 24;
                                if (v57 == v60) {
                                    v42 = *(uint64_u *)&local_128[16];
                                    v39 = v46;
                                    goto continue_b55;
                                }
                            }
                        } else {
                            v51 = *(uint64_u *)&local_c8[40];
                        }
                    L_b44:
                        v54 = v43->f0x4_32;
                        v42 = *(uint64_u *)&local_128[16];
                        if ((uint32_t)v51 >= 2) {
                            v55 = 0x651e95c4d06fbfb1;
                        L_b45:
                            v61 = v44;
                            v62 = (uint64_t)(uint32_t)v51 - 1;
                            do {
                                v63 = *(uint32_u *)(v61->f0x0_64 + 4);
                                v64 = (((uint32_t)v54 + v55) ^ v63) * 0x9ddfea08eb382d69;
                                v65 = ((v64 >> 47) ^ (v63 ^ v64)) * 0x9ddfea08eb382d69;
                                v54 = ((uint32_t)(v65 >> 47) ^ (uint32_t)v65) * 0xeb382d69;
                                v61 = ((struct s_140d562b0_0 *)(((char *)((void *)v61)) + 24));
                                v62 = v62 - 1;
                            } while (v62 != 0);
                        }
                    L_b47:
                        v66 = ((struct s_1425defa0_39 *)(*(ptr_u *)&local_128[48]));
                        v67 = (struct s_143745230_41 *)sub_1425dc970(v66->f0x2c_32, ((void *)(v66->f0x30_64)), v54);
                        if (v67 != NULL) {
                            v68 = sub_1404f36e0(v66->f0xc_32, ((struct s_140001550_33 *)(v66->f0x10_64)), v67->f0x10_32);
                            if (v68 != 0) {
                                v39->f0x0_64 = v68;
                                if (v45 == 24) {
                                    v39 = v44;
                                    goto continue_b55;
                                }
                                v69 = *(ptr_u *)&local_98[16];
                                if (v46 != v69) {
                                    v70 = 0;
                                    do {
                                        v71 = ((char *)((void *)v46)) + v70;
                                        v72 = ((char *)((void *)v44)) + v70;
                                        *(uint64_u *)v72 = *(uint64_u *)v71;
                                        *(uint64_u *)(((char *)(v72)) + 8) = *(uint64_u *)(((char *)(v71)) + 8);
                                        *(uint64_u *)(((char *)(v72)) + 16) = *(uint64_u *)(((char *)(v71)) + 16);
                                        v70 = v70 + 24;
                                    } while ((uint64_t)v71 + 24 != (uint64_t)v69);
                                }
                                v42 = (uint32_t)v42 + (uint32_t)((v45 - 24) >> 3) * 0x55555555;
                                v39 = v44;
                                goto continue_b55;
                            }
                        }
                    }
                    v39 = v46;
                continue_b55:
                    v40 = (struct s_143745230_36 *)(*(uint64_u *)&local_128[56] + (uint64_t)(uint32_t)v42 * 24);
                } while (v39 != v40);
                v73 = ((struct class_14646f650 *)(*(ptr_u *)&local_128[64]));
                v74 = (struct s_143745a60_0 *)sub_1454cb640(v73);
                if (v74 == NULL) {
                    v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_128[72]));
                    v74 = (struct s_143745a60_0 *)sub_140fec570(v73, ((struct class_1463e5de0 *)(v75->f0x20_64)), v75);
                    v76 = *(uint8_t *)&local_98[31];
                } else {
                    v76 = *(uint8_t *)&local_98[31];
                    if (*(uint8_t *)&local_98[30] != 0) {
                        v77 = ((struct s_143745230_42 *)(*(ptr_u *)&local_128[72]));
                        if (v77->f0x30_8 == 3) {
                            sub_143745a60(v74, ((struct s_143745a60_1 *)(v77->f0x28_64)));
                        } else if ((uint8_t)sub_144ff6880(v77->f0x9c_32) != 0) {
                            sub_143745a60(v74, ((struct s_143745a60_1 *)(v77->f0x28_64)));
                        }
                    }
                }
                v78 = ((struct s_143745230_44 *)(*(ptr_u *)&local_c8[32]));
                v79 = v78->f0x8c_32;
                if (v79 == 0) {
                    v80 = 0;
                } else {
                    v81 = (void *)v78->f0x238_64;
                    v82 = 0;
                    while (*(uint8_t *)(((char *)(v81)) + v82) == 0) {
                        v82 = v82 + 1;
                        if (v79 == v82) {
                            v80 = 0;
                            goto L_b81;
                        }
                    }
                    v80 = 0;
                    while (*(uint8_t *)(((char *)(v81)) + v80) <= 1) {
                        v80 = v80 + 1;
                        if (v79 == v80) {
                            v80 = (v80 & 0xffffffffffffff00) | 1;
                            goto L_b81;
                        }
                    }
                    v83 = 0;
                    do {
                        if (*(uint8_t *)(((char *)(v81)) + v83) > 2) {
                            v80 = (v80 & 0xffffffffffffff00) | 3;
                            break;
                        }
                        v83 = v83 + 1;
                        v80 = (v80 & 0xffffffffffffff00) | 2;
                    } while (v79 != v83);
                }
            L_b81:
                v84 = sub_1437467a0(v80);
                *(uint64_u *)local_128 = *(uint64_u *)&local_128[56];
                *(uint32_u *)&local_128[8] = v42;
                sub_1454e44a0(v74, ((struct s_140004ce0_1 *)(local_128)), (uint8_t)v84);
                goto L_b83;
            }
        }
        v73 = ((struct class_14646f650 *)(*(ptr_u *)&local_128[64]));
        v85 = sub_1454cb640(v73);
        v76 = *(uint8_t *)&local_98[31];
        if (v85 != 0) {
            sub_1411ce9c0(v73);
        }
    L_b83:
        if (v76 == 3) {
            sub_1454cac50(((struct s_1454cac50_0 *)(v73)));
        }
        v86 = *(uint64_u *)&local_d8[8];
        if (v86 != 0) {
            sub_144d9c130(v86);
        }
    } else if (sub_1454cb640(v2) != 0) {
        sub_1411ce9c0(v2); return;
    }
    return;
}

void sub_143745a60(struct s_143745a60_0 *a1, struct s_143745a60_1 *a2)
{
    struct s_143745a60_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v13, v31, v32, v35, v36, v39, v40, v43, v44, v48, v49, v53, v54, v57,
        v62, v63, v65, v66, v70, v71, v73, v74, v78, v79, v81, v82, v84, v86, v87, v89, v90, v93, v94,
        v96, v97, v100, v101, v103, v104, v105, v106, v108, v109, v113, v130, v131;
    struct s_1407a5130_0 *v4;
    uint8_t v6, v125;
    uint64_t v9, v10, v11, v12, v14, v16, v18, v19, v21, v23, v56, v60, v68, v76, v83, v91, v98, v115,
        v116, v117, v118, v119, v121, v122, v128;
    void *v15, *v17, *v20, *v22, *v24, *v25, *v26, *v27, *v28, *v33, *v37, *v41, *v45, *v46, *v50, *v51,
        *v55, *v58, *v59, *v67, *v75, *v107, *v110, *v111, *v112, *v120, *v124, *v126, *v129, *v132, *v133,
        *v134;
    v256_t v29;
    struct s_143745a60_39 *v30;
    struct s_143745a60_40 *v34;
    struct s_143745a60_41 *v38;
    struct s_143745a60_42 *v42;
    struct s_143745a60_43 *v47;
    struct s_143745a60_44 *v52;
    struct s_143745a60_45 *v61;
    struct s_143745a60_46 *v64;
    struct s_143745a60_47 *v69;
    struct s_143745a60_48 *v72;
    struct s_143745a60_49 *v77;
    struct s_143745a60_50 *v80;
    struct s_143745a60_33 *v85;
    struct s_143745a60_34 *v88;
    struct s_143745a60_35 *v92;
    struct s_143745a60_36 *v95;
    struct s_143745a60_37 *v99;
    struct s_143745a60_38 *v102;
    struct s_143745a60_51 *v114;
    struct s_143745a60_52 *v123;
    struct s_143745a60_53 *v127;
    uint128_t v135;
    uint32_t local_2a4;
    uint64_t local_2a0;
    uint64_t local_298;
    uint8_t local_290[4];
    uint32_t local_28c;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint8_t local_250[472];

    v1 = (struct s_143745a60_32 *)VCALL(a2, 35)(a2);
    v2 = v1->f0x1c_32;
    if (a1->f0x140_32 != 3) {
        *(uint32_u *)local_290 = 0;
    } else {
        *(uint32_u *)local_290 = (__clobbered_rcx & 0xffffffffffffff00) | ((a2->f0xac8_8 & 2) >> 1);
    }
    local_280 = (uint64_t)a1;
    local_2a0 = (uint64_t)v1;
    local_288 = v2;
    if (a1->f0x120_32 >= v2) {
        local_298 = (uint64_t)&a1->f0x124_32;
        if (v2 == 0) {
            v3 = 0;
            v4 = ((struct s_1407a5130_0 *)(((char *)((void *)a1)) + 288));
            v5 = v2;
            v6 = 1;
            goto L_b120;
        }
    } else {
        sub_1407a5440(((struct s_1407a5130_0 *)(((char *)((void *)a1)) + 288)), v2);
        v1 = (struct s_143745a60_32 *)local_2a0;
        local_298 = (uint64_t)&a1->f0x124_32;
    }
    local_268 = (uint64_t)&a1->f0x120_32;
    local_270 = (uint64_t)a1 + 32;
    v3 = 0;
    v7 = 0;
    v5 = v2;
    v4 = ((struct s_1407a5130_0 *)(((char *)((void *)a1)) + 288));
    for (;;) {
        v8 = *(uint32_u *)local_298;
        if (v3 >= v8) break;
        v9 = v3;
        v10 = v7;
        v11 = v9 * 504;
        v12 = a1->f0x128_64 + v11;
        if (*(uint32_u *)(v12 + 480) != *(uint32_u *)(v1->f0x20_64 + v10 * 272 + 16)) {
            local_2a4 = v7;
            if (v8 >= v5) {
                sub_1437467d0(a1, v3);
                if (v8 > v5) {
                    v13 = *(uint32_u *)local_298 - 1;
                    if (v3 >= v13) {
                        v14 = v13;
                    } else {
                        do {
                            v15 = ((char *)((void *)a1)) + (v9 << 2);
                            v9 = v9 + 1;
                            *(uint32_u *)(((char *)(v15)) + 32) = *(uint32_u *)(((char *)(v15)) + 36);
                            v14 = a1->f0x124_32 - 1;
                        } while (v9 < v14);
                    }
                    *(uint32_u *)(((char *)((void *)a1)) + (v14 << 2) + 32) = 0xffffffff;
                    local_28c = v3;
                    v16 = a1->f0x124_32;
                    v17 = (void *)a1->f0x128_64;
                    v18 = v16 * 504;
                    v19 = (uint64_t)v17 + v18;
                    if ((uint64_t)v17 + v11 + 504 != v19) {
                        local_278 = (uint64_t)v17 + 800;
                        v20 = ((char *)(v17)) + 984;
                        v21 = v18 - 504;
                        v22 = ((char *)(v17)) + 960;
                        v23 = 504;
                        v24 = ((char *)(v17)) + 136;
                        v25 = ((char *)(v17)) + 640;
                        v26 = ((char *)(v17)) + 296;
                        v27 = ((char *)(v17)) + 456;
                        do {
                            v28 = ((char *)(v20)) + v11;
                            v29 = *(v256_u *)(((char *)(v28)) - 416);
                            local_260 = v21;
                            local_258 = (uint64_t)v22;
                            *(v256_u *)(((char *)(v28)) - 920) = v29;
                            *(v256_u *)(((char *)(v28)) - 952) = *(v256_u *)(((char *)(v28)) - 448);
                            *(v256_u *)(((char *)(v28)) - 984) = *(v256_u *)(((char *)(v28)) - 480);
                            *(uint64_u *)(((char *)(v28)) - 888) = *(uint64_u *)(((char *)(v28)) - 384);
                            v30 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v28)) - 872)));
                            if (v30 != NULL) {
                                v31 = v30->f0x8_32;
                                v30->f0x8_32 = v31 - 1;
                                if (v31 == 1) {
                                    VCALL(v30, 1)(v30, v19, v23, v21);
                                    v32 = v30->f0xc_32;
                                    v30->f0xc_32 = v32 - 1;
                                    if (v32 == 1) {
                                        VCALL(v30, 2)(v30);
                                    }
                                }
                            }
                            v33 = ((char *)(v28)) - 376;
                            *(uint128_u *)(((char *)(v28)) - 880) = *(uint128_u *)v33;
                            *(uint128_u *)v33 = 0;
                            v34 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v28)) - 856)));
                            if (v34 != NULL) {
                                v35 = v34->f0x8_32;
                                v34->f0x8_32 = v35 - 1;
                                if (v35 == 1) {
                                    VCALL(v34, 1)(v34);
                                    v36 = v34->f0xc_32;
                                    v34->f0xc_32 = v36 - 1;
                                    if (v36 == 1) {
                                        VCALL(v34, 2)(v34);
                                    }
                                }
                            }
                            v37 = ((char *)(v28)) - 360;
                            *(uint128_u *)(((char *)(v28)) - 864) = *(uint128_u *)v37;
                            *(uint128_u *)v37 = 0;
                            sub_1406b9590(((struct s_140003fc0_0 *)(((char *)(v24)) + v11)), ((struct s_140003fc0_0 *)(((char *)(v25)) + v11)));
                            *(uint32_u *)(((char *)(v28)) - 832) = *(uint32_u *)(((char *)(v28)) - 328);
                            *(uint16_u *)(((char *)(v28)) - 828) = *(uint16_u *)(((char *)(v28)) - 324);
                            *(v256_u *)(((char *)(v28)) - 824) = *(v256_u *)(((char *)(v28)) - 320);
                            *(v256_u *)(((char *)(v28)) - 792) = *(v256_u *)(((char *)(v28)) - 288);
                            *(v256_u *)(((char *)(v28)) - 760) = *(v256_u *)(((char *)(v28)) - 256);
                            *(uint64_u *)(((char *)(v28)) - 728) = *(uint64_u *)(((char *)(v28)) - 224);
                            v38 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v28)) - 712)));
                            if (v38 != NULL) {
                                v39 = v38->f0x8_32;
                                v38->f0x8_32 = v39 - 1;
                                if (v39 == 1) {
                                    VCALL(v38, 1)(v38);
                                    v40 = v38->f0xc_32;
                                    v38->f0xc_32 = v40 - 1;
                                    if (v40 == 1) {
                                        VCALL(v38, 2)(v38);
                                    }
                                }
                            }
                            v41 = ((char *)(v28)) - 216;
                            *(uint128_u *)(((char *)(v28)) - 720) = *(uint128_u *)v41;
                            *(uint128_u *)v41 = 0;
                            v42 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v28)) - 696)));
                            if (v42 != NULL) {
                                v43 = v42->f0x8_32;
                                v42->f0x8_32 = v43 - 1;
                                if (v43 == 1) {
                                    VCALL(v42, 1)(v42);
                                    v44 = v42->f0xc_32;
                                    v42->f0xc_32 = v44 - 1;
                                    if (v44 == 1) {
                                        VCALL(v42, 2)(v42);
                                    }
                                }
                            }
                            v45 = ((char *)(v28)) - 200;
                            v46 = (void *)(local_278 + v11);
                            *(uint128_u *)(((char *)(v28)) - 704) = *(uint128_u *)v45;
                            *(uint128_u *)v45 = 0;
                            sub_1406b9590(((struct s_140003fc0_0 *)(((char *)(v26)) + v11)), ((struct s_140003fc0_0 *)(v46)));
                            *(uint32_u *)(((char *)(v28)) - 672) = *(uint32_u *)(((char *)(v28)) - 168);
                            *(uint16_u *)(((char *)(v28)) - 668) = *(uint16_u *)(((char *)(v28)) - 164);
                            *(v256_u *)(((char *)(v28)) - 664) = *(v256_u *)(((char *)(v28)) - 160);
                            *(v256_u *)(((char *)(v28)) - 632) = *(v256_u *)(((char *)(v28)) - 128);
                            *(v256_u *)(((char *)(v28)) - 600) = *(v256_u *)(((char *)(v28)) - 96);
                            *(uint64_u *)(((char *)(v28)) - 568) = *(uint64_u *)(((char *)(v28)) - 64);
                            v47 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v28)) - 552)));
                            if (v47 != NULL) {
                                v48 = v47->f0x8_32;
                                v47->f0x8_32 = v48 - 1;
                                if (v48 == 1) {
                                    VCALL(v47, 1)(v47);
                                    v49 = v47->f0xc_32;
                                    v47->f0xc_32 = v49 - 1;
                                    if (v49 == 1) {
                                        VCALL(v47, 2)(v47);
                                    }
                                }
                            }
                            v50 = ((char *)(v28)) - 56;
                            v51 = (void *)local_258;
                            *(uint128_u *)(((char *)(v28)) - 560) = *(uint128_u *)v50;
                            *(uint128_u *)v50 = 0;
                            v52 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v28)) - 536)));
                            if (v52 == NULL) goto continue_143746120;
                            v53 = v52->f0x8_32;
                            v52->f0x8_32 = v53 - 1;
                            if (v53 != 1) goto continue_143746120;
                            VCALL(v52, 1)(v52);
                            v54 = v52->f0xc_32;
                            v52->f0xc_32 = v54 - 1;
                            if (v54 == 1) {
                                VCALL(v52, 2)(v52);
                            }
                        continue_143746120:
                            v55 = ((char *)(v28)) - 40;
                            *(uint128_u *)(((char *)(v28)) - 544) = *(uint128_u *)v55;
                            *(uint128_u *)v55 = 0;
                            sub_1406b9590(((struct s_140003fc0_0 *)(((char *)(v27)) + v11)), ((struct s_140003fc0_0 *)(((char *)(v51)) + v11)));
                            v56 = local_260;
                            *(uint32_u *)(((char *)(v28)) - 512) = *(uint32_u *)(((char *)(v28)) - 8);
                            v21 = v56 - 504;
                            *(uint16_u *)(((char *)(v28)) - 508) = *(uint16_u *)(((char *)(v28)) - 4);
                            *(uint128_u *)(((char *)(v28)) - 504) = *(uint128_u *)v28;
                            *(uint8_t *)(((char *)(v28)) - 488) = *(uint8_t *)(((char *)(v28)) + 16);
                            local_278 = local_278 + 504;
                            v20 = ((char *)(v20)) + 504;
                            v22 = ((char *)(v51)) + 504;
                            v19 = __clobbered_rdx;
                            v23 = __clobbered_r8;
                            v24 = ((char *)(v24)) + 504;
                            v25 = ((char *)(v25)) + 504;
                            v26 = ((char *)(v26)) + 504;
                            v27 = ((char *)(v27)) + 504;
                        } while (v11 != v21);
                        a1 = (struct s_143745a60_0 *)local_280;
                        v16 = a1->f0x124_32;
                        v17 = (void *)a1->f0x128_64;
                        v5 = local_288;
                    }
                    v57 = (uint32_t)v16 - 1;
                    v4 = (struct s_1407a5130_0 *)local_268;
                    a1->f0x124_32 = v57;
                    v58 = ((char *)(v17)) + (uint64_t)v57 * 504;
                    *(uint32_u *)(((char *)(v58)) + 460) = 0;
                    v59 = ((char *)(v58)) + 464;
                    v60 = *(uint64_u *)v59;
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                    *(uint32_u *)(((char *)(v58)) + 456) = 0;
                    *(uint64_u *)v59 = 0;
                    v61 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v58)) + 448)));
                    if (v61 != NULL) {
                        v62 = v61->f0x8_32;
                        v61->f0x8_32 = v62 - 1;
                        if (v62 == 1) {
                            VCALL(v61, 1)(v61);
                            v63 = v61->f0xc_32;
                            v61->f0xc_32 = v63 - 1;
                            if (v63 == 1) {
                                VCALL(v61, 2)(v61);
                            }
                        }
                    }
                    v64 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v58)) + 432)));
                    if (v64 != NULL) {
                        v65 = v64->f0x8_32;
                        v64->f0x8_32 = v65 - 1;
                        if (v65 == 1) {
                            VCALL(v64, 1)(v64);
                            v66 = v64->f0xc_32;
                            v64->f0xc_32 = v66 - 1;
                            if (v66 == 1) {
                                VCALL(v64, 2)(v64);
                            }
                        }
                    }
                    *(uint32_u *)(((char *)(v58)) + 300) = 0;
                    v67 = ((char *)(v58)) + 304;
                    v68 = *(uint64_u *)v67;
                    if (v68 != 0) {
                        sub_144d9c130(v68);
                    }
                    *(uint32_u *)(((char *)(v58)) + 296) = 0;
                    *(uint64_u *)v67 = 0;
                    v69 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v58)) + 288)));
                    if (v69 != NULL) {
                        v70 = v69->f0x8_32;
                        v69->f0x8_32 = v70 - 1;
                        if (v70 == 1) {
                            VCALL(v69, 1)(v69);
                            v71 = v69->f0xc_32;
                            v69->f0xc_32 = v71 - 1;
                            if (v71 == 1) {
                                VCALL(v69, 2)(v69);
                            }
                        }
                    }
                    v72 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v58)) + 272)));
                    if (v72 != NULL) {
                        v73 = v72->f0x8_32;
                        v72->f0x8_32 = v73 - 1;
                        if (v73 == 1) {
                            VCALL(v72, 1)(v72);
                            v74 = v72->f0xc_32;
                            v72->f0xc_32 = v74 - 1;
                            if (v74 == 1) {
                                VCALL(v72, 2)(v72);
                            }
                        }
                    }
                    *(uint32_u *)(((char *)(v58)) + 140) = 0;
                    v75 = ((char *)(v58)) + 144;
                    v76 = *(uint64_u *)v75;
                    if (v76 != 0) {
                        sub_144d9c130(v76);
                    }
                    *(uint32_u *)(((char *)(v58)) + 136) = 0;
                    *(uint64_u *)v75 = 0;
                    v77 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v58)) + 128)));
                    if (v77 != NULL) {
                        v78 = v77->f0x8_32;
                        v77->f0x8_32 = v78 - 1;
                        if (v78 == 1) {
                            VCALL(v77, 1)(v77);
                            v79 = v77->f0xc_32;
                            v77->f0xc_32 = v79 - 1;
                            if (v79 == 1) {
                                VCALL(v77, 2)(v77);
                            }
                        }
                    }
                    v80 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v58)) + 112)));
                    if (v80 != NULL) {
                        v81 = v80->f0x8_32;
                        v80->f0x8_32 = v81 - 1;
                        if (v81 == 1) {
                            VCALL(v80, 1)(v80);
                            v82 = v80->f0xc_32;
                            v80->f0xc_32 = v82 - 1;
                            if (v82 == 1) {
                                VCALL(v80, 2)(v80);
                            }
                        }
                    }
                    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
                    v7 = local_2a4;
                    v3 = local_28c;
                    v1 = (struct s_143745a60_32 *)local_2a0;
                    goto continue_b96;
                }
                v7 = local_2a4 + 1;
                v3 = v3 + 1;
            } else {
                sub_1407a53f0(((struct s_140677760_32 *)(local_250)));
                sub_145a7ce80(v4, v10 * 504 + a1->f0x128_64, ((struct s_1407a5440_33 *)(local_250)));
                *(uint32_u *)&local_250[460] = 0;
                v83 = *(uint64_u *)&local_250[464];
                if (v83 != 0) {
                    sub_144d9c130(v83);
                }
                *(uint32_u *)&local_250[456] = 0;
                *(uint64_u *)&local_250[464] = 0;
                v84 = local_2a4;
                v85 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_250[448]));
                if (v85 != NULL) {
                    v86 = v85->f0x8_32;
                    v85->f0x8_32 = v86 - 1;
                    if (v86 == 1) {
                        VCALL(v85, 1)(v85);
                        v84 = local_2a4;
                        v87 = v85->f0xc_32;
                        v85->f0xc_32 = v87 - 1;
                        if (v87 == 1) {
                            VCALL(v85, 2)(v85);
                            v84 = local_2a4;
                        }
                    }
                }
                v88 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_250[432]));
                if (v88 != NULL) {
                    v89 = v88->f0x8_32;
                    v88->f0x8_32 = v89 - 1;
                    if (v89 == 1) {
                        VCALL(v88, 1)(v88);
                        v84 = local_2a4;
                        v90 = v88->f0xc_32;
                        v88->f0xc_32 = v90 - 1;
                        if (v90 == 1) {
                            VCALL(v88, 2)(v88);
                            v84 = local_2a4;
                        }
                    }
                }
                *(uint32_u *)&local_250[300] = 0;
                v91 = *(uint64_u *)&local_250[304];
                if (v91 != 0) {
                    sub_144d9c130(v91);
                    v84 = local_2a4;
                }
                *(uint32_u *)&local_250[296] = 0;
                *(uint64_u *)&local_250[304] = 0;
                v92 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_250[288]));
                if (v92 != NULL) {
                    v93 = v92->f0x8_32;
                    v92->f0x8_32 = v93 - 1;
                    if (v93 == 1) {
                        VCALL(v92, 1)(v92);
                        v84 = local_2a4;
                        v94 = v92->f0xc_32;
                        v92->f0xc_32 = v94 - 1;
                        if (v94 == 1) {
                            VCALL(v92, 2)(v92);
                            v84 = local_2a4;
                        }
                    }
                }
                v95 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_250[272]));
                if (v95 != NULL) {
                    v96 = v95->f0x8_32;
                    v95->f0x8_32 = v96 - 1;
                    if (v96 == 1) {
                        VCALL(v95, 1)(v95);
                        v84 = local_2a4;
                        v97 = v95->f0xc_32;
                        v95->f0xc_32 = v97 - 1;
                        if (v97 == 1) {
                            VCALL(v95, 2)(v95);
                            v84 = local_2a4;
                        }
                    }
                }
                *(uint32_u *)&local_250[140] = 0;
                v98 = *(uint64_u *)&local_250[144];
                if (v98 != 0) {
                    sub_144d9c130(v98);
                    v84 = local_2a4;
                }
                *(uint32_u *)&local_250[136] = 0;
                *(uint64_u *)&local_250[144] = 0;
                v99 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_250[128]));
                if (v99 != NULL) {
                    v100 = v99->f0x8_32;
                    v99->f0x8_32 = v100 - 1;
                    if (v100 == 1) {
                        VCALL(v99, 1)(v99);
                        v84 = local_2a4;
                        v101 = v99->f0xc_32;
                        v99->f0xc_32 = v101 - 1;
                        if (v101 == 1) {
                            VCALL(v99, 2)(v99);
                            v84 = local_2a4;
                        }
                    }
                }
                v102 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_250[112]));
                if (v102 != NULL) {
                    v103 = v102->f0x8_32;
                    v102->f0x8_32 = v103 - 1;
                    if (v103 == 1) {
                        VCALL(v102, 1)(v102);
                        v84 = local_2a4;
                        v104 = v102->f0xc_32;
                        v102->f0xc_32 = v104 - 1;
                        if (v104 == 1) {
                            VCALL(v102, 2)(v102);
                            v84 = local_2a4;
                        }
                    }
                }
                v105 = *(uint32_u *)local_298;
                v106 = v105 - 1;
                v107 = (void *)local_270;
                v108 = v106;
                while (v84 < v108) {
                    v109 = v108 - 1;
                    *(uint32_u *)(((char *)(v107)) + ((uint64_t)v106 << 2)) = *(uint32_u *)(((char *)(v107)) + ((uint64_t)(v105 - 2) << 2));
                    v107 = ((char *)(v107)) - 4;
                    v108 = v109;
                }
                *(uint32_u *)(((char *)((void *)a1)) + (v10 << 2) + 32) = 0xffffffff;
                sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
                v7 = v84 + 1;
                v3 = v3 + 1;
            }
            v1 = (struct s_143745a60_32 *)local_2a0;
        } else {
            if (*(uint32_u *)(v12 + 140) != 0) {
                v110 = (void *)(v12 + 157);
                *(uint8_t *)v110 = *(uint8_t *)v110 | 4;
            }
            if (*(uint32_u *)(v12 + 300) != 0) {
                v111 = (void *)(v12 + 317);
                *(uint8_t *)v111 = *(uint8_t *)v111 | 4;
            }
            if (*(uint32_u *)(v12 + 460) != 0) {
                v112 = (void *)(v12 + 477);
                *(uint8_t *)v112 = *(uint8_t *)v112 | 4;
            }
            v7 = v7 + 1;
            v3 = v3 + 1;
        }
    continue_b96:
        if (v7 >= v5) break;
    }
    v6 = 0;
L_b120:
    if (v3 < *(uint32_u *)local_298) {
        do {
            sub_1437467d0(a1, v3);
            v113 = v3 + 1;
            v3 = v113;
        } while (v3 < a1->f0x124_32);
    }
    sub_1407a5130(v4, v5);
    v114 = (struct s_143745a60_51 *)local_2a0;
    if (v6 != 0) {
        return;
    }
    v115 = 0;
    v116 = 16;
    v117 = 0;
    v118 = 496;
    v119 = 0;
    do {
        v120 = (void *)v114->f0x20_64;
        v121 = (int32_t)v114->f0x1c_32 <= (int32_t)v115 ? 0 : (uint64_t)v120 + v116;
        v122 = v114->f0x30_64 + v117;
        v123 = ((struct s_143745a60_52 *)(*(ptr_u *)(v122 + 48)));
        if (v123 == NULL) {
            v123 = ((struct s_143745a60_52 *)(*(ptr_u *)(v122 + 24)));
            if (v123 == NULL) {
                v123 = ((struct s_143745a60_52 *)(*(ptr_u *)v122));
            }
        }
        v124 = (void *)a1->f0x128_64;
        sub_1402a8b20(v120, local_250, (uint32_t)v115);
        v125 = *(uint8_t *)local_290;
        v114 = (struct s_143745a60_51 *)local_2a0;
        v126 = ((char *)(v124)) + v118;
        *(uint32_u *)(((char *)(v126)) - 16) = *(uint32_u *)v121;
        if (v125 == 0) {
            if ((*(uint8_t *)(v114->f0x10_64 + v119 + 10) & 2) != 0) {
                *(uint32_u *)(((char *)(v126)) - 12) = 0;
                goto continue_b141;
            }
        }
        if (v123 == NULL || *(uint64_u *)local_250 == 0) goto continue_b141;
        v127 = (struct s_143745a60_53 *)v123->f0x10_64;
        v128 = sub_140431c80(((void *)(v127->f0x10_64)), v127->f0x18_16, 0x8d04510b);
        v114 = (struct s_143745a60_51 *)local_2a0;
        *(uint8_t *)v126 = (*(uint8_t *)v126 & 0xfd) | (uint8_t)(v128 << 1);
        v129 = ((char *)(v126)) - 4;
        *(uint32_u *)v129 = 0xff000000;
        v130 = ((uint32_t)1 << ((uint8_t)v115 & 0x1f)) & *(uint32_u *)(((char *)((void *)v114)) + ((uint64_t)((uint32_t)v115 >> 5) << 2) + 900);
        if (v115 < v114->f0x1c_32) {
            v131 = ((uint32_t)*(uint8_t *)(v114->f0x10_64 + v119 + 11) >> 4) & 7;
            if ((uint8_t)v131 <= 2) {
                *(uint32_u *)v129 = *(uint32_u *)(((char *)((void *)v114)) + ((uint64_t)v131 << 2) + 712);
            }
        }
        v132 = ((char *)(v126)) - 236;
        *(uint32_u *)v132 = 0;
        if ((uint8_t)v128 == 0) {
            if (v130 == 0) {
                *(uint32_u *)(((char *)(v126)) - 396) = 7;
            } else {
                *(uint32_u *)(((char *)(v126)) - 396) = 5;
                v133 = ((char *)(v126)) - 76;
                *(uint8_t *)v133 = *(uint8_t *)v133 | 5;
            }
        } else {
            *(uint32_u *)(((char *)(v126)) - 396) = 1;
            *(uint32_u *)v132 = 1;
            v134 = ((char *)(v126)) - 76;
            *(uint8_t *)v134 = *(uint8_t *)v134 | 0x17;
        }
        v135 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v123)) + 64), *(uint128_u *)(((char *)((void *)v123)) + 48)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        *(float_u *)(((char *)(v126)) - 8) = f32_max_x86(f32_max_x86(as_f32((uint32_t)v135), as_f32((uint32_t)v_shuffle32x4(v135, v135, 1, 1, 7, 7))), as_f32((uint32_t)v_shuffle32x4(v135, v135, 2, 3, 4, 5)));
        *(uint32_u *)(((char *)(v126)) - 12) = *(uint32_u *)(v121 + 12);
    continue_b141:
        v115 = v115 + 1;
        v116 = v116 + 272;
        v117 = v117 + 80;
        a1 = (struct s_143745a60_0 *)local_280;
        v118 = v118 + 504;
        v119 = v119 + 16;
    } while (local_288 != v115);
    return;
}

int32_t sub_1437467a0(uint8_t a1)
{
    return (uint32_t)0x4030100 >> ((a1 << 3) & 0x1f);
}

void sub_1437467c0(struct s_143744b60_0 *a1, uint32_t a2, uint64_t a3)
{
    sub_143744b60(a1, a2, a3, 1); return;
}

void sub_1437467d0(struct s_1437467d0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v10, v11, v14, v15, v22, v23, v26, v27, v34, v35, v38, v39;
    v256_t v5, v6, v17, v18, v29, v30;
    void *v7, *v8, *v12, *v16, *v19, *v20, *v24, *v28, *v31, *v32, *v36, *v40, *v41;
    struct s_1437467d0_32 *v9;
    struct s_1437467d0_33 *v13;
    struct s_1437467d0_34 *v21;
    struct s_1437467d0_35 *v25;
    struct s_1437467d0_36 *v33;
    struct s_1437467d0_37 *v37;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_84[100];

    v1 = (uint64_t)(uint32_t)a2 * 504 + a1->f0x128_64;
    v2 = (uint64_t)a1 + (((uint8_t)sub_14053f790(a1->f0x138_8) == 0 ? (int64_t)a2 : 0) << 2) + 32;
    v3 = *(uint32_u *)v2;
    if ((int32_t)v3 >= 0) {
        v4 = v3 / 3;
        sub_143744fa0(v4);
        *(uint32_u *)v2 = 0xffffffff;
    }
    sub_1453cda60(((struct s_1453cda60_0 *)(local_84)));
    v5 = *(v256_u *)&local_84[32];
    v6 = *(v256_u *)&local_84[64];
    *(v256_u *)v1 = *(v256_u *)local_84;
    *(v256_u *)(v1 + 32) = v5;
    *(v256_u *)(v1 + 64) = v6;
    *(uint32_u *)(v1 + 96) = *(uint32_u *)&local_84[96];
    v7 = (void *)(v1 + 104);
    if (*(uint64_u *)v7 != 0) {
        v8 = *(ptr_u *)&g_148f05d40;
        local_98 = *(uint128_u *)v7;
        sub_1413a6860(v8, ((struct s_1413a6860_1 *)(&local_98)));
        v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v1 + 112)));
        if (v9 != NULL) {
            v10 = v9->f0x8_32;
            v9->f0x8_32 = v10 - 1;
            if (v10 == 1) {
                VCALL(v9, 1)(v9);
                v11 = v9->f0xc_32;
                v9->f0xc_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(v9, 2)(v9);
                }
            }
        }
        *(uint128_u *)v7 = 0;
    }
    v12 = (void *)(v1 + 120);
    if (*(uint64_u *)v12 != 0) {
        v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v1 + 128)));
        if (v13 != NULL) {
            v14 = v13->f0x8_32;
            v13->f0x8_32 = v14 - 1;
            if (v14 == 1) {
                VCALL(v13, 1)(v13);
                v15 = v13->f0xc_32;
                v13->f0xc_32 = v15 - 1;
                if (v15 == 1) {
                    VCALL(v13, 2)(v13);
                }
            }
        }
        *(uint128_u *)v12 = 0;
    }
    *(uint32_u *)(v1 + 140) = 0;
    v16 = (void *)(v1 + 157);
    *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfa;
    sub_1453cda60(((struct s_1453cda60_0 *)(local_84)));
    v17 = *(v256_u *)&local_84[32];
    v18 = *(v256_u *)&local_84[64];
    *(v256_u *)(v1 + 160) = *(v256_u *)local_84;
    *(v256_u *)(v1 + 192) = v17;
    *(v256_u *)(v1 + 224) = v18;
    *(uint32_u *)(v1 + 256) = *(uint32_u *)&local_84[96];
    v19 = (void *)(v1 + 264);
    if (*(uint64_u *)v19 != 0) {
        v20 = *(ptr_u *)&g_148f05d40;
        local_a8 = *(uint128_u *)v19;
        sub_1413a6860(v20, ((struct s_1413a6860_1 *)(&local_a8)));
        v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v1 + 272)));
        if (v21 != NULL) {
            v22 = v21->f0x8_32;
            v21->f0x8_32 = v22 - 1;
            if (v22 == 1) {
                VCALL(v21, 1)(v21);
                v23 = v21->f0xc_32;
                v21->f0xc_32 = v23 - 1;
                if (v23 == 1) {
                    VCALL(v21, 2)(v21);
                }
            }
        }
        *(uint128_u *)v19 = 0;
    }
    v24 = (void *)(v1 + 280);
    if (*(uint64_u *)v24 != 0) {
        v25 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v1 + 288)));
        if (v25 != NULL) {
            v26 = v25->f0x8_32;
            v25->f0x8_32 = v26 - 1;
            if (v26 == 1) {
                VCALL(v25, 1)(v25);
                v27 = v25->f0xc_32;
                v25->f0xc_32 = v27 - 1;
                if (v27 == 1) {
                    VCALL(v25, 2)(v25);
                }
            }
        }
        *(uint128_u *)v24 = 0;
    }
    *(uint32_u *)(v1 + 300) = 0;
    v28 = (void *)(v1 + 317);
    *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfa;
    sub_1453cda60(((struct s_1453cda60_0 *)(local_84)));
    v29 = *(v256_u *)&local_84[32];
    v30 = *(v256_u *)&local_84[64];
    *(v256_u *)(v1 + 320) = *(v256_u *)local_84;
    *(v256_u *)(v1 + 352) = v29;
    *(v256_u *)(v1 + 384) = v30;
    *(uint32_u *)(v1 + 416) = *(uint32_u *)&local_84[96];
    v31 = (void *)(v1 + 424);
    if (*(uint64_u *)v31 != 0) {
        v32 = *(ptr_u *)&g_148f05d40;
        local_b8 = *(uint128_u *)v31;
        sub_1413a6860(v32, ((struct s_1413a6860_1 *)(&local_b8)));
        v33 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v1 + 432)));
        if (v33 != NULL) {
            v34 = v33->f0x8_32;
            v33->f0x8_32 = v34 - 1;
            if (v34 == 1) {
                VCALL(v33, 1)(v33);
                v35 = v33->f0xc_32;
                v33->f0xc_32 = v35 - 1;
                if (v35 == 1) {
                    VCALL(v33, 2)(v33);
                }
            }
        }
        *(uint128_u *)v31 = 0;
    }
    v36 = (void *)(v1 + 440);
    if (*(uint64_u *)v36 != 0) {
        v37 = ((struct s_140003fc0_36 *)(*(ptr_u *)(v1 + 448)));
        if (v37 != NULL) {
            v38 = v37->f0x8_32;
            v37->f0x8_32 = v38 - 1;
            if (v38 == 1) {
                VCALL(v37, 1)(v37);
                v39 = v37->f0xc_32;
                v37->f0xc_32 = v39 - 1;
                if (v39 == 1) {
                    VCALL(v37, 2)(v37);
                }
            }
        }
        *(uint128_u *)v36 = 0;
    }
    *(uint32_u *)(v1 + 460) = 0;
    v40 = (void *)(v1 + 477);
    *(uint8_t *)v40 = *(uint8_t *)v40 & 0xfa;
    v41 = (void *)(v1 + 496);
    *(uint8_t *)v41 = *(uint8_t *)v41 & 0xfe;
    sub_1450b6bd0(((struct class_1465006b0 *)(a1)));
    return;
}
