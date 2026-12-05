#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f3c10.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1408d06b0.h"
#include "unsorted/141777370.h"
#include "unsorted/1443f3ba0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14661afb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f3c10_32 *v1;
    struct s_141777370_1 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_1443f3c10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_141777370_1 *)sub_1408d3400(v1->f0x9c_32, this->f0x18_8);
        if (v2 != NULL) {
            sub_141777370(&local_14, v2);
            v3 = local_14;
            return v3 == this->f0x14_32;
        }
    }
    return 0;
}
