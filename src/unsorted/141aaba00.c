#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aaba00.h"

int8_t sub_141aaba00(void *a1, uint8_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 649;
    v2 = (*(uint8_t *)v1 ^ 1) | a2;
    if (v2 == 0) {
        *(uint8_t *)(a1 + 648) = 1;
    }
    *(uint8_t *)v1 = a2;
    return v2;
}
