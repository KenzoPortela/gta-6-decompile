#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145561790.h"
#include "unsorted/14003c490.h"
#include "unsorted/144da2360.h"
#include "unsorted/144e51210.h"

void sub_145561790(void *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_144e51f40(*(uint32_u *)a1) != 0) {
        if ((uint8_t)sub_144da2360(a1) == 0) {
            return;
        }
    }
    v1 = *(uint32_u *)a1 & 0xfffffff;
    *(uint32_u *)(*(uint64_u *)&g_14abcc598 + ((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2)) = a2;
    return;
}
