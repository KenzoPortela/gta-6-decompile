#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14236caa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/140080df0.h"
#include "unsorted/140127220.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1407637d0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141010140.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/1415b4390.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/14175ee50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1452fb8a0.h"
#include "unsorted/145b72e60.h"
#include "unsorted/145bf5fe0.h"
#include "unsorted/145ca3af0.h"
#include "unsorted/145ce0900.h"

void sub_14236caa0(struct s_14236caa0_0 *a1)
{
    uint32_t v1, v3, v18, v54, v55, v56;
    struct s_14236caa0_32 *v2;
    struct s_1410a7b00_0 *v4;
    struct s_14236caa0_33 *v5;
    struct s_14236caa0_34 *v6;
    uint64_t v7, v8, v9, v11, v25, v32, v36, v37, v39, v40, v50, v57, v58, v59, v61;
    bool v10, v60;
    void *v12, *v13, *v14, *v22, *v26, *v27, *v33, *v41, *v49;
    uint16_t v15, v28, v29, v30, v31;
    uint8_t v16;
    struct s_14236caa0_35 *v17;
    v256_t v19, v20, v21, v23, v34, v35, v38, v42, v43, v44, v45, v46, v48, v51;
    int32_t v24;
    uint128_t v47;
    struct s_14236caa0_36 *v52;
    struct s_14236caa0_37 *v53;
    uint8_t local_2f8[76];
    uint32_t local_2ac;
    uint8_t local_2a8[216];
    uint8_t local_1d0[72];
    uint8_t local_188[16];
    uint32_t local_178;
    uint8_t local_d8[64];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14236caa0_32 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x5dcc_32 & 7) == 1) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return;
    }
    sub_140019da0(v2->f0xcc00_32, &local_2ac);
    v3 = *(uint32_u *)sub_140081740(v2, local_2ac);
    v4 = (struct s_1410a7b00_0 *)sub_1452fb8a0(v3, 0);
    if (v4 == NULL) {
        return;
    }
    if ((uint8_t)sub_1410a7b00(v4, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_1410a7af0() == 0) {
        return;
    }
    v5 = (struct s_14236caa0_33 *)sub_14175ee50(v4, 0);
    if (v5 == NULL) {
        return;
    }
    if (sub_144fdf400(v5->f0x9c_32) == 0) {
        return;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v7 = v6->f0x20_64;
    for (;;) {
        if ((uint32_t)v7 == 0x1fffe) break;
        v8 = (uint64_t)(uint32_t)v7 << 2;
        v9 = v6->f0x20_64;
        v10 = v7 == v9;
        v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
        if (v7 == v9) {
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v11 = v6->f0x28_64 + v8;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v13);
            }
            ((struct class_146673230 *)((struct class_146673230 *)v13))->ctor(a1, 0);
            v14 = ((char *)(v13)) + 352;
            v15 = *(uint16_u *)v14;
            if (((uint8_t)~(uint32_t)v15 & 0xe8) != 0) {
                *(uint16_u *)v14 = v15 | 0xe8;
            }
            sub_1407d1e30(((struct class_1466e56c0 *)(local_2a8)));
            local_178 = 0xdb940dae;
            v16 = a1->f0x30_8;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
            v18 = (uint32_t)(((uint64_t)a1 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_2a8[60] = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
            sub_1415b4390(((struct s_1415b4390_0 *)(&local_2a8[16])));
            sub_145ce0900(((struct s_141799f00_1 *)(local_2a8)), 0xffffffff);
            v19 = *(v256_u *)local_2a8;
            v20 = *(v256_u *)&local_2a8[32];
            v21 = *(v256_u *)&local_2a8[64];
            v22 = ((char *)(v13)) + 528;
            *(v256_u *)(((char *)(v13)) + 624) = *(v256_u *)&local_2a8[96];
            *(v256_u *)(((char *)(v13)) + 592) = v21;
            *(v256_u *)(((char *)(v13)) + 560) = v20;
            *(v256_u *)v22 = v19;
            *(uint8_t *)(((char *)(v13)) + 656) = *(uint8_t *)&local_2a8[128];
            *(uint32_u *)(((char *)(v13)) + 660) = *(uint32_u *)&local_2a8[132];
            v23 = *(v256_u *)&local_2a8[164];
            *(v256_u *)(((char *)(v13)) + 664) = *(v256_u *)&local_2a8[136];
            *(v256_u *)(((char *)(v13)) + 692) = v23;
            if ((void *)v22 != local_2a8) {
                v24 = *(uint32_u *)&local_2a8[212];
                *(uint32_u *)(((char *)(v13)) + 740) = v24;
                if (v24 != 0) {
                    v25 = 0;
                    do {
                        *(uint32_u *)(((char *)(v13)) + v25 + 724) = *(uint32_u *)(local_2f8 + v25 + 276);
                        v25 = v25 + 4;
                    } while ((uint64_t)((int64_t)v24 << 2) != v25);
                }
            }
            v26 = ((char *)(v13)) + 744;
            if ((void *)v26 != local_1d0) {
                v27 = ((char *)(v13)) + 752;
                v28 = *(uint16_u *)v27;
                v29 = *(uint16_u *)&local_1d0[8];
                if (v28 == v29 || *(uint16_u *)(((char *)(v13)) + 754) == 0) {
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
                        v31 = *(uint16_u *)&local_1d0[8];
                    }
                }
                if (v30 != v31) {
                    *(uint16_u *)v27 = v31;
                    *(uint16_u *)(((char *)(v13)) + 754) = v31;
                    if (v31 == 0) {
                        *(uint64_u *)v26 = 0;
                        goto L_b37;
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
                    v49 = *(ptr_u *)local_1d0;
                    v50 = 0;
                    do {
                        *(uint32_u *)(((char *)(v33)) + v50) = *(uint32_u *)(((char *)(v49)) + v50);
                        v50 = v50 + 4;
                    } while ((uint32_t)v31 << 2 != v50);
                }
            }
        L_b37:
            v51 = *(v256_u *)&local_1d0[16];
            *(v256_u *)(((char *)(v13)) + 784) = *(v256_u *)&local_1d0[40];
            *(v256_u *)(((char *)(v13)) + 760) = v51;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 816)), ((struct s_140008d40_0 *)(local_188)));
            memcpy(((char *)(v13)) + 832, &local_178, 157);
            v52 = (struct s_14236caa0_36 *)sub_140871a00();
            if (v52 != NULL) {
                sub_145ca3af0(((struct s_1403315c0_1 *)(local_d8)));
                ((struct class_146216120 *)((struct class_146216120 *)v52))->ctor(0, ((struct s_1400016d0_33 *)(v13)), 0, 405, ((uint64_t)(local_d8)), 0, 0, 0);
                v52->f0xfd_8 = 1;
                sub_141010140(v5->f0x9c_32, v52, 1, 0);
            } else {
                sub_145b72eb0(((struct class_146673230 *)(v13)));
                v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v54 = ((uint64_t)v13 - v53->f0x0_64) / v53->f0x8_32;
                v55 = (*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v54 << 2)) & 0xfffe0000) | v54;
                v56 = v55 < 0xfffe0000 ? v55 + 0x20000 : (v54 & 0x1ffff) | 0x20000;
                v57 = v53->f0x20_64;
                v53->f0x10_32 = v53->f0x10_32 - 1;
                v58 = v56 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v53->f0x28_64 + (v58 << 2)) = ((uint32_t)v57 & 0x1ffff) | (v56 & 0xfffe0000);
                    v59 = v53->f0x20_64;
                    v60 = v57 == v59;
                    v53->f0x20_64 = v60 ? (v57 & 0xffffffff00000000) + v58 + 0x100000000 : v59;
                    if (v57 != v59) {
                        v57 = v60 ? v57 : v59;
                    } else {
                        break;
                    }
                }
                if (v53->f0x18_64 != 0) {
                    sub_140189080(v53, v13);
                }
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_188)));
            if (*(uint16_u *)&local_1d0[10] == 0) {
                return;
            }
            v61 = *(uint64_u *)local_1d0;
            if (v61 == 0) {
                return;
            }
            sub_144d9c130(v61);
            return;
        }
        v7 = v10 ? v7 : v9;
    }
    __trap("bp");
}
