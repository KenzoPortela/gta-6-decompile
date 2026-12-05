#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412dd070.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bd80.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140086830.h"
#include "unsorted/14010ab40.h"
#include "unsorted/140127220.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1404b24e0.h"
#include "unsorted/140651480.h"
#include "unsorted/14085fee0.h"
#include "unsorted/140863610.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140989c90.h"
#include "unsorted/140995080.h"
#include "unsorted/140f9db70.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/141223540.h"
#include "unsorted/141286820.h"
#include "unsorted/1412de410.h"
#include "unsorted/14461b510.h"
#include "unsorted/144624d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145049640.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451e6420.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/145450f20.h"
#include "unsorted/145b23140.h"

int32_t class_146653a60::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 != 0) {
            return 1;
        }
        if (a3 == 1) {
            sub_1412dd0c0(this);
            return 0;
        }
        if (a3 != 2) {
            if (a3 != 0) {
                return 0;
            }
            sub_1412de310(this);
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1412dd0c0(struct class_146653a60 *a1)
{
    sub_1412dd0d0(a1); return;
}

void sub_1412dd0d0(struct class_146653a60 *a1)
{
    struct s_1412dd0d0_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v5, v6, v7, v10;
    struct class_1466598c0 *v4;
    struct s_140863610_0 *v8;
    struct class_1466598c0 *v9;
    uint64_t local_1d0;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[272];
    uint8_t local_a8[40];

    v1 = (struct s_1412dd0d0_32 *)a1->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_145450f20(v2, 17);
    if (v3 != 0) {
        v4 = (struct class_1466598c0 *)sub_144f97130(40);
        if (v4 != NULL) {
            *(v256_u *)v4 = v256(0, 0, 0, 0);
            v4->f0x20_64 = 0;
            ((struct class_1466950a0 *)((struct class_1466950a0 *)v4))->ctor();
            v4->vt = ((struct class_1466598c0_vtbl *)((void *)&g_1466598c0));
            v4->f0x18_64 = 0;
            v4->f0x20_32 = 0;
        }
        local_1d0 = (uint64_t)v4;
        v5 = 0;
        do {
            *(uint8_t *)&local_1b8[32] = 0;
            *(ptr_u *)&local_1b8[40] = (void *)&g_146659790;
            *(uint16_u *)&local_1b8[48] = 0;
            *(uint32_u *)&local_1b8[68] = 0;
            *(uint128_u *)&local_1b8[52] = 0;
            *(uint32_u *)&local_1b8[72] = 0xffffffff;
            *(uint16_u *)&local_1b8[76] = 0;
            *(ptr_u *)&local_1b8[80] = (void *)&g_146659790;
            *(uint16_u *)&local_1b8[88] = 0;
            *(uint32_u *)&local_1b8[108] = 0;
            *(uint128_u *)&local_1b8[92] = 0;
            *(uint32_u *)&local_1b8[112] = 0xffffffff;
            *(uint16_u *)&local_1b8[116] = 0;
            *(ptr_u *)&local_1b8[120] = (void *)&g_146659790;
            *(uint16_u *)&local_1b8[128] = 0;
            *(uint32_u *)&local_1b8[148] = 0;
            *(uint128_u *)&local_1b8[132] = 0;
            *(uint32_u *)&local_1b8[152] = 0xffffffff;
            *(uint16_u *)&local_1b8[156] = 0;
            *(ptr_u *)&local_1b8[160] = (void *)&g_146659790;
            *(uint16_u *)&local_1b8[168] = 0;
            *(uint32_u *)&local_1b8[188] = 0;
            *(uint128_u *)&local_1b8[172] = 0;
            *(uint32_u *)&local_1b8[192] = 0xffffffff;
            *(uint16_u *)&local_1b8[196] = 0;
            *(ptr_u *)local_1b8 = (void *)&g_146659900;
            *(uint64_u *)&local_1b8[240] = 0;
            *(uint32_u *)&local_1b8[248] = 0xffffff;
            *(uint64_u *)&local_1b8[264] = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_a8)), 0);
            *(uint128_t *)&local_a8[16] = 0;
            *(uint64_u *)&local_a8[32] = 0x1ffff;
            *(ptr_u *)local_1b8 = (void *)&g_1466598d0;
            if ((uint8_t)sub_1412dd620(v2, v5, ((struct class_14665a2d0 *)(local_1b8))) == 0) goto continue_b11;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1b8[224])) & 7) != 0) {
                sub_1412dd6c0(v1, ((struct class_1466598d0 *)(local_1b8)), ((struct class_1466598c0 *)(local_1d0)));
            }
        continue_b11:
            v6 = v5 + 1;
            v5 = v6;
        } while (v3 != v5);
        v7 = v1->f0x9c_32;
        v8 = (struct s_140863610_0 *)sub_1450bcca0(v7);
        if (v8 != NULL) {
            if ((uint8_t)sub_144e23920(v7) != 0) {
                sub_1409960e0(&local_1bc);
                sub_1412de2e0(&local_1c0, *(uint32_u *)(v1->f0x20_64 + 612));
                sub_140863610(v8, local_1c0, 55, local_1bc, 0);
            } else {
                sub_1412dd690(&local_1c4, *(uint32_u *)(v1->f0x20_64 + 612));
                sub_141286820(v8, local_1c4, 11, 1);
            }
        }
        v9 = (struct class_1466598c0 *)local_1d0;
        if (v9 != NULL) {
            sub_1411b3710(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0xcea127a3, ((struct class_14667eb80 *)(v9)));
            v10 = v9->f0x10_32;
            v9->f0x10_32 = v10 - 1;
            if (v10 == 1) {
                v9->vt->vf0_deleting_dtor(v9, 1);
            }
        }
    }
    if ((uint8_t)sub_14098a4f0(((struct s_1400199d0_0 *)(a1->f0x378_64))) == 0) {
        sub_1412dd3d0(v2, 17, 1);
    }
    return;
}

uint64_t sub_1412dd3d0(struct s_140004b40_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_140004b40(a1);
    sub_1412dd470(a1, a2);
    if (a3 != 0) {
        sub_1412dd410(a1, a2);
    }
    return ((uint64_t)(sub_144d9dab0(a1)));
}

void sub_1412dd410(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v6;
    uint16_t v3, v5;

    v1 = (uint64_t)a2 * 40;
    v2 = v1 + (uint64_t)g_149e39868;
    v3 = *(uint16_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = v3;
    do {
        v6 = *(uint64_u *)(g_149e39860 + v1) + (v4 << 3);
        if (*(uint8_t *)(v6 + 4) == 1) {
            sub_1412dd470(a1, *(uint32_u *)v6);
            v5 = *(uint16_u *)v2;
        }
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}

void sub_1412dd470(void *a1, int32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    struct s_1412dd470_32 *v4;

    v1 = ((char *)(a1)) + ((int64_t)a2 << 4);
    v2 = ((char *)(v1)) + 40;
    if (*(uint16_u *)v2 != 0) {
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1412dd470_32 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v1)) + 32) + (v3 << 3))));
            sub_1412dd4e0(v4);
            VCALL(v4, 0)(v4, 0);
            sub_144dd6500(((struct s_144dd5ae0_32 *)(((char *)(a1)) + 320)), v4);
            v3 = v3 + 1;
            if (v3 >= *(uint16_u *)v2) break;
        }
    }
    *(uint16_u *)v2 = 0;
    return;
}

void sub_1412dd4e0(struct s_1412dd4e0_0 *a1)
{
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x24_32 = 0xffffffff;
    a1->f0x10_32 = 0;
    VCALL(a1, 4)(a1); return;
}

uint64_t sub_1412dd500(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

void class_1466598d0::vf4()
{
    ((struct class_146659900 *)((struct class_146659900 *)this))->vf4();
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    return;
}

uint64_t sub_1412dd550(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

void class_146659900::vf4()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1412dd580_32 *v3;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    this->f0x130_32 = 0x1ffff;
                }
            }
        }
    }
    this->f0xf0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf8_32 = 0xffffff;
    this->f0x100_8 = 1;
    return;
}

int32_t sub_1412dd620(struct s_140004b40_0 *a1, int32_t a2, struct s_1412dd620_2 *a3)
{
    uint64_t v1;
    int32_t v2;

    sub_140004b40(a1);
    v1 = VCALL(a3, 1)(a3);
    v2 = (uint32_t)sub_145450f20(a1, (uint32_t)v1);
    if (v2 > a2) {
        sub_1412dd870(a3, ((struct class_1466597a0 *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)VCALL(a3, 1)(a3, (uint32_t)v1)   << 4) + 32) + ((uint64_t)(uint32_t)a2 << 3)))));
    }
    sub_144d9dab0(a1);
    return ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v2 > a2);
}

uint64_t sub_1412dd690(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (uint8_t)sub_144ead9e0(a2) != 0 ? (uint32_t)0x2a96046 : 0x5f46e0f9;
    return 0x2a96046;
}

void sub_1412dd6c0(void *a1, struct class_1466598d0 *a2, struct class_1466598c0 *a3)
{
    uint16_t v1, v2;
    void *v3, *v5, *v9, *v10;
    uint32_t v4;
    uint64_t v6, v7, v8;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = a2->f0xf8_16;
    if (v1 == 0xffff) {
        local_48 = 0xffffffff00000000;
    } else {
        *(uint64_u *)local_40 = a2->f0xf0_64;
        *(uint16_u *)&local_40[8] = v1;
        *(uint32_u *)&local_40[10] = a2->f0xfa_32;
        *(uint16_u *)&local_40[14] = a2->f0xfe_16;
        VCALL(a1, 33)(a1, &local_48, local_40);
    }
    v2 = a3->f0x20_16;
    v3 = (void *)a3->f0x18_64;
    if (v2 == a3->f0x22_16) {
        v4 = (uint32_t)v2 + 16;
        v5 = (void *)sub_144d9c140(16, v4 << 6);
        v6 = (uint32_t)v2 << 6;
        memcpy(v5, v3, v6);
        v7 = v6 + (uint64_t)v5;
        if (v5 != NULL) {
            *(uint64_u *)(v7 + 48) = 0xffffffff00000000;
        }
        *(uint64_u *)(v7 + 112) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 176) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 240) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 304) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 368) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 432) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 496) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 560) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 624) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 688) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 752) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 816) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 880) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 944) = 0xffffffff00000000;
        *(uint64_u *)(v7 + 1008) = 0xffffffff00000000;
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a3->f0x22_16 = v4;
        a3->f0x18_64 = (uint64_t)v5;
        v8 = a3->f0x20_16;
        v3 = v5;
    } else {
        v8 = v2;
    }
    a3->f0x20_16 = v8 + 1;
    v9 = ((char *)(v3)) + ((uint32_t)(uint16_t)v8 << 6);
    *(uint64_u *)(((char *)(v9)) + 48) = local_48;
    *(uint128_t *)v9 = *(uint128_t *)(((char *)((void *)a2)) + 320);
    *(uint128_t *)(((char *)(v9)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 208);
    *(uint128_t *)(((char *)(v9)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 224);
    v10 = ((char *)(v9)) + 56;
    *(uint8_t *)v10 = ((*(uint8_t *)v10 & 0xfe) | a2->f0x100_8) ^ 1;
    return;
}

uint64_t sub_1412dd870(struct s_1412dd870_0 *a1, struct s_1412dd870_1 *a2)
{
    uint64_t v1, v3, v34;
    struct s_1412de410_0 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v36, v37, v40, v41, v46, v47, v50, v51, v52, v53, v54, v55,
        v56, v57, v60, v61, v62, v63, v65, v66, v67, v68, v71, v72, v73, v74;
    uint32_t v12, v29, v58, v69;
    struct s_1453c60b0_0 *v21;
    struct s_1453c60b0_1 *v22;
    uint8_t v35, v45, v59, v64, v70;
    v256_t v38, v39, v42, v43, v48, v49, v75, v76;
    struct s_1453c60b0_0 *v44;

    v1 = VCALL(a1, 1)(a1);
    v2 = (struct s_1412de410_0 *)VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != (uint32_t)(uint64_t)v2) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1412de410_0 *)VCALL(a1, 1)(a1);
    if ((uint32_t)(uint64_t)v2 != 17) {
        if ((uint32_t)(uint64_t)v2 > 18) {
            return (uint64_t)v2;
        }
        v3 = (uint32_t)(uint64_t)v2;
        v2 = ((struct s_1401b6170_1 *)(((char *)((void *)g_14676b498)) + *(int32_u *)(g_14676b498 + (v3 << 2))));
        switch (v3) {
        case 0: case 2: case 14: case 18:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v4 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v4;
            v5 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v5;
            v6 = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = v6;
            v7 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v7;
            return (uint64_t)v2;
        case 1:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v8 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v8;
            v9 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v9;
            v10 = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = v10;
            v11 = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = v11;
            v12 = a2->f0xc8_32;
            a1->f0xc8_32 = v12;
            return v12;
        case 3:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v13 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v13;
            v14 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v14;
            v15 = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = v15;
            v16 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v16;
            *(uint128_u *)&a1->f0xc8_8 = *(uint128_u *)&a2->f0xc8_8;
            return (uint64_t)v2;
        case 4:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v17 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v17;
            v18 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v18;
            v19 = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = v19;
            v20 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v20;
            v21 = ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 200));
            v22 = ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 200));
            break;
        case 5:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v23 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v23;
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v24 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v24;
            *(uint128_u *)&a1->f0xc8_8 = *(uint128_u *)&a2->f0xc8_8;
            v2 = (struct s_1412de410_0 *)a2->f0xd8_64;
            a1->f0xd8_64 = (uint64_t)v2;
            return (uint64_t)v2;
        case 6:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v25 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v25;
            v26 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v26;
            v27 = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = v27;
            v28 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v28;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 200)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 200)));
            v29 = a2->f0xe0_32;
            a1->f0xe0_32 = v29;
            return v29;
        case 7:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v30 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v30;
            v31 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v31;
            v32 = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = v32;
            v33 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v33;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 200)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 200)));
            v34 = a2->f0xe0_64;
            a1->f0xe0_64 = v34;
            v35 = a2->f0xe8_8;
            a1->f0xe8_8 = v35;
            return (v34 & 0xffffffffffffff00) | v35;
        case 8:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v36 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v36;
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v37 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v37;
            v38 = *(v256_u *)(((char *)((void *)a2)) + 240);
            v39 = *(v256_u *)(((char *)((void *)a2)) + 272);
            *(v256_u *)(((char *)((void *)a1)) + 208) = *(v256_u *)(((char *)((void *)a2)) + 208);
            *(v256_u *)(((char *)((void *)a1)) + 240) = v38;
            *(v256_u *)(((char *)((void *)a1)) + 272) = v39;
            v21 = ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 304));
            v22 = ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 304));
            break;
        case 9:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v40 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v40;
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v41 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v41;
            v42 = *(v256_u *)(((char *)((void *)a2)) + 240);
            v43 = *(v256_u *)(((char *)((void *)a2)) + 272);
            *(v256_u *)(((char *)((void *)a1)) + 208) = *(v256_u *)(((char *)((void *)a2)) + 208);
            *(v256_u *)(((char *)((void *)a1)) + 240) = v42;
            *(v256_u *)(((char *)((void *)a1)) + 272) = v43;
            v44 = (struct s_1453c60b0_0 *)sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 304)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 304)));
            v45 = a2->f0x150_8;
            a1->f0x150_8 = v45;
            return ((uint64_t)v44 & 0xffffffffffffff00) | v45;
        case 10:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v46 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v46;
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v47 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v47;
            *(v256_u *)&a1->f0xc8_8 = *(v256_u *)&a2->f0xc8_8;
            v2 = (struct s_1412de410_0 *)sub_1412de410(((struct s_1401b6170_1 *)(((char *)((void *)a1)) + 232)), ((struct s_1401b6170_1 *)(((char *)((void *)a2)) + 232)));
            v48 = *(v256_u *)(((char *)((void *)a2)) + 256);
            v49 = *(v256_u *)(((char *)((void *)a2)) + 305);
            *(v256_u *)(((char *)((void *)a1)) + 288) = *(v256_u *)(((char *)((void *)a2)) + 288);
            *(v256_u *)(((char *)((void *)a1)) + 256) = v48;
            *(v256_u *)(((char *)((void *)a1)) + 305) = v49;
            return (uint64_t)v2;
        case 11:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v50 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v50;
            v51 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v51;
            v52 = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = v52;
            v53 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v53;
            sub_145b23140(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 200)), ((struct s_1401b6170_1 *)(((char *)((void *)a2)) + 200)));
            v21 = ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 224));
            v22 = ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 224));
            break;
        case 12:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v54 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v54;
            v55 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v55;
            v56 = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = v56;
            v57 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v57;
            sub_145b23140(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 200)), ((struct s_1401b6170_1 *)(((char *)((void *)a2)) + 200)));
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 224)));
            v58 = a2->f0xf8_32;
            a1->f0xf8_32 = v58;
            v59 = a2->f0xfc_8;
            a1->f0xfc_8 = v59;
            return ((uint64_t)v58 & 0xffffffffffffff00) | v59;
        case 13:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v60 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v60;
            v61 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v61;
            v62 = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = v62;
            v63 = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = v63;
            v64 = a2->f0xc8_8;
            a1->f0xc8_8 = v64;
            return ((uint64_t)v2 & 0xffffffffffffff00) | v64;
        case 15:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            v65 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_u *)(((char *)((void *)a1)) + 48) = v65;
            v66 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v66;
            v67 = *(uint128_u *)(((char *)((void *)a2)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_u *)(((char *)((void *)a1)) + 128) = v67;
            v68 = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = v68;
            v69 = a2->f0xc8_32;
            a1->f0xc8_32 = v69;
            v70 = a2->f0xcc_8;
            a1->f0xcc_8 = v70;
            return ((uint64_t)v69 & 0xffffffffffffff00) | v70;
        case 16:
            *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
            *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
            *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
            v71 = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
            *(uint128_u *)(((char *)((void *)a1)) + 88) = v71;
            *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
            *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v72 = *(uint128_u *)(((char *)((void *)a2)) + 168);
            *(uint128_u *)(((char *)((void *)a1)) + 182) = *(uint128_u *)(((char *)((void *)a2)) + 182);
            *(uint128_u *)(((char *)((void *)a1)) + 168) = v72;
            a1->f0xc8_32 = a2->f0xc8_32;
            return ((uint64_t)(sub_14461d610(((struct s_14036c0e0_0 *)(((char *)((void *)a1)) + 208)), ((struct s_14036c0e0_0 *)(((char *)((void *)a2)) + 208)))));
        case 17:
            return (uint64_t)v2;
        default:
            __unreachable();
        }
        return ((uint64_t)(sub_1453c60b0(v21, v22)));
    }
    *(v256_u *)(((char *)((void *)a1)) + 8) = *(v256_u *)(((char *)((void *)a2)) + 8);
    *(uint128_u *)(((char *)((void *)a1)) + 62) = *(uint128_u *)(((char *)((void *)a2)) + 62);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v73 = *(uint128_u *)(((char *)((void *)a2)) + 88);
    *(uint128_u *)(((char *)((void *)a1)) + 102) = *(uint128_u *)(((char *)((void *)a2)) + 102);
    *(uint128_u *)(((char *)((void *)a1)) + 88) = v73;
    *(uint128_u *)(((char *)((void *)a1)) + 142) = *(uint128_u *)(((char *)((void *)a2)) + 142);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v74 = *(uint128_u *)(((char *)((void *)a2)) + 182);
    *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)(((char *)((void *)a2)) + 168);
    *(uint128_u *)(((char *)((void *)a1)) + 182) = v74;
    v75 = *(v256_u *)(((char *)((void *)a2)) + 208);
    v76 = *(v256_u *)(((char *)((void *)a2)) + 256);
    *(v256_u *)(((char *)((void *)a1)) + 240) = *(v256_u *)(((char *)((void *)a2)) + 240);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v75;
    *(v256_u *)(((char *)((void *)a1)) + 256) = v76;
    v44 = (struct s_1453c60b0_0 *)sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 288)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 288)));
    *(uint128_t *)(((char *)((void *)a1)) + 320) = *(uint128_t *)(((char *)((void *)a2)) + 320);
    v45 = a2->f0x150_8;
    a1->f0x150_8 = v45;
    return ((uint64_t)v44 & 0xffffffffffffff00) | v45;
}

int32_t sub_1412de2d0(void)
{
    return 17;
}

uint64_t sub_1412de2e0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = (uint8_t)sub_144ead9e0(a2) != 0 ? (uint32_t)0x65d316e0 : 0x89d0343a;
    return 0x65d316e0;
}

void sub_1412de310(struct class_146653a60 *a1)
{
    void *v1, *v8;
    struct class_1463ce850 *v2;
    struct s_14003bdc0_3 *v3;
    struct s_1412de310_32 *v4;
    uint32_t v5;
    struct s_1412de310_34 *v6;
    uint64_t v7, v9;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_146659490)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v3 = (struct s_14003bdc0_3 *)v2->vt->vf9(v2, 0xe978edf5, 0xdd91088f);
    sub_1411b3710(((struct s_1400199d0_0 *)(a1->f0x378_64)), 0x8f052221, v3);
    v4 = (struct s_1412de310_32 *)a1->f0x10_64;
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_1451e64e0(v5) == 0) {
        v6 = (struct s_1412de310_34 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v4, 21, 0, 1, 5);
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x70_64;
        v8 = (void *)(((uint64_t)v6 + 31) & 0xfffffffffffffff0);
        if (v7 != 0) {
            ((fn_t)v7)(v8);
        }
        if (v8 != NULL) {
            *(ptr_u *)(((char *)(v8)) + 8) = v4;
        }
        v6->f0x60_64 = (uint64_t)sub_144624dd0;
        v6->f0x68_64 = (uint64_t)sub_1408d04c0;
        v6->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v9 = sub_145049640(v5) + 22;
        *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
    }
    return;
}
