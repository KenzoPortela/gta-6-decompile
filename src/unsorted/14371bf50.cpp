#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14371bf50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1414341e0.h"
#include "unsorted/14371bee0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464f6530::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    struct s_14371bf50_32 *v2;
    struct s_14371bf50_33 *v3;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = (struct s_14371bf50_32 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v2 != NULL) {
            v3 = (struct s_14371bf50_33 *)sub_144dd7540(v2->f0x9c_32);
            if (v3 != NULL) {
                return v3->f0x8f8_64 == v1;
            }
        }
    }
    return 0;
}
