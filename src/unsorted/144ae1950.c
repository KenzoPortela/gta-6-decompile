#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ae1950.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"

int32_t sub_144ae1950(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_140005970(a2);
    return (uint8_t)v1 != 0 ? *(uint32_u *)&g_14abbef40 - a1 : 0;
}
