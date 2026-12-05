#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14467ad60.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140101490.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f20050.h"
#include "unsorted/144ffa120.h"
#include "unsorted/145bf5fe0.h"

struct class_146673230 *sub_14467ad60(struct s_14467ad60_0 *a1, struct s_14467ad60_1 *a2)
{
    struct s_14467ad60_32 *v1;
    uint64_t v2, v3, v4, v6, v25, v32, v36, v37, v39, v40, v50, v52;
    bool v5;
    void *v7, *v9, *v22, *v26, *v27, *v33, *v41, *v49;
    struct class_146673230 *v8;
    uint16_t v10, v28, v29, v30, v31;
    struct s_144ffa120_0 *v11;
    struct s_14467ad60_33 *v12;
    uint32_t v13, v16, v18;
    struct s_14467ad60_34 *v14;
    struct s_14467ad60_35 *v15;
    struct s_14467ad60_36 *v17;
    v256_t v19, v20, v21, v23, v34, v35, v38, v42, v43, v44, v45, v46, v48, v51;
    int32_t v24;
    uint128_t v47;
    uint8_t local_278[32];
    uint8_t local_258[216];
    uint8_t local_180[72];
    uint8_t local_138[16];
    uint32_t local_128;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146673230 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146673230 *)(v8))->ctor(a2, 0);
            v9 = ((char *)((void *)v8)) + 352;
            v10 = *(uint16_u *)v9;
            if ((~(uint32_t)v10 & 0x403) != 0) {
                *(uint16_u *)v9 = v10 | 0x403;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
            local_128 = 0x359b3190;
            v11 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
            if (v11 != NULL) {
                v12 = (struct s_14467ad60_33 *)sub_144ffa120(v11, a2);
                if (v12 != NULL && (~v12->f0x215_8 & 0x42) == 0 && (int32_t)v12->f0x208_32 <= 2) {
                    v13 = a2->f0x9c_32;
                    if (sub_144dd7510(v13) == 0) {
                        v14 = (struct s_14467ad60_34 *)sub_144d9f7c0(v13);
                        if (v14 != NULL && v14->f0x14a0_f32 > 1.001f) {
                            v15 = (struct s_14467ad60_35 *)sub_144da6540(v13);
                            if (v15 == NULL) {
                                v16 = 0xc758c652;
                                local_128 = v16;
                            } else {
                                v17 = (struct s_14467ad60_36 *)v15->f0x1078_64;
                                if (v17 == NULL) {
                                    v18 = 0xc758c652;
                                } else if (v17->f0x1c0_32 == 1) {
                                    v18 = 0xbdefe574;
                                } else {
                                    v18 = 0xc758c652;
                                }
                                local_128 = v18;
                            }
                        }
                    }
                }
            }
            v19 = *(v256_u *)local_258;
            v20 = *(v256_u *)&local_258[32];
            v21 = *(v256_u *)&local_258[64];
            v22 = ((char *)((void *)v8)) + 528;
            *(v256_u *)(((char *)((void *)v8)) + 624) = *(v256_u *)&local_258[96];
            *(v256_u *)(((char *)((void *)v8)) + 592) = v21;
            *(v256_u *)(((char *)((void *)v8)) + 560) = v20;
            *(v256_u *)v22 = v19;
            *(uint8_t *)(((char *)((void *)v8)) + 656) = *(uint8_t *)&local_258[128];
            *(uint32_u *)(((char *)((void *)v8)) + 660) = *(uint32_u *)&local_258[132];
            v23 = *(v256_u *)&local_258[164];
            *(v256_u *)(((char *)((void *)v8)) + 664) = *(v256_u *)&local_258[136];
            *(v256_u *)(((char *)((void *)v8)) + 692) = v23;
            if ((void *)v22 != local_258) {
                v24 = *(uint32_u *)&local_258[212];
                *(uint32_u *)(((char *)((void *)v8)) + 740) = v24;
                if (v24 != 0) {
                    v25 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v8)) + v25 + 724) = *(uint32_u *)(local_278 + v25 + 228);
                        v25 = v25 + 4;
                    } while ((uint64_t)((int64_t)v24 << 2) != v25);
                }
            }
            v26 = ((char *)((void *)v8)) + 744;
            if ((void *)v26 != local_180) {
                v27 = ((char *)((void *)v8)) + 752;
                v28 = *(uint16_u *)v27;
                v29 = *(uint16_u *)&local_180[8];
                if (v28 == v29 || *(uint16_u *)(((char *)((void *)v8)) + 754) == 0) {
                    v30 = v28;
                    v31 = v29;
                } else {
                    v32 = *(uint64_u *)v26;
                    if (v32 == 0) {
                        v30 = v28;
                        v31 = v29;
                    } else {
                        sub_144d9c130(v32);
                        v30 = *(uint16_u *)v27;
                        v31 = *(uint16_u *)&local_180[8];
                    }
                }
                if (v30 != v31) {
                    *(uint16_u *)v27 = v31;
                    *(uint16_u *)(((char *)((void *)v8)) + 754) = v31;
                    if (v31 == 0) {
                        *(uint64_u *)v26 = 0;
                        goto L_b34;
                    }
                    v33 = (void *)sub_144d9c140(4, (uint32_t)v31 << 2);
                    v34 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v35 = v_eq32x8(v34, v34);
                    v36 = (uint64_t)v31 + 0x3fffffffffffffff;
                    v37 = v36 & 0x3fffffffffffffff;
                    v38 = or256(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v39 = 0;
                    v40 = 0;
                    do {
                        v41 = ((char *)(v33)) + v39;
                        v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                        v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 24), (uint128_t)((uint64_t)v41 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v41 + 16), (uint128_t)((uint64_t)v41 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v41 + 8), (uint128_t)((uint64_t)v41 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)((uint64_t)v41 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v35);
                        v45 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                        v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v35);
                        v47 = (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)));
                        v48 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v47, v47, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v33,   v40,   0,   trunc128_256(v48),   0,   extract128_256(v48, 128));
                        v40 = v40 + 8;
                        v39 = v39 + 32;
                    } while (v37 - ((uint32_t)v36 & 7) + 8 != v40);
                    *(ptr_u *)v26 = v33;
                    v31 = *(uint16_u *)v27;
                } else {
                    v33 = *(ptr_u *)v26;
                }
                if (v31 != 0) {
                    v49 = *(ptr_u *)local_180;
                    v50 = 0;
                    do {
                        *(uint32_u *)(((char *)(v33)) + v50) = *(uint32_u *)(((char *)(v49)) + v50);
                        v50 = v50 + 4;
                    } while ((uint32_t)v31 << 2 != v50);
                }
            }
        L_b34:
            v51 = *(v256_u *)&local_180[16];
            *(v256_u *)(((char *)((void *)v8)) + 784) = *(v256_u *)&local_180[40];
            *(v256_u *)(((char *)((void *)v8)) + 760) = v51;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v8)) + 816)), ((struct s_140008d40_0 *)(local_138)));
            memcpy(((char *)((void *)v8)) + 832, &local_128, 157);
            sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
            if (*(uint16_u *)&local_180[10] != 0) {
                v52 = *(uint64_u *)local_180;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
