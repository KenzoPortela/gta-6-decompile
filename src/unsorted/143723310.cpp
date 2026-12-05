#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143723310.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006a130.h"
#include "unsorted/1437232a0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144fe0120.h"

int8_t class_1464f3cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143723310_32 *v1;
    struct s_143723310_33 *v2;
    uint32_t v3;

    v1 = (struct s_143723310_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143723310_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0xd0_32;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
