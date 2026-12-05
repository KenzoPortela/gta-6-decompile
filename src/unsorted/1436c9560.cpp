#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436c9560.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/1402eb370.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/1426f9270.h"
#include "unsorted/143693150.h"
#include "unsorted/1436c9680.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145270d90.h"
#include "unsorted/14529f910.h"

void class_1464951e0::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1436c9560_32 *v1;
    struct s_145270d90_0 *v2;
    uint64_t v3;
    struct class_1462b03e0 *v4;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[216];

    local_100 = 0;
    local_108 = 0;
    if ((uint32_t)sub_1436c9680(this, a2, ((uint64_t)(&local_100)), ((uint64_t)(&local_108))) == 1) {
        v1 = (struct s_1436c9560_32 *)local_108;
        if (v1 != NULL) {
            v2 = (struct s_145270d90_0 *)sub_144eb3780(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = sub_145270d90(v2, 1);
                v4 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14622fcf0 *)((struct class_14622fcf0 *)local_f8))->ctor(a2, ((struct s_1400016d0_33 *)(local_100)), v1, (int32_t)v3 > 0);
                v4->vt->vf1(v4, local_f8, 0);
                class_146209880__dtor((struct class_146209880 *)local_f8);
            }
        }
    }
    return;
}
