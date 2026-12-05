#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441df50.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14441dee0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14520f7a0.h"

int8_t class_1466085d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441df50_32 *v1;
    uint64_t v2;

    v1 = (struct s_14441df50_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 18) & 0x20) != 0) {
                if (*(int8_t *)(v2 + 20) < 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
