#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d88f0.h"
#include "unsorted/1448a4d60.h"
#include "unsorted/1448aa100.h"
#include "unsorted/144f97130.h"

uint64_t sub_1452d88f0(uint64_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fe5fd8;
    if (v1 == 0) {
        return sub_144f97130(a1);
    }
    return ((fn_t)v1)(0x149fe5f90, a1, ((uint64_t)*(uint8_t *)&g_149fe6058 << 1) + 51);
}
