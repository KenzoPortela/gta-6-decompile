#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444016a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140511910.h"
#include "unsorted/144401650.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146615590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140511910_0 *v1;
    uint64_t v2;

    v1 = (struct s_140511910_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = sub_140511910(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
