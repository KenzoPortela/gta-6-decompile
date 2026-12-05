#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f938b0.h"
#include "unsorted/141897770.h"
#include "unsorted/144d9a260.h"

void sub_141f938b0(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        sub_141897a40(*(uint64_u *)v2);
        *(uint64_u *)v2 = 0;
        v1 = v1 + 8;
    } while ((uint32_t)a2 << 3 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
