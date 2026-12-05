#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c0e9c0.h"
#include "unsorted/14196d2d0.h"
#include "unsorted/141ade3c0.h"
#include "unsorted/142146870.h"
#include "unsorted/144862a20.h"
#include "unsorted/144bf02b0.h"

int32_t sub_144c0e9c0(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint64_u *)&g_14aad3ce8 = sub_141ade3c0();
    return sub_144862a20(a1 < 40 ? (uint64_t)a1 * 104 + (uint64_t)g_14aa4d770 : (uint64_t)&g_14aa4e7b0, a2, *(uint64_u *)a3 + 8);
}
