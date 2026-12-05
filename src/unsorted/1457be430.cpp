#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457be430.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/14121f370.h"
#include "unsorted/141290530.h"
#include "unsorted/1412ea4e0.h"
#include "unsorted/1412ea6a0.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/1413124e0.h"
#include "unsorted/14132ff90.h"
#include "unsorted/14134c740.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/141564050.h"
#include "unsorted/14159f6d0.h"
#include "unsorted/1417133d0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/1418bc7d0.h"
#include "unsorted/1419ce230.h"
#include "unsorted/141a8c4b0.h"
#include "unsorted/141aea370.h"
#include "unsorted/141aeec30.h"
#include "unsorted/141c68280.h"
#include "unsorted/142f90850.h"
#include "unsorted/142fb0350.h"
#include "unsorted/1440b7020.h"
#include "unsorted/1450d8ed0.h"

void class_1463b57f0::vf50(struct s_141c68280_0 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v5, v9, v12, v14, v17;
    struct s_141290530_0 *v4;
    struct s_1457be430_34 *v6;
    void *v7;
    struct s_1457be430_35 *v8;
    struct s_14132ff90_0 *v10;
    struct s_1440b7020_0 *v11;
    struct s_1457be430_36 *v13;
    uint32_t v15, v20;
    struct s_1457be430_37 *v16;
    struct s_1457be430_33 *v18;
    struct s_1457be430_32 *v19;
    uint64_t local_40;

    if ((uint8_t)sub_14134cb70(((struct class_1463b5c60 *)(this))) != 0) {
        return;
    }
    if ((this->f0x10_8 & 1) == 0) {
        if ((this->f0x2940_8 & 2) == 0) {
            ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
        }
    } else {
        v1 = sub_14134d000(this);
        v2 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 1)));
        if (v2 != 0) {
            v3 = sub_142fb6980(((void *)(this->f0x2538_64)), this->f0x2540_32, ((void *)(v2)));
        } else {
            v3 = 0;
        }
        if (v1 != 0 && (uint8_t)v3 == 0 && (this->f0x294b_8 & 1) == 0) {
            this->vt->vf108(this, __noarg);
        }
    }
    v4 = (struct s_141290530_0 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    v5 = sub_1412ea4e0(this->f0x10_32, this->f0x2940_8);
    if (a2 != NULL && (uint8_t)v5 != 0 && v4 != NULL) {
        if ((uint8_t)VCALL(a2, 2)(a2, 0xbd4e50bc)   != 0 && (a2->f0x3b6_8 & 0x10) != 0) {
            v6 = (struct s_1457be430_34 *)this->f0x2238_64;
            if (v6 != NULL) {
                if ((((uint8_t)a3 ^ 1) | ((v6->f0x101_8 & 8) == 0)) == 0) {
                    v7 = (void *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
                    if (v7 != NULL) {
                        v8 = (struct s_1457be430_35 *)sub_1417133d0(v7);
                        if (v8 != NULL) {
                            v9 = this->f0x28_64;
                            v10 = (struct s_14132ff90_0 *)sub_1450da490(v8->f0x9c_32);
                            if (v10 != NULL) {
                                if ((uint8_t)sub_14132ff90(v10) != 0) {
                                    v11 = (struct s_1440b7020_0 *)sub_1418bcb80(v10);
                                    if (v11 != NULL) {
                                        sub_1440b7020(v11, &local_40, ((void *)(v9)), v8);
                                        v12 = local_40;
                                        if (v12 != 0) {
                                            v13 = ((struct s_141220200_32 *)(*(ptr_u *)&g_14ab7f650));
                                            v14 = sub_142fb6430(((struct s_1400ff260_0 *)(v13->f0x148_64)), v13->f0x150_16, v12);
                                            if (v14 != 0) goto L_b47;
                                        }
                                    }
                                }
                            }
                            v14 = ((uint64_t)(sub_141316fe0(((struct s_141220200_32 *)(*(uint64_u *)&g_14ab7f650)), v8)));
                            if (v14 == 0) {
                                v15 = v6->f0x48_32;
                                if (v15 != 0) {
                                    v16 = ((struct s_14177b3c0_43 *)(*(ptr_u *)&g_14ab7f650));
                                    v14 = ((uint64_t)(sub_1400ff260(((struct s_1400ff260_0 *)(v16->f0x148_64)), v16->f0x150_16, v15)));
                                    if (v14 == 0) {
                                        v14 = sub_1419ce230(v16, v9, v8, v15);
                                    }
                                } else {
                                    v14 = 0;
                                }
                            }
                        L_b47:
                            if (v14 != this->f0x2300_64) goto L_b10;
                        }
                    }
                }
            }
            this->f0x294b_8 = this->f0x294b_8 | 0x20;
            sub_141aea370(((struct class_1463b5c60 *)(this)), v4, 1);
        }
    }
L_b10:
    v17 = sub_14177cea0(this);
    if (sub_14134d010(((void *)(this->f0x2298_64))) != 0) {
        if ((uint8_t)sub_141290530(v4) != 0) {
            v18 = (struct s_1457be430_33 *)sub_141564050(v4);
            if (v18 != NULL && v18->f0x318_64 == v17) {
                sub_141a8c4b0(v18, 0);
            }
        }
    }
    if ((this->f0x19_8 & 0x40) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
    }
    if ((uint8_t)sub_1412ea4e0(this->f0x10_32, this->f0x2940_8) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
    }
    v19 = (struct s_1457be430_32 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v19 == NULL || (v19->f0x3b4_8 & 0x20) == 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
    }
    sub_14177d110(((struct class_1463b5c60 *)(this)), 0);
    if (this->f0x230c_32 != 0) {
        this->vt->vf17(this, 1);
    }
    v20 = this->f0x2928_32;
    if (v20 != 3 && v20 != 0) {
        ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
    }
    if (this->f0x230c_32 != 0) {
        if ((uint8_t)sub_142f91c90(((struct class_1463b5c60 *)(this)), __noarg, __noarg, __noarg) == 0) {
            ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
        }
    }
    sub_14159f760(((struct class_1463b5c60 *)(this)), 1);
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf50(); return;
}

__regs_t class_1463b4f30::vf50()
{
    uint128_t xmm0;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14134cb70(((struct class_1463b5c60 *)(this)));
    if ((uint8_t)v1 != 0) {
        return __regs(  v1,   xmm0);
    }
    v1 = this->vt->vf106(this,   &xmm0);
    if ((uint8_t)v1 != 0) {
        v2 = this->f0x2928_32;
        if (v2 == 3 || v2 == 0) {
            return __tailcall(sub_14159f760(((struct class_1463b5c60 *)(this)), 1));
        }
        v1 = v2;
    }
    return __regs(  v1,   xmm0);
}
