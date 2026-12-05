#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143552b30.h"
#include "unsorted/140f9dc80.h"
#include "unsorted/144d9a260.h"

void sub_143552b30(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = *(uint16_u *)&g_148d3bd42;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148d3bd38;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint16_u *)(v4 + 18) == 0) goto continue_b5;
        v5 = *(uint64_u *)(v4 + 8);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b5:
        v3 = v3 + 24;
    } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
