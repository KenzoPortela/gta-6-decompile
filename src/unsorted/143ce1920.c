#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce1920.h"
#include "unsorted/142ee7970.h"
#include "unsorted/142f74af0.h"

uint64_t sub_143ce1920(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142f74af0(a1);
    *(uint8_t *)a2 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_1492dfe98 : v1;
}
