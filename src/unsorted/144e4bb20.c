#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e4bb20.h"
#include "unsorted/140488d50.h"
#include "unsorted/14089b770.h"

int32_t sub_144e4bb20(uint32_t a1)
{
    return sub_144e4bb40(*(uint16_u *)(*(uint64_u *)&g_14908eff0 + (uint64_t)a1 * 48));
}

int32_t sub_144e4bb40(uint16_t a1)
{
    return sub_144e4bb50(a1);
}

int32_t sub_144e4bb50(uint16_t a1)
{
    return *(uint32_u *)(*(uint64_u *)&g_14908f020 + (uint64_t)a1 * 20 + 8);
}
