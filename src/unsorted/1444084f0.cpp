#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444084f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402ee070.h"
#include "unsorted/143828140.h"
#include "unsorted/144408480.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1453fb7b0.h"

int32_t class_146611f30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444084f0_32 *v1;
    struct s_1453fb7b0_0 *v2;
    struct s_1444084f0_33 *v3;

    v1 = (struct s_1444084f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1453fb7b0_0 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1444084f0_33 *)sub_1453fb7b0(v2);
        if (v3 != NULL && v3->f0xfa_8 == 1) {
            return sub_143828140(v3->f0x9c_32);
        }
    }
    return 0;
}
