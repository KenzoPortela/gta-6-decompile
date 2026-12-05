#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431419c0.h"
#include "unsorted/140a1abb0.h"

void sub_1431419c0(void *a1, uint8_t a2)
{
    uint8_t v1;

    *(uint8_t *)(a1 + 80) = a2;
    *(uint8_t *)(a1 + 81) = 0;
    if (a2 != 0) {
        v1 = *(uint8_t *)&g_148002ee8;
        *(uint8_t *)&g_148002ee8 = v1 == 0 ? 1 : v1;
        return;
    }
    return;
}
