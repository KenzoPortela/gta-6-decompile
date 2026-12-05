#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376a6e0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140dd2a90.h"
#include "unsorted/144d9a260.h"

void sub_14376a6e0(uint64_t a1, struct s_14376a6e0_1 *a2)
{
    uint16_t v1, v4;
    struct s_14376a6e0_32 *v2, *v3;
    uint64_t v5, v6;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14376a6e0_32 *)a2->f0x0_64;
    v3 = v2;
    do {
        v4 = v3->f0x1a_16;
        if (v4 == 0) goto continue_b7;
        v5 = v3->f0x10_64;
        v6 = 0;
        do {
            sub_1403c9020(v5 + v6);
            v6 = v6 + 16;
        } while ((uint32_t)v4 << 4 != v6);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b7:
        sub_1403c9020(v3);
        v3 = (void *)v3 + 32;
    } while ((uint64_t)v3 != ((uint32_t)v1 << 5) + (uint64_t)v2);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
