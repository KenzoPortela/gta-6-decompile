#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418aba30.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f1800.h"
#include "unsorted/140113ea0.h"
#include "unsorted/1403d5ca0.h"
#include "unsorted/1418abad0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"

int32_t class_14660eb70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1418aba30_32 *v1;
    struct s_1418aba30_33 *v2;
    struct s_1418aba30_34 *v3;
    uint64_t v4;
    uint32_t local_24;

    v1 = (struct s_1418aba30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_1418aba30_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v1 != NULL && v2 != NULL) {
        v3 = (struct s_1418aba30_34 *)sub_144ef6110(v2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_1403d5ca0(v1->f0x9c_32) != 0) {
                v4 = sub_140113ea0(v3);
                sub_1400f1800(v3->f0x128_32, &local_24);
                return sub_1418abad0(v1, this->f0x18_32, local_24, (uint32_t)v4);
            }
        }
    }
    return 0;
}
