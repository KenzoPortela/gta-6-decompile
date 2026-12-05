#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144351a60.h"
#include "unsorted/144d9a260.h"

void sub_144351a60(void)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_144d9c160(120);
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)(v1 + v2);
            *(uint64_u *)(v3 + 16) = 0;
            *(uint128_u *)v3 = 0;
            v2 = v2 + 24;
        } while (v2 != 120);
    }
    return;
}
