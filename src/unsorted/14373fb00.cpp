#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373fb00.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404b6af0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465edac0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373fb00_32 *v1;
    struct s_14373fb00_33 *v2;

    v1 = (struct s_14373fb00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_14373fb00_33 *)sub_144e23bb0(v1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x1d0_64 != 0;
        }
    }
    return 0;
}
