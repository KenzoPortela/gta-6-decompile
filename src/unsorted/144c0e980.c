#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0e980.h"
#include "unsorted/14175f210.h"
#include "unsorted/1418efec0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/144862a20.h"
#include "unsorted/1458624f0.h"

int8_t sub_144c0e980(uint32_t a1)
{
    *(uint64_u *)&g_14aad3cf0 = sub_141ade3c0();
    return sub_1458625c0(a1 < 100 ? (uint64_t)a1 * 160 + (uint64_t)g_14aa4e820 : (uint64_t)&g_14aa4d570);
}
