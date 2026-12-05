#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d32e10.h"
#include "unsorted/140001000.h"
#include "unsorted/1402b1d20.h"

void sub_141d32e10(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149974a84 == 0) {
        v1 = *(uint64_u *)&g_14abb6918;
        *(uint8_t *)&g_149974a84 = 1;
        if (v1 != 0) {
            *(uint64_u *)&g_14abbe7d8 = v1;
        }
    }
    return;
}
