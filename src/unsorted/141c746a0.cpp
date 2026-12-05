#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c746a0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c50.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1408bbbd0.h"
#include "unsorted/140f36790.h"
#include "unsorted/140f36800.h"
#include "unsorted/1413fe380.h"
#include "unsorted/141aee4c0.h"
#include "unsorted/141ba8980.h"
#include "unsorted/144822e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6330.h"
#include "unsorted/144faf710.h"
#include "unsorted/1451ce550.h"
#include "unsorted/1454837f0.h"
#include "unsorted/145647140.h"
#include "unsorted/145897bc0.h"
#include "unsorted/14594db20.h"
#include "unsorted/145972a60.h"

void sub_141c746a0(struct s_141c746a0_0 *a1, uint128_t a2, void *a3)
{
    uint64_t v1, v7, v9, v16, v21, v38, v48, v51, v53;
    uint32_t v2, v6, v8, v43, v44;
    void *v3, *v4, *v14, *v15, *v17, *v40, *v50, *v52;
    float v5, v10, v11, v12, v13, v37, v39, v41, v42, v45;
    v256_t v18, v19, v20, v24, v25, v26, v27, v29, v32, v33, v34;
    uint128_t v22, v23, v28, v30, v31, v35, v36, v49;
    int32_t v46;
    uint8_t v47;
    uint8_t local_e8[24];
    uint8_t local_c8[32];

    if (a1->f0x0_64 == 0) {
        return;
    }
    a1->f0xb8_32 = a2;
    ((void (*)(FD_ANYARGS))sub_141c74c40)(a1, a2, a1->f0xc_32 == 0,   &v1);
    if (a1->f0xc_32 == 0) {
        return;
    }
    v2 = a1->f0x1c_32;
    v3 = (void *)a1->f0x30_64;
    v4 = (void *)a1->f0x20_64;
    v5 = 1.0f;
    v6 = 1;
    v7 = (uint64_t)(v2 - 1) + 1;
    for (;;) {
        if (v2 == v6) {
            v8 = v2;
            break;
        }
        v9 = v7 << 2;
        v10 = (as_f32((uint32_t)a2) + *(float_u *)(((char *)(v3)) + v9 - 4)) / a1->f0xc0_f32;
        v11 = as_f32((uint32_t)as_u128(sinf(~insert128(a2, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3fc90fdb, as_u32(1.5707964f * f32_min_x86(1.0f, v10)), 0, 32))));
        v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
        v13 = v5 * (1.0f - v12);
        *(float_u *)(((char *)(v4)) + v9 - 4) = v5 * v12;
        v7 = v7 - 1;
        if (0.001f > v13) {
            v14 = (void *)a1->f0x10_64;
            sub_14594db20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), v14, ((char *)(v14)) + (v7 << 3));
            v15 = (void *)a1->f0x20_64;
            v16 = v7 << 2;
            memmove(v15, ((char *)(v15)) + v16, (a1->f0x1c_32 - v7) << 2);
            a1->f0x1c_32 = a1->f0x1c_32 - (uint32_t)v7;
            v17 = (void *)a1->f0x30_64;
            ((void * (*)(FD_ANYARGS))memmove)(v17, ((char *)(v17)) + v16, (a1->f0x2c_32 - v7) << 2,   &v1);
            a1->f0x2c_32 = a1->f0x2c_32 - (uint32_t)v7;
            v4 = (void *)a1->f0x20_64;
            v8 = a1->f0x1c_32;
            break;
        }
        v5 = v13;
        v6 = v6 + 1;
        v1 = __clobbered_rax;
    }
    *(float_u *)v4 = v5;
    if ((int32_t)v8 >= 1) {
        v1 = v8;
        v18 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v19 = zext256_64(v1 - 1);
        v20 = xor256(v_shuffle64x4(v19, v19, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v21 = 0;
        v22 = 0;
        v23 = 0;
        do {
            v24 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
            v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
            v27 = xor256(v26, v_eq32x8(v18, v18));
            v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
            v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v21,   v4,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
            v21 = v21 + 8;
            v32 = concat256_128(v23, v22);
            v33 = v_fadd32x8(concat256_128(v30, v31), v32);
            v22 = trunc128_256(v33);
            v23 = extract128_256(v33, 128);
        } while (((v8 + 7) & 0xfffffff8) != v21);
        v34 = v_select32x8(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v32, v33);
        v35 = v_fadd32x4(v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = f32_min_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))), 1.0f);
        v38 = 0;
        v39 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.999f < v37) & as_u32(1.0f - v37));
        do {
            v40 = ((char *)(v4)) + (v38 << 2);
            v41 = *(float_u *)v40;
            v42 = v41 + v39;
            if (!(v42 > 0.001f)) {
                v43 = 0;
                v44 = 0;
            } else {
                v45 = v41 / v42;
                v43 = (uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45));
                v44 = as_u32(v42);
            }
            *(uint32_u *)v40 = v43;
            v38 = v38 + 1;
            v39 = as_f32(v44);
        } while (v1 != v38);
    }
    v46 = a1->f0xc_32;
    if (v46 < 1) {
        return;
    }
    v47 = 1;
    v48 = (int64_t)v46 + 1;
    do {
        if ((v47 & 1) != 0) {
            if (a1->f0xd1_8 == 0) {
                v49 = *(uint32_u *)(a1->f0x20_64 + (v48 << 2) - 8);
            } else {
                v49 = 0x3f800000;
            }
            v50 = *(ptr_u *)(a1->f0x10_64 + (v48 << 3) - 16);
            *(v256_u *)local_c8 = *(v256_u *)a3;
            v51 = (uint64_t)local_c8;
        } else {
            v50 = *(ptr_u *)(a1->f0x10_64 + (v48 << 3) - 16);
            *(uint64_u *)local_e8 = 0;
            *(uint64_u *)&local_e8[16] = 0;
            v51 = (uint64_t)local_e8;
            v49 = 0x3f800000;
        }
        VCALL(v50, 4)(v50, a2, v51, v49);
        v52 = (void *)a1->f0x30_64;
        v53 = (uint64_t)v52 + (v48 << 2) - 8;
        *(float_u *)v53 = as_f32((uint32_t)a2) + *(float_u *)v53;
        v48 = v48 - 1;
        v47 = a1->f0xd1_8 ^ 1;
    } while (v48 > 1);
    return;
}

void class_146680810::vf4(uint128_t a2, struct s_140014c50_0 *a3, float a4)
{
    struct s_141c74a30_32 *v1, *v4, *v10;
    float v2, v6, v14;
    uint128_t v3, v5, v7, v8, v9, v12, v13, v15;
    struct s_141c74a30_33 *v11;
    uint64_t v16;
    uint8_t v17;
    uint8_t local_20b8[8228];

    __chkstk();
    v1 = (struct s_141c74a30_32 *)this->f0x20_64;
    v2 = this->f0x8_f32;
    v3 = VCALL(v1, 4)(v1);
    v4 = (struct s_141c74a30_32 *)this->f0x20_64;
    v5 = VCALL(v4, 4)(v4);
    v6 = as_f32((uint32_t)a2) + this->f0x8_f32;
    if (this->f0x28_8 != 1) {
        v7 = ~insert128(a2, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5), v6)), 0, 32);
    } else if (0.0f > v6 || !(as_f32((uint32_t)v5) > v6)) {
        v8 = fmodf(v6, v5);
        v9 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), insert128(v8, as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v5)), 0, 32), v8);
        v7 = insert128(v9, (uint32_t)-(int32_t)!(as_f32((uint32_t)v9) < 0.0f), 0, 32) & (insert128(v5, (uint32_t)-(int32_t)!(as_f32((uint32_t)v5) <= as_f32((uint32_t)v9)), 0, 32) & v9);
    } else {
        v7 = insert128(a2, as_u32(v6), 0, 32);
    }
    this->f0x8_32 = v7;
    this->f0x10_f32 = f32_fma(this->f0xc_f32, as_f32((uint32_t)a2), this->f0x10_f32);
    if ((a3->f0x10_64 | a3->f0x0_64) == 0) {
        this->f0x29_8 = 0;
        return;
    }
    v10 = (struct s_141c74a30_32 *)this->f0x20_64;
    v11 = (struct s_141c74a30_33 *)v10->f0x40_64;
    if ((v11->f0x1c_32 & 0x7fffffff) != 0) {
        v12 = (uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v3));
        v13 = v12 & (uint128_t)as_u32(v2 / as_f32((uint32_t)v3));
        v14 = as_f32((uint32_t)VCALL(v10, 4)(v10, v12));
        v15 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v14) & insert128(v7, as_u32(as_f32((uint32_t)v7) / v14), 0, 32);
        *(v256_u *)local_20b8 = *(v256_u *)a3;
        *(uint32_u *)&local_20b8[8224] = 0;
        v16 = this->f0x20_64;
        v17 = this->f0x28_8;
        if (this->f0x29_8 != 1) {
            sub_1451ce550(v11, v13, v15, v17, 1, (uint32_t)v5, a4, v16, ((uint64_t)(local_20b8)));
        } else {
            sub_1454837f0(v11, v13, v15, v17, 1, (uint32_t)v5, a4, v16, ((uint64_t)(local_20b8)));
        }
    }
    this->f0x29_8 = 0;
    return;
}

void sub_141c74c40(struct s_141c74c40_0 *a1, float a2, uint8_t a3)
{
    float v1, v11, v12, v13, v19, v20, v21, v22;
    uint128_t v2;
    void *v3, *v15, *v16, *v25, *v31;
    uint32_t v4, v7, v14, v23, v26, v27, v29, v32, v33, v37, v38;
    struct s_141c74c40_32 *v5;
    struct s_141c74c40_33 *v6;
    struct s_141c74c40_34 *v8;
    uint64_t v9, v17, v18, v24, v28, v30, v34;
    uint8_t v10;
    struct s_141c74c40_37 *v35;
    struct s_141c74c40_38 *v36;
    uint32_t local_88;
    uint8_t local_7c[12];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[56];

    if (a3 == 0) {
        v1 = a2 + a1->f0xb4_f32;
        a1->f0xb4_f32 = v1;
        if (a1->f0xc4_f32 > v1) {
            return;
        }
    }
    a1->f0xb4_32 = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_60))->ctor_14();
    *(uint32_u *)&local_60[16] = 1;
    *(v256_u *)&local_60[24] = v256(0, 0, 0, 0);
    *(ptr_u *)local_60 = (void *)&g_14668c160;
    sub_140f36790(((struct s_140f36790_0 *)(local_60)), ((struct s_140f36790_1 *)(((char *)((void *)a1)) + 56)));
    *(ptr_u *)local_60 = (void *)&g_14668c160;
    ((void (*)(FD_ANYARGS))sub_145897bc0)(a1, local_60,   &v2);
    if (!(a1->f0xbc_f32 >= as_f32((uint32_t)v2))) {
        v3 = *(ptr_u *)(a1->f0x0_64 + 32);
        local_88 = v2;
        sub_1413fe380(v3, ((uint64_t)(local_7c)));
        v4 = *(uint32_u *)local_7c;
        if (v4 != -1) {
            if (*(float_u *)&local_7c[8] >= 0.0f) {
                v5 = (struct s_141c74c40_32 *)a1->f0x0_64;
                local_68 = v4;
                v6 = (struct s_141c74c40_33 *)sub_144830a20(((struct s_140075a70_38 *)(v5)), &local_68);
                if (v6 != NULL) {
                    v7 = a1->f0xc_32;
                    if (v7 != 0) {
                        v8 = ((struct s_141c74c40_34 *)(*(ptr_u *)(a1->f0x10_64 + ((uint64_t)(v7 - 1) << 3))));
                        v9 = VCALL(v8, 1)(v8, a1);
                        if ((uint8_t)v9 == (uint8_t)VCALL(v6, 1)(v6)) {
                            v10 = (uint8_t)VCALL(v6, 1)(v6, a1);
                            if (v10 == 1) {
                                if (v6->f0x18_16 != v8->f0x18_16) goto L_b27;
                                v11 = v6->f0x8_f32 - *(float_u *)(*(uint64_u *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 - 1) << 3)) + 8);
                                if (!(0.0f > v11)) {
                                    v12 = as_f32(a1->f0xc8_32);
                                    v13 = v11;
                                } else {
                                    v12 = as_f32(a1->f0xcc_32);
                                    v13 = as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000)));
                                }
                                if (!(v12 > v13)) goto L_b27;
                                v14 = v6->f0x1f8_32;
                                if (v14 != 0) {
                                    v15 = (void *)v6->f0x1f0_64;
                                    v16 = (void *)v8->f0x1f0_64;
                                    v17 = 0;
                                    do {
                                        v18 = v17 << 2;
                                        v19 = *(float_u *)(((char *)(v15)) + v18) - *(float_u *)(((char *)(v16)) + v18);
                                        if (!(0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19))) goto L_b27;
                                        v17 = v17 + 1;
                                    } while (v14 != v17);
                                }
                            } else {
                                if (v10 != 0 || v8->f0x18_16 != v6->f0x18_16) goto L_b27;
                                v20 = v6->f0x8_f32 - *(float_u *)(*(uint64_u *)(a1->f0x10_64 + ((uint64_t)(a1->f0xc_32 - 1) << 3)) + 8);
                                if (!(0.0f > v20)) {
                                    v21 = as_f32(a1->f0xc8_32);
                                    v22 = v20;
                                } else {
                                    v21 = as_f32(a1->f0xcc_32);
                                    v22 = as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000)));
                                }
                                if (!(v21 > v22)) goto L_b27;
                            }
                            VCALL(v6, 0)(v6, 1);
                            goto L_b42;
                        }
                    }
                L_b27:
                    a1->f0xa8_32 = *(uint32_u *)local_7c;
                    a1->f0xb0_32 = *(uint32_u *)&local_7c[8];
                    local_70 = (uint64_t)v6;
                    sub_145972a60(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), &local_70);
                    v23 = a1->f0x1c_32;
                    if (v23 != a1->f0x18_32) {
                        v24 = v23;
                        v25 = (void *)a1->f0x20_64;
                    } else {
                        v26 = (v23 > 1 ? v23 >> 1 : 1) + v23;
                        v25 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
                        v27 = a1->f0x1c_32;
                        if (v27 != 0) {
                            memcpy(v25, ((void *)(a1->f0x20_64)), (uint64_t)v27 << 2);
                        }
                        v28 = a1->f0x20_64;
                        if (v28 != 0) {
                            sub_144d9c130(v28);
                        }
                        a1->f0x20_64 = (uint64_t)v25;
                        a1->f0x18_32 = v26;
                        v24 = a1->f0x1c_32;
                    }
                    a1->f0x1c_32 = v24 + 1;
                    *(uint32_u *)(((char *)(v25)) + ((uint64_t)(uint32_t)v24 << 2)) = 0;
                    v29 = a1->f0x2c_32;
                    if (v29 != a1->f0x28_32) {
                        v30 = v29;
                        v31 = (void *)a1->f0x30_64;
                    } else {
                        v32 = (v29 > 1 ? v29 >> 1 : 1) + v29;
                        v31 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                        v33 = a1->f0x2c_32;
                        if (v33 != 0) {
                            memcpy(v31, ((void *)(a1->f0x30_64)), (uint64_t)v33 << 2);
                        }
                        v34 = a1->f0x30_64;
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        a1->f0x30_64 = (uint64_t)v31;
                        a1->f0x28_32 = v32;
                        v30 = a1->f0x2c_32;
                    }
                    a1->f0x2c_32 = v30 + 1;
                    *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 2)) = 0;
                }
            }
        }
    }
L_b42:
    *(ptr_u *)local_60 = (void *)&g_14668c160;
    ((struct class_14668c160 *)((struct class_14668c160 *)local_60))->vf3();
    *(ptr_u *)local_60 = (void *)&g_14669e9b0;
    v35 = ((struct s_141c74c40_37 *)(*(ptr_u *)&local_60[40]));
    if (v35 != NULL) {
        v36 = (struct s_141c74c40_38 *)v35->f0x18_64;
        v37 = v35->f0x10_32;
        v35->f0x10_32 = v37 - 1;
        if (v37 == 1) {
            VCALL(v35, 0)(v35, 1);
        }
        if (v36 != NULL) {
            v38 = v36->f0x10_32;
            v36->f0x10_32 = v38 - 1;
            if (v38 == 1) {
                VCALL(v36, 0)(v36, 1);
            }
        }
    }
    *(ptr_u *)local_60 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_60)));
    return;
}
