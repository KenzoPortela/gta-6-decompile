#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420afd60.h"
#include "unsorted/140d9b320.h"
#include "unsorted/144fca250.h"
#include "unsorted/145073c10.h"
#include "unsorted/145162240.h"

void sub_1420afd60(uint64_t a1, void *a2)
{
    uint64_t v1;

    *(uint128_t *)a2 = 0;
    if (a1 != 0) {
        return;
    }
    v1 = sub_144fca250(sub_145073c10());
    if (v1 == 0) {
        v1 = sub_140d9b440(sub_145073c10());
        if (v1 == 0) {
            return;
        }
    }
    *(uint128_t *)a2 = *(uint128_t *)(sub_145162240(v1 + 408) + 2672);
    return;
}
