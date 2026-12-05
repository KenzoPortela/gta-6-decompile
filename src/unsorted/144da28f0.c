#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da28f0.h"
#include "unsorted/14094d340.h"

int32_t sub_144da28f0(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    return (*(uint8_t *)(*(uint64_u *)&g_147c331c8 + v1) & 3) == 2;
}
