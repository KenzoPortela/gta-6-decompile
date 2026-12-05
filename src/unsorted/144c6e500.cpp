#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6e500.h"
#include "unsorted/144c6e310.h"
#include "unsorted/14544ed30.h"

void class_1467124c0::vf44()
{
    uint64_t v1, v2;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v2;
    this->f0x98_32 = (uint32_t)sub_144c6e540();
    return;
}

int32_t sub_144c6e540(void)
{
    uint32_t v1, v2;

    do {
        v1 = *(uint32_u *)&g_14ab41f98;
        v2 = v1 + 1;
        *(uint32_u *)&g_14ab41f98 = v2;
    } while (v1 == -1);
    return v2;
}
