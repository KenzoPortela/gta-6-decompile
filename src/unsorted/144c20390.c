#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c20390.h"
#include "unsorted/145897a00.h"

int8_t sub_144c20390(void *a1)
{
    bool v1;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = sub_145897a00(&local_18) != 0;
    return v1;
}
