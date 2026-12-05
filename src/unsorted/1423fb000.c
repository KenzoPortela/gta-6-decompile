#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423fb000.h"
#include "unsorted/1403c9020.h"
#include "unsorted/144d9a260.h"

void sub_1423fb000(void)
{
    uint64_t v1;

    sub_1403c9020(&g_1475a1570);
    if (*(uint16_u *)&g_1475a1532 != 0) {
        v1 = *(uint64_u *)&g_1475a1528;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
