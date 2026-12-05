#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144589ca0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141a43120.h"
#include "unsorted/14230fa60.h"
#include "unsorted/14503d800.h"

struct class_146634390 *class_146634630::vf5(void *a2, struct class_146632990 *a3, struct class_146632810 *a4, uint64_t a5, uint16_t a6)
{
    struct s_144589ca0_32 *v1;
    uint16_t v2, v11;
    struct class_146634390 *v3;
    void *v4, *v6, *v8, *v10, *v12, *v13;
    uint64_t v5;
    struct s_140183b70_0 *v7;
    struct s_14503e5c0_0 *v9;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];

    v1 = (struct s_144589ca0_32 *)a5;
    v2 = a6;
    v3 = (struct class_146634390 *)v1->f0x28_64;
    if (v3 == NULL) {
        v4 = *(ptr_u *)a2;
        local_80 = (uint64_t)a4;
        v5 = VTCALL(v4, 37)(a2);
        v6 = *(ptr_u *)a2;
        local_88 = (uint64_t)a2;
        v7 = (struct s_140183b70_0 *)VTCALL(v6, 27)(a2);
        sub_140182f60(((struct s_140182f60_0 *)(local_60)), 3);
        v8 = *(ptr_u *)(((char *)(sub_14503e0d0(v1))) + 144);
        VCALL(v8, 11)(v8, local_60, 0, 0, 1);
        local_78 = 0;
        v9 = (struct s_14503e5c0_0 *)sub_1401836d0(v7, ((struct s_1401836d0_1 *)(local_60)), &local_78, v5, 0);
        v10 = *(ptr_u *)&g_14abcc310;
        v11 = this->f0xa_16;
        *(uint32_u *)local_70 = 71;
        v3 = (struct class_146634390 *)VCALL(v10, 14)(v10, a3, 208, local_70);
        if (v3 != NULL) {
            sub_140182fa0(((struct s_140095400_0 *)(local_70)), v9, 0);
            ((struct class_146632880 *)((struct class_146632880 *)v3))->ctor_2(v1, ((struct s_140182c70_2 *)(local_70)), ((uint32_t)v11 & 0x21) + ((uint64_t)((uint32_t)v11 & 0x20) << 1));
            v3->vt = ((struct class_146634390_vtbl *)((void *)&g_146634390));
            v3->f0xc0_64 = 0;
            v12 = *(ptr_u *)local_70;
            VCALL(v12, 2)(v12, *(uint64_u *)&local_70[8]);
        }
        v1->f0x28_64 = (uint64_t)v3;
        if (v9 != NULL) {
            sub_14503e5c0(v9);
        }
        v13 = (void *)local_78;
        if (v13 != NULL) {
            VCALL(v13, 2)(v13);
        }
        a2 = (void *)local_88;
        a4 = (struct s_140183190_3 *)local_80;
    }
    sub_140183190(((struct class_146632810 *)(v3)), a2, a3, a4, ((uint64_t)(this)), v2);
    return v3;
}

struct class_146634390 *class_146634390::vf0(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    void *v2;

    this->vt = ((struct class_146634390_vtbl *)((void *)&g_146634390));
    v1 = (struct s_14503e5c0_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146632880 *)((struct class_146632880 *)this))->ctor();
    if (a2 != 0) {
        v2 = *(ptr_u *)&g_14abcc310;
        VCALL(v2, 12)(v2, this);
    }
    return this;
}
