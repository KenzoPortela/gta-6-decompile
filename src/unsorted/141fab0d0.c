#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fab0d0.h"
#include "unsorted/1403aa150.h"
#include "unsorted/1403aa170.h"

uint64_t sub_141fab0d0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    v1 = a2;
    v2 = a1 + (v1 << 2);
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = a3;
    if (v3 != a3) {
        sub_1403aa150(a3);
        return sub_1403aa180(v3);
    }
    return v1;
}
