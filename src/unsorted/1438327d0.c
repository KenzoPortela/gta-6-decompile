#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438327d0.h"
#include "unsorted/144dd0a10.h"

int8_t sub_1438327d0(void *a1, uint32_t a2)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)(sub_144dd0a10(a2) + 5504);
    *(uint8_t *)(a1 + 5) = v1;
    v2 = v1 ^ 1;
    *(uint8_t *)(a1 + 4) = v2;
    return v2;
}
