#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141943270.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1419432d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452e3580.h"

int8_t class_146612b30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141943270_32 *v1;
    struct s_141943270_33 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_141943270_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_141943270_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_1452e3580(((struct s_14019bd30_0 *)(v2->f0x650_64)));
            if (v3 != 0) {
                v4 = sub_1419432d0(((struct class_1464029b0 *)(v3 + 304)));
                return !(this->f0x14_f32 > as_f32((uint32_t)v4));
            }
        }
    }
    return 0;
}
