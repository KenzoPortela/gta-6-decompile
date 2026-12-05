#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14381a5b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/140129c60.h"
#include "unsorted/140b2cb00.h"
#include "unsorted/142708630.h"
#include "unsorted/144553dc0.h"
#include "unsorted/144e52860.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/14502b780.h"
#include "unsorted/14529f910.h"

void sub_14381a5b0(struct s_14381a5b0_0 *a1, struct s_14381a5b0_1 *a2)
{
    uint32_t v1, v2;
    struct s_14381a5b0_32 *v3;
    struct class_1462b03e0 *v4;
    struct s_14381a5b0_33 *v5;
    struct s_14381a5b0_34 *v6;
    uint8_t local_e0[192];

    v1 = a2->f0x8_32;
    if (v1 != 2) {
        v2 = v1;
    } else {
        sub_144553f20(a1, 1);
        v3 = (struct s_14381a5b0_32 *)sub_144eb3750(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_144e52860(v3->f0x9c_32) != 0) {
                sub_140b2cb00(0xb2df0f32, 23, 0, 1.0f, 0);
            }
        }
        v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_1462505a0 *)((struct class_1462505a0 *)local_e0))->ctor(a1, 1.0f);
        v4->vt->vf1(v4, local_e0, 0);
        class_146209880__dtor((struct class_146209880 *)local_e0);
        v5 = (struct s_14381a5b0_33 *)sub_14502b780(a1->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x254_8 = v5->f0x254_8 | 0x40;
        }
        v2 = a2->f0x8_32;
    }
    if (v2 == 3) {
        sub_144553f20(a1, 1);
        v6 = (struct s_14381a5b0_34 *)sub_144eb3750(a1->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_144e52860(v6->f0x9c_32) != 0) {
                sub_140b2cb00(0xb2df0f32, 23, 0, 1.0f, 0);
            }
        }
    }
    return;
}
