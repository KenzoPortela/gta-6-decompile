#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fc1250.h"
#include "unsorted/140115100.h"
#include "unsorted/14334ca60.h"

void sub_144fc1250(void)
{
    uint32_t v1;

    for (;;) {
        v1 = *(uint32_u *)&g_1497dfe30;
        *(uint32_u *)&g_1497dfe30 = v1 + 1;
        if (v1 >= *(uint32_u *)&g_1497dfe3c) break;
        sub_140115100(*(uint64_u *)(*(uint64_u *)&g_1497dfe40 + ((uint64_t)v1 << 3)));
    }
    return;
}
