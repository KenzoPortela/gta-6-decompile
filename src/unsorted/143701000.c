#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143701000.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/1411d0d30.h"
#include "unsorted/141801ff0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb7510.h"
#include "unsorted/1452dd630.h"

void class_1464d7750__vf63(uint64_t a1, struct s_143701000_1 *a2)
{
    struct s_143701000_32 *v1;
    struct s_143701000_33 *v2;
    struct s_141801ff0_0 *v3;

    v1 = (struct s_143701000_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x56c_32 = (v1->f0x56c_32 & 0xefffffdf) | 0x10000000;
        if ((uint8_t)sub_1452dd630(a2->f0x9c_32, 1) != 0) {
            v1->f0x555_8 = v1->f0x555_8 | 4;
        } else if ((uint8_t)sub_1452dd630(a2->f0x9c_32, 2) != 0) {
            v1->f0x555_8 = v1->f0x555_8 | 4;
        }
    }
    v2 = (struct s_143701000_33 *)sub_144da10f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141801ff0_0 *)sub_144eb7510(v2->f0x650_64, 157);
        if (v3 != NULL) {
            sub_141801ff0(v3, 133, 0); return;
        }
    }
    return;
}
