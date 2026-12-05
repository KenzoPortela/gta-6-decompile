#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145407140.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004330.h"
#include "unsorted/140004850.h"
#include "unsorted/140004b40.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/140229980.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/140280e60.h"
#include "unsorted/140281010.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404adea0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140af8330.h"
#include "unsorted/140b402d0.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/141154fd0.h"
#include "unsorted/143549a80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e52850.h"
#include "unsorted/144e67ff0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145155df0.h"
#include "unsorted/1451a56b0.h"
#include "unsorted/14528a7b0.h"
#include "unsorted/145307e30.h"
#include "unsorted/1453b2fd0.h"
#include "unsorted/145407550.h"

uint64_t sub_145407140(struct s_145407140_0 *a1, struct s_145407140_1 *a2, struct s_145407140_2 *a3, uint8_t a4)
{
    uint32_t v1, v6, v13, v17, v32;
    uint64_t v2, v11, v14, v15, v21;
    uint8_t v3, v8, v12, v20, v23, v25, v30, v33;
    struct s_145407140_32 *v4;
    struct s_145407140_33 *v5;
    struct s_145407140_34 *v7;
    struct s_145407140_35 *v9;
    bool v10;
    struct s_145407140_43 *v16;
    struct s_145407140_37 *v18;
    struct s_145407140_38 *v19;
    struct s_145407140_39 *v22;
    struct s_145407140_40 *v24;
    struct s_145407140_46 *v26;
    struct s_143549a80_1 *v27;
    struct s_145407140_45 *v28;
    struct s_145407140_42 *v29;
    struct s_140b40850_0 *v31;
    uint8_t local_f1;
    uint64_t local_f0;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d4;
    uint8_t local_d0[92];

    v1 = a3->f0x90_32;
    v2 = sub_144dc06c0(a1->f0x30_32);
    v3 = (uint32_t)v2 > v1;
    if (((v1 == 0) | a4 | v3) != 1) {
        return (v2 & 0xffffffffffffff00) | v3;
    }
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    v4 = (struct s_145407140_32 *)sub_145407550(a2->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    sub_140004b40(&g_1487670d8);
    v5 = (struct s_145407140_33 *)v4->f0x20_64;
    local_f0 = (uint64_t)v4;
    sub_145308100(9, v5->f0x5c_32);
    sub_144d9dab0(&g_1487670d8);
    v6 = a2->f0x9c_32;
    v7 = (struct s_145407140_34 *)sub_140d49190(v6, 0);
    v8 = 1;
    if (v7 != NULL && (v7->f0xd0_32 & 0x7ff) != 46) {
        v8 = (uint32_t)sub_140afac50(a3, 0) == 6;
    }
    v9 = (struct s_145407140_35 *)a3->f0x11e8_64;
    local_f1 = v8;
    v10 = v9 == NULL;
    if (v10) {
        v11 = (uint64_t)&g_1487670d8;
        v12 = 0;
    } else {
        v13 = (uint8_t)sub_144e52850(v6) != 0 ? (uint32_t)10 : 2000;
        v14 = sub_14047f810(v9->f0x2748_32, v9->f0x2760_8, v13);
        class_1461bf888__ctor_5((struct class_1461bf888 *)local_d0);
        v15 = sub_145156580(v9->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v9->f0x2760_8, *(uint32_u *)&local_d0[64], *(uint32_u *)&local_d0[88]);
        v11 = (uint32_t)v14;
        v12 = (uint8_t)v15 & (uint8_t)v14;
    }
    if ((uint8_t)sub_144e238f0(v6) != 0) {
        v16 = (struct s_145407140_43 *)sub_144da10f0(v6);
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = (v11 & 0xffffffffffffff00) | (uint8_t)(sub_144f3ea40(v16->f0x650_64, 156) != 0);
        }
    } else {
        v17 = 0;
    }
    v18 = (struct s_145407140_37 *)sub_1408a1820(*(uint32_u *)(local_f0 + 156));
    local_e0 = (uint64_t)v18;
    if (v18 == NULL) {
        local_e4 = 0;
    } else {
        local_e4 = ((uint64_t)v18 & 0xffffffffffffff00) | ((v18->f0x11_8 & 8) >> 3);
    }
    v19 = (struct s_145407140_38 *)sub_144dd7540(v6);
    local_d4 = v17;
    if (v19 == NULL) {
        v20 = 0;
    } else {
        v20 = (v19->f0x54c_8 & 0x20) >> 5;
    }
    v21 = sub_1453b2fd0(v6, 1, 1);
    v22 = (struct s_145407140_39 *)sub_144fa1860(v6);
    if (v22 == NULL) {
        v23 = 0;
    } else {
        v23 = (v22->f0xe48_8 & 0x40) >> 6;
    }
    v24 = (struct s_145407140_40 *)local_f0;
    if (v12 != 0) {
        sub_1408a2040(a2, v24, v23);
        v24 = (struct s_145407140_40 *)local_f0;
        if ((local_f1 | ((uint8_t)local_d4 | v20) | (uint8_t)v21) == 0) {
            if (!v10 && v9->f0x2a70_8 == 1 && ((int32_t)v9->f0x2a20_32 < 0 || v9->f0x2a28_8 == 1)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v9 + 0x2a30))) & 7) == 0 || (int32_t)v9->f0x2a4c_32 < 0 || (int32_t)v9->f0x2a44_32 < 0 || v9->f0x2a50_8 != 0) goto L_b39;
            }
            sub_1408a2e40(a1, a2, a3, v24, v23);
            v25 = 0;
            v4 = (struct s_145407140_32 *)local_f0;
            goto L_b21;
        }
    }
L_b39:
    if (v23 != 0) {
        v26 = (struct s_145407140_46 *)sub_144fe39f0(v24->f0x9c_32);
        if (v26 == NULL) {
            v24 = (struct s_145407140_40 *)local_f0;
        } else {
            v4 = (struct s_145407140_32 *)sub_1451a56b0(v26->f0x78_64, 497);
            v24 = (struct s_145407140_40 *)local_f0;
            if ((uint8_t)(uint64_t)v4 != 0) {
                if (v24->f0xfa_8 == 2) {
                    return (uint64_t)v4;
                }
                v4 = (struct s_145407140_32 *)sub_144e67ff0(v24->f0x20_64);
                v27 = (struct s_143549a80_1 *)local_f0;
                if ((uint8_t)(uint64_t)v4 != 0) {
                    return (uint64_t)v4;
                }
                ((uint128_t (*)(FD_ANYARGS))sub_143549a80)(a2, v27,   &v4);
                return (uint64_t)v4;
            }
        }
    }
    if ((uint8_t)sub_1408a2780(a2, v24) != 0) {
        v28 = (struct s_145407140_45 *)sub_14528a7b0(*(uint32_u *)(local_f0 + 156));
        v25 = 1;
        if (v28 == NULL) {
            v4 = (struct s_145407140_32 *)local_f0;
        } else {
            v28->f0xb4_32 = 0x3f800000;
            v4 = (struct s_145407140_32 *)local_f0;
        }
    } else {
        v25 = 0;
        v4 = (struct s_145407140_32 *)local_f0;
    }
L_b21:
    v29 = (struct s_145407140_42 *)local_e0;
    if (v29 == NULL) {
        return (uint64_t)v4;
    }
    v30 = v12 | v25;
    v29->f0x10_32 = (v29->f0x10_32 & 0xfffff7ff) | ((uint32_t)v30 << 11);
    v31 = (struct s_140b40850_0 *)sub_144db7a10(*(uint32_u *)((void *)v4 + 156));
    if (v31 != NULL) {
        sub_140b40850(v31, (v23 | v30) & 1);
    }
    v32 = local_e4;
    v33 = (uint8_t)v32 | (v30 ^ 1);
    if (v33 != 0) {
        v4 = (struct s_145407140_32 *)(((uint64_t)v32 & 0xffffffffffffff00) | v33);
    } else {
        v4 = (struct s_145407140_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v4 != NULL) {
            v4 = (struct s_145407140_32 *)sub_141154fd0(v4);
        }
    }
    return (uint64_t)v4;
}
