#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420fd790.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1401a2420.h"
#include "unsorted/14020a950.h"
#include "unsorted/140835770.h"
#include "unsorted/1409e4c70.h"
#include "unsorted/1415156b0.h"
#include "unsorted/143cf8aa0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145069f10.h"
#include "unsorted/14506ccf0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453b65a0.h"

void sub_1420fd790(struct s_1420fd790_0 *a1)
{
    struct s_1420fd790_32 *v1;
    struct s_1420fd790_33 *v2;
    struct s_1420fd790_34 *v3;
    uint8_t local_3c9[1];
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    if ((uint8_t)sub_1453b65a0(a1, 13) != 0) {
        return;
    }
    v1 = (struct s_1420fd790_32 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(a1->f0x9c_32, 13);
    if (v1 == NULL || (v1->f0x10_8 & 4) == 0) {
        return;
    }
    if ((uint8_t)sub_144e6bf20() != 0) {
        sub_144ec35b0(a1, 13, 1);
        return;
    }
    *(ptr_u *)local_3c8 = local_3c9;
    *(ptr_u *)&local_3c8[8] = (void *)sub_143cfd7a0;
    *(ptr_u *)&local_3c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_3c8[24] = (void *)sub_140004380;
    if (as_f32((uint32_t)sub_14506ccf0(v1, local_3c8)) > 80.0f) {
        v2 = (struct s_1420fd790_33 *)sub_14506c3d0(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1420fd790_34 *)sub_14083c2d0(v2);
            if (v3 != NULL) {
                sub_1452b3070(local_3c8);
                *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
                *(uint32_u *)&local_3c8[768] = 0xfffb;
                *(uint32_u *)&local_3c8[676] = 0xc51eb951;
                sub_1415156b0(v2, v3->f0x8c_64, v2->f0xb0_64, local_3c8, 1, 0, 0);
                sub_144de1380(local_4e);
            }
        }
    }
    sub_144ec35b0(a1, 13, 1);
    return;
}
