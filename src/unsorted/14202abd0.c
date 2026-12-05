#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14202abd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/144d9a260.h"

void sub_14202abd0(struct s_14202abd0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_148766ab2;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148766aa8;
        v3 = 0;
        do {
            v4 = v2 + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 168;
        } while ((uint64_t)v1 * 168 != v3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    *(uint64_u *)&g_148766aa8 = a1->f0x0_64;
    *(uint32_u *)&g_148766ab0 = a1->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
