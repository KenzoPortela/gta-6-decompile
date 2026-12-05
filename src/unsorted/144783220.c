#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144783220.h"
#include "unsorted/1403113e0.h"
#include "unsorted/1403d2730.h"

int32_t sub_144783220(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_1403d28b0(a1);
    v2 = (uint32_t)sub_140311760(a1);
    v3 = v2 != 2 ? (uint32_t)(((uint64_t)(v2 == 1) << 3) + 16) : 20;
    return (uint32_t)v1 == 0 ? v3 : v3 + 4;
}
