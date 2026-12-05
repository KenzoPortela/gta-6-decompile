#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8f620.h"
#include "unsorted/144f61e80.h"
#include "unsorted/145b50920.h"

int32_t sub_145e8f620(void *a1, void *a2, uint128_t a3, uint32_t a4)
{
    uint32_t v1;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    sub_144f61e80(&local_5c);
    v1 = local_5c;
    local_48 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a1;
    return sub_145b50a80(v1, &local_58, &local_48, a3, a4);
}
