#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459450f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1404332f0.h"
#include "unsorted/1415a3970.h"
#include "unsorted/1418a1b20.h"
#include "unsorted/141ae83c0.h"
#include "unsorted/1420fff70.h"
#include "unsorted/1445c4280.h"
#include "unsorted/14503d800.h"

struct class_146636810 *class_146636810::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146636810::dtor()
{
    struct s_145945120_32 *v1, *v5, *v15;
    uint8_t v2;
    struct s_145945120_33 *v3;
    bool v4;
    void *v6, *v10, *v12, *v13;
    struct s_145945120_34 *v7;
    uint64_t v8, v9, v11;
    struct s_14503e5c0_0 *v14, *v16;

    this->vt = ((struct class_146636810_vtbl *)((void *)&g_146636810));
    v1 = (struct s_145945120_32 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = 1;
        v3 = NULL;
    } else {
        v3 = (struct s_145945120_33 *)v1->f0xd8_64;
        v4 = v3 == NULL;
        if (!v4) {
            sub_14503e5b0(((struct class_146568df0 *)(v3)));
            v1 = (struct s_145945120_32 *)this->f0x38_64;
            if (v1 == NULL) {
                v2 = 0;
                goto L_b7;
            }
        }
        if ((v1->f0xd0_32 & 0xf) == 1) {
            sub_1420fff70(((struct s_1420fff70_0 *)(this->f0x38_64)), 3);
        }
        v5 = (struct s_145945120_32 *)this->f0x38_64;
        if (v5 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
        }
        this->f0x38_64 = 0;
        v2 = v4;
    }
L_b7:
    v6 = (void *)this->f0x58_64;
    if (v6 != NULL) {
        v7 = ((struct s_140007210_32 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = v7->f0x8_64;
            v9 = v8 + 1;
            v10 = ((char *)((void *)v7)) + 16;
            v11 = v9 + (v8 == -1);
            do {
                if (*(uint64_u *)v10 != -2) {
                    *(uint64_u *)v10 = 0xfffffffffffffffe;
                }
                v10 = ((char *)(v10)) + 24;
                v11 = v11 - 1;
            } while (v11 != 0);
            v12 = *(ptr_u *)&g_14abcc310;
            VCALL(v12, 12)(v12, v7, v9);
            *(uint64_u *)v6 = 0;
        }
        v13 = *(ptr_u *)&g_14abcc310;
        VCALL(v13, 12)(v13, v6);
    }
    v14 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    this->f0x30_64 = 0;
    if (v2 == 0) {
        sub_1404333d0(((struct s_1401851d0_1 *)(v3->f0x30_64)));
        v3->f0x40_8 = 1;
        sub_1415a3970(((struct s_140004ce0_1 *)(v3->f0x38_64)));
        sub_1404333e0(((struct class_14663bd90 *)(((char *)((void *)v3)) + 16)));
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    v15 = (struct s_145945120_32 *)this->f0x38_64;
    if (v15 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v15)));
    }
    v16 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v16 != NULL) {
        sub_14503e5c0(v16);
    }
    ((struct class_146636500 *)((struct class_146636500 *)this))->dtor(); return;
}
