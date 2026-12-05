#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b612c0.h"
#include "unsorted/144e72170.h"

int8_t sub_141b612c0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e72530(a1);
    return (~(uint8_t)v1 | *(uint8_t *)&g_14a9517f6) & 1;
}
