#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb5870.h"
#include "unsorted/1401db7a0.h"

int8_t sub_141bb5870(void)
{
    void *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_1468b6cf8;
    *(uint8_t *)&g_1468b6cc0 = *(uint8_t *)(v1 + 8);
    v2 = *(uint8_t *)(v1 + 9);
    *(uint8_t *)&g_14765050c = v2;
    return v2;
}
