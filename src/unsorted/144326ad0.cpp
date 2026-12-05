#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144326ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1410f2620.h"
#include "unsorted/142da2470.h"
#include "unsorted/142da95c0.h"
#include "unsorted/1430524f0.h"
#include "unsorted/143648130.h"
#include "unsorted/143648530.h"
#include "unsorted/143648570.h"
#include "unsorted/144325db0.h"
#include "unsorted/144326aa0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fde3f0.h"
#include "unsorted/14520f7a0.h"

int8_t class_1465c52f0::vf1(struct s_14002dec0_36 *a2, struct s_144326ad0_2 *a3)
{
    void *rbp;
    struct s_144326ad0_32 *v1;
    struct s_144326ad0_38 *v2;
    struct s_144326ad0_35 *v3;
    struct s_144326ad0_33 *v4;
    struct s_144326ad0_36 *v5;
    struct s_144326ad0_37 *v6;
    uint32_t v7, v10;
    uint64_t v8, v11, v23;
    struct s_144326ad0_34 *v9;
    struct s_144326ad0_39 *v12;
    uint8_t v13, v15, v17, v25;
    struct s_144326ad0_40 *v14;
    uint128_t v16;
    void *v18;
    float v19;
    bool v20;
    struct class_14647d5e0 *v21, *v22;
    struct class_14647d5a0 *v24;

    v1 = (struct s_144326ad0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = (struct s_144326ad0_33 *)v1->f0x18_64;
        if (v4 == NULL) {
            v5 = (struct s_144326ad0_36 *)v1->f0x10_64;
            if (v5 == NULL) {
                v2 = NULL;
                v3 = NULL;
            } else {
                v6 = (struct s_144326ad0_37 *)v5->f0x20_64;
                do {
                    v7 = v6->f0xc_32;
                    if (v7 == 0) goto continue_b17;
                    rbp = (void *)v6->f0x10_64;
                    v8 = 0;
                    do {
                        v3 = ((struct s_144326ad0_35 *)(*(ptr_u *)(((char *)(rbp)) + v8)));
                        if (v3 == NULL) goto continue_b16;
                        if ((uint8_t)VCALL(v3, 0)(v3, 0x9515e90a)   != 0) {
                            v2 = (struct s_144326ad0_38 *)v3->f0x30_64;
                            goto L_b21;
                        }
                    continue_b16:
                        v8 = v8 + 8;
                    } while ((uint64_t)v7 << 3 != v8);
                continue_b17:
                    v6 = (struct s_144326ad0_37 *)v6->f0x28_64;
                } while (v6 != NULL);
                v2 = NULL;
                v3 = NULL;
            }
        } else {
            v9 = (struct s_144326ad0_34 *)v4->f0x20_64;
            do {
                v10 = v9->f0xc_32;
                if (v10 == 0) goto continue_b8;
                rbp = (void *)v9->f0x10_64;
                v11 = 0;
                do {
                    v3 = ((struct s_144326ad0_35 *)(*(ptr_u *)(((char *)(rbp)) + v11)));
                    if (v3 == NULL) goto continue_b7;
                    if ((uint8_t)VCALL(v3, 0)(v3, 0x9515e90a)   != 0) {
                        v2 = (struct s_144326ad0_38 *)v3->f0x30_64;
                        goto L_b21;
                    }
                continue_b7:
                    v11 = v11 + 8;
                } while ((uint64_t)v10 << 3 != v11);
            continue_b8:
                v9 = (struct s_144326ad0_34 *)v9->f0x28_64;
            } while (v9 != NULL);
            v2 = NULL;
            v3 = NULL;
        }
    }
L_b21:
    v12 = (struct s_144326ad0_39 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v13 = 1;
    if (v12 == NULL) {
        v14 = NULL;
    } else {
        v14 = (struct s_144326ad0_40 *)sub_14520f7a0(v12->f0x9c_32);
        if (v14 != NULL) {
            if ((v14->f0x10_8 & 0x40) != 0) {
                v15 = this->f0x9_8;
                if (this->f0x8_8 != 1) {
                    v16 = *(uint32_u *)(g_149aa28a0 + ((uint64_t)v15 << 2));
                    v13 = 0;
                    goto L_b39;
                }
                v16 = *(uint32_u *)(g_149aa28a8 + ((uint64_t)v15 << 2));
                v13 = 0;
                goto L_b39;
            }
            v13 = 0;
        }
    }
    v17 = this->f0x9_8;
    if (this->f0x8_8 != 1) {
        if (v17 == 0) {
            if ((uint8_t)sub_144325db0(v12) == 0) {
                if ((this->f0x9_8 & 1) != 0) {
                    v18 = (void *)&g_149aa288c;
                } else {
                    v18 = (void *)&g_149aa2884;
                }
            } else {
                v18 = (void *)&g_149aa2888;
            }
        } else {
            v18 = (void *)&g_149aa288c;
        }
    } else {
        v18 = ((char *)((void *)&g_149aa2890)) + ((uint64_t)v17 << 2);
    }
    v16 = *(uint32_u *)v18;
    if (v2 != NULL) {
        v19 = v2->f0x10_f32;
        if (v19 >= 0.0f) {
            v16 = (uint128_t)as_u32(v19);
        }
    }
L_b39:
    a3->f0x0_32 = v16;
    if (this->f0x9_8 == 0) {
        sub_144326e60(((struct s_1400ff730_0 *)(v3)), v16, this->f0x8_8);
        if (v13 == 0) {
            sub_142da32c0(((struct s_14000c2f0_35 *)(((char *)((void *)v14)) + 880)), v16);
        }
    }
    if (this->f0x8_8 != 0) {
        a3->f0x18_32 = 0x1000000;
        return 1;
    }
    if (this->f0x9_8 == 0) {
        v20 = v2 == NULL;
        if (!v20 && (v2->f0x2c_8 & 0x10) != 0) {
            a3->f0x1c_32 = 0x9ca5faa3;
            a3->f0x20_16 = 257;
        }
        if (v13 != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        if ((uint8_t)sub_144fde3f0(((char *)((void *)v14)) + 3008) != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        v21 = (struct class_14647d5e0 *)sub_144f97130(24);
        if (v21 != NULL) {
            ((struct class_14647d620 *)((struct class_14647d620 *)v21))->ctor();
        }
        a3->f0x28_64 = (uint64_t)v21;
        v21->f0xc_32 = *(uint32_u *)&g_149aa28b8;
        if (!v20 && (v2->f0x2c_8 & 0x10) != 0) {
            v21->f0x10_32 = 0x9ca5faa3;
            v21->f0x14_8 = 1;
        }
    } else {
        if (*(uint8_t *)&g_149aa28b4 == 1) {
            a3->f0x1c_32 = 0x9ca5faa3;
            a3->f0x20_16 = 257;
        }
        if (v13 != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        if ((v14->f0x10_8 & 0x20) != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        if ((~v14->f0x370_32 & 0xc000) != 0) {
            a3->f0x18_32 = 0x1000000;
            return 1;
        }
        v22 = (struct class_14647d5e0 *)sub_144f97130(64);
        if (v22 != NULL) {
            ((struct class_14647d5e0 *)(v22))->ctor();
        }
        a3->f0x28_64 = (uint64_t)v22;
        a3->f0xc_8 = 1;
        v22->f0x8_8 = 1;
        v22->f0xc_32 = 0x72c16ffb;
        v22->f0x18_32 = 0xd780458d;
        if (*(uint8_t *)&g_149aa28b5 == 1) {
            v22->f0x34_32 = 1;
        }
        if (*(uint8_t *)&g_149aa28b6 == 1) {
            v23 = v14->f0x378_64;
            if (v23 != 0) {
                v24 = (struct class_14647d5a0 *)sub_144f97130(32);
                ((struct class_14647d5a0 *)(v24))->ctor();
                v25 = *(uint8_t *)&g_149aa28b7;
                v24->f0x18_64 = v23;
                v22->f0x28_64 = (uint64_t)v24;
                v24->f0x10_64 = 0x3f800000;
                if (v25 == 1) {
                    v22->f0x34_32 = 1;
                }
            }
        }
        v22->f0x38_32 = (uint32_t)(uint64_t)this;
        sub_142dae130(((struct s_142dae130_0 *)(v14)), (uint32_t)(uint64_t)this);
    }
    a3->f0x18_32 = 0x1000000;
    return 1;
}

void sub_144326e60(struct s_144326e60_0 *a1, float a2, uint8_t a3)
{
    if (a3 == 0) {
        a1->f0x48_32 = as_u32(a2);
        return;
    }
    a1->f0x4c_32 = as_u32(a2);
    return;
}
