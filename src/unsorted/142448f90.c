#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142448f90.h"
#include "unsorted/14001a900.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402a79c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/142448f60.h"

int32_t sub_142448f90(struct s_142448f90_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[8];

    v1 = sub_142448f60(a1);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x18_64;
        v3 = v2 != 1 ? v2 + (uint64_t)a1 + 24 : 0;
        sub_1402a79c0(a2, (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)a1 - (uint64_t)local_28 + 24 + v2) != 0 ? v3 : (uint64_t)&g_14678d1ba);
        v1 = (uint32_t)v1;
    }
    return v1;
}
