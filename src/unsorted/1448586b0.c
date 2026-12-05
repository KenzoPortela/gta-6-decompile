#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448586b0.h"
#include "unsorted/140439b40.h"
#include "unsorted/140c02730.h"
#include "unsorted/141dca0c0.h"
#include "unsorted/144d9a260.h"

void sub_1448586b0(void)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    *(ptr_u *)&g_149e70000 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_149e70012;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e70008;
    v3 = 0;
    do {
        v4 = v2 + v3;
        if (*(uint16_u *)(v4 + 10) == 0) goto continue_b3;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b3:
        v3 = v3 + 64;
    } while ((uint32_t)v1 << 6 != v3);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
