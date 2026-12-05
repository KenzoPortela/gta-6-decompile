#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c7c880.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1419f2360.h"
#include "unsorted/141ecc5c0.h"

int8_t sub_145c7c880(uint64_t a1, struct s_145c7c880_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 == 313) {
        sub_141ecc5c0(a2);
        *(uint8_t *)&g_14875b588 = 1;
    }
    return v1 == 313;
}
