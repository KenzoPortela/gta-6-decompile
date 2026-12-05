#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144517580.h"
#include "unsorted/140001000.h"
#include "unsorted/1419f8490.h"
#include "unsorted/142b31c40.h"

int32_t sub_144517580(uint32_t a1, uint32_t a2)
{
    struct s_144517580_32 *v1;
    uint32_t v2;

    v1 = (struct s_144517580_32 *)sub_142b31c40(*(uint64_u *)sub_1419f8490(), a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x4_32;
    }
    return v2;
}
