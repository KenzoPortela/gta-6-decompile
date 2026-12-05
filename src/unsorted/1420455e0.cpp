#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420455e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1420455a0.h"
#include "unsorted/144e58940.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464fb210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420455e0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1420455e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_144e58940(v1->f0x9c_32)));
        v2 = v3 != 0;
    }
    return v2;
}
