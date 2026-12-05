#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b73cf0.h"
#include "unsorted/140006180.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140013790.h"
#include "unsorted/140034db0.h"
#include "unsorted/1400933f0.h"
#include "unsorted/1400f2130.h"
#include "unsorted/14019c160.h"
#include "unsorted/14021ec30.h"
#include "unsorted/140323580.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140432f60.h"
#include "unsorted/14048a190.h"
#include "unsorted/140f5b560.h"
#include "unsorted/141254e70.h"
#include "unsorted/14159b490.h"
#include "unsorted/1415a3990.h"
#include "unsorted/141b75e60.h"
#include "unsorted/141bb1da0.h"
#include "unsorted/141fc8510.h"
#include "unsorted/142b8a1a0.h"
#include "unsorted/144832e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da54f0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf710.h"
#include "unsorted/145026bd0.h"

int32_t sub_141b73cf0(struct s_141b73cf0_0 *a1, void *a2, struct s_141b73cf0_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    void *v1, *v4, *v6, *v9, *v15, *v22, *v31;
    uint8_t v2;
    uint32_t v3, v5, v11, v13, v16, v18, v21, v24, v27, v28, v35, v37, v39, v41;
    struct s_141b73cf0_32 *v7, *v25;
    v256_t v8;
    float v10, v12;
    uint64_t v14, v23, v32, v33, v36;
    struct s_141b73cf0_33 *v17;
    struct class_146338350 *v19;
    struct s_141b73cf0_34 *v20;
    struct s_141b73cf0_36 *v26;
    bool v29, v38, v43, v47;
    struct s_144da54f0_1 *v30;
    struct s_141b73cf0_37 *v34;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_108;
    uint8_t local_100[56];
    uint8_t local_c8[76];
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = a5;
    v3 = a1->f0xb48_32;
    if (((a4 ^ 1) | v3) != 0) {
        if (((a4 != 1) | (v3 == 0)) == 0) {
            v4 = (void *)a1->f0x948_64;
            v5 = *(uint32_u *)v4 & 0xfffffffd;
            *(uint32_u *)v4 = v5;
        } else {
            if (a4 == 3) goto L_141b73d9d;
            v5 = *(uint32_u *)a1->f0x948_64;
        }
    } else {
        v6 = (void *)a1->f0x948_64;
        v5 = *(uint32_u *)v6 | 2;
        *(uint32_u *)v6 = v5;
    }
    if (((uint8_t)v5 & 2) != 0) {
        v7 = (struct s_141b73cf0_32 *)a1->f0x18_64;
        v8 = *(v256_u *)(((char *)((void *)v7)) + 96);
        *(v256_u *)(((char *)((void *)a1)) + 3104) = *(v256_u *)(((char *)((void *)v7)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 3136) = v8;
    }
L_141b73d9d:
    v9 = ((char *)((void *)a1)) + 2928;
    memcpy(v9, ((char *)(v1)) + 16, 160);
    if (v2 != 0) {
        a1->f0xb28_64 = (uint64_t)a3;
    }
    a1->f0xb4c_32 = a4;
    a1->f0xb50_32 = 2;
    a1->f0xafc_32 = 0x3f800000;
    v10 = a3->f0x19c_f32;
    v11 = a3->f0x7c_32;
    v12 = v10 - a3->f0x1a8_f32;
    v13 = (uint32_t)sub_141256390(v11, ((void *)(a3->f0x90_64)));
    if (v11 <= v13) {
        v14 = 0xffffffff;
    } else {
        v14 = *(uint16_u *)(a3->f0x80_64 + ((int64_t)(int32_t)v13 << 1));
    }
    v15 = (void *)a3->f0x18_64;
    VCALL(v15, 12)(v15, v14);
    if (a1->f0xaa8_8 != 0) {
        v16 = as_u32(v12);
    } else {
        v16 = as_u32(v10);
    }
    if (a4 != 1) {
        v12 = as_f32(v16);
    }
    a1->f0xb08_32 = as_u32(v12);
    v17 = (struct s_141b73cf0_33 *)a1->f0xb10_64;
    if (v17 != NULL) {
        v18 = v17->f0x30_32;
        v17->f0x30_32 = v18 - 1;
        if (v18 == 1) {
            sub_144e3f350(v17);
            sub_144d9c130(((uint64_t)(v17)));
        }
        a1->f0xb10_64 = 0;
    }
    *(ptr_u *)local_c8 = a3;
    *(uint8_t *)&local_c8[8] = 1;
    *(ptr_u *)&local_c8[40] = &local_78;
    *(uint32_u *)&local_c8[48] = 4;
    *(uint64_u *)&local_c8[56] = 0xafce33733ec3bb37;
    *(ptr_u *)&local_c8[24] = (void *)&g_14ab6cf90;
    local_78 = u128(0xe3e181a8801c767, 0x234df6f434ef1e62);
    *(uint64_u *)&local_c8[16] = class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x18_64);
    *(uint8_t *)&local_c8[64] = 1;
    *(uint64_u *)&local_c8[68] = 0x3f80000000000000;
    *(uint32_u *)&local_c8[32] = 0x56352445;
    *(uint16_u *)&local_c8[9] = 257;
    v19 = (struct class_146338350 *)sub_144f97130(624);
    if (v19 == NULL) {
        sub_140433170(&local_108);
    } else {
        ((struct class_1466806f0 *)((struct class_1466806f0 *)v19))->ctor(((struct s_140f5b560_1 *)(local_c8)));
        v19->vt = ((struct class_146338350_vtbl *)((void *)&g_146338350));
        v19->f0x8_64 = (uint64_t)&g_1463383b8;
        v19->f0x260_64 = (uint64_t)a2;
        sub_1400f2130(&local_108, v19);
    }
    v20 = (struct s_141b73cf0_34 *)a1->f0xaf0_64;
    a1->f0xaf0_64 = local_108;
    if (v20 != NULL) {
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            VCALL(&v20->f0x8_64, 0)(((char *)((void *)v20)) + 8, 1);
        }
    }
    v22 = ((char *)((void *)a1)) + 192;
    if ((uint8_t)sub_141bb1da0(((struct s_1403c2530_0 *)(v22)), ((struct s_1400076c0_35 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x18_64))) + 128)))) == 0) {
        a1->f0xb48_32 = 0;
        return 0;
    }
    v23 = a1->f0xaf0_64;
    *(ptr_u *)&local_100[40] = v22;
    sub_14159b490(((struct s_1403c2530_0 *)(v22)), ((void *)(v23)));
    v24 = a1->f0xb4c_32;
    v25 = (struct s_141b73cf0_32 *)a1->f0x18_64;
    *(ptr_u *)&local_100[48] = v9;
    sub_142b8a1a0(v9, v25, v24);
    v26 = (struct s_141b73cf0_36 *)class_1462e6510__vf36((struct class_1462e6510 *)a1->f0x18_64);
    v27 = v26->f0x90_32;
    for (;;) {
    continue_b28:
        if ((v27 & 0x1ff0000) == 0) {
            v28 = v26->f0x90_32;
            v29 = v27 == v28;
            v26->f0x90_32 = v29 ? v27 + 1 : v28;
            if (v27 != v28) {
                v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                continue;
            }
            v30 = (struct s_144da54f0_1 *)sub_14048a190(*(uint32_u *)(a1->f0x18_64 + 156));
            v31 = ((char *)((void *)a1)) + 104;
            sub_144da54f0(((struct s_140034e90_1 *)(v31)), v30, 0, ((uint64_t)(&g_14abbebc8)));
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v26)) + 144)));
            v32 = class_1462e6510__vf21((struct class_1462e6510 *)a1->f0x18_64);
            if (v32 == 0) break;
            local_108 = (uint64_t)&g_146204a50;
            ((struct class_146209118 *)((struct class_146209118 *)local_100))->ctor_14();
            *(uint32_u *)&local_100[16] = 1;
            local_108 = (uint64_t)&g_146338290;
            *(ptr_u *)local_100 = (void *)&g_1463382b0;
            *(ptr_u *)&local_100[24] = v31;
            a1->f0x98_32 = a1->f0x98_32 + 1;
            *(uint64_u *)&local_100[32] = v32;
            v33 = sub_144833810(((struct s_144833810_0 *)(*(uint64_u *)&local_100[40])), a1->f0xb08_32, a3, ((uint64_t)(&local_108)), *(uint64_u *)&local_100[48]);
            if ((uint8_t)v33 == 0) {
                if (a1->f0xb48_32 != 0) {
                    sub_141b75e60(a1, 0.3f);
                }
            } else {
                if (a1->f0xaa8_8 == 0) {
                    sub_141fc8510(a1);
                }
                a1->f0xb48_32 = 1;
            }
            local_108 = (uint64_t)&g_146338290;
            *(ptr_u *)local_100 = (void *)&g_1463382b0;
            v34 = ((struct s_140034e90_1 *)(*(ptr_u *)&local_100[24]));
            if (v34 != NULL) {
                v35 = v34->f0x30_32;
                v34->f0x30_32 = v35 - 1;
                if (v35 == 1) {
                    sub_144e3f350(v34);
                    sub_144d9c130(((uint64_t)(v34)));
                }
            }
            *(ptr_u *)local_100 = (void *)&g_146209118;
            sub_144faf870(((struct class_146209118 *)(local_100)));
            return v33;
        }
        v36 = v27;
        v37 = v26->f0x90_32;
        v38 = v27 == v37;
        v26->f0x90_32 = v38 ? v27 + 256 : v37;
        if (v27 != v37) {
            v27 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)v26->f0x98_64 >> 7) & 0xffffff;
        v40 = v26->f0x98_64;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = v26->f0x98_64;
            } else {
                v42 = v26->f0x98_64;
                v43 = v40 == v42;
                v26->f0x98_64 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) {
                    v27 = v36;
                    goto continue_b28;
                }
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = v26->f0x98_64;
        do {
            local_108 = v45;
            for (; v45 <= 4294967295; v45 = local_108) {
                if ((uint8_t)sub_140006180(((char *)((void *)v26)) + 152, 1, &local_108) != 0) {
                    v27 = v36;
                    goto continue_b28;
                }
            }
            v46 = v26->f0x98_64;
            v47 = v45 == v46;
            v26->f0x98_64 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (local_108 != (uint64_t)v45);
        v27 = v36;
    }
    a1->f0xb48_32 = 0;
    return 0;
}
