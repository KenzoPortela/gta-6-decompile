#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e4420.h"
#include "unsorted/1402a6480.h"
#include "unsorted/144ea54f0.h"
#include "unsorted/1452e4460.h"

void *sub_1452e4420(void *a1, uint16_t a2)
{
    uint64_t v1;
    uint16_t v2;

    *(uint16_u *)a1 = a2;
    if ((uint8_t)sub_144ea54f0(a2) != 0) {
        v1 = sub_1452e4460(*(uint64_u *)(*(uint64_u *)&g_149e39e10 + 72), a2) + 28;
        v2 = atomic_add16(v1, 1);
    }
    return a1;
}
