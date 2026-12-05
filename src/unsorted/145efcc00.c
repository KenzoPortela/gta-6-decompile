#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efcc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145dada90.h"

void sub_145efcc00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149fefa80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149fefa80 = 0;
    *(uint32_u *)&g_149fefa88 = 0;
    return;
}
