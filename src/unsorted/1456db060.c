#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456db060.h"
#include "unsorted/140001000.h"
#include "unsorted/140861e30.h"

void sub_1456db060(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 > *(uint32_u *)&g_147f5620c + 5000) {
        *(uint32_u *)&g_147f5620c = v1 + a1;
    }
    return;
}
