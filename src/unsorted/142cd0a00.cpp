#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd0a00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141426a70.h"
#include "unsorted/142cd09a0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452247f0.h"

void class_146361080::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd0a00_32 *v1;
    struct s_145224ba0_1 *v2;
    uint8_t local_58[64];

    v1 = (struct s_142cd0a00_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0xc_32);
    if ((void *)v1 == v2) {
        return;
    }
    if (v1 != NULL && v2 != NULL) {
        if ((uint8_t)sub_144da28f0(v1->f0x9c_32) != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_58)), v2);
            sub_141426a70(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x98836437, ((struct s_1404e9720_34 *)(local_58)));
        }
    }
    return;
}
