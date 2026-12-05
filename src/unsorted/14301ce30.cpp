#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14301ce30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007d70.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140064010.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400f0220.h"
#include "unsorted/140127220.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140358c00.h"
#include "unsorted/14037d730.h"
#include "unsorted/140386b20.h"
#include "unsorted/140388080.h"
#include "unsorted/14042b530.h"
#include "unsorted/1404a6900.h"
#include "unsorted/140603590.h"
#include "unsorted/140651480.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140886630.h"
#include "unsorted/140886720.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140e6a070.h"
#include "unsorted/140ef09d0.h"
#include "unsorted/140f0b7e0.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141326ec0.h"
#include "unsorted/14179e880.h"
#include "unsorted/141967a40.h"
#include "unsorted/141dd72b0.h"
#include "unsorted/141dd7480.h"
#include "unsorted/1420251c0.h"
#include "unsorted/14213b5b0.h"
#include "unsorted/142391740.h"
#include "unsorted/1427c54d0.h"
#include "unsorted/142aec820.h"
#include "unsorted/142dbecc0.h"
#include "unsorted/143013bf0.h"
#include "unsorted/143018f50.h"
#include "unsorted/14301e760.h"
#include "unsorted/1432eae50.h"
#include "unsorted/1432eae70.h"
#include "unsorted/1432eae90.h"
#include "unsorted/1432eaeb0.h"
#include "unsorted/1432eaed0.h"
#include "unsorted/1432eaef0.h"
#include "unsorted/1432eaf10.h"
#include "unsorted/143866210.h"
#include "unsorted/14399c030.h"
#include "unsorted/1440b3160.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e24610.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144fc0db0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fd55e0.h"
#include "unsorted/145000130.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14505a3a0.h"
#include "unsorted/145069f10.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452340d0.h"
#include "unsorted/145285440.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/145299800.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1452efd70.h"
#include "unsorted/1453d8230.h"
#include "unsorted/1453f62a0.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1454387b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145750f80.h"
#include "unsorted/145834d60.h"
#include "unsorted/145925440.h"

__regs_t sub_14301ce30(struct s_14301ce30_0 *a1)
{
    struct s_14301ce30_32 *rax;
    uint32_t v1, v3, v4;
    uint64_t v2;
    void *v5, *v6;
    uint128_t v7, v8;
    uint8_t local_70[40];

    if ((a1->f0x28_8 & 0x10) == 0) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    rax = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v3 = *(uint32_u *)(rax->f0x28_64 + (v2 << 2));
    if (((v3 >> 17) & 0x3ff) != v1 >> 22) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v4 = rax->f0x30_32;
    if ((v3 & v4) != v4) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v5 = (void *)rax->f0x0_64;
    if (v5 == NULL) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    v6 = ((char *)(v5)) + (uint32_t)v2 * rax->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) != 2) {
        return __regs(  (uint64_t)rax,   0xbf800000);
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_8();
    rax = (struct s_14301ce30_32 *)sub_144e681a0(*(uint32_u *)(((char *)(v6)) + 156), ((struct s_144e68240_1 *)(local_70)));
    if ((uint8_t)(uint64_t)rax == 0) {
        v7 = 0xbf800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_14301cf30)(*(uint64_u *)&local_70[32],   &v7);
        rax = (struct s_14301ce30_32 *)((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_14301cf40)(a1,   &v8)).reg[0]);
        if ((int8_t)a1->f0x28_8 >= 0) {
            v7 = insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < as_f32((uint32_t)v7)), 0, 32) & insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v8)), 0, 32);
        }
    }
    return __regs(  (uint64_t)rax,   v7);
}

void sub_14301cf30(void *a1)
{
    sub_1432eaeb0(a1); return;
}

__regs_t sub_14301cf40(struct s_14301cf40_0 *a1)
{
    int64_t rax;
    uint128_t v1, v2;
    float v3;

    if (a1->f0x20_32 == 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14301cfa0)(a1->f0x18_32,   &v2);
        rax = (uint32_t)sub_144dc06c0(a1->f0x20_32);
        v3 = (float)rax * 0.001f;
        v1 = insert128(__clobbered_xmm1, (uint32_t)-(int32_t)!(v3 <= as_f32((uint32_t)v2)), 0, 32) & insert128(__clobbered_xmm1, as_u32(v3 - as_f32((uint32_t)v2)), 0, 32);
    }
    return __regs(  rax,   v1);
}

void sub_14301cfa0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_14301cfa0_32 *v2;
    void *v5, *v6;
    uint8_t local_50[40];

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
        if (*(uint8_t *)(((char *)(v6)) + 48) == 2) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_8();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(((char *)(v6)) + 156), ((struct s_144e68240_1 *)(local_50))) != 0) {
                sub_14301d050(((void *)(*(uint64_u *)&local_50[32])));
            }
        }
    }
    return;
}

void sub_14301d050(void *a1)
{
    sub_1432eaed0(a1); return;
}

void sub_14301d060(void *a1)
{
    sub_1432eae70(a1); return;
}

void sub_14301d070(void *a1)
{
    sub_1432eae90(a1); return;
}

void sub_14301d080(void *a1)
{
    void *v1, *v2;

    v1 = ((char *)(a1)) + 40;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0x7f;
    v2 = ((char *)(a1)) + 41;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfc;
    return;
}

void sub_14301d090(struct s_14301d090_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_14301d090_32 *v3;
    void *v6, *v7;
    uint128_t local_48;
    uint128_t local_38;

    sub_14301d080(a1);
    a1->f0x28_8 = a1->f0x28_8 & 0xf1;
    a1->f0x20_32 = 0;
    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
        if (*(uint8_t *)(((char *)(v7)) + 48) == 2) {
            local_48 = *(uint128_t *)(((char *)(v7)) + 112);
            sub_144dc3790(&local_48, &local_38);
            *(uint128_t *)a1 = local_38;
            v8 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(((char *)(v7)) + 156))));
            if (v8 != 0) {
                sub_14505a960(((void *)(v8 + 128)), 13, *(uint32_u *)&g_14abbef40);
                sub_14301d190(a1); return;
            }
        }
    }
    return;
}

void sub_14301d190(struct s_14301d190_0 *a1)
{
    if ((a1->f0x28_8 & 0x10) != 0) {
        sub_14301d1b0(a1, 0x120e2eb9, 0); return;
    }
    return;
}

int8_t sub_14301d1b0(struct s_14301d1b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;

    sub_140f0b7e0(a1);
    sub_14301d1f0(a1, a2);
    v1 = a1->f0x28_8;
    a1->f0x28_8 = (((uint8_t)a3 ^ v1) & 1) ^ v1;
    return v1;
}

void sub_14301d1f0(struct s_14301d1f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v11, v14, v15, v17;
    uint64_t v2, v12, v13, v16, v18;
    struct s_14301d1f0_32 *v3;
    void *v6, *v7, *v8, *v20;
    struct s_14301d1f0_33 *v9;
    struct s_1451fcd90_0 *v10;
    uint8_t v19;
    uint64_t local_418;
    uint8_t local_410[20];
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[680];
    uint8_t local_6e[29];

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22 || (v5 = v3->f0x30_32, (v4 & v5) != v5)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(ptr_u *)v7;
    v9 = (struct s_14301d1f0_33 *)VTCALL(v8, 45)(v7, 0, v8, v6);
    if (v9 == NULL) {
        return;
    }
    *(uint64_u *)local_410 = 0;
    *(uint64_u *)&local_410[8] = 0xffffffff00000000;
    *(uint32_u *)&local_410[16] = 0;
    if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_410)), 0x4b598752) == 0) {
        return;
    }
    v10 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_410));
    v11 = (uint32_t)sub_1451fcdb0(v10);
    if (v11 == 0) {
        local_418 = 0xffffffffffffffff;
    } else if (v10 == NULL) {
        local_418 = 0xffffffffffffffff;
    } else {
        v12 = 0;
        v13 = v11 - 1;
        do {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = (uint32_t)sub_1451fcd90(v10, v14);
            if (v15 < a2) {
                v12 = v14 + 1;
            } else {
                if (v15 <= a2) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_418)), v10, *(uint32_u *)&local_410[12], v14);
                    goto L_b17;
                }
                v13 = v14 - 1;
            }
        } while ((int32_t)v12 <= (int32_t)v13);
        local_418 = 0xffffffffffffffff;
    }
L_b17:
    v16 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_418)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3e8 = v16 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_3f0)));
    v17 = local_3f0;
    sub_145213ee0(((struct s_140196350_32 *)(&local_418)), ((struct s_140196350_32 *)(&local_3f8)));
    if (v17 == local_3f8) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x82;
    *(uint32_u *)&local_3e8[676] = 0;
    VCALL(v9, 41)(v9);
    if ((uint32_t)VCALL(v9, 24)(v9)   < 2) {
        v18 = 0;
    } else {
        v19 = v9->f0x120_8;
        if ((v19 & 1) == 0) {
            v18 = 0;
        } else {
            v18 = sub_1453f62a0(v19);
        }
    }
    v20 = ((char *)((void *)a1)) + 16;
    *(uint8_t *)&local_6e[22] = v18;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(v20)), 0);
    sub_1404a75b0(v9, local_418, ((struct s_1409d8bb0_32 *)(v20)), ((uint64_t)(local_3e8)));
    sub_144de1380(local_6e);
    return;
}

void sub_14301d440(struct s_14301d440_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_14301d440_32 *v3;
    void *v6, *v7, *v9;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 2) {
        return;
    }
    v8 = ((uint64_t)(sub_144eb3550(*(uint32_u *)(((char *)(v7)) + 156))));
    if (v8 != 0) {
        v9 = (void *)(v8 + 128);
        if ((uint32_t)sub_140603590(v9, 13) == 0) {
            sub_14505a960(v9, 13, *(uint32_u *)&g_14abbef40);
            sub_14301d190(a1);
            a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
            if (a2 != 0) {
                sub_14301d540(a1); return;
            }
        }
    }
    return;
}

int8_t sub_14301d540(void *a1)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = ((char *)(a1)) + 40;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x80;
    v2 = ((char *)(a1)) + 41;
    v3 = (*(uint8_t *)v2 & 0xfc) + 1;
    *(uint8_t *)v2 = v3;
    return v3;
}

int32_t sub_14301d550(struct s_14301d550_0 *a1)
{
    uint64_t r12;
    uint32_t v1, v4, v5, v12, v15, v19, v24, v31, v36, v41, v48, v49, v50, v51, v55, v74, v98, v102, v105,
        v106, v113, v121, v122;
    uint64_t v2, v17, v18, v20, v22, v35, v43, v52, v56, v57, v59, v93, v95, v99, v107, v111;
    struct s_14301d550_32 *v3;
    void *v6, *v7, *v8, *v14, *v32, *v78, *v92, *v118;
    struct s_14301d550_33 *v9, *v11;
    bool v10, v120;
    uint8_t v13, v21, v25, v28, v30, v33, v42, v44, v47, v54, v58, v66, v69, v70, v71, v73, v75, v77,
        v79, v80, v85, v86, v88, v89, v90, v100, v101, v104, v109, v110, v114, v115, v117, v123;
    struct s_14301d550_34 *v16;
    uint128_t v23, v26, v27, v37, v38, v39, v40, v45, v53, v60, v61, v63, v64, v65, v67, v81, v82, v83,
        v87, v91, v96, v97;
    float v29, v46, v62, v84;
    struct s_14301d550_36 *v34;
    struct s_1440b3160_0 *v68;
    struct s_14301d550_37 *v72;
    struct s_14301d550_38 *v76;
    struct s_1402eb370_0 *v94;
    struct s_14301d550_40 *v103;
    struct s_14301d550_43 *v108;
    struct s_14301d550_39 *v112;
    struct s_14301d550_41 *v116;
    struct s_14301d550_44 *v119;
    uint8_t local_14d;
    uint8_t local_14c[4];
    uint64_t local_148;
    uint8_t local_13c[4];
    uint8_t local_138[8];
    uint8_t local_130[4];
    uint8_t local_12c[4];
    uint8_t local_128[8];
    uint8_t local_120[40];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = ((char *)(v7)) + 48;
    if (*(uint8_t *)v8 != 2) {
        return 0;
    }
    v9 = (struct s_14301d550_33 *)sub_145299800(((struct class_1461f7650 *)(v7)), 1, 1);
    v10 = sub_145234970(((struct s_1400016d0_33 *)(v7)), 0, 0) != 0;
    if (!v10) {
        if ((uint8_t)sub_1452efd70(*(uint32_u *)(((char *)(v7)) + 156)) != 0) {
            v11 = (struct s_14301d550_33 *)sub_143866210(((struct s_1400016d0_33 *)(v7)));
            if (v11 != NULL) {
                if ((uint8_t)sub_144fd55e0(v11->f0x9c_32) != 0) {
                    v12 = (r12 & 0xffffffffffffff00) | 1;
                    goto L_b12;
                }
            }
        }
    }
    if (v9 == NULL) {
        sub_140f0b7e0(a1);
        return 0;
    }
    v11 = v9;
    v12 = 0;
L_b12:
    if ((uint8_t)sub_140e6b0e0(v11, 0) != 0) {
        v13 = a1->f0x29_8;
        if ((v13 & 4) == 0) {
            a1->f0x29_8 = v13 | 4;
            if ((uint8_t)sub_144fc0db0(v11, ((struct s_1400016d0_33 *)(v7))) == 0) {
                sub_140f0b7e0(a1);
                return 0;
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_120))->ctor_8();
        v14 = ((char *)(v7)) + 156;
        if ((uint8_t)sub_144e681a0(*(uint32_u *)v14, ((struct s_144e68240_1 *)(local_120))) == 0) {
            sub_140f0b7e0(a1);
            return 0;
        }
        v15 = *(uint32_u *)v14;
        local_148 = (uint64_t)v11;
        *(uint32_u *)local_14c = (uint32_t)sub_14528e7f0(v15);
        v16 = (struct s_14301d550_34 *)sub_144dd1230(v15);
        *(uint32_u *)local_12c = v12;
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v17 = 1.0f == v16->f0x44_f32;
        }
        local_b8 = *(uint128_t *)(((char *)(v7)) + 112);
        sub_144dc3790(&local_b8, &local_e8);
        local_a8 = local_e8;
        v18 = sub_145289370(&local_a8, 77);
        v19 = *(uint32_u *)v14;
        v20 = sub_144e24610(v19, 15);
        v21 = *(uint8_t *)v8;
        v22 = (uint32_t)v20;
        if ((uint8_t)sub_144dd12a0(v21, v19, local_d8) == 0) {
            v23 = 0;
        } else {
            v23 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v21 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_d8 << 4));
        }
        v24 = *(uint32_u *)local_14c;
        v25 = a1->f0x28_8;
        v26 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = (uint8_t)v18 | (uint8_t)v20;
        *(uint32_u *)local_14c = ((uint64_t)v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)v17);
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
        v30 = ((-(int32_t)(1.0f > v29) ^ v25) & 0x20) ^ ((v25 & 0xbf) | (v28 << 6));
        a1->f0x28_8 = v30;
        v31 = *(uint32_u *)v14;
        v32 = (void *)sub_144eb3550(v31);
        v33 = v10 | *(uint8_t *)local_12c;
        if (v32 == NULL) {
            if (v33 != 0) {
                return (v22 & 0xffffffffffffff00) | 1;
            }
        } else if (v33 != 0) {
            if ((uint8_t)sub_14505a940(((char *)(v32)) + 128, 13) == 0) {
                return (v22 & 0xffffffffffffff00) | 1;
            }
            goto L_b33;
        }
        if (v28 == 0) {
            *(uint32_u *)local_14c = (v30 & 0x20) == 0 ? (uint32_t)*(uint8_t *)local_14c : 1;
        }
    L_b33:
        *(ptr_u *)local_128 = v32;
        v34 = (struct s_14301d550_36 *)sub_144fc0920(v31);
        *(ptr_u *)local_138 = v34;
        if (v34 == NULL) {
            *(uint32_u *)local_13c = 0;
        } else {
            *(uint32_u *)local_13c = ((uint64_t)v34 & 0xffffffffffffff00) | ((v34->f0xe0_8 & 0x20) >> 5);
        }
        v35 = sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 5);
        v36 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v35 == 0) {
            if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 3) == 0) {
                v36 = (uint32_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 2);
            }
        }
        ((void (*)(FD_ANYARGS))sub_14301cf30)(*(uint64_u *)&local_120[32],   &v37);
        ((void (*)(FD_ANYARGS))sub_14301d070)(*(uint64_u *)&local_120[32],   &v38);
        if (!(as_f32((uint32_t)v38) > 0.0f)) {
            ((void (*)(FD_ANYARGS))sub_1432eaef0)(*(uint64_u *)&local_120[32],   &v39);
            if (!(as_f32((uint32_t)v39) >= 0.0f)) {
                ((void (*)(FD_ANYARGS))sub_1432eaf10)(*(uint64_u *)&local_120[32],   &v40);
                if (!(as_f32((uint32_t)v40) >= 0.0f)) {
                    *(uint32_u *)local_130 = 0;
                    *(uint32_u *)local_138 = 0;
                    v41 = 0;
                    v42 = 1;
                    v43 = 0;
                    v44 = 0;
                    goto L_b78;
                }
            }
        }
        ((void (*)(FD_ANYARGS))sub_14301d070)(*(uint64_u *)&local_120[32],   &v45);
        v46 = as_f32((uint32_t)v45) * as_f32((uint32_t)v45);
        if (v29 > 0.0f && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
            *(uint128_t *)a1 = local_e8;
        }
        v47 = a1->f0x28_8;
        v48 = a1->f0x20_32;
        if ((((~v47 & 0xc) != 0) | !(v46 > v29)) == 0) {
            if (((v48 != 0) | v28) == 0) {
                v49 = *(uint32_u *)&g_14abbef40;
                v50 = 0;
                a1->f0x20_32 = v49;
            } else {
                v50 = 0;
            }
        } else if (v48 == 0) {
            v50 = 0;
        } else {
            v51 = 0;
            v50 = (v17 & 0xffffffffffffff00) | (v47 & 1);
            a1->f0x20_32 = v51;
        }
        local_14d = v28;
        v52 = ((uint64_t)(((uint64_t)(((__regs_t (*)(FD_ANYARGS))sub_14301cf40)(a1,   &v53)).reg[0])));
        v54 = a1->f0x28_8;
        v55 = v_fcmp_oeq32x4(0, v37) | v_fcmp_olt32x4(v37, v53);
        v56 = v55;
        v57 = (uint32_t)((v52 & 0xffffffffffffff00) | v54);
        v58 = (v54 & 0xfd) | (((uint8_t)v55 & 1) << 1);
        a1->f0x28_8 = v58;
        if ((v54 & 8) != 0) {
            v59 = (v57 & 0xffffffffffffff00) | v58;
        } else {
            ((void (*)(FD_ANYARGS))sub_1432eaef0)(*(uint64_u *)&local_120[32],   &v60);
            v61 = *(uint128_t *)a1;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v61, 0)) & 7) == 0) {
                v62 = 0.0f;
            } else {
                v63 = v_fsub32x4(local_e8, v61);
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)));
            }
            v66 = (a1->f0x28_8 & 0xf7) | ((v62 > as_f32((uint32_t)v60) * as_f32((uint32_t)v60)) << 3);
            a1->f0x28_8 = v66;
            v59 = (v57 & 0xffffffffffffff00) | v66;
            v36 = v36;
        }
        if (((uint8_t)v59 & 4) == 0) {
            ((void (*)(FD_ANYARGS))sub_1432eaf10)(*(uint64_u *)&local_120[32],   &v67);
            v68 = ((struct s_143018f50_37 *)(*(ptr_u *)local_138));
            v69 = 4;
            if (v68 == NULL) {
                v70 = (a1->f0x28_8 & 0xfb) | (v69 & 4);
                a1->f0x28_8 = v70;
                v59 = (v56 & 0xffffffffffffff00) | v70;
            } else if (!(as_f32((uint32_t)v67) >= 0.0f)) {
                v71 = (a1->f0x28_8 & 0xfb) | (v69 & 4);
                a1->f0x28_8 = v71;
                v59 = (v56 & 0xffffffffffffff00) | v71;
            } else {
                v72 = (struct s_14301d550_37 *)sub_1440b3160(v68, ((struct s_1400016d0_33 *)(local_148)));
                if (v72 == NULL) {
                    v73 = (a1->f0x28_8 & 0xfb) | (v69 & 4);
                    a1->f0x28_8 = v73;
                    v59 = (v56 & 0xffffffffffffff00) | v73;
                } else {
                    v74 = v72->f0x1c_32;
                    if (v74 == 0) {
                        v75 = (a1->f0x28_8 & 0xfb) | (v69 & 4);
                        a1->f0x28_8 = v75;
                        v59 = (v56 & 0xffffffffffffff00) | v75;
                    } else {
                        v76 = (struct s_14301d550_38 *)sub_144f1f810(v74);
                        if (v76 == NULL) {
                            v77 = (a1->f0x28_8 & 0xfb) | (v69 & 4);
                            a1->f0x28_8 = v77;
                            v59 = (v56 & 0xffffffffffffff00) | v77;
                        } else {
                            local_c8 = local_e8;
                            v78 = (void *)v76->f0x18_64;
                            if (v78 == NULL) {
                                v79 = (a1->f0x28_8 & 0xfb) | (v69 & 4);
                                a1->f0x28_8 = v79;
                                v59 = (v56 & 0xffffffffffffff00) | v79;
                            } else if ((uint8_t)VCALL(v78, 13)(v78, &local_c8, local_d8)   == 0) {
                                v80 = (a1->f0x28_8 & 0xfb) | (v69 & 4);
                                a1->f0x28_8 = v80;
                                v59 = (v56 & 0xffffffffffffff00) | v80;
                            } else {
                                v81 = v_fsub32x4(local_e8, *(uint128_u *)local_d8);
                                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                                v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                                if (0.0f >= v84) {
                                    v85 = 0;
                                    v86 = (a1->f0x28_8 & 0xfb) | (v85 & 4);
                                    a1->f0x28_8 = v86;
                                    v59 = (v56 & 0xffffffffffffff00) | v86;
                                } else {
                                    ((void (*)(FD_ANYARGS))sub_1432eaf10)(*(uint64_u *)&local_120[32],   &v87);
                                    if (!(as_f32((uint32_t)v87) * as_f32((uint32_t)v87) > v84)) {
                                        v88 = (a1->f0x28_8 & 0xfb) | (v69 & 4);
                                        a1->f0x28_8 = v88;
                                        v59 = (v56 & 0xffffffffffffff00) | v88;
                                    } else {
                                        v89 = 0;
                                        v90 = (a1->f0x28_8 & 0xfb) | (v89 & 4);
                                        a1->f0x28_8 = v90;
                                        v59 = (v56 & 0xffffffffffffff00) | v90;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint32_u *)local_130 = v50;
        *(uint32_u *)local_138 = (v56 & 0xffffffffffffff00) | ((uint8_t)v55 & ((v54 & 2) == 0) & (v29 > 0.0f));
        if ((~(uint8_t)v59 & 0xc) != 0) {
            v41 = 0;
            v42 = 0;
            v43 = 0;
            v44 = 0;
        } else if (local_14d == 0) {
            v41 = 0;
            v43 = (v59 & 0xffffffffffffff00) | ((uint8_t)v59 >> 1);
            v44 = (v46 > v29) & (uint8_t)v36 & ~(uint8_t)*(uint32_u *)local_14c & (as_f32((uint32_t)v53) > 0.0f);
            v42 = 1;
        } else if (((uint8_t)v59 & 1) != 0) {
            a1->f0x20_32 = 0;
            v41 = 1;
            v42 = 1;
            v43 = 0;
            v44 = 0;
        } else {
            v41 = 0;
            v42 = 1;
            v43 = 0;
            v44 = 0;
        }
    L_b78:
        ((void (*)(FD_ANYARGS))sub_14301d060)(*(uint64_u *)&local_120[32],   &v91);
        v92 = *(ptr_u *)local_128;
        if (v92 == NULL) {
            a1->f0x20_32 = 0;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        v93 = sub_140603590(((char *)(v92)) + 128, 13);
        if ((uint32_t)v93 == 0) {
            a1->f0x20_32 = 0;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        if ((uint32_t)sub_144dc06c0((uint32_t)v93) <= (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v91) * 1000.0f)) {
            a1->f0x20_32 = 0;
            return (v43 & 0xffffffffffffff00) | 1;
        }
        v94 = (struct s_1402eb370_0 *)local_148;
        *(uint32_u *)local_128 = v41;
        v95 = ((uint64_t)(sub_1402eb370(v94, 0)));
        ((void (*)(FD_ANYARGS))sub_1432eae50)(*(uint64_u *)&local_120[32],   &v96);
        if (v95 == 0 || ((uint8_t)v43 & 1) == 0) {
            if (as_f32((uint32_t)v96) > 0.0f) {
                a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            if (as_f32((uint32_t)v96) > 0.0f) {
                ((void (*)(FD_ANYARGS))sub_1432eae50)(*(uint64_u *)&local_120[32],   &v97);
                v98 = a1->f0x1c_32;
                if (v98 != 0) {
                    if ((uint32_t)sub_144dc06c0(v98) <= (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v97) * 1000.0f)) goto L_b87;
                }
                sub_14301e0b0(a1, ((struct s_14003d350_38 *)(v7)), local_148);
                sub_14301e170(((struct s_1400016d0_33 *)(v7)));
                v44 = 1;
            }
        L_b87:
            v99 = sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 0);
            if ((uint8_t)v99 != 0) {
                sub_14301e0b0(a1, ((struct s_14003d350_38 *)(v7)), local_148);
                ((void (*)(FD_ANYARGS))sub_14301e170)(v7,   &v99);
                v44 = 1;
            }
            v100 = *(uint8_t *)(((char *)(v7)) + 250);
            v44 = (v100 != 1) & v44 & ((uint8_t)(((v99 & 0xffffffffffffff00) | v100) - 7) < 254);
        }
        if ((int8_t)a1->f0x28_8 <= -1) {
            v101 = a1->f0x29_8;
            if ((v101 & 1) != 0) {
                local_14d = v36;
                v102 = *(uint32_u *)v14;
                v103 = (struct s_14301d550_40 *)sub_1450572a0(v102);
                if (v103 != NULL) {
                    v104 = v103->f0x10_32;
                    if ((v101 & 2) != 0) {
                        v105 = (v43 & 0xffffffffffffff00) | 1;
                        if ((~(uint8_t)*(uint32_u *)local_12c & ((v104 & 4) == 0)) != 0) {
                            return v105;
                        }
                        sub_14301d090(a1);
                        return v105;
                    }
                    if ((v104 & 4) == 0) {
                        a1->f0x29_8 = v101 | 2;
                        return (v43 & 0xffffffffffffff00) | 1;
                    }
                }
                v106 = a1->f0x24_32;
                if (v106 != 0) {
                    v107 = sub_144dc06c0(v106);
                    if ((uint32_t)v107 > (uint32_t)sub_1403639b0() * 720) {
                        sub_14301d080(a1);
                        return (v43 & 0xffffffffffffff00) | 1;
                    }
                }
                v108 = (struct s_14301d550_43 *)sub_144f68b80(*(uint32_u *)(local_148 + 156));
                if (v108 == NULL) {
                    if (v95 == 0) {
                        a1->f0x20_32 = 0;
                        return (v43 & 0xffffffffffffff00) | 1;
                    }
                } else if (v95 == 0 && (v108->f0x58cc_8 & 2) == 0) {
                    a1->f0x20_32 = 0;
                    return (v43 & 0xffffffffffffff00) | 1;
                }
                if ((uint8_t)sub_145925440(v102) == 0) {
                    a1->f0x20_32 = 0;
                    return (v43 & 0xffffffffffffff00) | 1;
                }
                sub_14301d080(a1);
                v36 = ((uint64_t)v102 & 0xffffffffffffff00) | local_14d;
            }
        }
        if ((uint8_t)sub_14301e1f0(((struct s_140001440_32 *)(local_148))) == 0) {
            v109 = 0;
        } else {
            v110 = (uint8_t)v36 | *(uint8_t *)local_14c;
            if (((uint8_t)v43 & 1) != 0) {
                v111 = sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 1);
                if (((~(uint8_t)v111 | *(uint8_t *)local_13c | v110) & 1) == 0) {
                    sub_14301e220(((struct s_1400016d0_33 *)(v7)));
                }
            }
            if ((v110 & 1) == 0) {
                v112 = (struct s_14301d550_39 *)local_148;
                v109 = 0;
            } else {
                v113 = (*(uint8_t *)local_14c & v42) != 0 ? (uint32_t)(a1->f0x28_8 >> 4) : 0;
                if (((~v42 | *(uint8_t *)local_13c | (uint8_t)v113) & 1) != 0) {
                    v114 = v113;
                } else {
                    v114 = (uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 5);
                }
                v115 = ((uint8_t)v43 ^ 1) | v114;
                v43 = (v43 & 0xffffffffffffff00) | v115;
                if ((v115 & 1) == 0) {
                    v112 = (struct s_14301d550_39 *)local_148;
                    v116 = (struct s_14301d550_41 *)sub_144f68b80(v112->f0x9c_32);
                    if (v116 == NULL) {
                        v117 = 0;
                    } else {
                        v117 = (v116->f0x58cc_8 & 2) >> 1;
                    }
                    if ((*(uint8_t *)local_13c & ((v95 != 0) | v117)) != 0) {
                        v109 = 0;
                        goto L_b135;
                    }
                    if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 3) != 0) goto L_b126;
                    if ((uint8_t)sub_14179e880(((void *)(*(uint64_u *)&local_120[32])), 2) != 0) {
                        v118 = (void *)sub_14506c3d0(*(uint32_u *)v14);
                        if (v118 != NULL) {
                            v119 = (struct s_14301d550_44 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v118, 44)(v118))), 0x2c719ad);
                            if (v119 != NULL) {
                                v120 = (*(uint8_t *)(v119->f0x48_64 + 30) & 8) == 0;
                                goto L_b105;
                            }
                        }
                    }
                    v112 = (struct s_14301d550_39 *)local_148;
                    v109 = 0;
                    goto L_b135;
                }
                v120 = (v114 & 1) == 0;
            L_b105:
                v112 = (struct s_14301d550_39 *)local_148;
                if (v120) {
                    v109 = 0;
                    goto L_b135;
                }
            L_b126:
                sub_14301e170(((struct s_1400016d0_33 *)(v7)));
                sub_14301e310(((struct s_1400016d0_33 *)(v7)), v112);
                v121 = *(uint32_u *)local_14c;
                v122 = *(uint32_u *)local_138;
                *(uint32_u *)local_138 = ((uint64_t)v122 & 0xffffffffffffff00) | ((uint8_t)v122 & (uint8_t)v121);
                v109 = (uint8_t)v121 ^ 1;
            }
        L_b135:
            if (*(uint8_t *)local_13c == 0) {
                sub_14301e4e0(((struct s_1400016d0_33 *)(v7)), v112);
            }
        }
        v123 = *(uint32_u *)local_138;
        if (*(uint8_t *)local_128 == 0) {
            if (v123 == 0) {
                if (v109 == 0) {
                    if (*(uint8_t *)local_130 == 0) {
                        if (v44 == 0) {
                            sub_140f0b7e0(a1);
                        } else {
                            sub_14301e5c0(a1, (uint8_t)*(uint32_u *)local_13c & (v95 != 0));
                        }
                    } else {
                        sub_14301e560(a1);
                    }
                } else {
                    sub_14301e5a0(a1, __noarg, __noarg);
                }
            } else {
                sub_14301e580(a1, __noarg, __noarg);
            }
        } else {
            sub_14301e560(a1);
            sub_140f0b7e0(a1);
        }
        if (*(uint8_t *)local_14c != 0) {
            sub_14301e560(a1);
            sub_140f0b7e0(a1);
        }
        return (v43 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)local_14c == 0);
    }
    sub_140f0b7e0(a1);
    v43 = 0;
    return (v43 & 0xffffffffffffff00) | 1;
}

uint64_t sub_14301e0b0(struct s_14301e0b0_0 *a1, struct s_14301e0b0_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v7, v8;
    uint64_t v2;
    struct s_14301e0b0_32 *v3;
    struct s_14301e0b0_33 *v6;
    uint8_t local_2c[12];
    uint8_t local_20[32];

    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x1c_32 = v1;
    if (a2->f0x30_8 != 2) {
        v2 = v1;
    } else {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000;
        *(ptr_u *)local_20 = local_2c;
        *(ptr_u *)&local_20[8] = (void *)sub_14301e760;
        *(uint32_u *)local_2c = v8 | v7;
        *(uint32_u *)&local_2c[4] = v5;
        *(uint32_u *)&local_2c[8] = 0;
        *(ptr_u *)&local_20[16] = (void *)sub_1427c6090;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v2 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v2;
}

void sub_14301e170(struct s_144ef3fe0_0 *a1)
{
    uint128_t v1;
    struct class_1462b03e0 *v2;
    uint128_t local_d8;
    uint8_t local_c0[176];

    local_d8 = 0;
    sub_1402a6520(a1, ((struct s_14007c4d0_32 *)(&local_d8)), 2);
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->ctor();
    v1 = local_d8;
    v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(ptr_u *)local_c0 = (void *)&g_1463b8d70;
    *(uint128_u *)&local_c0[160] = v1;
    *(uint32_u *)&local_c0[16] = 700;
    v2->vt->vf1(v2, local_c0, 0);
    class_146209880__dtor((struct class_146209880 *)local_c0);
    return;
}

int8_t sub_14301e1f0(struct s_14301e1f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1400818b0(v1) == 0) {
        v2 = sub_1453d8230(v1);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_14301e220(struct s_14301e220_0 *a1)
{
    uint32_t v1, v6;
    struct s_14301e220_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_14301e220_32 *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_145000130(v1) == 0) {
        v2 = (struct s_14301e220_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, 30, 0, 1, 5);
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x70_64;
        v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
        if (v3 != 0) {
            ((fn_t)v3)(v4);
        }
        if (v4 != NULL) {
            *(ptr_u *)(((char *)(v4)) + 8) = a1;
        }
        v2->f0x60_64 = (uint64_t)sub_142dc1320;
        v2->f0x68_64 = (uint64_t)sub_1408d04c0;
        v2->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v5 = (struct s_14301e220_32 *)sub_141967a40(v1);
        v6 = v5->f0xe0_32;
        if (((uint8_t)v6 & 0x20) == 0) {
            v5->f0xe0_32 = v6 | 0x20;
            if ((v5->f0xf8_64 | v5->f0xe8_64) != 0) {
                ((fn_t)v5->f0x100_64)(((char *)((void *)v5)) + 232, 5); return;
            }
        }
    }
    return;
}

void sub_14301e310(struct s_14301e310_0 *a1, struct s_14301e310_1 *a2)
{
    struct s_14301e310_35 *v1;
    struct s_14399c030_0 *v2;
    uint8_t local_378[16];
    uint128_t local_368;
    uint8_t local_358[32];
    uint8_t local_338[112];
    uint8_t local_2c8[72];
    uint8_t local_280[42];
    uint8_t local_1f8[30];
    uint8_t local_1b8[8];
    uint8_t local_1a8[384];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_378[4] = 0;
        *(uint32_u *)&local_378[12] = 0;
    }
    *(uint32_u *)local_378 = 24;
    sub_140888210(((struct s_140886cc0_0 *)(local_378)), a1);
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_338))->ctor_2();
    sub_140886630(local_1b8, ((struct s_14006aff0_33 *)(local_378)));
    sub_145750f80(((struct class_1463b7340 *)(local_338)), *(uint32_u *)local_1b8, a2, 0, ((uint64_t)(a1)), 0);
    local_368 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_368, local_1f8);
    *(uint8_t *)&local_1f8[29] = 6;
    *(uint32_u *)&local_280[12] = (uint32_t)sub_144fd53c0();
    if (a1->f0x30_8 == 2) {
        sub_14037d730(((struct s_140086070_2 *)(local_2c8)), a1, 1);
    }
    if ((*(uint8_t *)sub_1401ec990(((void *)(*(uint64_u *)&local_1f8[16]))) & 8) != 0) {
        if ((*(uint8_t *)&local_280[41] & 2) == 0) {
            if ((uint8_t)sub_1454387b0(a2->f0x9c_32) == 0) {
                *(uint8_t *)&local_280[41] = *(uint8_t *)&local_280[41] | 2;
            }
        }
    }
    v1 = (struct s_14301e310_35 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140019da0(v1->f0xcc00_32, local_280);
    }
    sub_141dd72b0(((struct class_1463b7340 *)(local_338)), 0);
    v2 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
    if (v2 != NULL) {
        *(ptr_u *)local_1b8 = a2;
        ((struct class_1463b7340 *)((struct class_1463b7340 *)local_1a8))->ctor(((struct s_140083b20_1 *)(local_338)));
        *(ptr_u *)local_358 = local_1b8;
        *(ptr_u *)&local_358[8] = (void *)sub_14301e610;
        *(ptr_u *)&local_358[16] = (void *)sub_14301e6f0;
        *(ptr_u *)&local_358[24] = (void *)sub_140004380;
        sub_14399c030(v2, ((struct s_140007b80_0 *)(local_358)));
    }
    sub_141dd7480(((struct s_140083b20_1 *)(local_338)));
    return;
}

void sub_14301e4e0(struct s_14301e4e0_0 *a1, struct s_142af3f00_1 *a2)
{
    struct s_142af3f00_1 *v1;
    struct s_14301e4e0_32 *v2;
    uint32_t v3, v4, v6;
    struct s_142af3f00_1 *v5;

    sub_142af3f00(a1, a2);
    v1 = (struct s_142af3f00_1 *)sub_145234970(a1, 0, 0);
    if (v1 != NULL) {
        sub_142af3f00(a1, v1);
    }
    v2 = (struct s_14301e4e0_32 *)sub_144eb3780(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_144db6280(v2->f0x8_64);
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = (struct s_142af3f00_1 *)sub_144db6390(((char *)((void *)v2)) + 64, v4);
        if (v5 != NULL) {
            sub_142af3f00(a1, v5);
        }
        v6 = v4 + 1;
        v4 = v6;
    } while (v3 != v4);
    return;
}

void sub_14301e560(struct s_14301e560_0 *a1)
{
    if ((a1->f0x28_8 & 0x10) != 0) {
        sub_14301d1b0(a1, 0xec2d0b4f, 0); return;
    }
    return;
}

void sub_14301e580(struct s_14301e580_0 *a1, uint64_t a2, uint64_t a3)
{
    if ((a1->f0x28_8 & 0x10) != 0) {
        sub_14301d1b0(a1, 0xd659151c, (a3 & 0xffffffffffffff00) | 1); return;
    }
    return;
}

void sub_14301e5a0(struct s_14301e5a0_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_14301d1b0(a1, (a1->f0x28_8 & 0x10) == 0 ? (uint32_t)0x6447d799 : 0x42feae9d, (a3 & 0xffffffffffffff00) | 1); return;
}

uint64_t sub_14301e5c0(struct s_14301e5c0_0 *a1, uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_14301e5c0_32 *v2;

    v1 = a1->f0x28_8;
    a1->f0x28_8 = v1 | 1;
    if ((v1 & 0x10) == 0) {
        v2 = (struct s_14301e5c0_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_14301e5c0_32 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 16)));
        if (v2 == NULL || (v2->f0xf7_8 & 4) == 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142391740)(((void *)(*(uint64_u *)&g_149e24e00 + 384)), a2)));
        }
    }
    return   (uint64_t)v2;
}

void sub_14301e610(void *a1, struct s_14301e610_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    struct s_14301e610_33 *v2;
    void *v3;
    uint8_t local_198[260];

    if ((uint8_t)sub_140ef1420(*(uint32_u *)(*(uint64_u *)a1 + 156), a2->f0x9c_32, 1) == 0) {
        return;
    }
    ((struct class_1463b7340 *)((struct class_1463b7340 *)local_198))->ctor(((struct s_140083b20_1 *)(((char *)(a1)) + 16)));
    v1 = *(uint32_u *)&local_198[256];
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    if (v1 != 0x1ffff) {
        v3 = (void *)v2->f0x28_64;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v4 << 2));
        if ((~v5 & v2->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            if (v4 * v2->f0x8_32 + v2->f0x0_64 == (uint64_t)a2) {
                sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
                return;
            }
        }
    } else {
        v3 = (void *)v2->f0x28_64;
    }
    v6 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_198[256] = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    sub_141dd72b0(((struct class_1463b7340 *)(local_198)), 0);
    return;
}

void sub_14301e6f0(void *a1, void *a2)
{
    if (a1 == NULL) {
        return;
    }
    *(uint64_u *)a1 = *(uint64_u *)a2;
    ((struct class_1463b7340 *)((struct class_1463b7340 *)((uint64_t)a1 + 16)))->ctor(((struct s_140083b20_1 *)(((char *)(a2)) + 16))); return;
}

struct class_1463b8d70 *class_1463b8d70::vf1()
{
    struct class_1463b8d70 *v1;

    v1 = (struct class_1463b8d70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463b8d70_vtbl *)((void *)&g_1463b8d70));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 700;
    }
    return v1;
}
