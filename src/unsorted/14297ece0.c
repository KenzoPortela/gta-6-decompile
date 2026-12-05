#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14297ece0.h"
#include "unsorted/140058470.h"
#include "unsorted/144d9a260.h"

void sub_14297ece0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1487598c8;
    v2 = *(uint32_u *)&g_1487598c4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_1487598c4 = v5;
            v4 = v5;
        }
        v3 = v3 + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1487598c0 = 0;
    *(uint64_u *)&g_1487598c8 = 0;
    return;
}
