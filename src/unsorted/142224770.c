#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142224770.h"

int32_t sub_142224770(uint32_t a1, void *a2)
{
    if (a1 == -1) {
        return 0xffffffff;
    }
    return *(uint32_u *)(a2 + ((uint64_t)a1 << 2));
}
