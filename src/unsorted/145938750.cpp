#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145938750.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400946a0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/140458660.h"
#include "unsorted/140773170.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/1408febe0.h"
#include "unsorted/140d074e0.h"
#include "unsorted/141661c00.h"
#include "unsorted/141722dd0.h"
#include "unsorted/141a49310.h"
#include "unsorted/141b935d0.h"
#include "unsorted/141d08450.h"
#include "unsorted/1445c3ad0.h"
#include "unsorted/14503d800.h"
#include "unsorted/145159970.h"
#include "unsorted/1456d5d80.h"
#include "unsorted/14587df60.h"
#include "unsorted/145885090.h"

struct class_1466366f0 *class_1466366f0::ctor(struct class_1466365e0 *a2, struct class_146638538 *a3, struct class_146568df0 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct class_1466366f0 *self = this;
    uint8_t v1;
    struct class_14639cab0 *v2;
    uint32_t v3, v9, v11;
    v256_t v4;
    void *v5, *v7, *v8, *v10, *v18;
    uint64_t v6, v14;
    struct class_146636828 *v12, *v13;
    struct s_14503e5b0_0 *v15;
    struct s_14503e5b0_0 *v16;
    struct class_146638538 *v17;
    struct class_146638318 *v19, *v20;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = a8;
    v2 = (struct class_14639cab0 *)a7;
    v3 = a5;
    self->vt = ((struct class_1466366f0_vtbl *)((void *)&g_14674a860));
    self->f0x8_32 = 1;
    self->f0x10_64 = 0;
    self->vt = ((struct class_1466366f0_vtbl *)((void *)&g_1466366f0));
    self->f0x18_64 = (uint64_t)&g_1466367e0;
    *(v256_u *)&self->f0x20_64 = v256(0, 0, 0, 0);
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)self)) + 64)));
    self->f0x60_64 = 0;
    if (v2 == NULL) {
        sub_141723500(&local_70, ((void *)("MovieDef  \"")), sub_141723400(((void *)((*(uint64_u *)(a2->f0x40_64 + 72) & 0xfffffffffffffffc) + 12))), ((void *)(&g_14678a1d3)));
        v4 = *(v256_t *)&g_14617e240;
        v5 = *(ptr_u *)&g_14abcc310;
        v6 = local_70;
        *(uint32_u *)local_68 = (v3 >> 16) & 0x1000;
        *(v256_u *)&local_68[8] = v4;
        v2 = (struct class_14639cab0 *)VCALL(v5, 4)(v5, (v6 & 0xfffffffffffffffc) + 12, local_68);
        v7 = (void *)(local_70 & 0xfffffffffffffffc);
        v8 = ((char *)(v7)) + 8;
        v9 = *(uint32_u *)v8;
        *(uint32_u *)v8 = v9 - 1;
        if (v9 == 1) {
            v10 = *(ptr_u *)&g_14abcc310;
            VCALL(v10, 12)(v10, v7);
        }
        v1 = a8;
        v11 = a5;
    } else {
        v11 = v3;
    }
    v12 = (struct class_146636828 *)v2->vt->vf10(v2, 240, 0);
    ((struct class_146636828 *)(v12))->ctor(v2, a2, self, v11, v1);
    v13 = (struct class_146636828 *)self->f0x60_64;
    if (v13 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v13)));
    }
    v14 = a7;
    self->f0x60_64 = (uint64_t)v12;
    if (v14 == 0) {
        ((struct class_14639cab0 *)(v2))->vf43(v12);
    }
    if (a4 != NULL) {
        sub_14503e5b0(a4);
    }
    v15 = (struct s_14503e5b0_0 *)self->f0x28_64;
    if (v15 != NULL) {
        sub_14503e5c0(v15);
    }
    self->f0x28_64 = (uint64_t)a4;
    if (a3 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(a3)));
    }
    v16 = (struct s_14503e5b0_0 *)a6;
    v17 = (struct class_146638538 *)self->f0x30_64;
    if (v17 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v17)));
    }
    self->f0x30_64 = (uint64_t)a3;
    v18 = *(ptr_u *)&g_14abcc310;
    v19 = (struct class_146638318 *)VCALL(v18, 10)(v18, 88, 0);
    ((struct class_146638358 *)((struct class_146638358 *)v19))->ctor(v16);
    v19->vt = ((struct class_146638318_vtbl *)((void *)&g_146638318));
    v19->f0x10_64 = (uint64_t)&g_146638320;
    v19->f0x18_64 = (uint64_t)&g_146638348;
    v20 = (struct class_146638318 *)self->f0x20_64;
    if (v20 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v20)));
    }
    self->f0x20_64 = (uint64_t)v19;
    return self;
}

struct class_146638358 *class_146638358::ctor(struct class_146568df0 *a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146638358_vtbl *)((void *)&g_146638360));
    this->f0x10_64 = (uint64_t)&g_146638370;
    this->f0x18_64 = (uint64_t)&g_146638398;
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    this->vt = ((struct class_146638358_vtbl *)((void *)&g_146638358));
    this->f0x10_64 = (uint64_t)&g_146638320;
    this->f0x18_64 = (uint64_t)&g_146638348;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)this)) + 48)));
    this->f0x50_32 = 0;
    return this;
}

struct class_146636828 *class_146636828::ctor(struct class_14639cab0 *a2, struct class_1466365e0 *a3, struct class_1466366f0 *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v7;
    uint8_t v2;
    void *v3, *v5, *v6, *v8, *v9;
    uint64_t v4;
    struct class_146638d80 *v10, *v11;
    struct s_145938a40_2 *v12;
    uint64_t local_38;

    v1 = a5;
    this->f0x8_32 = 1;
    this->vt = ((struct class_146636828_vtbl *)((void *)&g_146636828));
    this->f0x10_64 = (uint64_t)a2;
    if (a3 != NULL) {
        sub_1407d50f0(((struct class_146568df0 *)(a3)));
    }
    v2 = a6;
    this->f0x18_64 = (uint64_t)a3;
    this->f0x20_64 = (uint64_t)a4;
    sub_145938c10(((struct s_140288030_1 *)(((char *)((void *)this)) + 48)), a2);
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_64 = 0;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)this)) + 144)));
    this->f0xd8_64 = 0;
    v3 = ((char *)((void *)this)) + 72;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    sub_14515adb0(((struct s_140004b40_0 *)(v3)));
    this->f0x70_64 = (uint64_t)a4;
    sub_14515ada0(((struct s_140004b40_0 *)(v3)));
    this->f0x28_32 = v1;
    this->f0xe8_8 = 0;
    this->f0xe0_32 = 0;
    this->f0xe4_32 = 0;
    this->f0xd0_32 = 0;
    if (a3->f0x38_32 == 2) {
        sub_140d074e0(&local_38, ((void *)((*(uint64_u *)(a3->f0x40_64 + 72) & 0xfffffffffffffffc) + 12)));
        v4 = sub_141a49310(&local_38, 0, 0);
        v5 = (void *)(local_38 & 0xfffffffffffffffc);
        v6 = ((char *)(v5)) + 8;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14abcc310;
            VCALL(v8, 12)(v8, v5);
        }
        if ((uint8_t)v4 != 0) goto L_b5;
    }
    v9 = *(ptr_u *)&g_14abcc310;
    v10 = (struct class_146638d80 *)VCALL(v9, 10)(v9, 72, 0);
    v10->f0x8_32 = 1;
    v10->vt = ((struct class_146638d80_vtbl *)((void *)&g_146638d80));
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)v10 + 16)))->ctor();
    sub_1416623c0(((char *)((void *)v10)) + 56);
    v10->f0x40_8 = 0;
    v11 = (struct class_146638d80 *)this->f0xd8_64;
    if (v11 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v11)));
    }
    this->f0xd8_64 = (uint64_t)v10;
L_b5:
    if (v2 != 0) {
        v12 = (struct s_145938a40_2 *)this->f0x18_64;
        this->f0xe0_32 = (uint32_t)VCALL(v12, 16)(v12);
        this->f0xe4_32 = *(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 64) + 80);
    }
    return this;
}

struct s_145938c10_0 *sub_145938c10(struct s_145938c10_0 *a1, struct class_14639cab0 *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    sub_141724520(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 24)));
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x38_8 = 0;
    a1->f0x40_64 = 0;
    return a1;
}
