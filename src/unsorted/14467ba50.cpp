#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14467ba50.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140080b90.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/140cd9740.h"
#include "unsorted/1415b4390.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"
#include "unsorted/145bf5fe0.h"
#include "unsorted/145bf6240.h"
#include "unsorted/145ce0900.h"

struct class_146673230 *sub_14467ba50(struct s_14467ba50_0 *a1, struct s_14467ba50_1 *a2)
{
    struct s_14467ba50_32 *v1;
    uint64_t v2, v3, v4, v6, v24, v31, v35, v36, v38, v39, v49, v53;
    bool v5;
    void *v7, *v9, *v21, *v25, *v26, *v32, *v40, *v48;
    struct class_146673230 *v8;
    uint16_t v10, v27, v28, v29, v30, v51;
    uint32_t v11, v12, v17;
    struct s_14467ba50_33 *v13;
    struct s_14467ba50_34 *v14;
    uint8_t v15;
    struct s_14467ba50_35 *v16;
    v256_t v18, v19, v20, v22, v33, v34, v37, v41, v42, v43, v44, v45, v47, v50;
    int32_t v23;
    uint128_t v46;
    struct s_14467ba50_36 *v52;
    uint8_t local_298[32];
    uint8_t local_278[11];
    uint8_t local_268[216];
    uint8_t local_190[72];
    uint8_t local_148[16];
    uint32_t local_138;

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
            if ((v10 >> 10) & 1) {
                v11 = v10;
            } else {
                v12 = (uint32_t)v10 | 0x400;
                *(uint16_u *)v9 = v12;
                v11 = v12;
            }
            v13 = (struct s_14467ba50_33 *)sub_144ef6110(a1->f0x9c_32);
            v14 = (struct s_14467ba50_34 *)sub_144ef6100(v13);
            if ((v14->f0x9_8 & 0x10) != 0) {
                if ((v11 & 1) == 0) {
                    *(uint16_u *)v9 = v11 | 1;
                }
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_268)));
            v15 = a2->f0x30_8;
            v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
            v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_268[60] = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            sub_1415b4390(((struct s_1415b4390_0 *)(&local_268[16])));
            if ((v14->f0x9_8 & 0x10) != 0) {
                local_138 = 0x75954ad2;
                sub_145ce0900(((struct s_141799f00_1 *)(local_268)), 0xffffffff);
            } else {
                local_138 = 0xa85e8786;
            }
            v18 = *(v256_u *)local_268;
            v19 = *(v256_u *)&local_268[32];
            v20 = *(v256_u *)&local_268[64];
            v21 = ((char *)((void *)v8)) + 528;
            *(v256_u *)(((char *)((void *)v8)) + 624) = *(v256_u *)&local_268[96];
            *(v256_u *)(((char *)((void *)v8)) + 592) = v20;
            *(v256_u *)(((char *)((void *)v8)) + 560) = v19;
            *(v256_u *)v21 = v18;
            *(uint8_t *)(((char *)((void *)v8)) + 656) = *(uint8_t *)&local_268[128];
            *(uint32_u *)(((char *)((void *)v8)) + 660) = *(uint32_u *)&local_268[132];
            v22 = *(v256_u *)&local_268[164];
            *(v256_u *)(((char *)((void *)v8)) + 664) = *(v256_u *)&local_268[136];
            *(v256_u *)(((char *)((void *)v8)) + 692) = v22;
            if ((void *)v21 != local_268) {
                v23 = *(uint32_u *)&local_268[212];
                *(uint32_u *)(((char *)((void *)v8)) + 740) = v23;
                if (v23 != 0) {
                    v24 = 0;
                    do {
                        *(uint32_u *)(((char *)((void *)v8)) + v24 + 724) = *(uint32_u *)(local_298 + v24 + 244);
                        v24 = v24 + 4;
                    } while ((uint64_t)((int64_t)v23 << 2) != v24);
                }
            }
            v25 = ((char *)((void *)v8)) + 744;
            if ((void *)v25 != local_190) {
                v26 = ((char *)((void *)v8)) + 752;
                v27 = *(uint16_u *)v26;
                v28 = *(uint16_u *)&local_190[8];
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
                        v30 = *(uint16_u *)&local_190[8];
                    }
                }
                if (v29 != v30) {
                    *(uint16_u *)v26 = v30;
                    *(uint16_u *)(((char *)((void *)v8)) + 754) = v30;
                    if (v30 == 0) {
                        *(uint64_u *)v25 = 0;
                        goto L_b34;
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
                    v48 = *(ptr_u *)local_190;
                    v49 = 0;
                    do {
                        *(uint32_u *)(((char *)(v32)) + v49) = *(uint32_u *)(((char *)(v48)) + v49);
                        v49 = v49 + 4;
                    } while ((uint32_t)v30 << 2 != v49);
                }
            }
        L_b34:
            v50 = *(v256_u *)&local_190[16];
            *(v256_u *)(((char *)((void *)v8)) + 784) = *(v256_u *)&local_190[40];
            *(v256_u *)(((char *)((void *)v8)) + 760) = v50;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v8)) + 816)), ((struct s_140008d40_0 *)(local_148)));
            memcpy(((char *)((void *)v8)) + 832, &local_138, 157);
            v51 = *(uint16_u *)v9;
            if (((uint8_t)~(uint32_t)v51 & 6) != 0) {
                *(uint16_u *)v9 = v51 | 6;
            }
            *(ptr_u *)local_278 = (void *)&g_1466746f0;
            *(uint8_t *)&local_278[9] = 0;
            *(uint8_t *)&local_278[8] = (uint8_t)(v14->f0x8_32 >> 25) & 1;
            *(uint8_t *)&local_278[10] = 1;
            v52 = (struct s_14467ba50_36 *)sub_144f81f90(v13->f0x128_32);
            if (v52 != NULL && (v52->f0x199b8_8 & 1) == 0) {
                *(uint8_t *)&local_278[9] = (v14->f0x8_32 & 0x14000000) == 0x4000000;
            }
            sub_145bf6240(v8, ((struct s_145bf6240_1 *)(local_278)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_148)));
            if (*(uint16_u *)&local_190[10] != 0) {
                v53 = *(uint64_u *)local_190;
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
