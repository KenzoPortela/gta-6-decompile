#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399b300.h"
#include "unsorted/140a9ae40.h"
#include "unsorted/144ffea40.h"

int32_t sub_14399b300(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144ffea40(a2);
    if ((uint8_t)v1 != 0) {
        sub_140a9ae40(a1 & 0xfffffffffffffff0, 1, 0, 0);
        v1 = (uint32_t)v1;
    }
    return v1;
}
