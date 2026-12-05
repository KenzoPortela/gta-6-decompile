#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144415750.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1444156c0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_14660c530::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 54) & 6) != 0 || (*(uint8_t *)(v1 + 49) & 0x41) != 0) {
            return v2;
        }
    }
    return 0;
}
