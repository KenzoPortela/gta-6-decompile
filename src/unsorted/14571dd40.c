#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14571dd40.h"

int8_t sub_14571dd40(void *a1)
{
    void *v1, *v4;
    uint8_t v2, v3, v5;

    v1 = a1 + 334;
    v2 = *(uint8_t *)v1;
    if ((v2 & 8) != 0) {
        v3 = v2 & 0xf7;
        *(uint8_t *)v1 = v3;
        v4 = a1 + 339;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 2;
        v5 = v3;
    } else {
        v5 = v2;
    }
    return v5;
}
