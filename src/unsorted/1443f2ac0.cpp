#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f2ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1443f2a50.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda0b0.h"

int8_t class_14661ba90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f2ac0_32 *v1;
    struct s_1443f2ac0_33 *v2;

    v1 = (struct s_1443f2ac0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443f2ac0_33 *)sub_144eda700(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x11_8 & 0x10) >> 4;
        }
    }
    return 0;
}
