#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cabe50.h"
#include "unsorted/14156c190.h"
#include "unsorted/142475aa0.h"

uint64_t sub_145cabe50(uint64_t a1)
{
    uint64_t local_18;

    *(uint64_u *)&g_1475e7c18 = *(uint64_u *)&g_1475e7378;
    sub_14156c220(&g_1475e7378, &local_18, a1, 128);
    *(uint64_u *)&g_1475e7c20 = local_18;
    *(uint64_u *)&g_1475e7c28 = a1 * *(uint64_u *)(*(uint64_u *)&g_1475e7c18 + 48) + *(uint64_u *)&g_1475e7c20;
    return *(uint64_u *)&g_1475e7c20;
}
