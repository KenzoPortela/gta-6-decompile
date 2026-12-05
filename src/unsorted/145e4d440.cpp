#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4d440.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080b90.h"
#include "unsorted/14167eb70.h"
#include "unsorted/1444175c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef6110.h"
#include "unsorted/144f81f90.h"

int32_t class_14660b630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4d440_32 *v1;
    struct s_145e4d440_33 *v2;
    uint64_t v3, v4;
    uint128_t local_18;

    v1 = (struct s_145e4d440_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145e4d440_33 *)sub_144ef6110(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_144f81f90(v2->f0x128_32)));
            if (v3 != 0) {
                local_18 = *(uint128_t *)(v3 + 0x19950);
                v4 = sub_14167f080(&local_18);
                return v4;
            }
        }
    }
    return 0;
}
