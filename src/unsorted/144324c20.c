#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144324c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

int8_t class_1465d33e0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144324c20_32 *v1;
    struct s_144324c20_33 *v2;

    v1 = (struct s_144324c20_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_144324c20_33 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            if ((v2->f0x10_8 & 0x40) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
