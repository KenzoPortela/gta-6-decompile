#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed5f60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140094900.h"
#include "unsorted/1412cec70.h"
#include "unsorted/141564910.h"

uint64_t sub_145ed5f60(struct s_145ed5f60_0 *a1, struct s_145ed5f60_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint16_t v5;
    void *v6;

    v1 = sub_141564910(&g_1480101a0, a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a1->f0x0_64 + v3 * 24;
        *(uint64_u *)(v4 + 16) = a2->f0x0_64;
        v5 = *(uint16_u *)a4;
        *(uint64_u *)(v4 + 24) = *(uint64_u *)a3;
        *(uint16_u *)(v4 + 34) = v5;
        v6 = (void *)(v4 + 32);
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xc0;
        v1 = v3 * 3;
    }
    return v1;
}
