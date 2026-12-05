#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ddf7e0.h"
#include "unsorted/1400b4580.h"
#include "unsorted/14020a340.h"
#include "unsorted/14037c520.h"
#include "unsorted/1419c2430.h"
#include "unsorted/14258df30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145be70c0.h"

void sub_141ddf7e0(void)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v5, v8;
    void *v6, *v7, *v9;
    struct s_141ddf7e0_32 *v10;

    v1 = *(uint16_u *)&g_14abcd218;
    if (*(uint16_u *)&g_14abcd208 == v1) {
        v2 = *(uint16_u *)&g_14abcd20a;
        v3 = v1;
        v4 = v1;
    } else {
        v5 = *(uint64_u *)&g_14abcd200;
        if (v5 != 0) {
            sub_144d9c130(v5);
            v3 = *(uint16_u *)&g_14abcd218;
        } else {
            v3 = v1;
        }
        *(uint64_u *)&g_14abcd200 = 0;
        *(uint32_u *)&g_14abcd208 = 0;
        v2 = 0;
        v4 = 0;
    }
    if (v2 < v3) {
        sub_145be70c0(v3, v4);
    }
    *(uint16_u *)&g_14abcd208 = v3;
    v6 = *(ptr_u *)&g_14abcd200;
    if (v1 != 0) {
        v7 = *(ptr_u *)&g_14abcd210;
        v8 = 0;
        v9 = v6 + 12;
        do {
            v10 = *(ptr_u *)(v7 + (v8 << 3));
            *(ptr_u *)(v9 - 12) = v10;
            *(uint32_u *)v9 = v8;
            v8 = v8 + 1;
            *(uint32_u *)(v9 - 4) = v10->f0x10_32 + v10->f0x8_32;
            v9 = v9 + 16;
        } while (v1 != v8);
        v3 = *(uint16_u *)&g_14abcd208;
    }
    qsort(v6, v3, 16, sub_14258e150); return;
}
