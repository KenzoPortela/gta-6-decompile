#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bfe810.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140772390.h"
#include "unsorted/141bc1880.h"
#include "unsorted/1457d1ec0.h"

uint64_t sub_141bfe810(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_141bc1880(a1 + 296, a2, a3 == 0 ? (uint64_t)&g_14678d1bb : a3);
    if ((uint8_t)v1 == 0) {
        sub_1457d1ec0(&g_146c69b20, 1, 738, 0x2d6b34b5);
        v1 = (uint32_t)v1;
    }
    return v1;
}
