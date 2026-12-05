#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555e5c0.h"
#include "unsorted/144da9e70.h"

int32_t sub_14555e5c0(struct s_14555e5c0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x47a00_64;
    if (v1 != 0) {
        sub_144da9f50(a1, v1);
    }
    a1->f0x47a00_64 = 0;
    a1->f0xda40_64 = 0;
    a1->f0xda60_64 = 0;
    return 0;
}
