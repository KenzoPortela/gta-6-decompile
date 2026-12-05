#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145caad10.h"
#include "unsorted/1407b0760.h"
#include "unsorted/140a59fd0.h"
#include "unsorted/1414a5530.h"
#include "unsorted/144d9a260.h"

void sub_145caad10(uint64_t a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (*(uint64_u *)&g_14759a118 == 0) {
        *(uint128_t *)local_18 = 0;
        sub_1414a5530(a1, &g_14759a118, local_18, 0xffffffff);
        sub_1407b0760(local_18);
        v1 = *(uint64_u *)&local_18[8];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}
