#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145caae50.h"
#include "unsorted/140014c20.h"
#include "unsorted/141818560.h"
#include "unsorted/1419c1280.h"
#include "unsorted/141ab60f0.h"
#include "unsorted/141e28e90.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/144e659e0.h"

void sub_145caae50(uint32_t a1, uint32_t a2)
{
    struct s_145caae50_32 *v1;
    uint32_t v2, v3;

    v1 = *(ptr_u *)&g_1475a0988;
    v2 = (uint32_t)sub_1419c1280(v1, a2);
    if ((int32_t)v2 > -1 && v1 != NULL && v1->f0x8_32 > v2) {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    } else {
        v3 = 0xffffffff;
    }
    if ((uint32_t)sub_144e66270(v3) != 0) {
        sub_141ab60f0((void *)&g_1475a09b0 + ((uint64_t)a1 << 5), v3); return;
    }
    return;
}
