#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430267d0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144d9a260.h"

void sub_1430267d0(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 4) {
        v1 = *(uint64_u *)&g_149e40e48;
        if (v1 != 0) {
            sub_144d9c130(v1, 208);
        }
        *(uint64_u *)&g_149e40e48 = 0;
    }
    return;
}
