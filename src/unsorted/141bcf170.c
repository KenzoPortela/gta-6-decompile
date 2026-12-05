#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bcf170.h"

int8_t sub_141bcf170(void *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 1116;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)(a1 + 1117) = v2;
    *(uint8_t *)v1 = a2;
    if (a2 != 0) {
        *(uint8_t *)(a1 + 1118) = 1;
    }
    return v2;
}
