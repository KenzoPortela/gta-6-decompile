#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145098920.h"
#include "unsorted/1451ee620.h"

void sub_145098920(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1471277d8;
    *(uint32_u *)&g_1471277d8 = v1 - 1;
    if (v1 == 1) {
        sub_1451ee620(1); return;
    }
    return;
}
