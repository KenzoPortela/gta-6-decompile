#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14180ffd0.h"
#include "unsorted/140759c40.h"
#include "unsorted/1412380c0.h"

int32_t sub_14180ffd0(struct s_1412380c0_0 *a1, uint32_t a2, uint32_t a3)
{
    int64_t v1, v2, v3;

    v1 = (uint32_t)sub_1412380c0(a1);
    v2 = (int32_t)(a3 - a2 + 1);
    v3 = v1 / v2;
    if ((int32_t)v3 != v3) __trap("de");
    return a2 + (uint32_t)(v1 % v2);
}
