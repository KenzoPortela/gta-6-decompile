#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9ffc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140007d30.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1400946a0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/1401a1530.h"
#include "unsorted/14062ec80.h"
#include "unsorted/1409379e0.h"
#include "unsorted/140a62200.h"
#include "unsorted/140b21bb0.h"
#include "unsorted/140b25c10.h"
#include "unsorted/141560b50.h"
#include "unsorted/14194ef50.h"
#include "unsorted/141a081a0.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/141c29be0.h"
#include "unsorted/141c88120.h"
#include "unsorted/1420ad100.h"
#include "unsorted/142bb5ca0.h"
#include "unsorted/144cb6520.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452f95c0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/14536bbd0.h"
#include "unsorted/145476200.h"

uint64_t sub_141b9ffc0(struct s_140b21df0_0 *a1, struct s_141b9ffc0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(0, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 1, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_141ba0130(a2);
        sub_140b21df0(a1, v1, 1, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbce70, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

void class_146720e30::vf13(struct class_146699e40 *a2)
{
    struct s_141ba0090_32 *v1;
    uint64_t v2;
    struct s_141ba0090_33 *v3;
    struct s_141ba0090_34 *v4;
    void *v5;

    v1 = (struct s_141ba0090_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    this->f0x620_64 = (uint64_t)v1;
    v2 = sub_144da28f0(v1->f0x9c_32);
    this->f0x74a_8 = (this->f0x74a_8 & 0xdf) | ((uint8_t)v2 << 5);
    sub_140b21fa0(this, a2);
    sub_141ba0290(this);
    v3 = (struct s_141ba0090_33 *)sub_14531ddb0(*(uint32_u *)(this->f0x620_64 + 156));
    if (v3 != NULL) {
        v4 = (struct s_141ba0090_34 *)v3->f0xa8_64;
        if (v4 != NULL) {
            v5 = (void *)v4->f0x160_64;
            if (v5 != NULL) {
                sub_144cb6520(this, v5); return;
            }
        }
    }
    return;
}

void *sub_141ba0130(struct s_141ba0130_0 *a1)
{
    void *v1, *v5, *v13, *v20, *v21;
    uint64_t v2, v4, v15, v16, v17, v19;
    bool v3, v18, v22;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_141ba0130_35 *v14;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbce60));
    v15 = v14->f0x20_64;
    for (;;) {
        if ((uint32_t)v15 == 0x1fffe) {
            return NULL;
        }
        v16 = (uint64_t)(uint32_t)v15 << 2;
        v17 = v14->f0x20_64;
        v18 = v15 == v17;
        v14->f0x20_64 = v18 ? (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000) : v17;
        if (v15 != v17) {
            v15 = v18 ? v15 : v17;
        } else {
            break;
        }
    }
    v14->f0x10_32 = v14->f0x10_32 + 1;
    v19 = v14->f0x28_64 + v16;
    *(uint32_u *)v19 = *(uint32_u *)v19 | v14->f0x30_32;
    v20 = (void *)v14->f0x0_64;
    v21 = ((char *)(v20)) + v14->f0x8_32 * (uint32_t)v15;
    v22 = v20 == NULL;
    if (v22 || v14->f0x18_64 == 0) {
        if (v22) {
            return NULL;
        }
    } else {
        sub_14004c030(v14, v21);
    }
    ((struct class_146720e30 *)((struct class_146720e30 *)v21))->ctor();
    if ((uint8_t)VCALL(v13, 8)(v13, v21, (uint64_t)v3 * 3)   == 0) {
        VCALL(v21, 0)(v21, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v21)) + 56) = a1->f0x8_64;
    return v21;
}

void sub_141ba0290(struct class_146720e30 *a1)
{
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v48;
    struct s_144ee2e80_0 *v2, *v47;
    struct s_141ba0290_32 *v3;
    struct class_1465a20c0 *v4;
    uint8_t v5, v24;
    uint64_t v6, v10, v27;
    v256_t v7, v8, v9, v13, v14, v15, v16, v18, v19, v20, v25, v26, v30, v31, v32, v33, v35, v36, v37;
    uint128_t v11, v12, v17, v28, v29, v34, v50, v51, v53, v54, v56, v57, v59, v60, v65, v66, v68, v69,
        v71, v72, v74, v75;
    float v21, v22, v38, v39, v41, v42, v44, v45;
    struct s_141ba0290_33 *v23;
    struct s_141ba0290_34 *v40;
    struct s_141ba0290_35 *v43;
    struct s_140a62ee0_1 *v46;
    struct s_141ba0290_36 *v49;
    struct s_141ba0290_37 *v52;
    struct s_141ba0290_38 *v55;
    struct s_141ba0290_39 *v58;
    struct s_140a62ee0_0 *v61;
    struct s_141ba0290_40 *v62;
    struct s_141ba0290_41 *v63;
    struct s_141ba0290_42 *v64;
    struct s_141ba0290_43 *v67;
    struct s_141ba0290_44 *v70;
    struct s_141ba0290_45 *v73;
    struct s_140a62ee0_0 *v76;
    struct s_141ba0290_46 *v77;
    struct s_141ba0290_47 *v78;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_141ba0290_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v4 = (struct class_1465a20c0 *)sub_141ba0bf0(a1->f0x744_8);
        a1->f0x628_64 = (uint64_t)v4;
        sub_140a62c10(((struct class_1466754f0 *)(v3)), v4);
        v5 = a1->f0x744_8;
        if (v5 != 0) {
            v6 = (uint64_t)v5 - 1;
            v7 = concat256_128(__clobbered_ymm6h, xmm6);
            v8 = xor256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v9 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)(uint32_t)((((uint32_t)((uint64_t)v5 - 2) * (uint64_t)(uint32_t)v6) >> 1) + ((uint64_t)v5 << 1) - 1)));
            v10 = 0;
            v11 = u128(0x400000003, 0x200000001);
            v12 = u128(0x800000007, 0x600000005);
            do {
                v13 = concat256_128(v12, v11);
                v14 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v_eq32x8(v7, v7));
                v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
                v18 = v_add32x8(v13, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v19 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v13, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v13, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v_shuffle32x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0));
                v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   ((char *)((void *)v3)) + 128,   v10,   trunc128_256(v20),   trunc128_256(v19),   extract128_256(v20, 128),   extract128_256(v19, 128));
                v10 = v10 + 8;
                v11 = trunc128_256(v18);
                v12 = extract128_256(v18, 128);
            } while (((uint32_t)((uint64_t)v5 + 7) & 0xfffffff8) != v10);
            xmm7 = u128(0x4b0000004b000000, 0x4b0000004b000000);
        }
        v3->f0x58_64 = 0;
        v21 = a1->f0x130_f32;
        v3->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v21), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v21, 1000.0f)), 0, 32), 0x447a0000);
        v22 = a1->f0x134_f32;
        v3->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v22), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v22, 1000.0f)), 0, 32), 0x447a0000);
        v3->f0x68_32 = 0;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v1 = (void *)a1->f0x18_64;
    }
    v23 = (struct s_141ba0290_33 *)sub_144ee2e80(v2, v1, 1);
    if (v23 != NULL) {
        v24 = a1->f0x744_8;
        v25 = or256(v_shuffle64x4(zext256_8(v24), zext256_8(v24), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v26 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)(uint32_t)((((uint32_t)((uint64_t)v24 - 1) * (uint64_t)v24) >> 1) + ((uint64_t)v24 << 1) + 1)));
        v27 = 0;
        v28 = u128(0x400000003, 0x200000001);
        v29 = u128(0x800000007, 0x600000005);
        do {
            v30 = concat256_128(v29, v28);
            v31 = v_shuffle64x4(zext256_64(v27), zext256_64(v27), 0, 0, 0, 0);
            v32 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
            v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v_eq32x8(zext256_128(xmm7), zext256_128(xmm7)));
            v34 = ((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33));
            v35 = v_add32x8(v30, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v36 = v_fmul32x8(v_fadd32x8(v_shuffle16x16(v30, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v30, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0));
            v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v34, v34, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   ((char *)((void *)v23)) + 128,   v27,   trunc128_256(v37),   trunc128_256(v36),   extract128_256(v37, 128),   extract128_256(v36, 128));
            v27 = v27 + 8;
            v28 = trunc128_256(v35);
            v29 = extract128_256(v35, 128);
        } while (((uint32_t)((uint64_t)v24 + 8) & 0xfffffff8) != v27);
        v23->f0x58_64 = 0;
        v38 = a1->f0x130_f32;
        v23->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v38), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v38, 1000.0f)), 0, 32), 0x447a0000);
        v39 = a1->f0x134_f32;
        v23->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v39), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v39, 1000.0f)), 0, 32), 0x447a0000);
        v23->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v40 = (struct s_141ba0290_34 *)sub_144ee2e80(v2, v1, 2);
    if (v40 != NULL) {
        v40->f0x78_8 = 6;
        v40->f0x58_64 = 0;
        v41 = a1->f0x130_f32;
        v40->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v41), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v41, 1000.0f)), 0, 32), 0x447a0000);
        v42 = a1->f0x134_f32;
        v40->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v42), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v42, 1000.0f)), 0, 32), 0x447a0000);
        v40->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v43 = (struct s_141ba0290_35 *)sub_144ee2e80(v2, v1, 3);
    if (v43 != NULL) {
        v43->f0x78_8 = 6;
        v43->f0x58_64 = 0;
        v44 = a1->f0x130_f32;
        v43->f0x60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v44), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v44, 1000.0f)), 0, 32), 0x447a0000);
        v45 = a1->f0x134_f32;
        v43->f0x64_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v45), insert128(0x3f800000, as_u32(f32_min_x86(1.0f / v45, 1000.0f)), 0, 32), 0x447a0000);
        v43->f0x68_32 = 0;
    }
    v46 = (struct s_140a62ee0_1 *)sub_141ba0e40((a1->f0x74a_8 & 0x20) >> 5);
    a1->f0x630_64 = (uint64_t)v46;
    v47 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v48 = (void *)a1->f0x18_64;
    v49 = (struct s_141ba0290_36 *)sub_144ee2e80(v47, v48, 6);
    if (v49 != NULL) {
        v49->f0x78_8 = 1;
        v49->f0x58_64 = 0;
        v50 = a1->f0x130_64;
        v51 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v50);
        v49->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v50) & v_fcmp_olt32x4(v51, u128(0x447a0000447a0000, 0x447a0000447a0000)), v51, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v49->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v52 = (struct s_141ba0290_37 *)sub_144ee2e80(v47, v48, 4);
    if (v52 != NULL) {
        v52->f0x78_8 = 6;
        v52->f0x58_64 = 0;
        v53 = a1->f0x130_64;
        v54 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53);
        v52->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v53) & v_fcmp_olt32x4(v54, u128(0x447a0000447a0000, 0x447a0000447a0000)), v54, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v52->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v55 = (struct s_141ba0290_38 *)sub_144ee2e80(v47, v48, 8);
    if (v55 != NULL) {
        v55->f0x78_32 = 0x3f7ae148;
        v55->f0x58_64 = 0;
        v56 = a1->f0x130_64;
        v57 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v56);
        v55->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v56) & v_fcmp_olt32x4(v57, u128(0x447a0000447a0000, 0x447a0000447a0000)), v57, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v55->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v58 = (struct s_141ba0290_39 *)sub_144ee2e80(v47, v48, 12);
    if (v58 != NULL) {
        v58->f0x78_8 = 8;
        v58->f0x58_64 = 0;
        v59 = a1->f0x130_64;
        v60 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59);
        v58->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v59) & v_fcmp_olt32x4(v60, u128(0x447a0000447a0000, 0x447a0000447a0000)), v60, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v58->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v61 = (struct s_140a62ee0_0 *)sub_144ee2e80(v47, v48, 10);
    if (v61 != NULL) {
        sub_140a62ee0(v61, v46);
        v47 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v48 = (void *)a1->f0x18_64;
    }
    v62 = (struct s_141ba0290_40 *)sub_144ee2e80(v47, v48, 14);
    if (v62 != NULL) {
        v62->f0x78_32 = 0x3f7fff58;
        v62->f0x58_64 = 0;
        v62->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v63 = (struct s_141ba0290_41 *)sub_144ee2e80(v47, v48, 16);
    if (v63 != NULL) {
        v63->f0x78_8 = 8;
        v63->f0x58_64 = 0;
        v63->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v64 = (struct s_141ba0290_42 *)sub_144ee2e80(v47, v48, 7);
    if (v64 != NULL) {
        v64->f0x78_8 = 1;
        v64->f0x58_64 = 0;
        v65 = a1->f0x130_64;
        v66 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65);
        v64->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v65) & v_fcmp_olt32x4(v66, u128(0x447a0000447a0000, 0x447a0000447a0000)), v66, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v64->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v67 = (struct s_141ba0290_43 *)sub_144ee2e80(v47, v48, 5);
    if (v67 != NULL) {
        v67->f0x78_8 = 6;
        v67->f0x58_64 = 0;
        v68 = a1->f0x130_64;
        v69 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v68);
        v67->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v68) & v_fcmp_olt32x4(v69, u128(0x447a0000447a0000, 0x447a0000447a0000)), v69, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v67->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v70 = (struct s_141ba0290_44 *)sub_144ee2e80(v47, v48, 9);
    if (v70 != NULL) {
        v70->f0x78_32 = 0x3f7ae148;
        v70->f0x58_64 = 0;
        v71 = a1->f0x130_64;
        v72 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71);
        v70->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v71) & v_fcmp_olt32x4(v72, u128(0x447a0000447a0000, 0x447a0000447a0000)), v72, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v70->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v73 = (struct s_141ba0290_45 *)sub_144ee2e80(v47, v48, 13);
    if (v73 != NULL) {
        v73->f0x78_8 = 8;
        v73->f0x58_64 = 0;
        v74 = a1->f0x130_64;
        v75 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74);
        v73->f0x60_64 = v_select32x4(v_fcmp_olt32x4(0, v74) & v_fcmp_olt32x4(v75, u128(0x447a0000447a0000, 0x447a0000447a0000)), v75, u128(0x447a0000447a0000, 0x447a0000447a0000));
        v73->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v76 = (struct s_140a62ee0_0 *)sub_144ee2e80(v47, v48, 11);
    if (v76 != NULL) {
        sub_140a62ee0(v76, ((struct class_1465a20c0 *)(a1->f0x630_64)));
        v47 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v48 = (void *)a1->f0x18_64;
    }
    v77 = (struct s_141ba0290_46 *)sub_144ee2e80(v47, v48, 15);
    if (v77 != NULL) {
        v77->f0x78_32 = 0x3f7fff58;
        v77->f0x58_64 = 0;
        v77->f0x68_32 = 0;
        v48 = (void *)a1->f0x18_64;
    }
    v78 = (struct s_141ba0290_47 *)sub_144ee2e80(v47, v48, 17);
    if (v78 != NULL) {
        v78->f0x78_8 = 8;
        v78->f0x58_64 = 0;
        v78->f0x68_32 = 0;
    }
    return;
}

struct class_1465a20c0 *sub_141ba0bf0(uint8_t a1)
{
    struct class_1465a20c0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v16;
    struct s_1420ad100_0 *v17;
    struct s_14536c310_0 *v18;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbcf08)));
    v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcef0));
    if (((a1 > 6) | (v1 != NULL)) == 0) {
        v1 = (struct class_1465a20c0 *)sub_144f97130(112);
        if (v1 != NULL) {
            ((struct class_1465a20c0 *)(v1))->ctor_3(a1);
        }
        *(ptr_u *)&g_14abbcef0 = v1;
        v2 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v2, v2), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v2, v2), u128(0x3f800000, 0x0));
        v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), 0x3f80000000000000);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v3), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v8, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v9 = u128(0x3f80000000000000, 0x0);
        } else {
            v10 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v8, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v5);
            v11 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7)), v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v3, v3, 1, 2, 4, 7))), v_fadd32x4(v8, 0x3f800000), 0, 1, 2, 4);
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
        }
        if (a1 != 0) {
            v16 = 0;
            do {
                v17 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcef0));
                v18 = (struct s_14536c310_0 *)sub_141a08800(v17, *(uint32_u *)(g_1467248c0 + v16), ((struct s_141a08800_2 *)(((char *)((void *)v17)) + 24)));
                local_68 = v9;
                sub_140b25c10(v18, 2, -0.17453292f, 0.17453292f, 0x3f32b8c2, 0x3f32b8c2, ((uint64_t)(&local_68)));
                v16 = v16 + 4;
            } while ((uint32_t)a1 << 2 != v16);
            v1 = ((struct class_1465a20c0 *)(*(ptr_u *)&g_14abbcef0));
        }
    }
    if (v1 != NULL) {
        v1->f0x10_32 = v1->f0x10_32 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf08)));
    return v1;
}

void *sub_141ba0e40(uint8_t a1)
{
    uint64_t v1;
    struct class_1465a20c0 *v2, *v3, *v19, *v21, *v23, *v25, *v27;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_14536c310_0 *v18;
    struct s_14536c310_0 *v20;
    struct s_14536c310_0 *v22;
    struct s_14536c310_0 *v24;
    struct s_14536c310_0 *v26;
    struct s_14536c310_0 *v28;
    uint128_t local_68;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbcf28)));
    v1 = a1 != 0 ? (uint64_t)&g_14abbcf00 : (uint64_t)&g_14abbcef8;
    v2 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        v3 = (struct class_1465a20c0 *)sub_144f97130(112);
        if (v3 != NULL) {
            ((struct class_1465a20c0 *)(v3))->ctor_3(6);
        }
        *(ptr_u *)v1 = v3;
        v4 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v4, v4), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v4, v4), u128(0x3f800000, 0x0));
        v6 = rsqrtps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), 0x3f800000);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v10, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v11 = u128(0x3f80000000000000, 0x0);
        } else {
            v12 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v10, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), 0x3f80000000000000, v7);
            v13 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7), v_shuffle32x4(v5, v5, 1, 2, 4, 7))), v_fadd32x4(v10, 0x3f800000), 0, 1, 2, 4);
            v14 = v_fmul32x4(v13, v13);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = rsqrtps(v16);
            v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
        }
        v18 = (struct s_14536c310_0 *)sub_141a08800(v3, 0x3363e579, ((struct s_141a08800_2 *)(((char *)((void *)v3)) + 24)));
        local_68 = v11;
        sub_140b25c10(v18, 2, -1.9198622f, 1.5707964f, 0x401c61aa, 0x401c61aa, ((uint64_t)(&local_68)));
        v19 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v20 = (struct s_14536c310_0 *)sub_141a08800(v19, 0x52ea8fa, ((struct s_141a08800_2 *)(((char *)((void *)v19)) + 24)));
        local_68 = v11;
        sub_140b25c10(v20, 2, -1.3962634f, 1.3962634f, 0x40060a92, 0x401c61aa, ((uint64_t)(&local_68)));
        v21 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v22 = (struct s_14536c310_0 *)sub_141a08800(v21, 0xa49bbd43, ((struct s_141a08800_2 *)(((char *)((void *)v21)) + 24)));
        local_68 = v11;
        sub_140b25c10(v22, 2, -2.268928f, 1.8325957f, 0x3ff5be0b, 0x3ff5be0b, ((uint64_t)(&local_68)));
        v23 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v24 = (struct s_14536c310_0 *)sub_141a08800(v23, 0x295d8f8, ((struct s_141a08800_2 *)(((char *)((void *)v23)) + 24)));
        local_68 = v11;
        sub_140b25c10(v24, 2, -1.5707964f, 1.9198622f, 0x401c61aa, 0x401c61aa, ((uint64_t)(&local_68)));
        v25 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v26 = (struct s_14536c310_0 *)sub_141a08800(v25, 0xb409b89d, ((struct s_141a08800_2 *)(((char *)((void *)v25)) + 24)));
        local_68 = v11;
        sub_140b25c10(v26, 2, -1.3962634f, 1.3962634f, 0x40060a92, 0x401c61aa, ((uint64_t)(&local_68)));
        v27 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        v28 = (struct s_14536c310_0 *)sub_141a08800(v27, 0xb35aba83, ((struct s_141a08800_2 *)(((char *)((void *)v27)) + 24)));
        local_68 = v11;
        sub_140b25c10(v28, 2, -1.8325957f, 2.268928f, 0x3ff5be0b, 0x3ff5be0b, ((uint64_t)(&local_68)));
        v2 = ((struct class_1465a20c0 *)(*(ptr_u *)v1));
        if (v2 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf28)));
            return (void *)v2;
        }
    }
    v2->f0x10_32 = v2->f0x10_32 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbcf28)));
    return (void *)v2;
}
