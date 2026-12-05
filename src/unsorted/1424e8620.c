#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e8620.h"
#include "unsorted/1401808c0.h"
#include "unsorted/1424db8d0.h"

int32_t sub_1424e8620(uint64_t a1)
{
    uint32_t v1, v4;
    struct s_1424e8620_32 *v2, *v3;
    void *v5;
    uint64_t v6;

    if (a1 == 0) {
        return 6;
    }
    v1 = *(uint32_u *)&g_14763b554;
    if (v1 == 0) {
        return 6;
    }
    v2 = *(ptr_u *)&g_14763b558;
    v3 = v2;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_1424e8668;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            if (*(uint64_u *)(v5 + v6) == a1) {
                return v3->f0x0_32;
            }
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_1424e8668:
        v3 = (void *)v3 + 24;
    } while ((uint64_t)v3 != (uint64_t)v2 + (uint64_t)v1 * 24);
    return 6;
}
