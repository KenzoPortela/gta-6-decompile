#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416fb280.h"
#include "unsorted/140421850.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa0e0.h"

int8_t sub_1416fb280(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a1, (uint32_t)v1);
    v3 = (uint32_t)v2 >= *(uint32_u *)(g_14a943de0 + ((uint64_t)(uint8_t)sub_144ffa0e0(a1, a2) << 2));
    return v3;
}
