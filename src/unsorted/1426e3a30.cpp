#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/140104a00.h"
#include "unsorted/140133280.h"
#include "unsorted/140133500.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402eb9d0.h"
#include "unsorted/14040ae40.h"
#include "unsorted/140518a00.h"
#include "unsorted/140a88ac0.h"
#include "unsorted/1412e64d0.h"
#include "unsorted/141773b30.h"
#include "unsorted/141bab670.h"
#include "unsorted/141bab940.h"
#include "unsorted/1426c54e0.h"
#include "unsorted/143854460.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144db7b20.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e92640.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f013e0.h"
#include "unsorted/144f01450.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144f3e760.h"
#include "unsorted/14515d910.h"
#include "unsorted/145245880.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/1454ba180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14575ed60.h"

int8_t class_14620b310__vf50(uint64_t a1, struct s_1426e3c30_0 *a2, struct s_1426e3a30_2 *a3)
{
    sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(sub_1426e3c30(a2))));
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 374;
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}

int32_t class_14620b310::vf86(struct s_140001440_32 *a2)
{
    uint32_t v1, v3, v12;
    struct s_144f01450_0 *v2;
    struct s_144f3add0_0 *v4;
    struct s_1426e3a70_32 *v5;
    int32_t v6;
    uint64_t v7, v9, v13;
    struct s_144f02e30_0 *v8;
    struct s_1426e3a70_33 *v10;
    struct s_1426e3a70_34 *v11;
    struct s_1426e3a70_35 *v14;
    struct s_1426e3a70_36 *v15;
    uint8_t local_22[2];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144f01450_0 *)sub_144f013e0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140133280(local_22, 1, 1);
        v4 = (struct s_144f3add0_0 *)sub_144f01450(v2);
        if (v4 != NULL) {
            if ((uint8_t)sub_144f3ad40(v4) != 0) {
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return 13;
            }
        }
        sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
        v3 = a2->f0x9c_32;
    }
    if ((uint8_t)sub_144db7b20(v3) != 0) {
        return 9;
    }
    v5 = (struct s_1426e3a70_32 *)sub_144da10f0(v3);
    if (v5 != NULL && (int8_t)v5->f0x3c1_8 <= -1) {
        v6 = v5->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v7 << 2) + 850) << 16 == 0xcf0000) {
                    return 28;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    v8 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if (v8 == NULL) {
        v9 = sub_145245880(this);
        return v9;
    }
    v10 = (struct s_1426e3a70_33 *)sub_144f02e30(v8, 1);
    if (v10 == NULL) {
        v9 = sub_145245880(this);
        return v9;
    }
    v11 = (struct s_1426e3a70_34 *)sub_144f3a220(v10->f0xe80_32);
    if ((((void *)v11 == a2) | (v11 == NULL)) != 0) {
        v9 = sub_145245880(this);
        return v9;
    }
    v12 = v11->f0x9c_32;
    v13 = sub_144da10f0(v12);
    v14 = (struct s_1426e3a70_35 *)sub_144dd7540(v12);
    if (v14 != NULL) {
        v15 = (struct s_1426e3a70_36 *)v14->f0x898_64;
        if (((v14->f0x10_8 >> 5) & (v15 != NULL)) != 0) goto L_b20;
    }
    if (v13 == 0) {
        v9 = sub_145245880(this);
        return v9;
    }
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v13 + 848)), 157) == -1) {
        v9 = sub_145245880(this);
        return v9;
    }
    v15 = (struct s_1426e3a70_36 *)sub_140a88ac0(v12, 0);
    if (v15 == NULL) {
        v9 = sub_145245880(this);
        return v9;
    }
L_b20:
    if (0.3f > v15->f0x68_f32) {
        if ((uint8_t)(v15->f0xfa_8 - 7) > 1) {
            return 14;
        }
    }
    v9 = sub_145245880(this);
    return v9;
}

void *sub_1426e3c30(struct s_1426e3c30_0 *a1)
{
    uint32_t v1, v7, v16, v18, v20, v23, v24, v27, v28, v32, v33, v36, v37, v38, v40, v44, v45, v48;
    struct s_144f02e30_0 *v2;
    struct s_1426e3c30_33 *v3;
    struct s_1426e3c30_34 *v4;
    struct s_1426e3c30_35 *v5;
    struct s_1426e3c30_36 *v6;
    struct s_1426e3c30_37 *v8;
    struct s_1426e3c30_38 *v9;
    uint64_t v10, v15, v22, v29, v31, v41, v43;
    struct s_1426e3c30_39 *v11;
    uint8_t v12, v34, v46;
    void *v13, *v53;
    int32_t v14;
    struct s_1454ba180_0 *v17;
    struct s_1426e3c30_40 *v19;
    bool v21;
    uint128_t v25, v49, v50, v51, v52;
    struct s_1426e3c30_43 *v26;
    struct s_1426e3c30_48 *v30;
    struct s_1426e3c30_46 *v35;
    struct s_1426e3c30_44 *v39;
    struct s_1426e3c30_47 *v42;
    struct s_1426e3c30_45 *v47;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint8_t local_2b8[64];
    uint8_t local_278[24];
    uint8_t local_258[392];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1426e3c30_33 *)sub_144f02e30(v2, 1);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1426e3c30_34 *)sub_144f3a220(v3->f0xe80_32);
    if ((((void *)v4 == a1) | (v4 == NULL)) != 0) {
        return NULL;
    }
    v5 = (struct s_1426e3c30_35 *)sub_144da10f0(v1);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (struct s_1426e3c30_36 *)v5->f0x650_64;
    if (v6->f0x38_64 != 0) {
        return NULL;
    }
    v7 = v4->f0x9c_32;
    v8 = (struct s_1426e3c30_37 *)sub_144dd7540(v7);
    if (v8 == NULL || (v8->f0x10_8 & 0x20) == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_1426e3c30_38 *)v8->f0x898_64;
    }
    v10 = sub_144da10f0(v7);
    if (v9 == NULL && v10 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v10 + 848)), 157) == -1) {
            v9 = NULL;
        } else {
            v9 = (struct s_1426e3c30_38 *)sub_140a88ac0(v7, 0);
        }
    }
    v11 = (struct s_1426e3c30_39 *)sub_144dd7540(v1);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        if ((v11->f0x10_8 & 0x20) == 0) {
            v13 = NULL;
        } else {
            v13 = (void *)v11->f0x898_64;
        }
        v12 = v13 == v9;
    }
    if (v9 == NULL || v12 != 0) {
        return NULL;
    }
    if ((v5->f0x3c3_8 & 0x20) != 0) {
        v14 = v5->f0x3b8_32;
        if (v14 >= 1) {
            v15 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v15 << 2) + 850) << 16 == 0x9d0000) {
                    if (sub_144f3ea40(((struct s_14019bd30_0 *)(v6)), 157) == 0) break;
                    return NULL;
                }
                v15 = v15 + 1;
            } while ((uint64_t)v14 != v15);
        }
    }
    v16 = v9->f0x9c_32;
    v17 = (struct s_1454ba180_0 *)sub_14515d910(v16);
    if ((uint8_t)(v9->f0xfa_8 - 5) > 1) {
        v18 = v16;
    } else {
        if (v17 == NULL) {
            return NULL;
        }
        if ((uint8_t)sub_1454ba180(v17) == 0) {
            return NULL;
        }
        v18 = v9->f0x9c_32;
    }
    v19 = (struct s_1426e3c30_40 *)sub_144eb3780(v18);
    local_2c0 = 0;
    local_2bc = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_2b8[16] = 0;
        *(uint128_t *)local_2b8 = 0;
    }
    if ((uint32_t)sub_1412e64d0(((char *)((void *)v3)) + 32) == 2) {
        local_2c0 = 7;
        local_2bc = 1;
    }
    v20 = a1->f0x9c_32;
    sub_14385cfa0(v20, v9, &local_2c0, &local_2bc, ((uint64_t)(local_2b8)));
    v21 = v19 == NULL;
    if (v21) {
        v22 = 0;
    } else {
        v22 = sub_144db6280(v19->f0x8_64);
    }
    v23 = local_2bc;
    if (v23 != -1 || ((uint32_t)v22 >= 2 && local_2c0 == 0)) {
        if (v21) {
            return NULL;
        }
        if ((uint32_t)sub_14575ed60(((struct s_14575ed60_0 *)(((char *)((void *)v19)) + 64)), 0, 1, a1, 1, 0, 0, 1) == 0) {
            return NULL;
        }
        v24 = local_2c0;
        v25 = *(uint128_t *)local_2b8 | u128(0x400000000004, 0x80800000001000);
        *(uint64_u *)&local_278[16] = *(uint64_u *)&local_2b8[16];
        *(uint128_t *)local_2b8 = v25;
        *(uint128_t *)local_278 = *(uint128_t *)local_2b8;
        if ((uint32_t)sub_141bab670(a1, v9, v24, v23, 0, ((uint64_t)(local_278)), 0) == -1) {
            return NULL;
        }
        v26 = (struct s_1426e3c30_43 *)sub_144ef6280(a1->f0x9c_32);
        if (v26 == NULL) {
            v27 = 0;
        } else if ((v26->f0x1a_8 & 2) != 0 || (v26->f0xa4_32 >> 17) & 1) {
            v27 = *(uint32_u *)&g_14a9517c8;
        } else {
            v27 = 0;
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
        v28 = *(uint32_u *)&local_258[64];
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 != 0x1ffff) {
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v32 = v30->f0x30_32;
                v33 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                v31 = (((v28 >> 22) ^ ((v33 >> 17) & 0x3ff)) | ((v33 & v32) ^ v32)) == 0 ? v30->f0x8_32 * (uint32_t)v29 + v30->f0x0_64 : 0;
            }
        } else {
            v31 = 0;
        }
        if (v31 != (uint64_t)v9) {
            v34 = v9->f0x30_8;
            v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
            v36 = (uint32_t)(((uint64_t)v9 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[64] = (((uint32_t)v34 & 0x1f) << 17) | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000) | v36;
        }
        v37 = local_2c0;
        if (v37 != *(uint32_u *)&local_258[112]) {
            *(uint32_u *)&local_258[112] = v37;
        }
        v38 = local_2bc;
    } else {
        if ((uint8_t)(v9->f0xfa_8 - 9) > 2) {
            return NULL;
        }
        *(uint64_u *)&local_2b8[4] = *(uint64_u *)&local_2b8[4] | 0x400800000;
        *(uint8_t *)&local_2b8[13] = *(uint8_t *)&local_2b8[13] | 0x40;
        v39 = (struct s_1426e3c30_44 *)sub_144ef6280(v20);
        if (v39 == NULL) {
            v27 = 0;
        } else if ((v39->f0x1a_8 & 2) != 0 || (v39->f0xa4_32 >> 17) & 1) {
            v27 = *(uint32_u *)&g_14a9517c8;
        } else {
            v27 = 0;
        }
        ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
        v40 = *(uint32_u *)&local_258[64];
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 != 0x1ffff) {
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3))));
            if (v42 == NULL) {
                v43 = 0;
            } else {
                v44 = v42->f0x30_32;
                v45 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                v43 = (((v40 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v42->f0x8_32 * (uint32_t)v41 + v42->f0x0_64 : 0;
            }
        } else {
            v43 = 0;
        }
        if (v43 != (uint64_t)v9) {
            v46 = v9->f0x30_8;
            v47 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v46 << 3))));
            v48 = (uint32_t)(((uint64_t)v9 - v47->f0x0_64) / v47->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_258[64] = (((uint32_t)v46 & 0x1f) << 17) | ((*(uint32_u *)(v47->f0x28_64 + ((uint64_t)v48 << 2)) << 5) & 0xffc00000) | v48;
        }
        if (*(uint32_u *)&local_258[112] != 6) {
            *(uint32_u *)&local_258[112] = 6;
        }
        if (v21) {
            v38 = 0;
        } else {
            v38 = (int8_t)v19->f0x40_8;
        }
    }
    if (*(uint32_u *)&local_258[136] != v38) {
        *(uint32_u *)&local_258[136] = v38;
    }
    v49 = *(uint128_t *)local_2b8;
    v50 = *(uint64_u *)&local_2b8[16];
    v51 = *(uint64_u *)&local_258[200];
    *(uint64_u *)&local_2b8[56] = *(uint64_u *)&local_2b8[16];
    *(uint128_u *)&local_2b8[40] = v49;
    if (((v50 ^ v51) | (v49 ^ *(uint128_u *)&local_258[184])) != 0) {
        v52 = *(uint128_t *)local_2b8;
        *(uint64_u *)&local_258[200] = *(uint64_u *)&local_2b8[16];
        *(uint128_u *)&local_258[184] = v52;
    }
    *(uint32_u *)&local_258[388] = v27;
    *(uint32_u *)&local_258[308] = 0x40000000;
    v53 = (void *)sub_141bab940(((struct s_1417731a0_1 *)(local_258)));
    return v53;
}
