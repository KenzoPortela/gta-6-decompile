#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371b6e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/14371b670.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f6a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371b6e0_32 *v1;
    struct s_14371b6e0_33 *v2;
    uint32_t v3;

    v1 = (struct s_14371b6e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 2) {
        v2 = (struct s_14371b6e0_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = v2->f0x1dc_32 - 12;
            return v3 < 3;
        }
    }
    return 0;
}
