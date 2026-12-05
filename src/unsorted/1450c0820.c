#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450c0820.h"
#include "unsorted/144e3af50.h"

void *sub_1450c0820(void *a1, void *a2)
{
    if (a1 != a2) {
        sub_144e3af50(a1);
        *(uint32_u *)a1 = *(uint32_u *)a2;
        *(uint32_u *)a2 = 0x80000000;
    }
    return a1;
}
