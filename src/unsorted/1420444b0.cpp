#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420444b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140263e20.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464fd0d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140263e20_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_140263e20_0 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v1 != NULL && v2 != 0) {
        v3 = sub_140263e20(v1, ((void *)(v2)));
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}
