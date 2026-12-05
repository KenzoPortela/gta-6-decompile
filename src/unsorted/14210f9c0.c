#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210f9c0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144e29610.h"

int32_t sub_14210f9c0(uint32_t a1, uint64_t a2, struct s_144e28fc0_0 *a3)
{
    uint32_t local_4;

    local_4 = a2;
    if ((a1 & 0xc000) == 0x8000) {
        if ((uint8_t)sub_144e29610(a3, (uint32_t)a2, &local_4) == 0) {
            a2 = 0xadd23fff;
        } else {
            a2 = local_4;
        }
    }
    return a2;
}
