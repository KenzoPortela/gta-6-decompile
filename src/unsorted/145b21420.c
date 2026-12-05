#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b21420.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/1427202f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145b21470.h"

void sub_145b21420(void)
{
    uint64_t v1;

    sub_145b21470(*(uint64_u *)&g_1477e6ef0, *(uint32_u *)&g_1477e6eec);
    *(uint32_u *)&g_1477e6eec = 0;
    v1 = *(uint64_u *)&g_1477e6ef0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1477e6ef0 = 0;
    *(uint32_u *)&g_1477e6ee8 = 0;
    return;
}
