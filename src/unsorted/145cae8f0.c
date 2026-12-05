#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cae8f0.h"
#include "unsorted/140001000.h"
#include "unsorted/141a36c70.h"
#include "unsorted/141a36d50.h"
#include "unsorted/141b67140.h"
#include "unsorted/141c729d0.h"

int8_t sub_145cae8f0(struct s_141c729d0_1 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_145cae8f0_32 *v4;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a4b9c30;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + v3);
        if (v4->f0x10_32 == a2) break;
        v3 = v3 + 8;
        if ((uint64_t)v1 << 3 == v3) {
            return 0;
        }
    }
    v5 = v4->f0x0_64;
    sub_141a36d50(v4);
    sub_141c729d0(v4, a1, v5);
    return 1;
}
