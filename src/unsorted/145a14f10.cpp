#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a14f10.h"
#include "unsorted/140049600.h"
#include "unsorted/140095a70.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402af170.h"
#include "unsorted/140371ae0.h"
#include "unsorted/1403d5cf0.h"
#include "unsorted/141275680.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/141cc7f80.h"
#include "unsorted/141cc8010.h"
#include "unsorted/1432dd430.h"
#include "unsorted/144be2660.h"
#include "unsorted/145247960.h"
#include "unsorted/1402af120.h"

void class_1463e7940::vf9()
{
    struct s_141275680_0 *v1;
    struct s_145a14f10_32 *v2;
    struct class_146501de0 *v3;
    struct s_141a1fce0_0 *v4;
    struct s_145a14f10_35 *v5;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_149a631e8));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145a14f10_32 *)sub_141275680(v1, this->f0x18_64);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x19_8 != 1) {
        return;
    }
    v3 = (struct class_146501de0 *)sub_141cc7f80();
    ((struct class_146501de0 *)(v3))->ctor_2();
    v3->f0x60_64 = this->f0x10_64;
    v3->vt->vf1(v3);
    if ((uint8_t)VCALL(v2, 7)(v2)   != 0) {
        if (VCALL(v2, 9)(v2)   != 0) {
            if (*(uint32_u *)(VCALL(v2, 9)(v2)   + 4) != 0) {
                ((struct class_146208150 *)(v3))->sub_141cc8010(*(uint64_u *)*(uint64_u *)(VCALL(v2, 9)(v2)   + 8), 0xfffffff);
                goto L_b7;
            }
        }
    }
    if ((uint8_t)VCALL(v2, 7)(v2)   == 0) {
        if (VCALL(v2, 8)(v2)   != 0) {
            if (*(uint32_u *)(VCALL(v2, 8)(v2)   + 4) != 0) {
                ((struct class_146208150 *)(v3))->sub_1402af170(*(uint64_u *)*(uint64_u *)(VCALL(v2, 8)(v2)   + 8), 0x3fffff);
            }
        }
    }
L_b7:
    v4 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (v4 != NULL) {
        v5 = (struct s_145a14f10_35 *)sub_141a1fce0(v4, this->f0x20_32);
        if (v5 != NULL && v5->f0x19_8 == 1 && v5->f0x70_8 != 0) {
            v3->f0x3c_f32 = (float)(int32_t)(uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)v5->f0x30_64 + 16) + 40);
        }
    }
    v3->f0x52_8 = v3->f0x52_8 | 2;
    if ((uint8_t)sub_1403d5cf0(((struct s_1402af170_0 *)(v3))) == 0) {
        v3->vt->vf11(v3);
        v3->vt->vf0(v3, 1); return;
    }
    return;
}
