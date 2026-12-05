#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14329a0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400b2470.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140f23ea0.h"
#include "unsorted/141b78840.h"
#include "unsorted/14200e130.h"
#include "unsorted/143285830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144e8abe0.h"
#include "unsorted/144faf600.h"
#include "unsorted/145121690.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456fdce0.h"

struct class_1463dde30 *class_1463dde30::deleting_dtor(uint32_t a2)
{
    sub_14329ad00(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_1463dde30__vf9(void)
{
    return 0x309a;
}

void class_1463dde30::vf11()
{
    this->f0x752_8 = 1;
    this->f0x12_16 = 1;
    return;
}

int8_t sub_14329a110(void *a1)
{
    void *v1, *v6;
    uint8_t v2;
    uint128_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v2 = 0;
    }
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)(((char *)(a1)) + 16);
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v6 = *(ptr_u *)v5;
    v7 = *(uint128_t *)v6;
    v8 = *(uint128_t *)(((char *)(v6)) + 16);
    v9 = *(uint128_t *)(((char *)(v6)) + 32);
    v10 = *(uint128_t *)(((char *)(v6)) + 48);
    if (v2 != 0) {
        sub_1455db994();
        v6 = *(ptr_u *)v5;
    }
    v11 = v_fmul32x4(v_fadd32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v12 = (uint32_t)v11;
    v13 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10)));
    v14 = *(uint128_t *)(((char *)(v6)) + 1504);
    v15 = v_fmul32x4(v_fsub32x4(v4, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = *(uint128_t *)(((char *)(v6)) + 1472);
    v17 = (uint32_t)v15;
    v18 = *(uint128_t *)(((char *)(v6)) + 1488);
    v19 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
    v20 = v_fadd32x4(v19, v13);
    v21 = v_fsub32x4(v13, v19);
    v22 = (uint32_t)v21;
    v23 = (uint32_t)v20;
    return (v_fcmp_ugt32x4(0, v_fmuladd32x4(v16, v_select32x4(v_fcmp_olt32x4(v16, 0), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v23, v23, 0, 0, 0, 0)), v_fmuladd32x4(v18, v_select32x4(v_fcmp_olt32x4(v18, 0), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_fmuladd32x4(v14, v_select32x4(v_fcmp_olt32x4(v14, 0), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 2, 2, 6, 6)), *(uint128_u *)(((char *)(v6)) + 1520))))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

uint64_t sub_14329a300(struct s_14329a300_0 *a1)
{
    uint64_t rax;
    uint8_t v1, v21, v45;
    void *v2, *v36, *v37, *v39, *v40, *v41, *v42, *v43, *v44, *v46;
    uint64_t v3, v12, v13, v14, v17, v18, v19, v22, v30, v31, v35, v38;
    struct s_14329a300_35 *v4;
    struct s_14329a300_36 *v5;
    struct s_14329a300_37 *v6, *v9, *v11, *v16, *v25, *v29, *v32;
    struct s_14329a300_39 *v7;
    struct s_14329a300_40 *v8;
    uint16_t v10, v15, v27, v28;
    struct s_14329a300_47 *v20;
    struct s_14200e660_0 *v23;
    struct s_14329a300_50 *v24;
    struct s_14329a300_51 *v26;
    struct s_14329a300_54 *v33, *v34;
    uint32_t local_70;
    uint16_t local_6c;
    uint8_t local_68[61];

    v1 = a1->f0x39b8_8;
    v2 = (void *)((rax & 0xffffffffffffff00) | v1);
    if (v1 == 0) {
        return (uint64_t)v2;
    }
    if (*(uint64_u *)&g_148527c08 == 0) {
        return (uint64_t)v2;
    }
    if (v1 > 35) {
        a1->f0x39b8_8 = 35;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148527bc8));
    v5 = (struct s_14329a300_36 *)v4->f0x8_64;
    if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v6 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(uint16_u *)&local_68[4] = v4->f0x1c_16;
        *(uint32_u *)local_68 = v4->f0x18_32;
        v6->f0x121a4_8 = 1;
        sub_144dbce00(v6, 0, v5, ((struct s_140037f30_1 *)(local_68)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_14005a470_37 *)(*(ptr_u *)&g_148527bd0));
    v8 = (struct s_14329a300_40 *)v7->f0x8_64;
    if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        *(uint16_u *)&local_68[4] = v7->f0x1c_16;
        *(uint32_u *)local_68 = v7->f0x18_32;
        v9->f0x121a4_8 = 1;
        sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_68)), 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_148527bf0;
    if (v10 != 0) {
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v12 = (uint32_t)v10 >> 2;
        v13 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148527bc8 + 8) + 40);
        v14 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v11, v10, 0);
            *(uint16_u *)(((char *)((void *)v11)) + (v12 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint16_u *)&g_148527bf2;
    if (v15 != 0) {
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v17 = (uint32_t)v15 >> 2;
        v18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148527bd0 + 8) + 40);
        v19 = (uint64_t)v16 + (v17 << 3) + 64;
        if (*(uint64_u *)v19 != v18) {
            *(uint64_u *)v19 = v18;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v16, v15, 0);
            *(uint16_u *)(((char *)((void *)v16)) + (v17 << 1) + 0x6200) = 0;
        }
    }
    v20 = ((struct s_140003340_34 *)(*(ptr_u *)&g_148527c08));
    v20->f0x10_32 = ~v20->f0x10_32 & 1;
    v21 = a1->f0x39b8_8;
    *(uint128_u *)&local_68[12] = 0;
    *(uint128_t *)local_68 = 0;
    *(uint128_t *)&local_68[32] = 0;
    v22 = *(uint64_u *)(((char *)((void *)v20)) + ((uint64_t)v20->f0x10_32 << 3) + 24);
    if (v22 != 0) {
        *(uint64_u *)&local_68[48] = v22;
        *(uint32_u *)&local_68[56] = 0;
        *(uint8_t *)&local_68[60] = 2;
        if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_68))) != 0) {
            memcpy(((void *)(*(uint64_u *)local_68)), ((char *)((void *)a1)) + 0x34cc, (uint64_t)((uint32_t)v21 << 2) * 9);
            sub_144e8abe0(((struct s_140b96f50_2 *)(local_68)));
        }
    }
    v23 = ((struct s_14200e660_0 *)(*(ptr_u *)&g_148527c08));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200e660(v23, ((struct s_140004430_0 *)(*(uint64_u *)v3)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d7aa80));
    v25 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    local_6c = v24->f0x16_16;
    local_70 = v24->f0x12_32;
    v26 = (struct s_14329a300_51 *)v24->f0x8_64;
    if (v26 != NULL && (uint16_t)(v26->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v25->f0x121a4_8 = 1;
        v27 = local_6c;
        *(uint32_u *)local_68 = local_70;
        *(uint16_u *)&local_68[4] = v27;
        sub_144dbce00(v25, 1, v26, ((struct s_140037f30_1 *)(local_68)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v28 = *(uint16_u *)&g_148527bf4;
    if (v28 != 0) {
        v29 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v30 = *(uint64_u *)&g_148d7aa80;
        v31 = (uint64_t)v29 + ((uint64_t)((uint32_t)v28 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v31 != v30) {
            *(uint64_u *)v31 = v30;
            v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)16 << ((uint8_t)v28 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v33 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148527be0));
    v34 = (struct s_14329a300_54 *)v32->f0x10_64;
    if (v34 != v33) {
        if (v33 == NULL || v34 == NULL) {
            v35 = 0x700002f0ff;
        } else {
            v36 = (void *)v34->f0xe8_64;
            v37 = (void *)v33->f0xe8_64;
            if (((v37 == NULL) | (v36 == NULL)) != 0 || *(uint64_u *)v36 != *(uint64_u *)v37 || v33->f0x108_8 != v34->f0x108_8) {
                v38 = 4113;
            } else {
                v38 = 0;
            }
            v39 = (void *)v34->f0xf0_64;
            v40 = (void *)v33->f0xf0_64;
            if (((v40 == NULL) | (v39 == NULL)) != 0 || *(uint64_u *)v39 != *(uint64_u *)v40 || v33->f0x109_8 != v34->f0x109_8) {
                v38 = v38 | 0x2022;
            }
            v41 = (void *)v34->f0xf8_64;
            v42 = (void *)v33->f0xf8_64;
            if (((v42 == NULL) | (v41 == NULL)) != 0 || *(uint64_u *)v41 != *(uint64_u *)v42 || v33->f0x10a_8 != v34->f0x10a_8) {
                v38 = v38 | 0x4044;
            }
            v43 = (void *)v34->f0x100_64;
            v44 = (void *)v33->f0x100_64;
            if (((v44 == NULL) | (v43 == NULL)) != 0 || *(uint64_u *)v43 != *(uint64_u *)v44 || v33->f0x10b_8 != v34->f0x10b_8) {
                v38 = v38 | 0x8088;
            }
            v35 = v38 | 0x20000;
        }
        v32->f0x10_64 = (uint64_t)v33;
        v32->f0x20_64 = v32->f0x20_64 | v35;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v45 = a1->f0x39b8_8;
    v32->f0x121a4_8 = 1;
    sub_140056a20(v32, v45, 1, 1);
    v2 = (void *)v32->f0x12198_64;
    if ((*(uint32_u *)v2 & 0xc000000) != 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144e88f60(v32);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v46 = (void *)v32->f0x12198_64;
    while ((*(uint32_u *)v46 & 0xe000000) != 0x2000000) {
        sub_140037a50(v46, 0, 1);
    }
    v2 = (void *)sub_140056cb0(v32, __noarg, __noarg);
    return (uint64_t)v2;
}

void sub_14329a8b0(struct s_14329a8b0_0 *a1)
{
    uint16_t v1, v2, v6, v12, v13;
    uint64_t v3, v7, v15, v16, v20, v23;
    struct s_14329a8b0_35 *v4, *v10, *v14, *v17;
    struct s_14329a8b0_36 *v5;
    struct s_14200e660_0 *v8;
    struct s_14329a8b0_39 *v9;
    struct s_14329a8b0_40 *v11;
    struct s_14329a8b0_43 *v18, *v19;
    void *v21, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v30;
    uint32_t local_90;
    uint16_t local_8c;
    uint8_t local_88[12];
    uint8_t local_78[61];

    v1 = a1->f0x49bc_16;
    if (v1 == 0) {
        return;
    }
    if (*(uint64_u *)&g_148527c10 == 0) {
        return;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_148527c18;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v2 != 0) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        sub_144da8e20(v4, v2, sub_144e3d460(v4, v2, local_88, 16));
        *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)((uint32_t)v2 >> 2) << 1) + 0x70c0) = 0;
    }
    v5 = ((struct s_140003340_34 *)(*(ptr_u *)&g_148527c10));
    v5->f0x10_32 = ~v5->f0x10_32 & 1;
    v6 = a1->f0x49bc_16;
    *(uint128_u *)&local_78[12] = 0;
    *(uint128_t *)local_78 = 0;
    *(uint128_t *)&local_78[32] = 0;
    v7 = *(uint64_u *)(((char *)((void *)v5)) + ((uint64_t)v5->f0x10_32 << 3) + 24);
    if (v7 != 0) {
        *(uint64_u *)&local_78[48] = v7;
        *(uint32_u *)&local_78[56] = 0;
        *(uint8_t *)&local_78[60] = 2;
        if ((uint8_t)sub_145121690(((struct s_140b96f50_2 *)(local_78))) != 0) {
            memcpy(((void *)(*(uint64_u *)local_78)), ((char *)((void *)a1)) + 0x39bc, (uint32_t)v6 << 3);
            sub_144e8abe0(((struct s_140b96f50_2 *)(local_78)));
        }
    }
    v8 = ((struct s_14200e660_0 *)(*(ptr_u *)&g_148527c10));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14200e660(v8, ((struct s_140004430_0 *)(*(uint64_u *)v3)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_148d7aa80));
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    local_8c = v9->f0x16_16;
    local_90 = v9->f0x12_32;
    v11 = (struct s_14329a8b0_40 *)v9->f0x8_64;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v10->f0x121a4_8 = 1;
        v12 = local_8c;
        *(uint32_u *)local_78 = local_90;
        *(uint16_u *)&local_78[4] = v12;
        sub_144dbce00(v10, 1, v11, ((struct s_140037f30_1 *)(local_78)), 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint16_u *)&g_148527bf4;
    if (v13 != 0) {
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
        v15 = *(uint64_u *)&g_148d7aa80;
        v16 = (uint64_t)v14 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v16 != v15) {
            *(uint64_u *)v16 = v15;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    v18 = ((struct s_140032520_39 *)(*(ptr_u *)&g_148527be8));
    v19 = (struct s_14329a8b0_43 *)v17->f0x10_64;
    if (v19 != v18) {
        if (v18 == NULL || v19 == NULL) {
            v20 = 0x700002f0ff;
        } else {
            v21 = (void *)v19->f0xe8_64;
            v22 = (void *)v18->f0xe8_64;
            if (((v22 == NULL) | (v21 == NULL)) != 0 || *(uint64_u *)v21 != *(uint64_u *)v22 || v18->f0x108_8 != v19->f0x108_8) {
                v23 = 4113;
            } else {
                v23 = 0;
            }
            v24 = (void *)v19->f0xf0_64;
            v25 = (void *)v18->f0xf0_64;
            if (((v25 == NULL) | (v24 == NULL)) != 0 || *(uint64_u *)v24 != *(uint64_u *)v25 || v18->f0x109_8 != v19->f0x109_8) {
                v23 = v23 | 0x2022;
            }
            v26 = (void *)v19->f0xf8_64;
            v27 = (void *)v18->f0xf8_64;
            if (((v27 == NULL) | (v26 == NULL)) != 0 || *(uint64_u *)v26 != *(uint64_u *)v27 || v18->f0x10a_8 != v19->f0x10a_8) {
                v23 = v23 | 0x4044;
            }
            v28 = (void *)v19->f0x100_64;
            v29 = (void *)v18->f0x100_64;
            if (((v29 == NULL) | (v28 == NULL)) != 0 || *(uint64_u *)v28 != *(uint64_u *)v29 || v18->f0x10b_8 != v19->f0x10b_8) {
                v23 = v23 | 0x8088;
            }
            v20 = v23 | 0x20000;
        }
        v17->f0x10_64 = (uint64_t)v18;
        v17->f0x20_64 = v17->f0x20_64 | v20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v17 = ((struct s_140004430_0 *)(*(ptr_u *)v3));
    }
    v17->f0x121a4_8 = 1;
    sub_140056a20(v17, ((uint32_t)v1 + 63) >> 6, 1, 1);
    if ((*(uint32_u *)v17->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v17) == 0) {
        return;
    }
    v30 = (void *)v17->f0x12198_64;
    while ((*(uint32_u *)v30 & 0xe000000) != 0x2000000) {
        sub_140037a50(v30, 0, 1);
    }
    sub_140056cb0(v17, __noarg, __noarg);
    return;
}

void sub_14329ad00(struct class_1463dde30 *a1)
{
    struct s_14329ad00_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_14329ad00_33 *v4;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v6;
    uint64_t v7;

    sub_145700350();
    v1 = ((struct s_14329ad00_32 *)(*(ptr_u *)&g_148527c08));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x18_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x18_64 = 0;
        }
        v1->f0x28_64 = 0;
        v3 = (struct s_144faf600_0 *)v1->f0x20_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
        }
        sub_144d9c130(((uint64_t)(v1)));
        *(uint64_u *)&g_148527c08 = 0;
    }
    v4 = ((struct s_14329ad00_32 *)(*(ptr_u *)&g_148527c10));
    if (v4 != NULL) {
        v5 = (struct s_144faf600_0 *)v4->f0x18_64;
        if (v5 != NULL) {
            sub_144faf600(v5);
            v4->f0x18_64 = 0;
        }
        v4->f0x28_64 = 0;
        v6 = (struct s_144faf600_0 *)v4->f0x20_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
        }
        sub_144d9c130(((uint64_t)(v4)));
        *(uint64_u *)&g_148527c10 = 0;
    }
    if (*(uint64_u *)&g_148527bf8 != 0) {
        sub_141b78860(((struct s_1406eb740_2 *)(*(uint64_u *)&g_148d7aa80)));
        sub_144faf600(((struct class_1461e0350 *)(*(uint64_u *)&g_148527bf8)));
        *(uint64_u *)&g_148527bf8 = 0;
        *(uint64_u *)&g_148d7aa80 = 0;
    }
    if (a1->f0x34aa_16 != 0) {
        v7 = a1->f0x34a0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    a1->f0x1d64_32 = 0;
    a1->f0x1d60_32 = 512;
    a1->f0x17b4_32 = 0;
    a1->f0x17b0_32 = 15;
    a1->f0xee4_32 = 0;
    a1->f0xee0_32 = 20;
    ((struct class_1463dd760 *)((struct class_1463dd760 *)a1))->dtor(); return;
}
