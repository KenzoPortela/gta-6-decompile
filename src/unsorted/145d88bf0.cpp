#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d88bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14092db00.h"
#include "unsorted/1437150b0.h"
#include "unsorted/144e587b0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ebf810.h"

int32_t class_1464fa5b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d88bf0_32 *v1;
    uint64_t v2;
    struct s_145d88bf0_33 *v3;
    struct s_145d88bf0_34 *v4;

    v1 = (struct s_145d88bf0_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v2 != 0) {
        v3 = (struct s_145d88bf0_33 *)sub_14092e560(v1, ((void *)(v2)));
        if (v3 != NULL) {
            v4 = (struct s_145d88bf0_34 *)sub_144ec0c60(v1->f0x9c_32, v3->f0x84_32);
            if (v4 != NULL) {
                return (uint32_t)(*(float_u *)(v4->f0x10_64 + 40) == v4->f0xf4_f32);
            }
        }
    }
    return 0;
}
