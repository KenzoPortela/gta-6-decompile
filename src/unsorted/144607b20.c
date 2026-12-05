#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144607b20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005feb0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144e6d7e0.h"

int32_t class_14664e850__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_144607b20_32 *v1;
    uint32_t v2;

    v1 = (struct s_144607b20_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL || (~v1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v2 = v1->f0xa0_32;
    return sub_144d9d7a0((uint16_t)v2, v2 >> 16);
}
