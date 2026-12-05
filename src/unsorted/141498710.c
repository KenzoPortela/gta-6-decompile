#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141498710.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140013a90.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/140080df0.h"
#include "unsorted/140127220.h"
#include "unsorted/140263e20.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140423560.h"
#include "unsorted/140438fa0.h"
#include "unsorted/140487980.h"
#include "unsorted/14079c080.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/1407d3f40.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140dc6080.h"
#include "unsorted/140e28840.h"
#include "unsorted/140f1f4e0.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/141460120.h"
#include "unsorted/141498e30.h"
#include "unsorted/14195f600.h"
#include "unsorted/1419fd800.h"
#include "unsorted/142f4e0f0.h"
#include "unsorted/142f539a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e92640.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f200a0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fb28c0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/14526f740.h"
#include "unsorted/14526f770.h"
#include "unsorted/145311de0.h"
#include "unsorted/145d273b0.h"

void sub_141498710(struct class_14665a4f0 *a1)
{
    uint32_t v1, v2, v14, v17, v24, v26, v27, v29, v32, v33, v35, v38;
    int32_t v3, v40;
    struct s_141498710_32 *v4;
    struct s_141498710_33 *v5;
    struct s_141498710_34 *v6;
    struct s_141498710_35 *v7;
    struct s_141498710_36 *v8;
    struct s_144e40a00_0 *v9;
    uint128_t v10, v11, v12;
    struct s_141498710_47 *v13;
    uint64_t v15, v20, v22, v23, v41;
    struct s_141498710_37 *v16;
    struct s_141498710_39 *v18;
    bool v19;
    struct s_141498710_40 *v21;
    struct s_141498710_42 *v25;
    struct s_1419fd800_0 *v28;
    uint8_t v30, v36;
    struct s_141498710_43 *v31;
    struct s_141498710_44 *v34;
    struct s_141498710_45 *v37;
    struct s_141498710_46 *v39;
    uint32_t local_20c;
    uint8_t local_208[228];
    uint8_t local_e8[173];

    if (a1->f0x1d4_8 != 1) {
        return;
    }
    if (a1->f0x1d5_8 != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        a1->f0x1cc_32 = v1;
        a1->f0x1d5_8 = 0;
        v2 = v1;
        v3 = v1;
    } else {
        v2 = a1->f0x1cc_32;
        v3 = *(uint32_u *)&g_14abbef40;
    }
    if ((int32_t)(v2 + a1->f0x1d0_32) > v3) {
        return;
    }
    v4 = (struct s_141498710_32 *)a1->f0x10_64;
    if (*(uint8_t *)&g_149e3f10b > 1) {
        return;
    }
    a1->f0x1cc_32 = v3;
    a1->f0x1d0_32 = 2000;
    a1->f0x1d4_8 = 1;
    *(uint8_t *)&g_149e3f10b = *(uint8_t *)&g_149e3f10b + 1;
    v5 = (struct s_141498710_33 *)sub_145311de0(a1);
    if ((uint8_t)sub_14079c3e0(v5->f0x10_32, v5->f0x48_32) != 0) {
        v6 = (struct s_141498710_34 *)sub_144f200a0(v5->f0x48_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_140263e20(v4, v6) != 0) {
                v7 = (struct s_141498710_35 *)sub_144e63d10(v6->f0x9c_32);
                if (v7 != NULL) {
                    v8 = (struct s_141498710_36 *)sub_141498be0(v7->f0x688_64, v7->f0xb79_8);
                    if (v8 != NULL) {
                        v9 = (struct s_144e40a00_0 *)sub_144db7a10(v8->f0x9c_32);
                        if (v9 != NULL) {
                            sub_144e40a00(v9, local_208);
                            v10 = *(uint128_t *)local_208;
                            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 0.25f) {
                                v13 = (struct s_141498710_47 *)sub_141460980(v4->f0x9c_32);
                                if (v13 != NULL) {
                                    sub_14195f600(v13->f0x14_32, 11, 0);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v14 = v4->f0x9c_32;
    v15 = sub_144ef6280(v14);
    if (v15 != 0) {
        if ((*(uint8_t *)(v15 + 97) & 2) != 0 || (*(uint8_t *)(v15 + 237) & 2) != 0) {
            return;
        }
    }
    v16 = (struct s_141498710_37 *)sub_144dd7540(v14);
    if (v16 != NULL && (v16->f0x10_8 & 0x20) != 0 && v16->f0x898_64 != 0) {
        return;
    }
    v17 = *(uint32_u *)(sub_145311de0(a1) + 72);
    v18 = (struct s_141498710_39 *)sub_144f200a0(v17);
    v19 = v18 == NULL;
    if (v19) {
        v20 = a1->f0x9f8_64;
        if ((v20 >> 16) & 1) {
            a1->f0x9f8_64 = v20 & 0xfffffffffffeffff;
            v21 = NULL;
        } else {
            v21 = NULL;
        }
    } else {
        v22 = sub_144da10f0(v18->f0x9c_32);
        if (v22 != 0) {
            if ((uint32_t)sub_144e92640(v22 + 288, 83) != -1) {
                return;
            }
        }
        v21 = (struct s_141498710_40 *)sub_140dc6230(v4, v18, 0);
        v23 = a1->f0x9f8_64;
        if ((v23 >> 16) & 1) {
            a1->f0x9f8_64 = v23 & 0xfffffffffffeffff;
            if (v21 != NULL) {
                if ((uint8_t)sub_144ef6160(v4) != 0) {
                    if (v21->f0xb270_8 > 63) {
                        return;
                    }
                    sub_142f4f2c0(v21, v4);
                }
            }
        }
    }
    v24 = v4->f0x9c_32;
    v25 = (struct s_141498710_42 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v24) + 1616), 82);
    if (v25 != NULL && (int32_t)v25->f0x6c0_32 > 0) {
        return;
    }
    v26 = a1->f0xa04_32 & 0x3f;
    if (v26 == 5 || v26 == 2) {
        return;
    }
    if (v21 == NULL) {
        if (2.0f > a1->f0xd8_f32) {
            return;
        }
        v27 = v24;
    } else {
        if ((uint8_t)sub_141498c10(v21, v4) != 0) {
            return;
        }
        if (2.0f > a1->f0xd8_f32) {
            return;
        }
        v27 = v4->f0x9c_32;
    }
    v28 = (struct s_1419fd800_0 *)sub_144dd30d0(v27);
    if (v28 == NULL) {
        return;
    }
    sub_1407d1e30(local_208);
    if (v19) {
        v29 = 0x1ffff;
    } else {
        v30 = v18->f0x30_8;
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3));
        v32 = (uint32_t)(((uint64_t)v18 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
        v29 = (((uint32_t)v30 & 0x1f) << 17) | v32 | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000);
    }
    v33 = *(uint32_u *)&g_14a950918;
    *(uint32_u *)&local_208[56] = v29;
    *(uint8_t *)&local_e8[172] = 1;
    v34 = (struct s_141498710_44 *)sub_141498cd0(v4, v33);
    if (v34 == NULL) {
        v35 = 0x1ffff;
    } else {
        v36 = v34->f0x30_8;
        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3));
        v38 = (uint32_t)(((uint64_t)v34 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
        v35 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_208[60] = v35;
    if (!v19) {
        if ((uint8_t)sub_144e72540(v18->f0x9c_32) != 0) {
            if ((uint8_t)sub_1400825f0(v4) != 0) goto L_b38;
            if ((uint8_t)class_14664a3b0__vf4() == 0) {
                local_20c = 0xdca61751;
            } else {
                local_20c = 0x32fcec63;
            }
            sub_1419fd800(v28, &local_20c, local_208);
            goto L_b38;
        }
    }
    v39 = (struct s_141498710_46 *)sub_14526f740(a1->f0x10_64);
    if (v39 != NULL) {
        v40 = v39->f0x34_32;
        if (v40 < 0 && ((uint32_t)v40 >> 10) & 1) goto L_b38;
    }
    sub_141498e30(v4, v18, 0, 0, 1);
L_b38:
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v41 = *(uint64_u *)&local_208[216];
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    return;
}

void *sub_141498be0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;

    if ((a2 & 8) != 0) {
        v1 = sub_1450021b0(a1);
        if (v1 != 0 && *(uint8_t *)(v1 + 48) == 2) {
            return (void *)(*(uint8_t *)(v1 + 250) > 6 ? 0 : v1);
        }
    }
    return NULL;
}

int8_t sub_141498c10(struct s_141498c10_0 *a1, struct s_141498c10_1 *a2)
{
    struct s_141498c10_32 *v1;
    uint32_t v2;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if ((a1->f0xb271_8 & 1) != 0 || a1->f0x2a48_64 != (uint64_t)a2) {
        return 0;
    }
    v1 = (struct s_141498c10_32 *)sub_1451ad2b0(a1->f0x2a78_32);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1400818b0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1407d4520(v2) == 0) {
        if ((uint8_t)sub_145d273b0(a2, v1) == 0) {
            if ((uint8_t)sub_144fb28c0(a2->f0x9c_32) != 0) {
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_40[8] = (void *)sub_142f53bf0;
                *(ptr_u *)local_50 = a1;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_50[8] = a2;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_40);
                return 1;
            }
        }
    }
    return 0;
}

void *sub_141498cd0(struct s_141498cd0_0 *a1, float a2)
{
    struct s_141498cd0_32 *v1;
    struct s_141498cd0_33 *v2;
    int32_t v3;
    struct s_141498cd0_34 *v4;
    uint64_t v5;
    void *v6, *v10, *v11;
    uint32_t v7, v8, v9;
    uint128_t v12, v13, v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141498cd0_32 *)sub_14526f770(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_141498cd0_33 *)v1->f0x1888_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x1c98_32;
    if (v3 < 1) {
        return NULL;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = 0;
    v6 = (void *)v2 + 5336;
    do {
        if (v5 >= (uint64_t)v3) goto continue_b11;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b11;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b11;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_b11;
        v11 = v10 + v8 * v4->f0x8_32;
        if (v11 != a1) {
            local_98 = *(uint128_t *)(v11 + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)((void *)a1 + 112);
            sub_144dc3790(&local_a8, &local_88);
            v12 = v_fsub32x4(local_88, local_78);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            if (a2 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
                return v11;
            }
        }
    continue_b11:
        v5 = v5 + 1;
        v6 = v6 + 40;
    } while ((uint64_t)v3 != v5);
    return NULL;
}
