#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141895280.h"
#include "unsorted/140006000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140019da0.h"
#include "unsorted/14006e840.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400f9df0.h"
#include "unsorted/14013e470.h"
#include "unsorted/1401e85f0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14026ae90.h"
#include "unsorted/140421850.h"
#include "unsorted/140560460.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/1410161a0.h"
#include "unsorted/14120e120.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/14505b0d0.h"
#include "unsorted/145334830.h"
#include "unsorted/1453bc3d0.h"
#include "unsorted/14550c740.h"

void class_1461fb670::vf17(uint32_t a2)
{
    if (a2 < 2) {
        sub_141895290(this); return;
    }
    return;
}

void sub_141895290(struct class_1461fb670 *a1)
{
    struct s_141895290_32 *v1;
    struct s_141895290_35 *v2;
    struct s_141895290_36 *v3;
    struct s_141895290_37 *v4;
    uint32_t v5, v38, v43;
    int32_t v6, v7, v10, v44, v46, v72, v76;
    uint64_t v8, v39, v54;
    void *v9, *v11, *v12, *v19, *v21, *v22, *v23, *v27, *v29, *v31, *v36, *v47;
    uint128_t v13, v14, v15, v16, v17, v18, v28, v35, v45, v48, v49, v50, v51, v53, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v73, v74, v77, v78, v79, v80, v81, v82,
        v83;
    float v20, v24, v26, v30, v32, v33, v34, v69, v75;
    struct s_1401e85f0_0 *v25;
    struct s_141895290_38 *v37;
    struct s_141895290_39 *v40;
    struct s_141895290_40 *v41;
    struct s_141895290_41 *v42;
    int16_t v52;
    v256_t v55;
    struct s_141895290_42 *v84, *v85;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[48];
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_118[36];
    uint8_t local_f0[24];

    v1 = (struct s_141895290_32 *)a1->f0x20_64;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_168))->ctor_19();
    if (v1 == NULL) {
        return;
    }
    sub_14505b690(((struct class_1465eac40 *)(local_168)), ((void *)(*(uint64_u *)(a1->f0x10_64 + 16))));
    sub_140019da0(*(uint32_u *)(*(uint64_u *)&local_168[8] + 32), &local_1ac);
    v2 = (struct s_141895290_35 *)v1->f0x340_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141895290_36 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
    }
    v4 = (struct s_141895290_37 *)sub_1453bc3d0(v2);
    if (v4 == NULL || v3 == NULL) {
        return;
    }
    v5 = local_1ac;
    if (v5 == 0) {
        return;
    }
    if ((uint8_t)VCALL(v2, 81)(v2)   == 0) {
        return;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_1a8)), v5);
    if (*(uint8_t *)local_1a8 == 0) {
        return;
    }
    v6 = *(uint32_u *)&local_1a8[4];
    if (v6 == -1) {
        return;
    }
    v7 = v3->f0x1d0_32;
    v8 = (uint32_t)(v6 - v7);
    if (v6 < v7) {
        v9 = (void *)(v3->f0x18_64 + 48);
        v10 = v6;
    } else {
        v9 = ((char *)((void *)v3)) + 416;
        v10 = v8;
    }
    v11 = *(ptr_u *)v9;
    local_1b0 = v5;
    v12 = ((char *)(v11)) + ((int64_t)v10 << 6);
    v13 = *(uint128_t *)v12;
    v14 = *(uint128_t *)(((char *)(v12)) + 16);
    v15 = *(uint128_t *)(((char *)(v12)) + 32);
    v16 = *(uint32_u *)(((char *)(v12)) + 48);
    v17 = *(uint32_u *)(((char *)(v12)) + 52);
    v18 = *(uint32_u *)(((char *)(v12)) + 56);
    v19 = (void *)v1->f0x348_64;
    if (v19 == NULL) {
        v20 = 0.5f;
        v21 = *(ptr_u *)&local_168[8];
        v22 = ((char *)(v21)) + 72;
        v23 = ((char *)(v21)) + 68;
        v24 = f32_fma(v20, 2.0f, -1.0f);
    } else {
        v25 = (struct s_1401e85f0_0 *)VCALL(v19, 11)(v19, v8);
        if (v25 == NULL) {
            v26 = 0.5f;
            v27 = *(ptr_u *)&local_168[8];
            v22 = ((char *)(v27)) + 72;
            v23 = ((char *)(v27)) + 68;
            v24 = f32_fma(v26, 2.0f, -1.0f);
        } else {
            v28 = sub_1401e85f0(v25);
            if (!(as_f32((uint32_t)v28) >= 0.5f)) {
                v29 = *(ptr_u *)&local_168[8];
                v22 = ((char *)(v29)) + 68;
                v23 = ((char *)(v29)) + 64;
                v24 = as_f32((uint32_t)v28) + as_f32((uint32_t)v28);
            } else {
                v30 = as_f32((uint32_t)v28);
                v31 = *(ptr_u *)&local_168[8];
                v22 = ((char *)(v31)) + 72;
                v23 = ((char *)(v31)) + 68;
                v24 = f32_fma(v30, 2.0f, -1.0f);
            }
        }
    }
    v32 = *(float_u *)v22;
    v33 = *(float_u *)v23;
    *(uint64_u *)&local_118[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_118[16] = 0;
    *(ptr_u *)local_118 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_118[32] = 0;
    v34 = f32_fma(v24, v32 - v33, v33);
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_f0)), 0xb24a0cf5);
    if ((uint8_t)sub_145334830(v1, ((struct s_140001550_33 *)(local_f0)), ((struct s_145334830_2 *)(local_118))) != 0) {
        v34 = f32_min_x86(*(float_u *)&local_118[32], v34);
    }
    v35 = *(uint128_t *)sub_1401ec990(((void *)(*(uint64_u *)&local_168[8])));
    v36 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v36 = v_fmul32x4(v35, v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0));
    ((struct class_146300e48 *)((struct class_146300e48 *)local_138))->ctor_20();
    if ((uint8_t)sub_14550c740(v1, ((struct s_140050480_35 *)(local_138))) != 0) {
        v37 = ((struct s_14000c2f0_35 *)(*(ptr_u *)&local_138[8]));
        v38 = v37->f0x20_32;
        sub_140019da0(v38, local_1a8);
        if (*(uint32_u *)local_1a8 != 0) {
            v39 = ((uint64_t)(sub_144eaa5c0(v2->f0x9c_32)));
            if (v39 != 0) {
                sub_140019da0(v37->f0x24_32, &local_16c);
                v40 = (struct s_141895290_39 *)sub_141211e30(((struct s_140001550_33 *)(v39 + 16)), local_16c, 0);
                if (v40 != NULL) {
                    v41 = (struct s_141895290_40 *)v40->f0x8_64;
                    if (v41 != NULL) {
                        sub_140019da0(v38, &local_170);
                        v42 = (struct s_141895290_41 *)sub_141895990(((struct s_141895990_0 *)(v41->f0x10_64)), local_170);
                        if (v42 != NULL) {
                            if (v42->f0x14_f32 > 0.0f) {
                                sub_140019da0(v40->f0x1c_32, &local_174);
                                v43 = local_174;
                                if ((uint8_t)VCALL(v2, 81)(v2, &local_174)   != 0) {
                                    sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_1a8)), v43);
                                    if (*(uint8_t *)local_1a8 != 0) {
                                        v44 = *(uint32_u *)&local_1a8[4];
                                        if (v44 != -1) {
                                            v45 = v_shuffle32x4(v13, v15, 0, 4, 1, 5);
                                            v46 = v3->f0x1d8_32;
                                            v47 = (void *)v3->f0x0_64;
                                            v48 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
                                            v49 = v_shuffle32x4(v45, v48, 0, 4, 1, 5);
                                            v50 = v_shuffle32x4(v_shuffle32x4(v13, v15, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                            v51 = v_shuffle32x4(v45, v48, 2, 6, 3, 7);
                                            v52 = *(uint16_u *)(((char *)(v47)) + (int64_t)v46 * 96 + ((int64_t)v44 << 1) + 48);
                                            v53 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v51, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v49, v_shuffle32x4(v16, v16, 0, 0, 0, 0)))));
                                            if (v52 == -1) {
                                                sub_144da5ae0(v3, local_1a8, (uint32_t)v44);
                                            } else {
                                                v54 = (int64_t)v52 * 48 + ((uint64_t)v47 + (uint64_t)(uint32_t)v46 * 48);
                                                v55 = *(v256_u *)(v54 + 48);
                                                *(v256_u *)&local_1a8[16] = *(v256_u *)(v54 + 64);
                                                *(v256_u *)local_1a8 = v55;
                                            }
                                            v56 = *(uint128_t *)local_1a8;
                                            v57 = *(uint32_u *)&local_1a8[12];
                                            v58 = v_fmul32x4(*(uint128_t *)&local_1a8[32], *(uint128_u *)v42);
                                            v59 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
                                            v60 = v_fneg32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7));
                                            v61 = v_fmuladd32x4(v60, v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v59));
                                            v62 = v_fadd32x4(v61, v61);
                                            v63 = v_fadd32x4(v_fmuladd32x4(v62, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fadd32x4(v58, *(uint128_u *)&local_1a8[16])), v_fmuladd32x4(v60, v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7), v59)));
                                            v64 = v_fadd32x4(v_fsub32x4(v53, v63), *(uint128_u *)v36);
                                            v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                                            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                                            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                            v68 = rsqrtps(v67);
                                            v69 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67));
                                            if (v69 > 0.0f) {
                                                v70 = v_shuffle32x4((uint128_t)as_u32(v69), (uint128_t)as_u32(v69), 0, 0, 0, 0);
                                                v71 = rcpps(v70);
                                                v72 = v42->f0x10_32 - 1;
                                                v73 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v_fmul32x4(v35, v64)), 0, 0, 1, 2, 7);
                                                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                                                v75 = v42->f0x14_f32;
                                                v76 = f32_to_i32_trunc(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) * v69 / v75);
                                                v77 = (uint128_t)as_u32(v75 * (float)(v76 > -1 ? (v76 < v72 ? v76 : v72) : 0));
                                                v78 = v_fmuladd32x4(v35, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fsub32x4(v63, v53));
                                                v79 = v_shuffle32x4(v_fmul32x4(v49, v78), 0, 0, 1, 2, 7);
                                                v80 = v_shuffle32x4(v_fmul32x4(v51, v78), 0, 0, 1, 2, 7);
                                                v81 = v_shuffle32x4(v_fmul32x4(v50, v78), 0, 0, 1, 2, 7);
                                                v82 = v_fadd32x4(v_shuffle32x4(v81, v80, 0, 2, 4, 6), v_shuffle32x4(v81, v80, 1, 3, 5, 7));
                                                v83 = v_fadd32x4(v_shuffle32x4(v79, v80, 0, 2, 4, 6), v_shuffle32x4(v79, v80, 1, 3, 5, 7));
                                                *(uint128_t *)v36 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    local_148 = *(uint128_t *)v36;
    v84 = (struct s_141895290_42 *)v4->f0x8_64;
    sub_14013e470(((void *)(v4->f0x0_64)), ((void *)(v84->f0x0_64)), v84->f0x30_32, 0xf791a95f, local_1b0, ((uint64_t)(&local_148)));
    v85 = (struct s_141895290_42 *)v4->f0x8_64;
    sub_1400f9df0(((void *)(v4->f0x0_64)), ((void *)(v85->f0x0_64)), v85->f0x30_32, 0x2deefadd, 0xf6e20ed9, v34);
    return;
}

struct class_146300e48 *class_146300e48::ctor_19()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 8;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

struct class_146300e48 *class_146300e48::ctor_20()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 21;
    this->f0x14_64 = 0xffffffffffffffff;
    this->vt = ((struct class_146300e48_vtbl *)((void *)&g_146300e48));
    return this;
}

void *sub_141895990(struct s_141895990_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v13;
    void *v3, *v7;
    uint128_t v4, v8;
    bool v12;

    v1 = a1->f0x108_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x110_64;
    } else {
        v3 = (void *)a1->f0x110_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = ((char *)(v3)) + (uint64_t)v6 * 784;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + v11 * 48) == a2) {
                        v2 = v11 | (v6 << 4);
                        v12 = v2 == -1;
                        return (void *)(v12 ? 0 : (v12 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 16);
                    }
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
    }
    v12 = v2 == -1;
    return (void *)(v12 ? 0 : (v12 ? 0 : (v2 & 0xf) * 48 + ((uint64_t)(v2 >> 4) * 784 + (uint64_t)v3) + 16) + 16);
}
