#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412fece0.h"
#include "unsorted/144ff6880.h"

int32_t sub_1412fece0(uint64_t a1)
{
    uint64_t v1;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    return sub_144ff6880(*(uint32_u *)(v1 + 156));
}
