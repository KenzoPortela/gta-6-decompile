#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ce22f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1406817a0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/1419db7e0.h"
#include "unsorted/141c0a730.h"
#include "unsorted/142aaa9a0.h"
#include "unsorted/142ce2260.h"
#include "unsorted/144765d00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ef6100.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f200a0.h"
#include "unsorted/14591c270.h"

uint64_t class_14635b6e0::vf20(struct s_142ce22f0_1 *a2)
{
    struct s_142ce22f0_32 *v1;
    uint32_t v2, v4, v5, v25, v28, v33, v34;
    struct s_142ce22f0_33 *v3;
    void *v6, *v18, *v24, *v35, *v44, *v52, *v60;
    uint64_t v7, v10, v13, v14, v15, v17, v20, v21, v23, v38, v43, v47, v48, v50, v51, v61, v63;
    struct s_142ce22f0_34 *v8;
    struct s_142ce22f0_35 *v9;
    struct s_142ce22f0_36 *v11;
    uint8_t v12, v26;
    bool v16, v22;
    struct s_142ce22f0_37 *v19;
    struct s_142ce22f0_38 *v27;
    v256_t v29, v31, v32, v36, v45, v46, v49, v53, v54, v55, v56, v57, v59, v62;
    uint128_t v30, v58;
    int32_t v37;
    uint16_t v39, v40, v41, v42;
    uint8_t local_278[32];
    uint8_t local_258[216];
    uint8_t local_180[72];
    uint8_t local_138[16];
    uint32_t local_128;

    v1 = (struct s_142ce22f0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = (struct s_142ce22f0_34 *)sub_144f200a0(v1->f0x68_32);
    v9 = (struct s_142ce22f0_35 *)sub_141c0d950();
    v10 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v6)) + v7 + 156))));
    if (v10 != 0) {
        v9 = (struct s_142ce22f0_35 *)sub_144ef6100(((void *)(v10)));
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v12 = this->f0x24_8;
    v13 = v11->f0x20_64;
    if ((v9->f0x8_32 >> 12) & 1 || v12 != 0) {
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = v11->f0x20_64;
            v16 = v13 == v15;
            v11->f0x20_64 = v16 ? (*(uint32_u *)(v11->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000) : v15;
            if (v13 != v15) {
                v13 = v16 ? v13 : v15;
            } else {
                break;
            }
        }
        v11->f0x10_32 = v11->f0x10_32 + 1;
        v17 = v11->f0x28_64 + v14;
        *(uint32_u *)v17 = *(uint32_u *)v17 | v11->f0x30_32;
        v18 = (void *)v11->f0x0_64;
        if (v18 == NULL) {
            __trap("bp");
        }
        v19 = ((struct s_142ce22f0_37 *)(((char *)(v18)) + v11->f0x8_32 * (uint32_t)v13));
        if (v11->f0x18_64 != 0) {
            sub_14004c030(v11, v19);
        }
        ((struct class_146674170 *)((struct class_146674170 *)v19))->ctor(v8, 0);
    } else {
        for (;;) {
            if ((uint32_t)v13 == 0x1fffe) {
                __trap("bp");
            }
            v20 = (uint64_t)(uint32_t)v13 << 2;
            v21 = v11->f0x20_64;
            v22 = v13 == v21;
            v11->f0x20_64 = v22 ? (*(uint32_u *)(v11->f0x28_64 + v20) & 0x1ffff) | (v13 & 0xffffffff00000000) : v21;
            if (v13 != v21) {
                v13 = v22 ? v13 : v21;
            } else {
                break;
            }
        }
        v11->f0x10_32 = v11->f0x10_32 + 1;
        v23 = v11->f0x28_64 + v20;
        *(uint32_u *)v23 = *(uint32_u *)v23 | v11->f0x30_32;
        v24 = (void *)v11->f0x0_64;
        if (v24 == NULL) {
            __trap("bp");
        }
        v19 = ((struct s_142ce22f0_37 *)(((char *)(v24)) + v11->f0x8_32 * (uint32_t)v13));
        if (v11->f0x18_64 != 0) {
            sub_14004c030(v11, v19);
        }
        ((struct class_146673c30 *)((struct class_146673c30 *)v19))->ctor();
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_258)));
    if (v8 == NULL) {
        v25 = 0x1ffff;
    } else {
        v26 = v8->f0x30_8;
        v27 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v26 << 3))));
        v28 = (uint32_t)(((uint64_t)v8 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v25 = (((uint32_t)v26 & 0x1f) << 17) | v28 | ((*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_258[56] = v25;
    local_128 = this->f0x20_32;
    if (this->f0x25_8 == 1) {
        sub_142aaa9a0(((struct s_142aaa9a0_0 *)(local_258)));
    }
    v29 = *(v256_u *)local_258;
    v30 = *(uint128_u *)&local_258[32];
    v31 = *(v256_u *)&local_258[64];
    v32 = *(v256_u *)&local_258[96];
    v33 = *(uint32_u *)&local_258[56];
    v34 = *(uint32_u *)&local_258[60];
    v35 = ((char *)((void *)v19)) + 336;
    v19->f0x180_64 = *(uint64_u *)&local_258[48];
    v19->f0x188_32 = v33;
    v19->f0x18c_32 = v34;
    *(v256_u *)(((char *)((void *)v19)) + 432) = v32;
    *(v256_u *)(((char *)((void *)v19)) + 400) = v31;
    *(uint128_u *)(((char *)((void *)v19)) + 368) = v30;
    *(v256_u *)v35 = v29;
    v19->f0x1d0_8 = *(uint8_t *)&local_258[128];
    v19->f0x1d4_32 = *(uint32_u *)&local_258[132];
    v36 = *(v256_u *)&local_258[164];
    *(v256_u *)(((char *)((void *)v19)) + 472) = *(v256_u *)&local_258[136];
    *(v256_u *)(((char *)((void *)v19)) + 500) = v36;
    if ((void *)v35 != local_258) {
        v37 = *(uint32_u *)&local_258[212];
        v19->f0x224_32 = v37;
        if (v37 != 0) {
            v38 = 0;
            do {
                *(uint32_u *)(((char *)((void *)v19)) + v38 + 532) = *(uint32_u *)(local_278 + v38 + 228);
                v38 = v38 + 4;
            } while ((uint64_t)((int64_t)v37 << 2) != v38);
        }
    }
    if ((void *)&v19->f0x228_64 != local_180) {
        v39 = v19->f0x230_16;
        v40 = *(uint16_u *)&local_180[8];
        if (v39 == v40 || v19->f0x232_16 == 0) {
            v41 = v39;
            v42 = v40;
        } else {
            v43 = v19->f0x228_64;
            if (v43 == 0) {
                v41 = v39;
                v42 = v40;
            } else {
                sub_144d9c130(v43);
                v41 = v19->f0x230_16;
                v42 = *(uint16_u *)&local_180[8];
            }
        }
        if (v41 != v42) {
            v19->f0x230_16 = v42;
            v19->f0x232_16 = v42;
            if (v42 == 0) {
                v19->f0x228_64 = 0;
                goto L_b45;
            }
            v44 = (void *)sub_144d9c140(4, (uint32_t)v42 << 2);
            v45 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v46 = v_eq32x8(v45, v45);
            v47 = (uint64_t)v42 + 0x3fffffffffffffff;
            v48 = v47 & 0x3fffffffffffffff;
            v49 = or256(v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v50 = 0;
            v51 = 0;
            do {
                v52 = ((char *)(v44)) + v50;
                v53 = v_shuffle64x4(zext256_64(v51), zext256_64(v51), 0, 0, 0, 0);
                v54 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v52 + 24), (uint128_t)((uint64_t)v52 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v52 + 16), (uint128_t)((uint64_t)v52 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v52 + 8), (uint128_t)((uint64_t)v52 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)((uint64_t)v52 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v46);
                v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v49)));
                v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v46);
                v58 = (((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55)));
                v59 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v58, v58, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v44,   v51,   0,   trunc128_256(v59),   0,   extract128_256(v59, 128));
                v51 = v51 + 8;
                v50 = v50 + 32;
            } while (v48 - ((uint32_t)v47 & 7) + 8 != v51);
            v19->f0x228_64 = (uint64_t)v44;
            v42 = v19->f0x230_16;
        } else {
            v44 = (void *)v19->f0x228_64;
        }
        if (v42 != 0) {
            v60 = *(ptr_u *)local_180;
            v61 = 0;
            do {
                *(uint32_u *)(((char *)(v44)) + v61) = *(uint32_u *)(((char *)(v60)) + v61);
                v61 = v61 + 4;
            } while ((uint32_t)v42 << 2 != v61);
        }
    }
L_b45:
    v62 = *(v256_u *)&local_180[16];
    *(v256_u *)(((char *)((void *)v19)) + 592) = *(v256_u *)&local_180[40];
    *(v256_u *)(((char *)((void *)v19)) + 568) = v62;
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v19)) + 624)), ((struct s_140008d40_0 *)(local_138)));
    memcpy(((char *)((void *)v19)) + 640, &local_128, 157);
    sub_1403c9020(((struct s_140008d40_0 *)(local_138)));
    if (*(uint16_u *)&local_180[10] != 0) {
        v63 = *(uint64_u *)local_180;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
    return (uint64_t)v19;
}
