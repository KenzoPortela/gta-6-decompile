#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141747600.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400746e0.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400bfa50.h"
#include "unsorted/140104a00.h"
#include "unsorted/140106fd0.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140274ee0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402d5460.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140450d10.h"
#include "unsorted/1406820d0.h"
#include "unsorted/140682120.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140aa5470.h"
#include "unsorted/140cafac0.h"
#include "unsorted/1415361b0.h"
#include "unsorted/141536340.h"
#include "unsorted/141536620.h"
#include "unsorted/141536640.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141919710.h"
#include "unsorted/141976a20.h"
#include "unsorted/1424ffbc0.h"
#include "unsorted/142500380.h"
#include "unsorted/142504490.h"
#include "unsorted/1425073a0.h"
#include "unsorted/142507900.h"
#include "unsorted/14250a140.h"
#include "unsorted/142511270.h"
#include "unsorted/14256fa00.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1452eb880.h"
#include "unsorted/1454e3ba0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141747600(void *a1, uint64_t a2, uint32_t a3, struct class_146544870 *a4)
{
    struct s_141747600_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct s_141747600_33 *v8;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 21) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 336) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9970));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                a4 = ((struct class_146544870 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544870 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
L_b10:
    v8 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a4b9970));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 21) << 1)) = ((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141747730(struct s_141747730_0 *a1, uint64_t a2, struct s_141747730_2 *a3)
{
    uint32_t v1;
    void *v2, *v3;

    a3->f0x8_64 = a2;
    ((struct class_146544870 *)((struct class_146544870 *)a3))->vf1();
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    return;
}

void class_146544870::vf1()
{
    this->sub_141747870(); return;
}

void sub_141747790(struct s_141747790_0 *a1, uint64_t a2)
{
    struct s_141747790_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141747790_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 198) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1576)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a4b9970));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146544870 *class_146544870::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544870_vtbl *)((void *)&g_146544870));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x14_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = (uint64_t)this + 48;
    this->f0x20_32 = 4;
    this->f0x50_64 = 0x1ffff0001ffff;
    return this;
}

void class_146544870::sub_141747870()
{
    void *v1, *v2, *v10, *v14, *v46, *v50;
    struct s_141747870_32 *v3;
    struct s_141747870_33 *v4;
    uint32_t v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v20, v25, v41, v42, v43, v44, v45, v48, v49,
        v52, v53, v54, v57;
    uint128_t v11, v15, v47, v51;
    struct class_1461f8a30 *v19;
    struct class_1461f8ae0 *v21, *v22;
    int16_t v23, v29, v30, v33, v34, v37, v38, v59, v60, v61, v62, v65, v66, v67, v68;
    struct s_1400746e0_0 *v24;
    struct class_1461f7d50 *v26, *v27;
    struct s_141747870_34 *v28, *v58;
    struct class_1461f7eb0 *v31, *v32;
    struct class_1461f8270 *v35, *v36;
    struct class_1461f81c0 *v39, *v40;
    struct class_1461f7c90 *v55, *v56;
    struct class_1461f7c90 *v63, *v64;
    struct class_1461f7e00 *v69, *v70;
    struct class_1461f8b90 *v71;
    uint32_t local_3c;

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 32;
    v3 = ((struct s_141747870_32 *)(*(ptr_u *)v2));
    v4 = (struct s_141747870_33 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v5 = v4->f0x30_32;
    if (v5 != 0) {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146c40d28 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v4->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v5 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_141747921;
                    if ((v18 | (v13 << 4)) == -1) goto break_b9;
                    v19 = (struct class_1461f8a30 *)sub_144f97130(40);
                    if (v19 != NULL) {
                        ((struct class_1461f8a30 *)(v19))->ctor();
                    }
                    this->sub_141747ef0(((struct class_1461f7c90 *)(v19)));
                    goto break_b9;
                continue_141747921:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
    }
break_b9:
    if ((v3->f0x406_8 & 0x40) != 0) {
        v21 = (struct class_1461f8ae0 *)sub_144f97130(144);
        if (v21 == NULL) {
            v22 = NULL;
        } else {
            ((struct class_1461f8ae0 *)(v21))->ctor();
            v22 = v21;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v22)));
        ((struct class_1461f8ae0 *)(v21))->sub_141747f80();
    }
    v23 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v2 + 248) + 534);
    local_3c = 0xffffffff;
    v24 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v24 != NULL) {
        if ((uint8_t)sub_1400746e0(v24, 0x4e56a40a, &local_3c) != 0) {
            v25 = local_3c;
        } else {
            v25 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)v2 + 248) + 538);
        }
        if (v23 != -1) {
            if (v25 != -1) {
                v26 = (struct class_1461f7d50 *)sub_144f97130(176);
                if (v26 == NULL) {
                    v27 = NULL;
                } else {
                    ((struct class_1461f7d50 *)(v26))->ctor((uint32_t)v23, v25);
                    v27 = v26;
                }
                this->sub_141747ef0(((struct class_1461f7c90 *)(v27)));
                sub_1417489c0(v26);
                sub_141748830(v26);
                sub_141976a20(((struct class_1461f7c90 *)(v26)), ((struct s_1400016d0_33 *)(v1)));
            }
        }
    }
    v28 = ((struct s_141747870_34 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    v29 = v28->f0x222_16;
    v30 = v28->f0x224_16;
    if (((v30 == -1) | (v29 == -1)) == 0) {
        v31 = (struct class_1461f7eb0 *)sub_144f97130(192);
        if (v31 == NULL) {
            v32 = NULL;
        } else {
            ((struct class_1461f7eb0 *)(v31))->ctor((uint32_t)v29, (uint32_t)v30);
            v32 = v31;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v32)));
        v31->vt->vf22(v31, v1);
        v28 = ((struct s_141747870_34 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    }
    v33 = v28->f0x242_16;
    if (v33 != -1) {
        v34 = v28->f0x244_16;
        v35 = (struct class_1461f8270 *)sub_144f97130(64);
        if (v35 == NULL) {
            v36 = NULL;
        } else {
            ((struct class_1461f8270 *)(v35))->ctor((uint32_t)v33, (uint32_t)v34);
            v36 = v35;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v36)));
        sub_141976a20(((struct class_1461f7c90 *)(v35)), ((struct s_1400016d0_33 *)(v1)));
        v28 = ((struct s_141747870_34 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    }
    v37 = v28->f0x24e_16;
    v38 = v28->f0x250_16;
    if (((v38 == -1) | (v37 == -1)) == 0) {
        v39 = (struct class_1461f81c0 *)sub_144f97130(64);
        if (v39 == NULL) {
            v40 = NULL;
        } else {
            ((struct class_1461f81c0 *)(v39))->ctor((uint32_t)v37, (uint32_t)v38);
            v40 = v39;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v40)));
        sub_141976a20(((struct class_1461f7c90 *)(v39)), ((struct s_1400016d0_33 *)(v1)));
    }
    v41 = v4->f0x30_32;
    if (v41 != 0) {
        v42 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
        v45 = (v44 >> 16) ^ v44;
        v46 = (void *)v4->f0x38_64;
        v47 = (uint8_t)v45 & 0x7f;
        v48 = v45 >> 7;
        for (;;) {
            v49 = v48 & (v41 - 1);
            v50 = ((char *)(v46)) + (uint64_t)v49 * 144;
            v51 = *(uint128_t *)v50;
            v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v52 != 0) {
                v53 = (uint16_t)v52;
                do {
                    v54 = ctz32(v53);
                    if (*(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 3) + 16) != v42) goto continue_141747adf;
                    if ((v54 | (v49 << 4)) == -1) goto break_b30;
                    v55 = (struct class_1461f7c90 *)sub_144f97130(192);
                    if (v55 == NULL) {
                        v56 = NULL;
                    } else {
                        ((struct class_1461f7c90 *)(v55))->ctor();
                        v56 = v55;
                    }
                    this->sub_141747ef0(v56);
                    sub_141747f60(((struct s_140091450_36 *)(v55)));
                    goto break_b30;
                continue_141747adf:
                    v57 = (v53 - 1) & v53;
                    v53 = v57;
                } while (v53 != 0);
            }
            if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) break;
            v48 = v49 + 1;
        }
    }
break_b30:
    v58 = ((struct s_141747870_34 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    v59 = v58->f0x258_16;
    v60 = v58->f0x25a_16;
    v61 = v58->f0x25c_16;
    if (((v60 == -1) | (v59 == -1) | (v61 == -1)) == 0) {
        v62 = v58->f0x256_16;
        v63 = (struct class_1461f7c90 *)sub_144f97130(192);
        if (v63 == NULL) {
            v64 = NULL;
        } else {
            ((struct class_1461f7c90 *)(v63))->ctor();
            v64 = v63;
        }
        this->sub_141747ef0(v64);
        sub_141919a80(v63->f0x20_64, 0, (uint32_t)v62);
        sub_141919a80(v63->f0x20_64, 1, (uint32_t)v59);
        sub_141919a80(v63->f0x20_64, 2, (uint32_t)v60);
        sub_141919a80(v63->f0x20_64, 3, (uint32_t)v61);
        v63->vt->vf22(v63, v1);
        v58 = ((struct s_141747870_34 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    }
    v65 = v58->f0x45a_16;
    v66 = v58->f0x45c_16;
    if (((v66 == -1) | (v65 == -1)) == 0) {
        v67 = v58->f0x45e_16;
        v68 = v58->f0x460_16;
        v69 = (struct class_1461f7e00 *)sub_144f97130(104);
        if (v69 == NULL) {
            v70 = NULL;
        } else {
            ((struct class_1461f7e00 *)(v69))->ctor((uint32_t)v65, (uint32_t)v66, (uint32_t)v67, (int32_t)v68);
            v70 = v69;
        }
        this->sub_141747ef0(((struct class_1461f7c90 *)(v70)));
        ((struct class_1461f7e00 *)(v69))->sub_1425073a0();
        v58 = ((struct s_141747870_34 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)v2 + 248)));
    }
    if (v58->f0x27c_16 == 0xffff || v58->f0x27e_16 == 0xffff) {
        return;
    }
    v71 = (struct class_1461f8b90 *)sub_144f97130(40);
    if (v71 != NULL) {
        ((struct class_1461f8b90 *)(v71))->ctor();
    }
    this->sub_141747ef0(((struct class_1461f7c90 *)(v71))); return;
}

struct class_1461f8ae0 *class_1461f8ae0::ctor()
{
    this->f0x8_8 = this->f0x8_8 | 3;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461f8ae0_vtbl *)((void *)&g_1461f8ae0));
    this->f0x18_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3ecccccd00000000;
    *(uint64_u *)(((char *)((void *)this)) + 36) = 0x40200000;
    return this;
}

void class_146544870::sub_141747ef0(struct class_1461f7c90 *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    a2->f0x10_64 = this->f0x8_64 & 0xfffffffffffffff0;
    v1 = this->f0x24_32;
    if (v1 == this->f0x20_32) {
        sub_14256fa00(((struct s_1401b6070_0 *)(((char *)((void *)this)) + 32)), (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = this->f0x24_32;
    } else {
        v2 = v1;
    }
    v3 = (void *)this->f0x28_64;
    v4 = v2 + 1;
    this->f0x24_32 = v4;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    if ((uint32_t)VCALL(a2, 8)(a2, v4)   == 3) {
        this->f0x14_8 = this->f0x14_8 | 1;
    }
    return;
}

void sub_141747f60(struct s_141747f60_0 *a1)
{
    sub_141748520(((struct class_1461f8040 *)(a1)));
    a1->f0x73_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = 0;
    return;
}

void class_1461f8ae0::sub_141747f80()
{
    struct s_141747f80_32 *v1;
    struct s_1452eb880_0 *v2;
    float v3, v6, v7, v13, v16;
    uint64_t v4, v5;
    uint128_t v8, v9, v10, v11, v12, v14, v15, v17, v18;
    uint8_t local_88[28];
    uint32_t local_68;

    v1 = (struct s_141747f80_32 *)this->f0x10_64;
    v2 = (struct s_1452eb880_0 *)sub_14515d910(v1->f0x9c_32);
    if (v2 == NULL) {
        class_1462e6510__vf70((struct class_1462e6510 *)v1, local_88);
        v3 = *(float_u *)&local_88[16] - *(float_u *)local_88;
    } else {
        v4 = ((uint64_t)(sub_1452eb880(v2, 32)));
        v5 = ((uint64_t)(sub_1452eb880(v2, 33)));
        if (v4 == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)v1, local_88);
            v3 = *(float_u *)&local_88[16] - *(float_u *)local_88;
        } else if (v5 == 0) {
            class_1462e6510__vf70((struct class_1462e6510 *)v1, local_88);
            v3 = *(float_u *)&local_88[16] - *(float_u *)local_88;
        } else {
            sub_140453350(local_88, ((struct s_14031a940_35 *)(*(uint64_u *)(v1->f0x20_64 + 248))), 32);
            sub_140453350(&local_68, ((struct s_14031a940_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x10_64 + 32) + 248))), 33);
            v3 = as_f32(local_68) - *(float_u *)local_88;
        }
    }
    this->f0x28_f32 = v3;
    class_1462e6510__vf70((struct class_1462e6510 *)this->f0x10_64, local_88);
    v6 = *(float_u *)&local_88[8];
    v7 = f32_min_x86(f32_fma(*(float_u *)&local_88[24] - v6, 0.5f, -0.05f), this->f0x20_f32);
    v8 = *(uint32_u *)&local_88[4];
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (uint128_t)as_u32(v6 + 0.1f + v7);
    this->f0x20_f32 = v7;
    v11 = v_shuffle32x4(0, v10, 4, 1, 2, 3);
    *(uint128_t *)(((char *)((void *)this)) + 48) = v_shuffle32x4(v_shuffle32x4(0, v9, 4, 1, 2, 3), v11, 1, 0, 4, 5);
    v12 = insert128(v9, as_u32(as_f32((uint32_t)v9) - this->f0x24_f32), 0, 32);
    *(uint128_t *)(((char *)((void *)this)) + 64) = v_shuffle32x4(v_shuffle32x4(0, v12, 4, 1, 2, 3), v11, 1, 0, 4, 5);
    v13 = this->f0x28_f32;
    v14 = (uint128_t)as_u32(v13 * 0.45f);
    v15 = (uint128_t)as_u32(v13 * 0.55f);
    *(uint128_t *)(((char *)((void *)this)) + 80) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v14, v9, 0, 4, 1, 5), v10, 0, 1, 4, 3), v14, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 96) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v15, v12, 0, 4, 2, 3), v10, 0, 1, 4, 3), v15, 0, 1, 2, 4);
    v16 = -v13;
    v17 = insert128(0x3ee66666, as_u32(f32_fma(v16, 0.45f, -0.0f)), 0, 32);
    v18 = insert128(0x3f0ccccd, as_u32(f32_fma(v16, 0.55f, -0.0f)), 0, 32);
    *(uint128_t *)(((char *)((void *)this)) + 112) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v17, v9, 0, 4, 1, 5), v10, 0, 1, 4, 3), v17, 0, 1, 2, 4);
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v18, v12, 0, 4, 2, 3), v10, 0, 1, 4, 3), v18, 0, 1, 2, 4);
    return;
}

struct class_1461f8a30 *class_1461f8a30::ctor()
{
    this->f0x8_8 = this->f0x8_8 | 3;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_1461f8a30_vtbl *)((void *)&g_1461f8a30));
    this->f0x20_32 = 0xffffffff;
    return this;
}

struct class_1461f7c90 *class_1461f7c90::ctor()
{
    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->ctor(4, 1.0f, 0.9f, 0x41700000, 0x41f00000, 0x43480000);
    this->vt = ((struct class_1461f7c90_vtbl *)((void *)&g_1461f7c90));
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0xffffffff3f000000;
    *(uint64_u *)(((char *)((void *)this)) + 60) = 0xffffffffffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    this->f0x54_64 = 0x3f800000bf800000;
    this->f0x5c_32 = 0x3f800000;
    this->f0x60_16 = 0;
    this->f0x62_8 = 0;
    this->f0x64_32 = 0x1ffff;
    this->f0x74_8 = 0;
    this->f0x88_32 = 0;
    this->f0x68_64 = 0;
    this->f0x6f_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_8 = 255;
    this->f0xb4_64 = 0;
    return this;
}

struct class_1461f8110 *class_1461f8110::ctor(uint16_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    this->f0x8_8 = this->f0x8_8 | 3;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461f8110_vtbl *)((void *)&g_1461f8110));
    this->f0x20_64 = 0;
    sub_1417482c0(((struct class_1461f7d50 *)(this)), a2, a3, a4, v3, v2, v1);
    return this;
}

void sub_1417482c0(struct s_1417482c0_0 *a1, uint64_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v7, v8;
    int64_t v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    a1->f0x18_16 = a2;
    a1->f0x28_32 = as_u32(a3);
    v4 = a1->f0x20_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        a2 = a1->f0x18_16;
    }
    v5 = (int16_t)a2;
    a1->f0x20_64 = sub_144f97130(mulhi_u64(v5, 72) == 0 ? v5 * 72 : 0xffffffffffffffff);
    if ((int16_t)a2 >= 1) {
        v6 = 0;
        v7 = 0;
        do {
            v6 = v6 + 1;
            v8 = a1->f0x20_64 + v7;
            *(uint16_u *)v8 = 0;
            *(uint64_u *)(v8 + 4) = 0xffffffff;
            *(float_u *)(v8 + 20) = a4;
            *(uint32_u *)(v8 + 24) = v1;
            *(uint32_u *)(v8 + 28) = v2;
            *(uint32_u *)(v8 + 32) = v3;
            *(uint32_u *)(v8 + 48) = 0;
            *(uint8_t *)(v8 + 44) = 0;
            *(uint64_u *)(v8 + 36) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 52) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 56) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 60) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 48) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 52) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 56) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 60) = 0;
            *(uint32_u *)(a1->f0x20_64 + v7 + 64) = 0;
            *(uint8_t *)(a1->f0x20_64 + v7 + 68) = 0;
            *(uint8_t *)(a1->f0x20_64 + v7 + 69) = 0;
            v7 = v7 + 72;
        } while (v6 < (int16_t)a1->f0x18_16);
    }
    return;
}

struct class_1461f7d50 *class_1461f7d50::ctor(uint32_t a2, uint32_t a3)
{
    struct s_141748400_32 *v1;
    struct s_141748400_33 *v2;

    ((struct class_1461f8110 *)((struct class_1461f8110 *)this))->ctor_2();
    this->vt = ((struct class_1461f7d50_vtbl *)((void *)&g_1461f7d50));
    this->f0x34_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x4000000040400000;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x88_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 100) = v256(0, 0, 0, 0);
    this->f0x90_16 = 257;
    this->f0x92_32 = 0;
    this->f0x95_32 = 0;
    this->f0x9c_64 = 0x3f8000003f800000;
    this->f0xa4_32 = 0;
    this->f0xa8_8 = 0;
    this->f0xac_32 = 0;
    sub_1417482c0(this, 2, 1.0f, 1.0f, 0x42960000, 0x41a00000, 0x420c0000);
    v1 = (struct s_141748400_32 *)sub_140682120(((void *)(this->f0x20_64)), 0);
    v1->f0x4_32 = a2;
    v1->f0x40_8 = 0;
    v2 = (struct s_141748400_33 *)sub_140682120(((void *)(this->f0x20_64)), 1);
    v2->f0x4_32 = a3;
    v2->f0x2c_8 = 1;
    this->f0x30_32 = 0;
    return this;
}

struct class_1461f8110 *class_1461f8110::ctor_2()
{
    this->f0x8_8 = this->f0x8_8 | 3;
    this->f0x10_64 = 0;
    this->vt = ((struct class_1461f8110_vtbl *)((void *)&g_1461f8110));
    this->f0x18_16 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    return this;
}

void sub_141748520(struct s_141748520_0 *a1)
{
    struct s_141748520_32 *v1;
    struct s_141748520_33 *v2;
    struct s_141748520_34 *v3;
    uint32_t v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v25, v26, v27, v28, v29, v30;
    struct s_141748520_36 *v5;
    void *v10, *v14;
    uint128_t v11, v15;
    struct s_1400746e0_0 *v21;
    uint64_t v22, v23, v24, v36, v37;
    uint8_t v31;
    uint16_t v32;
    struct s_141748520_37 *v33;
    int32_t v34, v35;
    struct s_141748520_38 *v38;
    struct s_141748520_39 *v39;
    uint32_t local_9c;

    a1->f0x38_64 = 0xffffffffffffffff;
    a1->f0x40_32 = 0xffffffff;
    v1 = (struct s_141748520_32 *)a1->f0x10_64;
    v2 = (struct s_141748520_33 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x10_32 == 0) {
        return;
    }
    v3 = (struct s_141748520_34 *)sub_144fe37f0(v1->f0x9c_32);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (void *)v3->f0x38_64;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = v9 >> 7;
        for (;;) {
            v13 = v12 & (v4 - 1);
            v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                do {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_141748619;
                    v19 = (v13 << 4) | v18;
                    if (v19 == -1) {
                        v5 = NULL;
                        goto break_b13;
                    }
                    v5 = ((struct s_1400682f0_33 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                    goto break_b13;
                continue_141748619:
                    v20 = (v17 - 1) & v17;
                    v17 = v20;
                } while (v17 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) {
                v5 = NULL;
                break;
            }
            v12 = v13 + 1;
        }
    }
break_b13:
    v21 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v21 == NULL) {
        return;
    }
    if (v5->f0x10_16 != 0) {
        v22 = 52;
        v23 = 0;
        do {
            v24 = v5->f0x8_64 + v22;
            v25 = *(uint32_u *)(v24 - 28);
            v26 = *(uint32_u *)(v24 - 24);
            v27 = *(uint32_u *)(v24 - 20);
            v28 = *(uint32_u *)(v24 - 16);
            v29 = *(uint32_u *)(v24 - 12);
            v30 = *(uint32_u *)(v24 - 52);
            v31 = *(uint8_t *)v24;
            if ((uint8_t)sub_1400746e0(v21, *(uint32_u *)(v24 - 48), &local_9c) == 0) goto continue_b24;
            if (v30 == 3) {
                a1->f0x40_32 = v23;
                v32 = 2;
            } else if (v30 == 2) {
                a1->f0x3c_32 = v23;
                v32 = 1;
            } else if (v30 != 1) {
                v32 = 4;
            } else {
                a1->f0x38_32 = v23;
                v32 = 0;
            }
            sub_141919a80(a1->f0x20_64, v32, local_9c);
            v33 = (struct s_141748520_37 *)sub_140682120(((void *)(a1->f0x20_64)), v32);
            v33->f0x14_32 = v25;
            v33->f0x18_32 = v26;
            v33->f0x1c_32 = v27;
            v33->f0x20_32 = v28;
            v33->f0x24_32 = v29;
            v33->f0x29_8 = v31 & 1;
        continue_b24:
            v23 = v23 + 1;
            v22 = v22 + 56;
        } while (v23 < v5->f0x10_16);
    }
    sub_141919710(a1);
    VCALL(a1, 22)(a1, a1->f0x10_64);
    if ((uint8_t)sub_143109db0(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        sub_1424ffbc0(a1);
    }
    v34 = a1->f0x3c_32;
    if (v34 >= 0) {
        a1->f0xa8_32 = *(uint32_u *)(v5->f0x8_64 + (int64_t)v34 * 56 + 44);
    }
    v35 = a1->f0x40_32;
    if (v35 < 0) {
        v36 = 0;
    } else {
        v37 = v5->f0x8_64 + (int64_t)v35 * 56;
        a1->f0xac_32 = *(uint32_u *)(v37 + 44);
        v36 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(v37 + 54);
    }
    sub_1424ffdb0(((struct s_14012d160_32 *)(a1)), 0, v36);
    v38 = (struct s_141748520_38 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if (v38 != NULL) {
        v39 = (struct s_141748520_39 *)v38->f0x170_64;
        if (v39 != NULL) {
            v39->f0x51c_8 = v39->f0x51c_8 | 8;
        }
    }
    return;
}

void sub_141748830(struct class_1461f7d50 *a1)
{
    struct s_141748830_32 *v1;
    struct s_141748830_34 *v2;
    struct s_141748830_35 *v3;
    uint32_t v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v21;
    void *v9, *v13;
    uint128_t v10, v14;
    struct s_141748830_36 *v19;
    float v20;
    uint8_t local_40[12];
    uint8_t local_30[32];

    if ((uint8_t)sub_143109db0(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
        return;
    }
    v1 = (struct s_141748830_32 *)a1->f0x10_64;
    v2 = ((struct s_141748830_34 *)(*(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248)));
    if (v2->f0x21c_16 == 0xffff || v2->f0x21e_16 == 0xffff || v2->f0x216_16 == 0xffff) {
        return;
    }
    v3 = (struct s_141748830_35 *)sub_144fe37f0(v1->f0x9c_32);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v3->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & (v4 - 1);
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_14174890d;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = ((struct s_141748830_36 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                if (v19 == NULL) {
                    return;
                }
                v20 = v19->f0x50_f32;
                if (!(v20 >= 0.0f)) {
                    return;
                }
                *(ptr_u *)local_30 = local_40;
                *(ptr_u *)&local_30[8] = (void *)sub_1425042d0;
                *(ptr_u *)local_40 = a1;
                *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
                *(float_u *)&local_40[8] = v20;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
                return;
            continue_14174890d:
                v21 = (v16 - 1) & v16;
                v16 = v21;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_1417489c0(struct s_1417489c0_0 *a1)
{
    struct s_1417489c0_32 *v1;
    struct s_1417489c0_34 *v2;
    int16_t v3, v4, v5;
    uint64_t v6, v9, v10, v11, v14, v16, v17, v19, v20, v22, v23, v24, v25, v28, v30, v31, v33, v34, v36,
        v37, v38, v39, v42, v44, v45, v47, v48, v50;
    struct s_1417489c0_37 *v7;
    struct s_140274ee0_0 *v8;
    uint16_t v12, v13, v26, v27, v40, v41;
    uint32_t v15, v21, v29, v35, v43, v49;
    struct s_1417489c0_40 *v18, *v32, *v46;

    v1 = (struct s_1417489c0_32 *)a1->f0x10_64;
    v2 = ((struct s_141748830_34 *)(*(ptr_u *)*(uint64_u *)(v1->f0x20_64 + 248)));
    v3 = v2->f0x21c_16;
    v4 = v2->f0x21e_16;
    v5 = v2->f0x216_16;
    if (((v4 == -1) | (v3 == -1) | (v5 == -1)) != 0) {
        return;
    }
    v6 = *(uint64_u *)(((char *)(sub_144e25990(v1->f0x9c_32))) + 24) + 24;
    *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
    v7 = (struct s_1417489c0_37 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v8 = (struct s_140274ee0_0 *)v7->f0x170_64;
    if (v8 == NULL) {
        return;
    }
    v9 = sub_144e25cf0(v7, (uint32_t)v3);
    v10 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v7->f0x170_64)), (uint16_t)v9) << 2;
    v11 = (int64_t)(int16_t)v9 * 112 + *(uint64_u *)(v7->f0x1a8_64 + 32);
    v12 = *(uint16_u *)(v11 + ((int64_t)*(int32_u *)(g_1466c7130 + v10) << 1) + 26);
    v13 = *(uint16_u *)(v11 + ((int64_t)*(int32_u *)(g_146161460 + v10) << 1) + 26);
    if (v12 >= v13) {
        v14 = v12;
    } else {
        v14 = v12;
        for (;;) {
            if ((uint16_t)VCALL(v7, 129)(v7, (uint32_t)v14)   != 0xffff) break;
            v15 = (uint32_t)v14 + 1;
            if (v13 == (uint16_t)v15) goto L_b11;
            v14 = v15;
        }
    }
    if ((uint16_t)v14 < v13) {
        for (;;) {
            v16 = (uint32_t)v14;
            v17 = VCALL(v7, 129)(v7, v16);
            sub_140274ee0(v8, (uint32_t)v17);
            v18 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            v19 = VCALL(v7, 129)(v7, v16);
            v20 = *(uint64_u *)(v18->f0x70_64 + ((uint64_t)(uint16_t)v19 << 3)) + 17;
            *(uint8_t *)v20 = *(uint8_t *)v20 | 0x20;
            do {
                v21 = v14 + 1;
                if ((uint16_t)v21 >= v13) goto L_b11;
                v22 = VCALL(v7, 129)(v7, v21);
                v14 = (uint32_t)v14 + 1;
            } while ((uint16_t)v22 == 0xffff);
        }
    }
L_b11:
    v23 = sub_144e25cf0(v7, (uint32_t)v4);
    v24 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v7->f0x170_64)), (uint16_t)v23) << 2;
    v25 = (int64_t)(int16_t)v23 * 112 + *(uint64_u *)(v7->f0x1a8_64 + 32);
    v26 = *(uint16_u *)(v25 + ((int64_t)*(int32_u *)(g_1466c7130 + v24) << 1) + 26);
    v27 = *(uint16_u *)(v25 + ((int64_t)*(int32_u *)(g_146161460 + v24) << 1) + 26);
    if (v26 >= v27) {
        v28 = v26;
    } else {
        v28 = v26;
        for (;;) {
            if ((uint16_t)VCALL(v7, 129)(v7, (uint32_t)v28)   != 0xffff) break;
            v29 = (uint32_t)v28 + 1;
            if (v27 == (uint16_t)v29) goto L_b20;
            v28 = v29;
        }
    }
    if ((uint16_t)v28 < v27) {
        for (;;) {
            v30 = (uint32_t)v28;
            v31 = VCALL(v7, 129)(v7, v30);
            sub_140274ee0(v8, (uint32_t)v31);
            v32 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
            v33 = VCALL(v7, 129)(v7, v30);
            v34 = *(uint64_u *)(v32->f0x70_64 + ((uint64_t)(uint16_t)v33 << 3)) + 17;
            *(uint8_t *)v34 = *(uint8_t *)v34 | 0x20;
            do {
                v35 = v28 + 1;
                if ((uint16_t)v35 >= v27) goto L_b20;
                v36 = VCALL(v7, 129)(v7, v35);
                v28 = (uint32_t)v28 + 1;
            } while ((uint16_t)v36 == 0xffff);
        }
    }
L_b20:
    v37 = sub_144e25cf0(v7, (uint32_t)v5);
    v38 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(v7->f0x170_64)), (uint16_t)v37) << 2;
    v39 = (int64_t)(int16_t)v37 * 112 + *(uint64_u *)(v7->f0x1a8_64 + 32);
    v40 = *(uint16_u *)(v39 + ((int64_t)*(int32_u *)(g_1466c7130 + v38) << 1) + 26);
    v41 = *(uint16_u *)(v39 + ((int64_t)*(int32_u *)(g_146161460 + v38) << 1) + 26);
    if (v40 >= v41) {
        v42 = v40;
    } else {
        v42 = v40;
        for (;;) {
            if ((uint16_t)VCALL(v7, 129)(v7, (uint32_t)v42)   != 0xffff) break;
            v43 = (uint32_t)v42 + 1;
            if (v41 == (uint16_t)v43) {
                return;
            }
            v42 = v43;
        }
    }
    if ((uint16_t)v42 >= v41) {
        return;
    }
    for (;;) {
        v44 = (uint32_t)v42;
        v45 = VCALL(v7, 129)(v7, v44);
        sub_140274ee0(v8, (uint32_t)v45);
        v46 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v7->f0x8_64 + 32)));
        v47 = VCALL(v7, 129)(v7, v44);
        v48 = *(uint64_u *)(v46->f0x70_64 + ((uint64_t)(uint16_t)v47 << 3)) + 17;
        *(uint8_t *)v48 = *(uint8_t *)v48 | 0x20;
        do {
            v49 = v42 + 1;
            if ((uint16_t)v49 >= v41) {
                return;
            }
            v50 = VCALL(v7, 129)(v7, v49);
            v42 = (uint32_t)v42 + 1;
        } while ((uint16_t)v50 == 0xffff);
    }
}
