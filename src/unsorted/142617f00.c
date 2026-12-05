#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142617f00.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1412ce920.h"
#include "unsorted/141c725f0.h"
#include "unsorted/144d9dab0.h"

void sub_142617f00(uint64_t a1)
{
    uint32_t v1;
    uint8_t local_38[17];
    uint64_t local_20;

    local_20 = a1;
    sub_140004b40(&g_147663cc0);
    sub_141c725f0(&g_147663bf8, local_38, &local_20);
    if (*(uint8_t *)&local_38[16] == 1) {
        v1 = *(uint32_u *)&local_38[12];
        *(uint64_u *)((uint64_t)(v1 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v1 & 0xf) << 3) + 16) = a1;
    }
    sub_144d9dab0(&g_147663cc0); return;
}
