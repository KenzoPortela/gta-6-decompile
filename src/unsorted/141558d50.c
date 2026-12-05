#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141558d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141558d80.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1465d2fc0__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_141558d50_32 *v1;
    uint64_t v2;

    v1 = (struct s_141558d50_32 *)sub_144e6ea20(a2, 0);
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = sub_141558d80(v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
