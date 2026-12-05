#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142371fb0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/141581280.h"
#include "unsorted/142370940.h"

void sub_142371fb0(uint32_t a1)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_28[32];

    v1 = *(v256_u *)&g_14ab5cdc0;
    *(uint32_u *)&g_14ab46140 = a1;
    *(v256_u *)local_28 = v1;
    ((float (*)(FD_ANYARGS))sub_1423710a0)(local_28,   &v2);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)&g_14ab461c8 = 0;
    }
    return;
}
