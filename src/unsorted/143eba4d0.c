#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eba4d0.h"
#include "unsorted/143e08dd0.h"
#include "unsorted/143e924c0.h"

int8_t sub_143eba4d0(void)
{
    uint64_t v1;

    v1 = sub_143e08dd0();
    return (~(uint8_t)v1 | *(uint8_t *)&g_1498f78a0) & 1;
}
