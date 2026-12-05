#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455bdd70.h"

uint128_t sub_1455bdd70(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)(a1 + 80);
    *(uint128_u *)a2 = v1;
    return v1;
}
