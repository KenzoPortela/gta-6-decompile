#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f9d290.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080b90.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/14068a740.h"
#include "unsorted/140b6f7e0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d27cf0.h"
#include "unsorted/141460120.h"
#include "unsorted/14154dce0.h"
#include "unsorted/1418ff2b0.h"
#include "unsorted/14195f600.h"
#include "unsorted/1419fbab0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/1450a0c20.h"

int32_t class_146263340::vf97(struct s_1400016d0_33 *a2)
{
    struct s_141f9d290_33 *v1;
    struct s_141f9d290_32 *v2;
    struct s_1419fbcb0_0 *v3;
    uint8_t local_78[16];
    uint8_t local_68[64];

    if ((uint8_t)sub_144ef6160(a2) != 0) {
        if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
            v1 = (struct s_141f9d290_33 *)sub_141460980(a2->f0x9c_32);
            if (v1 != NULL) {
                sub_14195f600(v1->f0x14_32, 28, 0);
            }
        }
    }
    v2 = (struct s_141f9d290_32 *)sub_140d12720(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1419fbcb0_0 *)sub_14154dce0(v2->f0x128_32);
        if (v3 != NULL) {
            sub_14068a740(this, local_78);
            sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), local_78);
            sub_1419fbab0(v3, ((struct s_1401013c0_1 *)(local_68)), 0, 0, 0);
            sub_1418ff2b0(v3, ((struct s_1401013c0_1 *)(local_68)), 0, 0);
        }
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
