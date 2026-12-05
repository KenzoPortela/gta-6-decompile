#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457185d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140dde0d0.h"
#include "unsorted/141564c90.h"

void sub_1457185d0(struct s_1457185d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t local_148[16];
    uint8_t local_138[256];

    *(ptr_u *)&local_148[8] = local_138;
    *(uint64_u *)local_148 = 64;
    sub_140dde0d0(a1->f0x20_64, a1->f0x9c_32, local_148);
    v1 = *(uint32_u *)&local_148[4];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_148[8];
        v3 = 0;
        do {
            sub_141564c90(a1, *(uint32_u *)(v2 + v3), 0.0, 1.0f, 1, 0, 0);
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    return;
}
