#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430138d0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1405f2df0.h"
#include "unsorted/141511fe0.h"

void sub_1430138d0(uint32_t a1)
{
    if (a1 == 0) {
        return;
    }
    if (*(uint32_u *)&g_147f028e4 != a1) {
        if (*(uint32_u *)&g_147f028f0 > a1 << 1) {
            *(uint32_u *)&g_147f028ec = (uint32_t)sub_1405f2ef0();
        }
        *(uint32_u *)&g_147f028e4 = a1;
    }
    return;
}
