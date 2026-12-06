#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571dd40.h"

void sub_14571dd40(void *a1)
{
    void *v1, *v3;
    uint8_t v2;

    v1 = a1 + 334;
    v2 = *(uint8_t *)v1;
    if ((v2 & 8) != 0) {
        *(uint8_t *)v1 = v2 & 0xf7;
        v3 = a1 + 339;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
    }
    return;
}
