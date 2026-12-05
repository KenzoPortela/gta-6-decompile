#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a0bc0.h"
#include "unsorted/140164010.h"
#include "unsorted/1424a0c50.h"
#include "unsorted/144d9a260.h"

void sub_1424a0bc0(uint64_t a1, struct s_1424a0bc0_1 *a2)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5, v6;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v3 + 8));
            v3 = v3 + 24;
        } while ((uint64_t)v1 * 24 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v4 = a2->f0xa_16;
    if (v4 == 0) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = 0;
    do {
        sub_1424a0c50(v5 + v6);
        v6 = v6 + 32;
    } while ((uint32_t)v4 << 5 != v6);
    if (v5 != 0) {
        sub_144d9c130(v5); return;
    }
    return;
}
