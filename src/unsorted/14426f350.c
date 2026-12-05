#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14426f350.h"
#include "unsorted/144ea4d00.h"

int8_t sub_14426f350(uint64_t a1, uint64_t a2, void *a3)
{
    void *v1;

    v1 = *(ptr_u *)(sub_144ea4d00() + 200);
    if (v1 != NULL) {
        *(uint128_t *)a3 = *(uint128_t *)(v1 + 80);
    }
    return v1 != NULL;
}
