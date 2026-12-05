#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14467b4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140b2ce50.h"
#include "unsorted/142647140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145bf5fe0.h"
#include "unsorted/145bf6240.h"

struct class_146673230 *sub_14467b4c0(struct s_14467b4c0_0 *a1, struct s_14467b4c0_1 *a2)
{
    struct s_14467b4c0_32 *v1;
    uint64_t v2, v3, v4, v6, v24, v31, v35, v36, v38, v39, v49, v53;
    bool v5, v9;
    void *v7, *v10, *v18, *v25, *v26, *v32, *v40, *v48, *v51;
    struct class_146673230 *v8;
    uint16_t v11, v27, v28, v29, v30, v52;
    uint8_t v12, v15;
    struct s_14467b4c0_34 *v13;
    uint32_t v14, v17;
    struct s_14467b4c0_33 *v16;
    v256_t v19, v20, v21, v22, v33, v34, v37, v41, v42, v43, v44, v45, v47, v50;
    int32_t v23;
    uint128_t v46;
    uint8_t local_288[40];
    uint64_t local_260;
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
            v9 = (uint8_t)sub_140b2d0b0(a1->f0x9c_32) == 0;
            if (v9) {
                v10 = ((char *)((void *)v8)) + 352;
                v11 = *(uint16_u *)v10;
                if (((uint8_t)v11 & 0x10) == 0) {
                    *(uint16_u *)v10 = v11 | 0x10;
                }
                sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
                v12 = a2->f0x30_8;
                v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
                v14 = (uint32_t)(((uint64_t)a2 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_258[60] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
                local_128 = 0xa85e8786;
                *(uint32_u *)&local_258[140] = 1;
            } else {
                sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
                v15 = a2->f0x30_8;
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
                v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_258[60] = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                local_128 = 0xa85e8786;
            }
            v18 = ((char *)((void *)v8)) + 528;
            v19 = *(v256_u *)local_258;
            v20 = *(v256_u *)&local_258[32];
            v21 = *(v256_u *)&local_258[64];
            *(v256_u *)(((char *)((void *)v8)) + 624) = *(v256_u *)&local_258[96];
            *(v256_u *)(((char *)((void *)v8)) + 592) = v21;
            *(v256_u *)(((char *)((void *)v8)) + 560) = v20;
            *(v256_u *)v18 = v19;
            *(uint8_t *)(((char *)((void *)v8)) + 656) = *(uint8_t *)&local_258[128];
            *(uint32_u *)(((char *)((void *)v8)) + 660) = *(uint32_u *)&local_258[132];
            v22 = *(v256_u *)&local_258[164];
            *(v256_u *)(((char *)((void *)v8)) + 664) = *(v256_u *)&local_258[136];
            *(v256_u *)(((char *)((void *)v8)) + 692) = v22;
            if ((void *)v18 != local_258) {
                v23 = *(uint32_u *)&local_258[212];
                *(uint32_u *)(((char *)((void *)v8)) + 740) = v23;
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v8)) + v24 + 724) = *(uint32_u *)(local_288 + v24 + 244);
                        v24 = v24 + 4;
                    } while ((uint64_t)((int64_t)v23 << 2) != v24);
                }
            }
            v25 = ((char *)((void *)v8)) + 744;
            if ((void *)v25 != local_180) {
                v26 = ((char *)((void *)v8)) + 752;
                v27 = *(uint16_u *)v26;
                v28 = *(uint16_u *)&local_180[8];
                if (v27 == v28 || *(uint16_u *)(((char *)((void *)v8)) + 754) == 0) {
                    v29 = v27;
                    v30 = v28;
                } else {
                    v31 = *(uint64_u *)v25;
                    if (v31 == 0) {
                        v29 = v27;
                        v30 = v28;
                    } else {
                        sub_144d9c130(v31);
                        v29 = *(uint16_u *)v26;
                        v30 = *(uint16_u *)&local_180[8];
                    }
                }
                if (v29 != v30) {
                    *(uint16_u *)v26 = v30;
                    *(uint16_u *)(((char *)((void *)v8)) + 754) = v30;
                    if (v30 == 0) {
                        *(uint64_u *)v25 = 0;
                        goto L_b32;
                    }
                    v32 = (void *)sub_144d9c140(4, (uint32_t)v30 << 2);
                    v33 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v34 = v_eq32x8(v33, v33);
                    v35 = (uint64_t)v30 + 0x3fffffffffffffff;
                    v36 = v35 & 0x3fffffffffffffff;
                    v37 = or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v38 = 0;
                    v39 = 0;
                    do {
                        v40 = ((char *)(v32)) + v38;
                        v41 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
                        v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 24), (uint128_t)((uint64_t)v40 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)((uint64_t)v40 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 8), (uint128_t)((uint64_t)v40 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v34);
                        v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
                        v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v34);
                        v46 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43)));
                        v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v32,   v39,   0,   trunc128_256(v47),   0,   extract128_256(v47, 128));
                        v39 = v39 + 8;
                        v38 = v38 + 32;
                    } while (v36 - ((uint32_t)v35 & 7) + 8 != v39);
                    *(ptr_u *)v25 = v32;
                    v30 = *(uint16_u *)v26;
                } else {
                    v32 = *(ptr_u *)v25;
                }
                if (v30 != 0) {
                    v48 = *(ptr_u *)local_180;
                    v49 = 0;
                    do {
                        *(uint32_u *)(((char *)(v32)) + v49) = *(uint32_u *)(((char *)(v48)) + v49);
                        v49 = v49 + 4;
                    } while ((uint32_t)v30 << 2 != v49);
                }
            }
        L_b32:
            v50 = *(v256_u *)&local_180[16];
            *(v256_u *)(((char *)((void *)v8)) + 784) = *(v256_u *)&local_180[40];
            *(v256_u *)(((char *)((void *)v8)) + 760) = v50;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v8)) + 816)), ((struct s_140008d40_0 *)(local_138)));
            memcpy(((char *)((void *)v8)) + 832, &local_128, 157);
            v51 = ((char *)((void *)v8)) + 352;
            v52 = *(uint16_u *)v51;
            if ((~(uint32_t)v52 & 0x406) != 0) {
                *(uint16_u *)v51 = v52 | 0x406;
            }
            if (v9) {
                local_260 = (uint64_t)&g_146674750;
                sub_145bf6240(v8, ((struct s_145bf6240_1 *)(&local_260)));
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
            if (*(uint16_u *)&local_180[10] != 0) {
                v53 = *(uint64_u *)local_180;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
