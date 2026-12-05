#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e7210.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14529f510.h"
#include "unsorted/14529f640.h"

int8_t class_14660c650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14529f510_0 *v1;
    struct s_1420e7210_32 *v2;
    uint64_t v3;

    v1 = (struct s_14529f510_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e7210_32 *)sub_14529f510(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_14529f640(v2->f0x9c_32)));
    if (v3 != 0) {
        if (*(uint8_t *)(v3 + 329) == 0 && *(uint8_t *)(v3 + 324) != 0) {
            return 1;
        }
    }
    return 0;
}
