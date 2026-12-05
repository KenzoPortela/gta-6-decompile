#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141adbb60.h"
#include "unsorted/140670e00.h"
#include "unsorted/141296c40.h"
#include "unsorted/14131c000.h"
#include "unsorted/141adbc10.h"
#include "unsorted/144d9a260.h"

void sub_141adbb60(void)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7;
    uint64_t v3, v8;
    struct s_141adbc10_0 *v4;

    v1 = *(uint32_u *)&g_147bc477c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bc4780;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 != NULL) {
                sub_141adbc10(v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    v5 = *(ptr_u *)&g_147bc4790;
    v6 = *(uint32_u *)&g_147bc478c;
    if (v6 != 0) {
        v7 = v5 + 8;
        v8 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3);
        do {
            sub_14131d9d0(v7);
            v7 = v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
        v5 = *(ptr_u *)&g_147bc4790;
    }
    *(uint32_u *)&g_147bc478c = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_147bc4790 = 0;
    *(uint32_u *)&g_147bc4788 = 0;
    return;
}
