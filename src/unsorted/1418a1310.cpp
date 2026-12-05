#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a1310.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040870.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402bc310.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/1409f56d0.h"
#include "unsorted/140b833e0.h"
#include "unsorted/140d07710.h"
#include "unsorted/141661c00.h"
#include "unsorted/14189e2c0.h"
#include "unsorted/1418a16c0.h"
#include "unsorted/1418a17c0.h"
#include "unsorted/1418a1860.h"
#include "unsorted/1418a1b20.h"
#include "unsorted/141c06290.h"
#include "unsorted/1420feb60.h"
#include "unsorted/1445c4280.h"
#include "unsorted/14503d800.h"
#include "unsorted/145b52d90.h"

int32_t class_146635ab0::vf1(uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1418a1310_32 *v1;
    uint32_t v2, v8;
    uint64_t v3, v20;
    struct s_1418a1310_33 *v4;
    struct s_1418a1310_34 *v5;
    struct s_1418a1310_35 *v6;
    struct s_1418a1310_36 *v7;
    struct s_1418a1310_38 *v9;
    void *v10, *v13, *v15, *v18;
    struct class_146636410 *v11;
    struct s_14503e5b0_0 *v12;
    struct class_146638538 *v14;
    struct class_146636410 *v16;
    struct s_1418a1310_40 *v17;
    struct s_1418a1310_41 *v19;
    struct s_1407d50f0_0 *v21;
    struct s_140d07710_0 *v22;
    struct s_1407d50f0_0 *v23;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (struct s_1418a1310_32 *)this->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x8_64 == 0) {
        return 0;
    }
    local_60 = a2;
    local_68 = (uint64_t)this;
    v2 = a4 & 0x300;
    v3 = 0;
    for (;;) {
        v4 = ((struct class_1466365e0 *)(*(ptr_u *)(v1->f0x0_64 + (v3 << 3))));
        v5 = (struct s_1418a1310_34 *)v4->f0x40_64;
        sub_1418a15c0(v5->f0xe4_32, ((struct s_145b52de0_0 *)(v5->f0xf8_64)));
        v6 = ((struct s_1418a1310_35 *)(*(ptr_u *)(v4->f0x40_64 + 288)));
        while (v6 != NULL) {
            v7 = (struct s_1418a1310_36 *)v6->f0x8_64;
            if ((v7->f0x1c_32 & (uint32_t)((a4 & 0x10) + (uint64_t)(v2 == 0 ? v2 : 768) + 3)) != (a4 & 0x313)) goto continue_b7;
            if ((uint32_t)sub_140b83810(((void *)(VCALL(v7, 1)(v7))), a3) != 0) goto continue_b7;
            v8 = v6->f0x10_32;
            v9 = (struct s_1418a1310_38 *)a5;
            if (v9 == NULL) {
                if (a7 == 0) {
                    return 0;
                }
                v10 = *(ptr_u *)&g_14abcc310;
                v11 = (struct class_146636410 *)VCALL(v10, 10)(v10, 112, 0);
                v12 = (struct s_14503e5b0_0 *)a6;
                ((struct class_146636518 *)((struct class_146636518 *)v11))->ctor_2(v12, ((struct s_14403ac30_32 *)(*(uint64_u *)(a7 + 16))));
                v13 = *(ptr_u *)&g_14abcc310;
                v14 = (struct class_146638538 *)VCALL(v13, 10)(v13, 80, 0);
                ((struct class_146638538 *)(v14))->ctor(v12);
                v15 = *(ptr_u *)&g_14abcc310;
                v16 = (struct class_146636410 *)VCALL(v15, 10)(v15, 144, 0);
                ((struct class_146636410 *)(v16))->ctor(v11, v12, v14);
                v17 = (struct s_1418a1310_40 *)sub_1418a1620(v16, v4, 1);
                sub_14503e5c0(((struct class_146568df0 *)(v16)));
                sub_14503e5c0(((struct class_146568df0 *)(v14)));
            } else {
                v18 = *(ptr_u *)&g_14abcc310;
                v11 = (struct class_146636410 *)VCALL(v18, 10)(v18, 144, 0);
                ((struct class_146636410 *)(v11))->ctor(((struct class_146636410 *)(v9->f0x28_64)), ((void *)(a6)), ((struct class_146638538 *)(v9->f0x30_64)));
                v17 = (struct s_1418a1310_40 *)sub_1418a1620(v11, v4, *(uint32_u *)(v9->f0x60_64 + 40) | 1);
            }
            sub_14503e5c0(((struct class_146568df0 *)(v11)));
            if (v17 == NULL) {
                return 0;
            }
            *(uint128_t *)local_58 = 0;
            v19 = (struct s_1418a1310_41 *)v17->f0x60_64;
            if ((v19->f0x68_8 & 1) == 0 || v19->f0x38_32 <= v8) {
                sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v19)) + 48)), ((struct s_140d097d0_1 *)(local_58)), v8);
                v20 = (uint64_t)local_58;
            } else {
                v20 = v19->f0x40_64 + ((uint64_t)v8 << 4);
                v21 = ((struct class_146568df0 *)(*(ptr_u *)v20));
                if (v21 != NULL) {
                    sub_1407d50f0(v21);
                }
                v22 = ((struct class_146568df0 *)(*(ptr_u *)local_58));
                if (v22 != NULL) {
                    sub_140d07710(v22);
                }
            }
            v23 = ((struct class_146568df0 *)(*(ptr_u *)v20));
            if (v23 != NULL) {
                sub_1418a15d0(((struct s_1418a0e40_0 *)(local_60)), ((struct class_146568df0 *)(v17)), v23);
                sub_140d07710(v23);
            }
            sub_140d07710(((struct class_146568df0 *)(v17)));
            return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v23 != NULL);
        continue_b7:
            v6 = (struct s_1418a1310_35 *)v6->f0x18_64;
        }
        v3 = (uint32_t)v3 + 1;
        v1 = ((struct s_140045f20_0 *)(*(ptr_u *)(local_68 + 24)));
        if (v1->f0x8_64 <= v3) {
            return 0;
        }
    }
}

void sub_1418a15c0(int32_t a1, struct s_145b52de0_0 *a2)
{
    if (a1 < 2) {
        sub_145b52de0(a2); return;
    }
    return;
}

void sub_1418a15d0(struct s_1418a15d0_0 *a1, struct s_1407d50f0_0 *a2, struct s_1407d50f0_0 *a3)
{
    struct s_1407d50f0_0 *v1;
    struct s_1407d50f0_0 *v2;

    sub_1407d50f0(a2);
    sub_1407d50f0(a3);
    v1 = (struct s_1407d50f0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_140d07710(v1);
    }
    v2 = (struct s_1407d50f0_0 *)a1->f0x8_64;
    if (v2 != NULL) {
        sub_140d07710(v2);
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    return;
}

void *sub_1418a1620(struct class_146636410 *a1, struct s_1418a1620_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1418a17c0_0 *v2;
    void *v3;
    struct s_14503e5c0_0 *v4;
    uint64_t local_20;

    if (a2 == NULL) {
        v1 = (uint64_t)&local_20;
        a2 = NULL;
    } else {
        sub_1418a16c0(a1, *(uint64_u *)(a2->f0x40_64 + 72));
        v1 = (uint64_t)&local_20;
    }
    *(uint64_u *)v1 = 0;
    v2 = (struct s_1418a17c0_0 *)sub_1418a1b20(a1, a2, a3, ((void *)(v1)), 0);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)sub_1418a17c0(v2, ((void *)(local_20)), a1, (uint8_t)a3, 0);
    }
    v4 = (struct s_14503e5c0_0 *)local_20;
    if (v4 != NULL) {
        sub_14503e5c0(v4);
    }
    return v3;
}
