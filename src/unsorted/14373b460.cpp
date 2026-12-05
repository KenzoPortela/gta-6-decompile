#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14373b460.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/142cec720.h"
#include "unsorted/142cf9280.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f01400.h"

int32_t class_1463568c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373b460_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_18;

    v1 = (struct s_14373b460_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
        if (v3 == 0) {
            v2 = 0;
        } else {
            local_18 = this->f0x10_64;
            v2 = (uint32_t)sub_142cf9280(((struct s_1402112f0_0 *)(v3 + 16)), &local_18);
        }
    }
    return v2;
}
