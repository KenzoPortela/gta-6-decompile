#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422572d0.h"
#include "unsorted/14011f640.h"
#include "unsorted/145b5d140.h"

void sub_1422572d0(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147453ed0;
    if (v1 != a1) {
        sub_145b5d3d0(v1, a1);
        *(uint32_u *)&g_147453ed0 = a1;
    }
    return;
}
