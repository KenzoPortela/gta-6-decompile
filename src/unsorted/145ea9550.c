#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea9550.h"

void sub_145ea9550(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 225;
    v2 = *(uint8_t *)v1;
    *(uint8_t *)v1 = 0;
    if (v2 != 0) {
        *(uint8_t *)(a1 + 226) = 1;
        *(uint8_t *)(a1 + 227) = 0;
    }
    return;
}
