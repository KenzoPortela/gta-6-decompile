#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418be980.h"

void sub_1418be980(void *a1)
{
    void *v1;

    v1 = a1 + 455;
    if (*(uint8_t *)v1 == 0) {
        *(uint8_t *)v1 = 1;
        *(uint8_t *)(a1 + 484) = 0;
    }
    return;
}
