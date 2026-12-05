#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6b910.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005420.h"
#include "unsorted/140007210.h"
#include "unsorted/140007de0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140686490.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141b61240.h"
#include "unsorted/1422e66b0.h"
#include "unsorted/142969ad0.h"
#include "unsorted/14296b720.h"
#include "unsorted/144c6b730.h"
#include "unsorted/144c6c010.h"
#include "unsorted/144c6c040.h"
#include "unsorted/144c6c060.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144eb7510.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1450e1d70.h"
#include "unsorted/145227760.h"
#include "unsorted/1453587f0.h"

void class_146712660::vf40(uint64_t a2, uint32_t a3)
{
    uint64_t r12;
    uint64_t v1, v25, v26, v27, v40, v41, v42, v43, v44, v46, v48, v49, v50, v53, v54, v59;
    struct s_144c6b910_32 *v2;
    struct s_144c6b910_33 *v3;
    struct s_144c6b910_34 *v4;
    uint32_t v5, v8, v9, v13, v15, v18, v21, v23, v24, v29, v30, v32, v33, v37, v38, v45, v56, v58;
    struct s_144c6b910_35 *v6;
    uint8_t v7, v10, v17, v31, v34, v35;
    bool v11, v20;
    struct s_144c6b910_36 *v12;
    struct s_144c6b910_37 *v14;
    struct s_144c6b910_38 *v16;
    struct s_144c6b910_50 *v19;
    struct s_144c6b910_39 *v22;
    struct s_1453588a0_0 *v28;
    struct s_144c6b910_44 *v36;
    struct s_144c6b910_45 *v39;
    struct s_144c6b910_48 *v47;
    float v51;
    int8_t v52;
    struct s_144c6b910_53 *v55;
    struct s_144c6b910_54 *v57;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b4;
    uint8_t local_b0[4];
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[36];
    uint8_t local_60[32];

    if (a3 != 1) {
        return;
    }
    v1 = sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144c6b910_32 *)sub_141b61240(((struct s_1400016d0_33 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144c6b910_33 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)));
    v4 = (struct s_144c6b910_34 *)this->f0x8_64;
    v5 = v4->f0x48_32;
    local_c0 = (uint64_t)v4;
    if (((v3 != NULL) | (v5 == 0)) == 0) {
        v6 = (struct s_144c6b910_35 *)v2->f0x8e8_64;
        if (v6 != NULL) {
            local_c8 = (uint64_t)v6;
            v7 = v6->f0x30_8;
            local_c9 = v7;
            v8 = (r12 & 0xffffffffffffff00) | (uint8_t)(v7 != 2);
            v9 = 0;
            goto L_b12;
        }
        v3 = (struct s_144c6b910_33 *)v2->f0x898_64;
    }
    if (v3 == NULL) {
        return;
    }
    v10 = v3->f0x30_8;
    local_c8 = (uint64_t)v3;
    v11 = v10 != 2;
    v8 = (r12 & 0xffffffffffffff00) | (uint8_t)v11;
    if (v5 != 0) {
        local_c9 = v10;
        v9 = 0;
    } else if (v11) {
        local_c9 = v10;
        v9 = 0;
    } else {
        v12 = (struct s_144c6b910_36 *)local_c0;
        local_c9 = 2;
        v8 = 0;
        v9 = (v12->f0x54_8 & 0x20) >> 5;
    }
L_b12:
    v13 = *(uint32_u *)(v1 + 156);
    local_ac = v5;
    v14 = (struct s_144c6b910_37 *)sub_144da10f0(v13);
    local_94 = v9;
    local_90 = (uint64_t)v14;
    if (((v5 != 0) | (uint8_t)v8) == 0) {
        v15 = v2->f0x10_32;
        v16 = (struct s_144c6b910_38 *)local_c8;
        if (((uint8_t)v15 & 0x20) == 0 || v2->f0x898_64 != (uint64_t)v16) {
            v17 = 0;
        } else if (*(uint32_u *)(local_c0 + 76) != (uint32_t)(int16_t)v2->f0xab0_16) {
            v17 = 0;
        } else {
            v17 = !((v15 >> 21) & 1);
        }
        if ((((uint8_t)v9 ^ 1) | (v14 == NULL)) != 0) {
            if (v17 != 0) {
                return;
            }
            v18 = 0;
        } else {
            v19 = (struct s_144c6b910_50 *)sub_144eb7510(((struct s_14019bd30_0 *)(v14->f0x650_64)), 153);
            if (v19 == NULL) {
                v16 = (struct s_144c6b910_38 *)local_c8;
                v18 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
            } else {
                v16 = (struct s_144c6b910_38 *)local_c8;
                v20 = v19->f0x18_64 != 0;
                v18 = ((uint64_t)v19 & 0xffffffffffffff00) | (uint8_t)v20;
                if (!v20) {
                    if (v17 == 1) {
                        return;
                    }
                }
            }
        }
    } else {
        v16 = (struct s_144c6b910_38 *)local_c8;
        v18 = 0;
    }
    v21 = v16->f0x9c_32;
    local_b4 = v18;
    local_a8 = a2;
    *(uint32_u *)local_b0 = v8;
    local_a0 = (uint64_t)v2;
    v22 = (struct s_144c6b910_39 *)sub_1400f7490(v21);
    v23 = *(uint32_u *)(local_c0 + 76);
    if (((v23 == -1) & (v22 != NULL)) != 1) {
        v24 = v23;
    } else {
        v25 = sub_144db6280(v22->f0x8_64);
        v26 = 0;
        v24 = 0xffffffff;
        for (;;) {
            if ((uint32_t)v25 == (uint32_t)v26) break;
            v27 = ((uint64_t)(sub_144db6390(((char *)((void *)v22)) + 64, (uint32_t)v26)));
            v24 = v27 == v1 ? (uint32_t)v26 : (v27 != 0 ? v24 : (v24 == -1 ? (uint32_t)v26 : v24));
            if (v27 == v1) goto L_b25;
            v26 = (uint32_t)(v26 + 1);
        }
        v24 = v24;
    }
L_b25:
    v28 = (struct s_1453588a0_0 *)this->f0x48_64;
    sub_1453588a0(v28, local_88);
    if (!(0.0f > *(float_u *)(*(uint64_u *)local_88 + 1128))) {
        v29 = local_ac;
    } else {
        v30 = local_ac;
        if (v30 == 0) {
            v29 = 1;
        } else {
            if (v30 != 1) {
                v31 = 0;
                v29 = v30;
                v32 = *(uint32_u *)(local_c0 + 84);
                v33 = v32;
                v34 = (int8_t)v32 > -1;
                v35 = (v32 & 4) >> 2;
                v36 = (struct s_144c6b910_44 *)local_a0;
                goto L_b41;
            }
            v37 = this->f0xcc_32;
            v29 = v37 == -1;
            v24 = v37 != -1 ? v37 : v24;
        }
    }
    if (v22 == NULL || v29 != 1) {
        v36 = (struct s_144c6b910_44 *)local_a0;
        v38 = *(uint32_u *)(local_c0 + 84);
        v35 = (v38 & 4) >> 2;
        if (v29 == 0) {
            if (local_c9 == 3) {
                v39 = (struct s_144c6b910_45 *)local_c8;
                v40 = (uint32_t)((uint8_t)local_b4 ^ 1) << 27;
                v41 = v40 | 0x10000000;
                if (((uint8_t)v38 & 4) != 0) {
                    v41 = *(int8_t *)(local_a8 + 1174) > -1 ? v40 | 0x10001000 : v41;
                }
                v42 = (int8_t)v38 < 0 ? v41 : v41 | 0x8000000000;
                goto L_b42;
            }
            v39 = (struct s_144c6b910_45 *)local_c8;
            if (*(uint8_t *)local_b0 != 0) {
                v43 = 0x10000000;
            } else {
                v44 = ((uint64_t)(((uint8_t)v38 & 0x10) == 0) << 32) + ((uint64_t)((uint8_t)local_b4 ^ 1) << 3) + 0x10000000;
                if (((uint8_t)v38 & 4) == 0 || *(int8_t *)(local_a8 + 1174) < 0) {
                    v43 = v44 | 0x10;
                } else {
                    v43 = *(uint32_u *)(local_a8 + 1084) == 8 ? v44 | 0x10 : v44;
                }
            }
            v42 = (int8_t)v38 < 0 ? v43 : v43 | 0x8000000000;
            goto L_b70;
        }
        v33 = v38;
        v31 = v29 == 1;
        v34 = (int8_t)v38 > -1;
    } else {
        this->f0xcc_32 = (uint32_t)sub_1450e1d70(v22, ((void *)(v1)));
        v31 = 1;
        v29 = 1;
        v45 = *(uint32_u *)(local_c0 + 84);
        v33 = v45;
        v34 = (int8_t)v45 > -1;
        v35 = (v45 & 4) >> 2;
        v36 = (struct s_144c6b910_44 *)local_a0;
    }
L_b41:
    v46 = v31 == 0 ? 0x10000000 : (uint64_t)(((v33 & 1) << 10) | ((uint32_t)(((uint8_t)v33 & 8) == 0) << 5)) | 0x10000000;
    v39 = (struct s_144c6b910_45 *)local_c8;
    v42 = v34 == 0 ? v46 : v46 | 0x8000000000;
    if (local_c9 == 3) {
    L_b42:
        v47 = (struct s_144c6b910_48 *)sub_1403fe0d0(v39->f0x9c_32);
        v48 = local_c8;
        if (v47 == NULL) {
            return;
        }
        v49 = v29;
        if (v29 <= 5) {
            v50 = *(int32_u *)(g_146771830 + (v49 << 2)) + (uint64_t)g_146771830;
            switch (v49) {
            case 0:
                v51 = *(float_u *)(local_c0 + 88);
                if ((((v51 >= 0.0f) | v35) & 1) != 0) {
                    v36->f0x904_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), (uint128_t)as_u32(v51), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
                v36->f0x3b_8 = v36->f0x3b_8 | 0x40;
                *(uint64_u *)local_60 = v1;
                *(uint64_u *)&local_60[8] = v48;
                *(uint32_u *)&local_60[16] = v24;
                *(uint64_u *)&local_60[24] = v42;
                *(ptr_u *)local_88 = local_60;
                *(ptr_u *)&local_88[8] = (void *)sub_144c6c010;
                *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                v49 = __clobbered_rcx;
                break;
            case 1:
                *(uint64_u *)local_60 = v1;
                *(ptr_u *)local_88 = local_60;
                *(uint64_u *)&local_60[8] = v42;
                *(ptr_u *)&local_88[8] = (void *)sub_144c6c040;
                *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
                v49 = __clobbered_rcx;
                break;
            case 2:
                v47->f0x6e_8 = v47->f0x6e_8 | 0x40;
                v47->f0x6c_8 = v47->f0x6c_8 | 0x20;
                v49 = v50;
                break;
            case 3:
                v47->f0x6e_8 = v47->f0x6e_8 | 0x80;
                v47->f0x6c_8 = v47->f0x6c_8 | 0x20;
                v49 = v50;
                break;
            case 4:
                v47->f0x6e_8 = v47->f0x6e_8 & 0xbf;
                v47->f0x6c_8 = v47->f0x6c_8 | 0x20;
                v49 = v50;
                break;
            case 5:
                v47->f0x6e_8 = v47->f0x6e_8 & 0x7f;
                v47->f0x6c_8 = v47->f0x6c_8 | 0x20;
                v49 = v50;
                break;
            default:
                __unreachable();
            }
        }
        v52 = v47->f0x6e_8;
        v47->f0x70_64 = v_select32x4(v_shl32x4(insert128((uint128_t)(uint32_t)((v49 & 0xffffffffffffff00) | (uint8_t)((v52 & 0x40) == 0)), (uint8_t)(v52 < 0), 32, 8), 31), 0x3f80000000000000, 0x3f800000);
        v47->f0x6c_8 = v47->f0x6c_8 | 0x20;
        sub_14296b720(v47);
        return;
    }
L_b70:
    if (*(uint8_t *)local_b0 != 0) {
        return;
    }
    if (v29 == 1) {
        *(uint64_u *)local_60 = v1;
        *(ptr_u *)local_88 = local_60;
        *(uint64_u *)&local_60[8] = v42;
        *(ptr_u *)&local_88[8] = (void *)sub_144c6c040;
        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
        v53 = (uint64_t)sub_140004380;
        v54 = (uint64_t)local_88;
    } else {
        if (v29 != 0) {
            return;
        }
        v55 = (struct s_144c6b910_53 *)local_90;
        if ((((uint8_t)local_94 ^ 1) | (v55 == NULL)) == 0) {
            v56 = v55->f0x60_32;
            this->f0xd0_8 = (uint8_t)v56 & 1;
            v55->f0x60_32 = v56 | 1;
        }
        v57 = (struct s_144c6b910_54 *)local_c0;
        v36->f0x3b_8 = v36->f0x3b_8 | 0x40;
        v58 = v57->f0x50_32;
        *(ptr_u *)local_60 = local_88;
        *(uint64_u *)local_88 = v1;
        *(ptr_u *)&local_88[8] = v39;
        *(uint32_u *)&local_88[16] = v24;
        *(uint64_u *)&local_88[24] = v42;
        *(ptr_u *)&local_60[8] = (void *)sub_144c6c060;
        *(ptr_u *)&local_60[16] = (void *)sub_1422e66b0;
        *(uint32_u *)&local_88[32] = v58;
        v53 = (uint64_t)sub_140004380;
        v54 = (uint64_t)local_60;
    }
    *(uint64_u *)(v54 + 24) = v53;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v54)));
    v59 = ((uint64_t)(((char *)(sub_145073c10())) + 712));
    *(uint8_t *)v59 = *(uint8_t *)v59 | 1;
    return;
}
