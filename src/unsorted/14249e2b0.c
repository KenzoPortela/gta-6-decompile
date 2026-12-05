#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14249e2b0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/144d9a260.h"

void sub_14249e2b0(void)
{
    uint64_t v1, v4, v6;
    uint16_t v2;
    void *v3, *v5;

    if (*(uint16_u *)&g_14929bbba != 0) {
        v1 = *(uint64_u *)&g_14929bbb0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_14929bbaa;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14929bba0;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (*(uint16_u *)(v5 + 18) == 0) goto continue_b8;
        v6 = *(uint64_u *)(v5 + 8);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b8:
        v4 = v4 + 72;
    } while ((uint64_t)((uint32_t)v2 << 3) * 9 != v4);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
