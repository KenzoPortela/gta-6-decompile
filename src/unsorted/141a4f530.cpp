#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a4f530.h"
#include "unsorted/140008d70.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140093420.h"
#include "unsorted/140458660.h"
#include "unsorted/14045c590.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"

struct class_146209118 *sub_141a4f530(struct class_146209118 *a1, uint32_t a2)
{
    ((struct class_146209118 *)(a1))->ctor_11();
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aafa10)), ((uint64_t)(a1))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(a1)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aafa10)), a1);
        }
    }
    return a1;
}

void class_146209118::ctor_11()
{
    struct s_141a4f590_32 *v1;
    uint32_t v2, v4, v6;
    struct s_141a4f590_33 *v3;
    struct s_141a4f590_34 *v5;

    this->vt = ((struct class_146209118_vtbl *)((void *)&g_1465e6290));
    v1 = (struct s_141a4f590_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_141a4f590_33 *)this->f0x38_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_141a4f590_34 *)this->f0x30_64;
    if (v5 != NULL) {
        v6 = v5->f0x10_32;
        v5->f0x10_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}
