#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c7e460.h"
#include "unsorted/140008d70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400fef20.h"
#include "unsorted/14016d020.h"
#include "unsorted/14039a070.h"
#include "unsorted/1410e7090.h"
#include "unsorted/144da6330.h"
#include "unsorted/144e96700.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"

struct s_141c7e460_0 *sub_141c7e460(struct s_141c7e460_0 *a1, struct s_141c7e460_1 *a2, uint8_t a3)
{
    struct s_141c7e460_32 *v1, *v5;
    void *v2;
    struct s_141c7e460_33 *v3, *v6;
    struct class_1465eaa20 *v4;
    uint32_t v7, v8;

    a1->f0x1c_8 = 0;
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1d_8 = a3;
    if (a2->f0x20_64 == 0) {
        return a1;
    }
    v1 = (struct s_141c7e460_32 *)sub_144e96700(((struct s_141035750_0 *)(&g_149ab0648)));
    if (v1 == NULL) {
        v1 = (struct s_141c7e460_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 136, 16);
        if (v1 == NULL) goto L_b4;
    }
    ((struct class_146209118 *)((struct class_146209118 *)v1))->ctor_14();
    v1->f0x10_32 = 0;
    v1->f0x18_64 = 0;
    v1->f0x0_64 = (uint64_t)&g_14669ee68;
    ((struct class_146209118 *)((struct class_146209118 *)&v1->f0x20_64))->ctor_14();
    v1->f0x20_64 = (uint64_t)&g_14669ee78;
    v1->f0x30_64 = 0;
    v2 = ((char *)((void *)v1)) + 56;
    ((struct class_1465a3018 *)((struct class_1465a3018 *)v2))->ctor_3();
    v1->f0x68_64 = (uint64_t)&v1->f0x20_64;
    v1->f0x30_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)&g_1465e8fb0;
    sub_14039a070(((struct class_1465a28c8 *)(v2)));
    v1->f0x10_32 = v1->f0x10_32 + 1;
    v3 = (struct s_141c7e460_33 *)v1->f0x18_64;
    if (v3 != NULL) {
        v3->f0x10_32 = v3->f0x10_32 + 1;
    }
L_b4:
    v4 = (struct class_1465eaa20 *)a2->f0x20_64;
    v4->vt->vf1__purecall(v4, ((char *)((void *)v1)) + 56);
    v5 = (struct s_141c7e460_32 *)a1->f0x10_64;
    a1->f0x10_64 = (uint64_t)v1;
    if (v5 != NULL) {
        v6 = (struct s_141c7e460_33 *)v5->f0x18_64;
        v7 = v5->f0x10_32;
        v5->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
        if (v6 != NULL) {
            v8 = v6->f0x10_32;
            v6->f0x10_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
    }
    sub_14016e0d0(((struct s_140003fc0_0 *)(a1)), ((struct s_1400095e0_32 *)(a2)));
    a1->f0x18_32 = *(uint32_u *)(a2->f0x20_64 + 32);
    return a1;
}
