#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cef670.h"
#include "unsorted/144d9a260.h"

void sub_142cef670(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1492dcfd0;
    if (v1 != 0) {
        sub_144d9c130(v1, 32);
    }
    *(uint64_u *)&g_1492dcfd0 = 0;
    return;
}
