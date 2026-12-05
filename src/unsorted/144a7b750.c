#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a7b750.h"
#include "unsorted/140006000.h"
#include "unsorted/140052c00.h"
#include "unsorted/140095400.h"
#include "unsorted/140759c40.h"
#include "unsorted/145647140.h"

void sub_144a7b750(uint64_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v3, v4, v5, v9;
    void *v2;
    v256_t v6, v7, v8, v10, v11, v12, v14;
    uint128_t v13;
    uint8_t local_48[8];
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_28 = xmm7;
    local_38 = xmm6;
    v1 = a7;
    v2 = (void *)a5;
    if (a3 != 0) {
        v3 = (uint64_t)local_48;
        v4 = a6;
    } else {
        v5 = a2;
        __chkstk();
        v3 = (uint64_t)local_48 - (((v5 << 2) + 15) & 0xfffffffffffffff0);
        if (a2 == 0) {
            a3 = v3;
            a4 = (void *)__clobbered_r10;
            v4 = __clobbered_r11;
        } else {
            v6 = concat256_128(ymm4h, xmm4);
            v7 = zext256_64(v5 - 1);
            v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v9 = 0;
            do {
                v10 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
                v11 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
                v12 = xor256(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v_eq32x8(v6, v6));
                v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
                v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=rw",   v9,   v3,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v14),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v14, 128));
                v9 = v9 + 8;
            } while (((v5 + 7) & 0xfffffffffffffff8) != v9);
            a3 = v3;
            a4 = (void *)__clobbered_r10;
            v4 = __clobbered_r11;
        }
    }
    local_40 = a1;
    *(uint64_u *)(v3 - 24) = a3;
    *(uint64_u *)(v3 - 16) = v1;
    *(uint64_u *)(v3 - 32) = v4;
    sub_144a7b880(&local_40, a2, a4, v2, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    return;
}

uint64_t sub_144a7b880(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_144a7b880_32 *v1;
    struct s_144a7b880_33 *v2;
    uint32_t v3, v42;
    uint64_t v4, v5, v6, v7, v10, v13, v14, v16, v22, v32, v34, v37, v38, v40, v41, v43, v45, v49, v50,
        v52, v54, v55, v56, v61, v62, v63, v64, v65;
    int32_t v8, v36, v57;
    v256_t v9, v17, v18, v19, v20, v24, v25, v26, v28, v31;
    void *v11, *v15, *v23, *v39, *v44, *v48, *v51;
    struct s_144a7b880_35 *v12;
    float v21, v47, v53;
    uint128_t v27, v29, v30;
    uint8_t v33, v46, v58;
    struct s_144a7b880_37 *v35;
    struct s_144a7b880_38 *v59;
    struct s_144a7b880_39 *v60;
    uint8_t local_118[128];
    uint32_t local_98;
    uint8_t local_94[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = *(ptr_u *)a1;
    *(uint32_u *)&local_94[8] = a2;
    *(ptr_u *)&local_118[104] = a1;
    v2 = (struct s_144a7b880_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&local_94[8];
    v4 = (uint64_t)v3 << 2;
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_118 - v5;
    __chkstk();
    v7 = v6 - v5;
    v8 = v2->f0x30_32;
    *(uint64_u *)&local_118[64] = v8;
    if (v8 < 1) {
        return v8;
    }
    *(ptr_u *)&local_118[80] = a4;
    *(uint64_u *)&local_118[112] = v6;
    *(uint64_u *)&local_118[72] = v4;
    *(uint64_u *)&local_118[88] = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v9 = zext256_64((uint64_t)v3 - 1);
    *(v256_u *)local_118 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)&local_118[32] = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    do {
        v11 = *(ptr_u *)&local_118[104];
        *(uint64_u *)&local_118[120] = v10;
        v12 = (struct s_144a7b880_35 *)(v10 * 12 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)v11 + 8));
        local_98 = 0x3f800000;
        if (a4 == NULL) {
            v1 = (struct s_144a7b880_32 *)memcpy(v6, a6, *(uint64_u *)&local_118[72]);
        } else {
            v13 = v12->f0x0_32;
            v14 = v12->f0x4_32;
            v15 = *(ptr_u *)a4;
            v16 = a7;
            *(ptr_u *)(v7 - 16) = &local_98;
            v1 = (struct s_144a7b880_32 *)VTCALL(v15, 5)(a4, v14, v13, v16);
            v17 = *(v256_u *)&local_118[32];
            v18 = *(v256_u *)local_118;
            v19 = concat256_128(__clobbered_ymm9h, xmm9);
            v20 = v_eq32x8(v19, v19);
            if ((uint8_t)(uint64_t)v1 == 0) {
                xmm9 = trunc128_256(v20);
                goto continue_b48;
            }
            v21 = as_f32(local_98);
            if (v21 != 1.0f) {
                if (*(uint32_u *)&local_94[8] == 0) {
                    xmm9 = trunc128_256(v20);
                    goto continue_b48;
                }
                v22 = a6;
                v23 = *(ptr_u *)&local_118[88];
                v1 = NULL;
                do {
                    v24 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
                    v25 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v18), v17)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v18), v17)));
                    v26 = xor256(v20, v_shuffle64x4(v25, v25, 0, 2, 1, 3));
                    v27 = ((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26));
                    v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v27, v27, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v1,   v22,   trunc128_256(v28),   extract128_256(v28, 128),   &v29,   &v30);
                    v31 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v21)), zext256_32(as_u32(v21)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v29, v30));
                    __unknown("unlifted vmaskmovps mem=rw",   v1,   v6,   trunc128_256(v28),   trunc128_256(v31),   extract128_256(v28, 128),   extract128_256(v31, 128));
                    v1 = (void *)v1 + 8;
                } while (v23 != v1);
                xmm9 = trunc128_256(v20);
            } else {
                xmm9 = trunc128_256(v20);
                v1 = (struct s_144a7b880_32 *)memcpy(v6, a6, *(uint64_u *)&local_118[72]);
            }
        }
        if (*(uint32_u *)&local_94[8] == 0) goto continue_b48;
        *(ptr_u *)&local_118[96] = v12;
        *(uint32_u *)&local_94[4] = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v32 = 0;
        v33 = __clobbered_r8;
        do {
            v34 = v32 << 3;
            v1 = *(ptr_u *)(a3 + v34);
            v35 = (struct s_144a7b880_37 *)v1->f0x8_64;
            if (v35 == NULL) {
                *(uint32_u *)(v7 + (v32 << 2)) = 0xffffffff;
                *(uint32_u *)(v6 + (v32 << 2)) = 0;
            } else {
                v36 = v35->f0x30_32;
                v37 = v32 << 2;
                v38 = v7 + v37;
                *(uint32_u *)v38 = 0;
                if (v36 < 1) {
                    *(uint32_u *)(v7 + (v32 << 2)) = 0xffffffff;
                } else {
                    v39 = (void *)v35->f0x0_64;
                    v40 = v12->f0x0_64;
                    v41 = *(uint64_u *)v39;
                    v33 = v41 != v40;
                    if (v41 >= v40) {
                        if (v41 != v40) {
                            *(uint32_u *)(v7 + (v32 << 2)) = 0xffffffff;
                            goto L_b33;
                        }
                        v42 = 0;
                    } else {
                        v43 = 0;
                        v44 = v39 + 16;
                        for (;;) {
                            if ((uint64_t)(uint32_t)v36 - 1 != v43) goto continue_144a7bae8;
                            v6 = *(uint64_u *)&local_118[112];
                            v12 = *(ptr_u *)&local_118[96];
                            *(uint32_u *)v38 = v36;
                            if ((v33 & 1) == 0) {
                                v42 = v36;
                                break;
                            }
                            *(uint32_u *)(v7 + (v32 << 2)) = 0xffffffff;
                            goto L_b33;
                        continue_144a7bae8:
                            v45 = *(uint64_u *)(v44 - 4);
                            v43 = v43 + 1;
                            v46 = v33 & (v45 != v40);
                            v33 = v46;
                            if (v45 >= v40) {
                                v6 = *(uint64_u *)&local_118[112];
                                v12 = *(ptr_u *)&local_118[96];
                                *(uint32_u *)v38 = v43;
                                if (v46 != 0) {
                                    *(uint32_u *)(v7 + (v32 << 2)) = 0xffffffff;
                                    goto L_b33;
                                }
                                v42 = v43;
                                break;
                            }
                            v44 = v44 + 12;
                        }
                        if ((int32_t)v42 < 0) goto L_b33;
                    }
                    *(uint32_u *)local_94 = 0x3f800000;
                    v1 = *(ptr_u *)v1;
                    if (*(uint32_u *)((void *)v1 + ((uint64_t)*(uint16_u *)(v39 + (uint64_t)v42 * 12 + 10) << 2)) != -1) {
                        if (a5 == 0) {
                            v47 = 1.0f;
                        } else {
                            v1 = (struct s_144a7b880_32 *)a5;
                            v48 = *(ptr_u *)((void *)v1 + v34);
                            if (v48 == NULL) {
                                v47 = 1.0f;
                            } else {
                                v49 = v12->f0x0_32;
                                v50 = v12->f0x4_32;
                                v51 = *(ptr_u *)v48;
                                *(ptr_u *)(v7 - 16) = local_94;
                                v1 = (struct s_144a7b880_32 *)VTCALL(v51, 5)(v48, v50, v49, a7);
                                if ((uint8_t)(uint64_t)v1 == 0) {
                                    v33 = __clobbered_r8;
                                    *(uint32_u *)(v7 + (v32 << 2)) = 0xffffffff;
                                    goto L_b33;
                                }
                                v47 = *(float_u *)local_94;
                                v33 = __clobbered_r8;
                            }
                        }
                        v52 = v6 + v37;
                        v53 = v47 * *(float_u *)v52;
                        *(uint32_u *)&local_94[4] = 0;
                        *(float_u *)v52 = v53;
                        goto continue_b34;
                    }
                    *(uint32_u *)(v7 + (v32 << 2)) = 0xffffffff;
                }
            L_b33:
                *(uint32_u *)(v6 + (v32 << 2)) = 0;
            }
        continue_b34:
            v32 = v32 + 1;
        } while (v32 != v3);
        a4 = *(ptr_u *)&local_118[80];
        if ((*(uint8_t *)&local_94[4] & 1) != 0) goto continue_b48;
        v54 = *(uint16_u *)&local_118[120];
        v55 = 0;
        do {
            v56 = v55 << 2;
            v57 = *(uint32_u *)(v7 + v56);
            if (v57 < 0) goto continue_b47;
            if (!(*(float_u *)(v6 + v56) > 0.0f)) goto continue_b47;
            v58 = v12->f0x8_8;
            if (v58 > 4) goto continue_b47;
            v59 = *(ptr_u *)(a3 + (v55 << 3));
            v60 = *(ptr_u *)*(uint64_u *)&local_118[104];
            v61 = *(uint16_u *)(*(uint64_u *)v59->f0x8_64 + (uint64_t)(uint16_t)v57 * 12 + 10);
            v62 = *(uint16_u *)(*(uint64_u *)v60->f0x8_64 + v54 * 12 + 10);
            switch ((uint64_t)v58) {
            case 0: case 1: case 2:
                v63 = v60->f0x0_64 + (v62 << 2);
                if (*(uint32_u *)v63 == -1) {
                    *(uint128_t *)v63 = *(uint128_t *)(v59->f0x0_64 + (v61 << 2));
                }
                break;
            case 3:
                v64 = v60->f0x0_64 + (v62 << 2);
                if (*(uint32_u *)v64 == -1) {
                    *(uint64_u *)v64 = *(uint64_u *)(v59->f0x0_64 + (v61 << 2));
                }
                break;
            case 4:
                v65 = v60->f0x0_64 + (v62 << 2);
                if (*(uint32_u *)v65 == -1) {
                    *(uint32_u *)v65 = *(uint32_u *)(v59->f0x0_64 + (v61 << 2));
                }
                break;
            default:
                __unreachable();
            }
        continue_b47:
            v55 = v55 + 1;
        } while (v3 != (uint32_t)v55);
        v1 = (struct s_144a7b880_32 *)(v54 * 3);
    continue_b48:
        v10 = *(uint64_u *)&local_118[120] + 1;
    } while (v10 != *(uint64_u *)&local_118[64]);
    return (uint64_t)v1;
}
