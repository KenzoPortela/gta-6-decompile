#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145925ae0.h"
#include "unsorted/141a34160.h"

int8_t sub_145925ae0(void *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 1)(a2);
    v2 = VCALL(a1, 1)(a1);
    return sub_141a34160(a1, v2, a2, v1);
}
